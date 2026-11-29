#!/usr/bin/env python3
"""The base_window_res patch set (tools/data/patches-1.0.20.txt): which size words it replaces, and with what.

  python -I -m unittest discover -s tools -p test_base_window.py

No game files are needed; test_words_match_the_game is skipped unless MLB_EXEFS (or work/build/game/exefs) holds the
1.0.20 main module.
"""
import os
import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / 'recomp'))
import patches  # noqa: E402

# module offset of each size instruction of f_7001a4daac: (register, shipped side)
SITES = {
    0x1a4dae8: (2, 64), 0x1a4daec: (3, 64),      # ModelPIP_BG
    0x1a4db14: (2, 64), 0x1a4db1c: (3, 64),      # FirstBasePIP_BG
    0x1a4db54: (2, 64), 0x1a4db5c: (3, 64),      # SecondBasePIP_BG
    0x1a4db94: (2, 64), 0x1a4db9c: (3, 64),      # ThirdBasePIP_BG
    0x1a4dc34: (2, 128), 0x1a4dc3c: (3, 128),    # BasePIP_FG
}
# the largest side each image may have: its depth buffer is ZBufferpip (512x256) or ZBuffer512 (512x512)
LIMIT = {64: 256, 128: 512}


def movz(reg, value):
    return 0x52800000 | value << 5 | reg


class BaseWindowPatch(unittest.TestCase):
    def setUp(self):
        mods = [('main', 0x7000000000, 0x4b40000), ('sdk', 0x7004c00000, 0x1000000)]
        self.table = patches.load(ROOT / 'tools/data/patches-1.0.20.txt', mods)
        names = [s[0] for s in self.table.sets]
        self.assertIn('base_window_res', names)
        self.index = names.index('base_window_res')
        self.sites = {off: (repl, orig) for off, alts in self.table.sites['main'].items()
                      for k, repl, orig in alts if k == self.index}

    def test_switch_and_default(self):
        self.assertEqual(self.table.sets[self.index][1:], ('MLB_BASE_WINDOW_RES', 1))

    def test_every_size_word_is_patched_and_no_other(self):
        self.assertEqual(set(self.sites), set(SITES))

    def test_words(self):
        for off, (reg, side) in SITES.items():
            repl, orig = self.sites[off]
            with self.subTest(site=hex(off)):
                self.assertEqual(orig, movz(reg, side))
                self.assertEqual(repl, [movz(reg, LIMIT[side])])

    def test_words_match_the_game(self):
        exefs = Path(os.environ.get('MLB_EXEFS') or ROOT / 'work/build/game/exefs')
        if not (exefs / 'main').is_file():
            self.skipTest('no game files')
        sys.path.insert(0, str(ROOT / 'tools'))
        from nsoinfo import Nso
        nso = Nso(exefs / 'main')
        for off, (_, orig) in self.sites.items():
            self.assertEqual(nso.u32(off), orig, hex(off))


if __name__ == '__main__':
    unittest.main()
