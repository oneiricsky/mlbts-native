# Report: generated documents name their script in a footer

## Cause

Generated pages opened with a note naming the script that writes them, above the content.

## What changed

`tools/wiki_build.py`, `tools/map_functions_doc.py`, `tools/map_docs.py`, `tools/map_coverage.py` and
`tools/sync_licenses.py` put the note at the bottom, after a rule. Hand-written wiki pages, which `wiki_build.py` also
publishes, get a footer naming their file under `docs/wiki/`. The committed pages under `docs/map/` were edited to the
same shape without rebuilding their data.

## How it was checked

`tools/doc_footer_test.py --wiki work/wiki`: 91 documents, 91 problems before the change, 0 after. The wiki build
reports no missing pages, broken links or long table headers; `tools/wiki_sup_test.py` passes 21 of 21;
`tools/sync_licenses.py --check` reports 0 problems.

`tools/map_docs.py` stops partway with an `IndexError` on the current `work/map/index/` (older than the sources it
describes), with and without this change, so only the source pages it wrote before stopping were checked from a fresh
run. The published wiki has not been updated.
