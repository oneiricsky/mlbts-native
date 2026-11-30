# Functions in `tools/vendor`

3421 functions in 261 files. Purpose is the comment or docstring directly above the definition, blank when there is none. Calls lists direct callees by name (functions only).

## `tools/vendor/ryujinx/src/Ryujinx.Common/AsyncWorkQueue.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `AsyncWorkQueue` | 16 | (Action<T> callback, string name = null) : this(callback, name, new BlockingCollection<T>… |  |  |
| `AsyncWorkQueue` | 20 | (Action<T> callback, string name, BlockingCollection<T> collection) |  |  |
| `DoWork` | 33 | () |  |  |
| `Cancel` | 47 | () |  |  |
| `CancelAfter` | 52 | (int millisecondsDelay) |  |  |
| `CancelAfter` | 57 | (TimeSpan delay) |  |  |
| `Add` | 62 | (T workItem) |  |  |
| `Add` | 67 | (T workItem, CancellationToken cancellationToken) |  |  |
| `TryAdd` | 72 | (T workItem) |  |  |
| `TryAdd` | 77 | (T workItem, int millisecondsDelay) |  |  |
| `TryAdd` | 82 | (T workItem, int millisecondsDelay, CancellationToken cancellationToken) |  |  |
| `TryAdd` | 87 | (T workItem, TimeSpan timeout) |  |  |
| `Dispose` | 92 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Collections/BitMap.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `BitMap` | 43 | (int count) |  |  |
| `AnySet` | 52 | () |  |  |
| `IsSet` | 70 | (int bit) |  |  |
| `IsSet` | 86 | (int start, int end) |  |  |
| `Set` | 132 | (int bit) |  |  |
| `SetRange` | 154 | (int start, int end) |  |  |
| `Clear` | 191 | (int bit) |  |  |
| `Clear` | 204 | () |  |  |
| `ClearInt` | 218 | (int start, int end) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Collections/IntervalTree.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Get` | 25 | (TKey key, ref TValue[] overlaps) |  |  |
| `Get` | 62 | (TKey start, TKey end, ref TValue[] overlaps, int overlapCount = 0) |  |  |
| `Add` | 79 | (TKey start, TKey end, TValue value) |  |  |
| `Remove` | 95 | (TKey key, TValue value) |  |  |
| `AsList` | 113 | () |  |  |
| `AddToList` | 131 | (IntervalTreeNode<TKey, TValue> node, List<RangeNode<TKey, TValue>> list) |  |  |
| `GetNode` | 151 | (TKey key) |  |  |
| `GetValues` | 186 | (IntervalTreeNode<TKey, TValue> node, TKey start, TKey end, ref TValue[] overlaps, ref in… |  |  |
| `Insert` | 225 | (TKey start, TKey end, TValue value) |  |  |
| `PropagateIncrease` | 236 | (IntervalTreeNode<TKey, TValue> node) |  |  |
| `PropagateFull` | 259 | (IntervalTreeNode<TKey, TValue> node) |  |  |
| `BSTInsert` | 291 | (TKey start, TKey end, TValue value) |  |  |
| `Delete` | 352 | (TKey key, TValue value) |  |  |
| `RotateLeft` | 424 | (IntervalTreeNode<TKey, TValue> node) |  |  |
| `RotateRight` | 434 | (IntervalTreeNode<TKey, TValue> node) |  |  |
| `ContainsKey` | 444 | (TKey key) |  |  |
| `RangeNode` | 463 | (TKey start, TKey end, TValue value) |  |  |
| `IntervalTreeNode` | 498 | (TKey start, TKey end, TValue value, IntervalTreeNode<TKey, TValue> parent) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Collections/IntrusiveRedBlackTree.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Add` | 19 | (T node, T parent = null) |  |  |
| `Remove` | 31 | (T node) |  |  |
| `GetNode` | 47 | (T searchNode) |  |  |
| `Insert` | 81 | (T node, T parent = null) |  |  |
| `BSTInsert` | 97 | (T newNode) |  |  |
| `InsertWithParent` | 167 | (T newNode, T parent) |  |  |
| `Delete` | 210 | (T nodeToDelete) |  |  |
| `GetNodeByKey` | 328 | (this IntrusiveRedBlackTree<TNode> tree, TKey key) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Collections/IntrusiveRedBlackTreeImpl.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Clear` | 25 | () |  |  |
| `SuccessorOf` | 36 | (T node) |  |  |
| `PredecessorOf` | 58 | (T node) |  |  |
| `Maximum` | 80 | (T node) |  |  |
| `Minimum` | 97 | (T node) |  |  |
| `RestoreBalanceAfterRemoval` | 110 | (T balanceNode) |  |  |
| `RestoreBalanceAfterInsertion` | 189 | (T balanceNode) |  |  |
| `RotateLeft` | 247 | (T node) |  |  |
| `RotateRight` | 275 | (T node) |  |  |
| `ColorOf` | 312 | (T node) |  |  |
| `SetColor` | 324 | (T node, bool color) |  |  |
| `LeftOf` | 334 | (T node) |  |  |
| `RightOf` | 344 | (T node) |  |  |
| `ParentOf` | 354 | (T node) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Collections/TreeDictionary.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Get` | 23 | (TKey key) |  |  |
| `Add` | 45 | (TKey key, TValue value) |  |  |
| `Remove` | 58 | (TKey key) |  |  |
| `Floor` | 74 | (TKey key) |  |  |
| `Ceiling` | 91 | (TKey key) |  |  |
| `SuccessorOf` | 107 | (TKey key) |  |  |
| `PredecessorOf` | 125 | (TKey key) |  |  |
| `AsLevelOrderList` | 143 | () |  |  |
| `AsList` | 175 | () |  |  |
| `AddToList` | 193 | (Node<TKey, TValue> node, List<KeyValuePair<TKey, TValue>> list) |  |  |
| `GetNode` | 213 | (TKey key) |  |  |
| `Insert` | 245 | (TKey key, TValue value) |  |  |
| `BSTInsert` | 261 | (TKey key, TValue value) |  |  |
| `Delete` | 308 | (TKey key) |  |  |
| `FloorNode` | 366 | (TKey key) |  |  |
| `CeilingNode` | 420 | (TKey key) |  |  |
| `ContainsKey` | 473 | (TKey key) |  |  |
| `TryGetValue` | 487 | (TKey key, [MaybeNullWhen(false)] out TValue value) |  |  |
| `Add` | 496 | (KeyValuePair<TKey, TValue> item) |  |  |
| `Contains` | 503 | (KeyValuePair<TKey, TValue> item) |  |  |
| `CopyTo` | 519 | (KeyValuePair<TKey, TValue>[] array, int arrayIndex) |  |  |
| `Remove` | 537 | (KeyValuePair<TKey, TValue> item) |  |  |
| `GetEnumerator` | 556 | () |  |  |
| `GetKeyValues` | 586 | () |  |  |
| `Node` | 625 | (TKey key, TValue value, Node<TKey, TValue> parent) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Configuration/AppDataManager.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `AppDataManager` | 45 | () |  |  |
| `Initialize` | 50 | (string baseDirPath) |  |  |
| `GetOrCreateLogsDir` | 107 | () |  |  |
| `SetUpLogsDir` | 120 | () |  |  |
| `SetupBasePaths` | 223 | () |  |  |
| `IsPathSymlink` | 234 | (string path) |  |  |
| `FixMacOSConfigurationFolders` | 248 | () |  |  |
| `GetModsPath` | 325 | () |  |  |
| `GetSdModsPath` | 326 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Configuration/AspectRatioExtensions.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `ToFloat` | 18 | (this AspectRatio aspectRatio) |  |  |
| `ToFloatX` | 23 | (this AspectRatio aspectRatio) |  |  |
| `ToFloatY` | 40 | (this AspectRatio aspectRatio) |  |  |
| `ToText` | 55 | (this AspectRatio aspectRatio) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Configuration/DirtyHack.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `EnabledDirtyHack` | 16 | (DirtyHack hack, int value) |  |  |
| `Pack` | 23 | () |  |  |
| `Unpack` | 25 | (ulong packedHack) |  |  |
| `DirtyHacks` | 42 | (IEnumerable<EnabledDirtyHack> hacks) |  |  |
| `DirtyHacks` | 45 | (ulong[] packedHacks) : this(packedHacks.Select(EnabledDirtyHack.Unpack)) |  |  |
| `PackEntries` | 47 | () |  |  |
| `DirtyHacks` | 55 | (EnabledDirtyHack[] hacks) |  |  |
| `DirtyHacks` | 56 | (ulong[] packedHacks) |  |  |
| `IsEnabled` | 60 | (DirtyHack hack) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Configuration/Hid/Controller/Motion/JsonMotionConfigControllerConverter.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `GetMotionInputBackendType` | 12 | (ref Utf8JsonReader reader) |  |  |
| `Read` | 52 | (ref Utf8JsonReader reader, Type typeToConvert, JsonSerializerOptions options) |  |  |
| `Write` | 64 | (Utf8JsonWriter writer, MotionConfigController value, JsonSerializerOptions options) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Configuration/Hid/InputConfig.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `OnPropertyChanged` | 47 | ([CallerMemberName] string propertyName = null) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Configuration/Hid/JsonInputConfigConverter.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `GetInputBackendType` | 14 | (ref Utf8JsonReader reader) |  |  |
| `Read` | 54 | (ref Utf8JsonReader reader, Type typeToConvert, JsonSerializerOptions options) |  |  |
| `Write` | 66 | (Utf8JsonWriter writer, InputConfig value, JsonSerializerOptions options) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Configuration/Hid/PlayerInputAssignmentHelper.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `CreatePrimaryDevice` | 10 | (InputConfig inputConfig) |  |  |
| `Normalize` | 26 | (PlayerInputAssignment assignment, AssignedInputDevice preferredDevice = null) |  |  |
| `AreEquivalent` | 57 | (PlayerInputAssignment left, PlayerInputAssignment right, AssignedInputDevice leftPreferr… |  |  |
| `Deduplicate` | 93 | (IEnumerable<AssignedInputDevice> devices) |  |  |
| `SelectPrimaryDevice` | 129 | (List<AssignedInputDevice> devices, AssignedInputDevice preferredDevice) |  |  |
| `Clone` | 151 | (AssignedInputDevice device) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Configuration/ModMetadata.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `ModMetadata` | 9 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Configuration/VSyncMode.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Next` | 12 | (this VSyncMode vsync, bool customEnabled = false) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Extensions/BinaryReaderExtensions.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `ReadStruct` | 9 | (this BinaryReader reader) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Extensions/BinaryWriterExtensions.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `WriteStruct` | 9 | (this BinaryWriter writer, T value) |  |  |
| `Write` | 16 | (this BinaryWriter writer, UInt128 value) |  |  |
| `Write` | 22 | (this BinaryWriter writer, MemoryStream stream) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Extensions/SequenceReaderExtensions.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `DumpToFile` | 18 | (this ref SequenceReader<byte> reader, string fileFullName) |  |  |
| `GetRefOrRefToCopy` | 54 | (this scoped ref SequenceReader<byte> reader, out T copyDestinationIfRequiredDoNotUse) |  |  |
| `ReadLittleEndian` | 95 | (this ref SequenceReader<byte> reader, out int value) |  |  |
| `ReadUnmanaged` | 111 | (this ref SequenceReader<byte> reader, out T value) |  |  |
| `SetConsumed` | 124 | (ref this SequenceReader<byte> reader, long consumed) |  |  |
| `TryReadUnmanaged` | 144 | (ref this SequenceReader<byte> reader, out T value) |  |  |
| `TryReadUnmanagedMultiSegment` | 160 | (ref SequenceReader<byte> reader, out T value) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Extensions/StreamExtensions.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Write` | 18 | (this Stream stream, ReadOnlySpan<int> buffer) |  |  |
| `Write` | 48 | (this Stream stream, int value) |  |  |
| `Write` | 61 | (this Stream stream, long value) |  |  |
| `Write` | 74 | (this Stream stream, uint value) |  |  |
| `Write` | 87 | (this Stream stream, ulong value) |  |  |
| `Write` | 100 | (this Stream stream, Stream source) |  |  |
| `WriteByte` | 111 | (this Stream stream, byte value, int count) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/GraphicsDriver/DriverUtilities.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `AddMesaFlags` | 8 | (string envVar, string newFlags) |  |  |
| `InitDriverConfig` | 17 | (bool oglThreading) |  |  |
| `ToggleOGLThreading` | 27 | (bool enabled) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/GraphicsDriver/NVAPI/NvapiUnicodeString.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `NvapiUnicodeString` | 11 | (string text) |  |  |
| `Get` | 16 | () |  |  |
| `Set` | 32 | (string text) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/GraphicsDriver/NVThreadedOptimization.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Check` | 55 | (int status) |  |  |
| `Initialize` | 63 | () |  |  |
| `MakeVersion` | 84 | (uint version) |  |  |
| `SetThreadedOptimization` | 89 | (bool enabled) |  |  |
| `NvAPI_Delegate` | 149 | (uint id) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Hash128.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `ToString` | 19 | () |  |  |
| `Equals` | 25 | (object obj) |  |  |
| `Equals` | 27 | (Hash128 cmpObj) |  |  |
| `GetHashCode` | 29 | () |  |  |
| `ComputeHash` | 31 | (ReadOnlySpan<byte> input) |  |  |
| `Mult32To64` | 265 | (ulong x, ulong y) |  |  |
| `Mult64To128` | 268 | (ulong lhs, ulong rhs) |  |  |
| `Mul128Fold64` | 280 | (ulong lhs, ulong rhs) |  |  |
| `XorShift64` | 288 | (ulong v64, int shift) |  |  |
| `Xxh3Avalanche` | 296 | (ulong h64) |  |  |
| `Xxh64Avalanche` | 306 | (ulong h64) |  |  |
| `Xxh3Accumulate512` | 318 | (Span<ulong> acc, ReadOnlySpan<byte> input, ReadOnlySpan<byte> secret) |  |  |
| `Xxh3ScrambleAcc` | 381 | (Span<ulong> acc, ReadOnlySpan<byte> secret) |  |  |
| `Xxh3Accumulate` | 454 | (Span<ulong> acc, ReadOnlySpan<byte> input, ReadOnlySpan<byte> secret, int nbStripes) |  |  |
| `Xxh3HashLongInternalLoop` | 463 | (Span<ulong> acc, ReadOnlySpan<byte> input, ReadOnlySpan<byte> secret) |  |  |
| `Xxh3Mix2Accs` | 488 | (Span<ulong> acc, ReadOnlySpan<byte> secret) |  |  |
| `Xxh3MergeAccs` | 496 | (Span<ulong> acc, ReadOnlySpan<byte> secret, ulong start) |  |  |
| `Xxh3HashLong128bInternal` | 509 | (ReadOnlySpan<byte> input, ReadOnlySpan<byte> secret) |  |  |
| `Xxh3Len1To3128b` | 529 | (ReadOnlySpan<byte> input, ReadOnlySpan<byte> secret, ulong seed) |  |  |
| `Xxh3Len4To8128b` | 551 | (ReadOnlySpan<byte> input, ReadOnlySpan<byte> secret, ulong seed) |  |  |
| `Xxh3Len9To16128b` | 576 | (ReadOnlySpan<byte> input, ReadOnlySpan<byte> secret, ulong seed) |  |  |
| `Xxh3Len0To16128b` | 599 | (ReadOnlySpan<byte> input, ReadOnlySpan<byte> secret, ulong seed) |  |  |
| `Xxh3Mix16b` | 627 | (ReadOnlySpan<byte> input, ReadOnlySpan<byte> secret, ulong seed) |  |  |
| `Xxh128Mix32b` | 637 | (Hash128 acc, ReadOnlySpan<byte> input, ReadOnlySpan<byte> input2, ReadOnlySpan<byte> sec… |  |  |
| `Xxh3Len17To128128b` | 647 | (ReadOnlySpan<byte> input, ReadOnlySpan<byte> secret, ulong seed) |  |  |
| `Xxh3Len129To240128b` | 686 | (ReadOnlySpan<byte> input, ReadOnlySpan<byte> secret, ulong seed) |  |  |
| `Xxh3128bitsInternal` | 724 | (ReadOnlySpan<byte> input, ReadOnlySpan<byte> secret, ulong seed) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Helpers/ConsoleHelper.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `SetConsoleWindowState` | 22 | (bool show) |  |  |
| `SetConsoleWindowStateWindows` | 35 | (bool show) |  |  |
| `DetachConsole` | 51 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Helpers/FileAssociationHelper.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `AreMimeTypesRegisteredLinux` | 49 | () |  |  |
| `InstallLinuxMimeTypes` | 52 | (bool uninstall = false) |  |  |
| `AreMimeTypesRegisteredWindows` | 94 | () |  |  |
| `CheckRegistering` | 100 | (string ext) |  |  |
| `InstallWindowsMimeTypes` | 118 | (bool uninstall = false) |  |  |
| `RegisterExtension` | 129 | (string ext, bool uninstall = false) |  |  |
| `Install` | 165 | () |  |  |
| `Uninstall` | 180 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Helpers/LinuxHelper.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `GetBinaryPath` | 18 | (string binary) |  |  |
| `RunPkExec` | 40 | (string command) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Helpers/ObjectiveC.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Object` | 49 | (nint pointer) |  |  |
| `Object` | 54 | (string name) |  |  |
| `SendMessage` | 59 | (Selector selector) |  |  |
| `SendMessage` | 64 | (Selector selector, byte value) |  |  |
| `SendMessage` | 69 | (Selector selector, Object obj) |  |  |
| `SendMessage` | 74 | (Selector selector, NSRect point) |  |  |
| `SendMessage` | 79 | (Selector selector, double value) |  |  |
| `GetFromMessage` | 84 | (Selector selector) |  |  |
| `GetFromMessage` | 89 | (Selector selector, Object obj) |  |  |
| `GetFromMessage` | 94 | (Selector selector, NSString nsString) |  |  |
| `GetFromMessage` | 99 | (Selector selector, string param) |  |  |
| `GetBoolFromMessage` | 104 | (Selector selector, Object obj) |  |  |
| `Selector` | 114 | (string name) |  |  |
| `Selector` | 119 | (string value) |  |  |
| `NSString` | 126 | (string aString) |  |  |
| `nint` | 132 | (NSString nsString) |  |  |
| `NSPoint` | 140 | (double x, double y) |  |  |
| `NSRect` | 152 | (double x, double y, double width, double height) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Helpers/OpenHelper.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `OpenFolder` | 21 | (string path) |  |  |
| `OpenFolder` | 38 | (FilePath path) |  |  |
| `LocateFile` | 40 | (string path) |  |  |
| `OpenUrl` | 88 | (string url) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Helpers/RefEvent.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Add` | 32 | (Handler subscriber) |  |  |
| `Remove` | 39 | (Handler subscriber) |  |  |
| `Clear` | 46 | () |  |  |
| `Call` | 52 | (ref T arg) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Logging/Formatters/DefaultLogFormatter.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Format` | 10 | (LogEventArgs args) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Logging/Formatters/DynamicObjectFormatter.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Format` | 12 | (object? dynamicObject) |  |  |
| `Format` | 33 | (StringBuilder sb, object? dynamicObject) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Logging/LogEventArgs.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `LogEventArgs` | 14 | (LogLevel level, TimeSpan time, string threadName, string message, object data = null) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Logging/Logger.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Log` | 32 | (LogLevel level) |  |  |
| `PrintMsg` | 38 | (LogClass logClass, string message) |  |  |
| `Print` | 47 | (LogClass logClass, string message, [CallerMemberName] string caller = "") |  |  |
| `Print` | 56 | (LogClass logClass, string message, object data, [CallerMemberName] string caller = "") |  |  |
| `PrintStack` | 66 | (LogClass logClass, string message, [CallerMemberName] string caller = "") |  |  |
| `PrintStub` | 75 | (LogClass logClass, string message = "", [CallerMemberName] string caller = "") |  |  |
| `PrintStub` | 84 | (LogClass logClass, object data, [CallerMemberName] string caller = "") |  |  |
| `PrintStub` | 93 | (LogClass logClass, string message, object data, [CallerMemberName] string caller = "") |  |  |
| `PrintRawMsg` | 102 | (string message) |  |  |
| `FormatMessage` | 108 | (LogClass logClass, string caller, string message) |  |  |
| `Logger` | 127 | () |  |  |
| `RestartTime` | 153 | () |  |  |
| `GetTarget` | 158 | (string targetName) |  |  |
| `AddTarget` | 161 | (ILogTarget target) |  |  |
| `SetConsoleTargetEnabled` | 174 | (bool enabled) |  |  |
| `RemoveTarget` | 189 | (string target) |  |  |
| `Flush` | 203 | () |  |  |
| `Shutdown` | 214 | () |  |  |
| `GetEnabledLevels` | 228 | () |  |  |
| `SetEnable` | 241 | (LogLevel logLevel, bool enabled) |  |  |
| `SetEnable` | 261 | (LogClass logClass, bool enabled) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Logging/Targets/AsyncLogTargetWrapper.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `FlushEventArgs` | 34 | (ManualResetEventSlim signalEvent) : base(LogLevel.Notice, TimeSpan.Zero, string.Empty, s… |  |  |
| `AsyncLogTargetWrapper` | 43 | (ILogTarget target, int queueLimit = -1, AsyncLogTargetOverflowAction overflowAction = As… |  |  |
| `Log` | 82 | (object sender, LogEventArgs e) |  |  |
| `Flush` | 90 | () |  |  |
| `Dispose` | 110 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Logging/Targets/ConsoleLogTarget.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `GetLogColor` | 14 | (LogLevel level) |  |  |
| `ConsoleLogTarget` | 25 | (string name) |  |  |
| `Log` | 31 | (object sender, LogEventArgs args) |  |  |
| `Dispose` | 38 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Logging/Targets/FileLogTarget.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `FileLogTarget` | 16 | (string name, FileStream fileStream) |  |  |
| `PrepareLogFile` | 23 | (string path) |  |  |
| `Log` | 95 | (object sender, LogEventArgs args) |  |  |
| `Dispose` | 101 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Logging/XCIFileTrimmerLog.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Progress` | 7 | (long current, long total, string text, bool complete) |  |  |
| `Write` | 11 | (XCIFileTrimmer.LogType logType, string text) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Memory/ArrayPtr.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `ArrayPtr` | 51 | (ref T value, int length) |  |  |
| `ArrayPtr` | 62 | (T* ptr, int length) |  |  |
| `ArrayPtr` | 73 | (nint ptr, int length) |  |  |
| `Slice` | 84 | (int start) |  |  |
| `AsSpan` | 90 | () |  |  |
| `Equals` | 98 | (object obj) |  |  |
| `Equals` | 103 | ([AllowNull] ArrayPtr<T> other) |  |  |
| `GetHashCode` | 108 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Memory/Box.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Box` | 7 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Memory/MemoryOwner.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `CompareTo` | 26 | (Holder? other) |  |  |
| `CompareTo` | 31 | (int other) |  |  |
| `BinarySearch` | 60 | (List<Holder> list, int size) |  |  |
| `Get` | 85 | (int minimumSize) |  |  |
| `Return` | 103 | (T[] array) |  |  |
| `MemoryOwner` | 141 | (int length) |  |  |
| `Rent` | 154 | (int length) |  |  |
| `RentCleared` | 163 | (int length) |  |  |
| `RentCopy` | 177 | (ReadOnlySpan<T> buffer) |  |  |
| `Dispose` | 237 | () |  |  |
| `ThrowObjectDisposedException` | 251 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Memory/MemoryStreamManager.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `GetStream` | 24 | () |  |  |
| `GetStream` | 39 | (byte[] buffer) |  |  |
| `GetStream` | 49 | (ReadOnlySpan<byte> buffer) |  |  |
| `GetStream` | 61 | (Guid id, string tag, ReadOnlySpan<byte> buffer) |  |  |
| `GetStream` | 90 | (Guid id, string tag, byte[] buffer, int offset, int count) |  |  |
| `ReleaseStream` | 108 | (RecyclableMemoryStream stream) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Memory/PartialUnmaps/NativeReaderWriterLock.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `NativeReaderWriterLock` | 22 | () |  |  |
| `AcquireReaderLock` | 33 | () |  |  |
| `ReleaseReaderLock` | 49 | () |  |  |
| `UpgradeToWriterLock` | 57 | () |  |  |
| `DowngradeFromWriterLock` | 78 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Memory/PartialUnmaps/PartialUnmapHelpers.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `OffsetOf` | 15 | (ref T2 storage, ref T target) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Memory/PartialUnmaps/PartialUnmapState.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `PartialUnmapState` | 47 | () |  |  |
| `Reset` | 63 | () |  |  |
| `GetRef` | 73 | () |  |  |
| `RetryFromAccessViolation` | 93 | () |  |  |
| `TrimThreads` | 127 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Memory/PartialUnmaps/ThreadLocalMap.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `ThreadLocalMap` | 27 | () |  |  |
| `GetOrReserve` | 43 | (int threadId, T initial) |  |  |
| `GetValue` | 81 | (int index) |  |  |
| `Release` | 90 | (int index) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Memory/Ptr.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Ptr` | 38 | (ref T value) |  |  |
| `Equals` | 43 | (object obj) |  |  |
| `Equals` | 48 | ([AllowNull] Ptr<T> other) |  |  |
| `GetHashCode` | 53 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Memory/SpanOwner.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `SpanOwner` | 25 | (int length) |  |  |
| `Rent` | 47 | (int length) |  |  |
| `RentCleared` | 56 | (int length) |  |  |
| `RentCopy` | 70 | (ReadOnlySpan<T> buffer) |  |  |
| `Dispose` | 109 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Memory/SpanReader.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `SpanReader` | 13 | (ReadOnlySpan<byte> input) |  |  |
| `Read` | 18 | () |  |  |
| `TryRead` | 27 | (out T value) |  |  |
| `GetSpan` | 45 | (int size) |  |  |
| `GetSpanSafe` | 54 | (int size) |  |  |
| `ReadAt` | 59 | (int offset) |  |  |
| `GetSpanAt` | 64 | (int offset, int size) |  |  |
| `Skip` | 69 | (int size) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Memory/SpanWriter.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `SpanWriter` | 13 | (Span<byte> output) |  |  |
| `Write` | 18 | (T value) |  |  |
| `Write` | 24 | (ReadOnlySpan<byte> data) |  |  |
| `WriteAt` | 30 | (int offset, T value) |  |  |
| `WriteAt` | 35 | (int offset, ReadOnlySpan<byte> data) |  |  |
| `Skip` | 40 | (int size) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Memory/StructArrayHelpers.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `AsSpan` | 15 | () |  |  |
| `AsSpan` | 26 | () |  |  |
| `AsSpan` | 37 | () |  |  |
| `AsSpan` | 48 | () |  |  |
| `AsSpan` | 59 | () |  |  |
| `AsSpan` | 70 | () |  |  |
| `AsSpan` | 81 | () |  |  |
| `AsSpan` | 92 | () |  |  |
| `AsSpan` | 103 | () |  |  |
| `AsSpan` | 114 | () |  |  |
| `AsSpan` | 125 | () |  |  |
| `AsSpan` | 136 | () |  |  |
| `AsSpan` | 147 | () |  |  |
| `AsSpan` | 158 | () |  |  |
| `AsSpan` | 169 | () |  |  |
| `AsSpan` | 180 | () |  |  |
| `AsSpan` | 191 | () |  |  |
| `AsSpan` | 202 | () |  |  |
| `AsSpan` | 213 | () |  |  |
| `AsSpan` | 224 | () |  |  |
| `AsSpan` | 235 | () |  |  |
| `AsSpan` | 246 | () |  |  |
| `AsSpan` | 257 | () |  |  |
| `AsSpan` | 269 | () |  |  |
| `AsSpan` | 281 | () |  |  |
| `AsSpan` | 293 | () |  |  |
| `AsSpan` | 305 | () |  |  |
| `AsSpan` | 317 | () |  |  |
| `AsSpan` | 329 | () |  |  |
| `AsSpan` | 341 | () |  |  |
| `AsSpan` | 353 | () |  |  |
| `AsSpan` | 365 | () |  |  |
| `AsSpan` | 377 | () |  |  |
| `AsSpan` | 389 | () |  |  |
| `AsSpan` | 401 | () |  |  |
| `AsSpan` | 413 | () |  |  |
| `AsSpan` | 425 | () |  |  |
| `AsSpan` | 437 | () |  |  |
| `AsSpan` | 449 | () |  |  |
| `AsSpan` | 461 | () |  |  |
| `AsSpan` | 473 | () |  |  |
| `AsSpan` | 485 | () |  |  |
| `AsSpan` | 497 | () |  |  |
| `AsSpan` | 509 | () |  |  |
| `AsSpan` | 521 | () |  |  |
| `AsSpan` | 533 | () |  |  |
| `AsSpan` | 545 | () |  |  |
| `AsSpan` | 557 | () |  |  |
| `AsSpan` | 569 | () |  |  |
| `AsSpan` | 581 | () |  |  |
| `AsSpan` | 593 | () |  |  |
| `AsSpan` | 605 | () |  |  |
| `AsSpan` | 617 | () |  |  |
| `AsSpan` | 629 | () |  |  |
| `AsSpan` | 641 | () |  |  |
| `AsSpan` | 653 | () |  |  |
| `AsSpan` | 665 | () |  |  |
| `AsSpan` | 677 | () |  |  |
| `AsSpan` | 689 | () |  |  |
| `AsSpan` | 700 | () |  |  |
| `AsSpan` | 711 | () |  |  |
| `AsSpan` | 722 | () |  |  |
| `AsSpan` | 733 | () |  |  |
| `AsSpan` | 744 | () |  |  |
| `AsSpan` | 755 | () |  |  |
| `AsSpan` | 767 | () |  |  |
| `AsSpan` | 779 | () |  |  |
| `AsSpan` | 791 | () |  |  |
| `AsSpan` | 803 | () |  |  |
| `AsSpan` | 816 | () |  |  |
| `AsSpan` | 828 | () |  |  |
| `AsSpan` | 844 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Memory/StructByteArrayHelpers.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `AsSpan` | 15 | () |  |  |
| `AsSpan` | 27 | () |  |  |
| `AsSpan` | 39 | () |  |  |
| `AsSpan` | 51 | () |  |  |
| `AsSpan` | 63 | () |  |  |
| `AsSpan` | 75 | () |  |  |
| `AsSpan` | 87 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/PerformanceCounter.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `PerformanceCounter` | 71 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Pools/ObjectPool.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `ObjectPool` | 6 | (Func<T> factory, int size = -1) |  |  |
| `Allocate` | 12 | () |  |  |
| `Release` | 24 | (T obj) |  |  |
| `Clear` | 32 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Pools/SharedPools.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Default` | 11 | () where T : class, new() |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Pools/ThreadStaticArray.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Get` | 10 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/PreciseSleep/Nanosleep.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `GetBias` | 45 | (long timeoutNs) |  |  |
| `GetStrictBias` | 73 | (long timeoutNs) |  |  |
| `Nanosleep` | 92 | () |  |  |
| `GetTimespecFromNanoseconds` | 112 | (ulong nanoseconds) |  |  |
| `Sleep` | 125 | (long nanoseconds) |  |  |
| `SleepAtMost` | 146 | (long nanoseconds) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/PreciseSleep/NanosleepEvent.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `NanosleepEvent` | 19 | () |  |  |
| `AdjustTimePoint` | 24 | (long timePoint, long timeoutNs) |  |  |
| `SleepUntil` | 30 | (long timePoint) |  |  |
| `Sleep` | 67 | () |  |  |
| `Signal` | 72 | () |  |  |
| `Dispose` | 77 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/PreciseSleep/NanosleepPool.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `NanosleepThread` | 28 | () |  |  |
| `NanosleepThread` | 49 | (NanosleepPool parent, int id) |  |  |
| `Loop` | 67 | () |  |  |
| `SleepAndSignal` | 88 | (long nanoseconds, long signalId, long timePoint) |  |  |
| `Resurrect` | 102 | (long signalId, long timePoint) |  |  |
| `Dispose` | 117 | () |  |  |
| `NanosleepPool` | 139 | (AutoResetEvent signalTarget) |  |  |
| `Signal` | 149 | (NanosleepThread thread) |  |  |
| `SleepAndSignal` | 170 | (long nanoseconds, long timePoint) |  |  |
| `IgnoreSignal` | 208 | () |  |  |
| `Dispose` | 216 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/PreciseSleep/PreciseSleepHelper.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `CreateEvent` | 13 | () |  |  |
| `SleepUntilTimePoint` | 35 | (EventWaitHandle evt, long timePoint) |  |  |
| `SpinWaitUntilTimePoint` | 72 | (long timePoint, ref long wakeSignal) |  |  |
| `SpinWaitUntilTimePoint` | 96 | (long timePoint) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/PreciseSleep/SleepEvent.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `AdjustTimePoint` | 13 | (long timePoint, long timeoutNs) |  |  |
| `SleepUntil` | 19 | (long timePoint) |  |  |
| `Sleep` | 34 | () |  |  |
| `Signal` | 39 | () |  |  |
| `Dispose` | 44 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/PreciseSleep/WindowsGranularTimer.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `WaitingObject` | 27 | (long id, EventWaitHandle signal, long timePoint) |  |  |
| `WindowsGranularTimer` | 56 | () |  |  |
| `Initialize` | 71 | () |  |  |
| `Loop` | 94 | () |  |  |
| `SleepUntilTimePoint` | 130 | (AutoResetEvent evt, long timePoint) |  |  |
| `SleepUntilTimePointWithoutExternalSignal` | 180 | (EventWaitHandle evt, long timePoint) |  |  |
| `public` | 209 | (long, long) ReturnNearestTicks(long timePoint) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/PreciseSleep/WindowsSleepEvent.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `AdjustTimePoint` | 39 | (long timePoint, long timeoutNs) |  |  |
| `SleepUntil` | 70 | (long timePoint) |  |  |
| `Sleep` | 75 | () |  |  |
| `Signal` | 80 | () |  |  |
| `Dispose` | 85 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/ReactiveObject.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `LogChangesToValue` | 46 | (string valueName, LogClass logClass = LogClass.Configuration) => Event += (_, e) |  |  |
| `T` | 49 | (ReactiveObject<T> obj) |  |  |
| `LogValueChange` | 54 | (LogClass logClass, ReactiveEventArgs<T> eventArgs, string valueName) |  |  |
| `Toggle` | 64 | (this ReactiveObject<bool> rBoolean) |  |  |
| `ReactiveEventArgs` | 67 | (T oldValue, T newValue) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/ReleaseInformation.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `GetChangelogUrl` | 30 | (Version currentVersion, Version newVersion) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/RyujinxException.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `RyujinxException` | 7 | (string message) : base(message) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/SystemInterop/DisplaySleep.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Prevent` | 19 | () |  |  |
| `Restore` | 27 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/SystemInterop/ForceDpiAware.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Windows` | 37 | () |  |  |
| `GetActualScaleFactor` | 46 | () |  |  |
| `GetWindowScaleFactor` | 90 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/SystemInterop/GdiPlusHelper.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `GdiPlusHelper` | 14 | () |  |  |
| `CheckStatus` | 19 | (int gdiStatus) |  |  |
| `GetDpiX` | 67 | (nint hwnd) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/SystemInterop/StdErrAdapter.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `StdErrAdapter` | 20 | () |  |  |
| `RegisterPosix` | 30 | () |  |  |
| `EventWorkerAsync` | 47 | (CancellationToken cancellationToken) |  |  |
| `Dispose` | 57 | () |  |  |
| `static` | 81 | (int, int) MakePipe() |  |  |
| `CreateFileDescriptorStream` | 95 | (int fd) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/SystemInterop/WindowsMultimediaTimerResolution.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `WindowsMultimediaTimerResolution` | 38 | (uint targetResolutionInMilliseconds) |  |  |
| `EnsureResolutionSupport` | 46 | () |  |  |
| `Activate` | 69 | () |  |  |
| `Disable` | 83 | () |  |  |
| `Dispose` | 100 | () |  |  |
| `Dispose` | 106 | (bool disposing) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/TitleIDs.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `GetDiscordGameAsset` | 10 | (string titleId) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Utilities/BitUtils.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `AlignUp` | 7 | (T value, T size) |  |  |
| `AlignDown` | 10 | (T value, T size) |  |  |
| `DivRoundUp` | 13 | (T value, T dividend) |  |  |
| `Pow2RoundDown` | 16 | (int value) |  |  |
| `ReverseBits64` | 18 | (long value) |  |  |
| `Pow2RoundUp` | 20 | (int value) |  |  |
| `ReverseBits64` | 33 | (ulong value) |  |  |
| `PackBitFields` | 47 | (this uint[] values, byte[] bitFields) |  |  |
| `UnpackBitFields` | 59 | (this ulong packed, byte[] bitFields) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Utilities/BitfieldExtensions.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Extract` | 9 | (this T value, int lsb) |  |  |
| `Extract` | 18 | (this T value, int lsb, int length) |  |  |
| `ExtractSx` | 27 | (this T value, int lsb, int length) |  |  |
| `Insert` | 36 | (this T value, int lsb, bool toInsert) |  |  |
| `Insert` | 47 | (this T value, int lsb, int length, T toInsert) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Utilities/Buffers.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Span` | 25 | (in Buffer16 value) |  |  |
| `ReadOnlySpan` | 31 | (in Buffer16 value) |  |  |
| `As` | 37 | () |  |  |
| `AsSpan` | 48 | () |  |  |
| `AsReadOnlySpan` | 54 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Utilities/EmbeddedResources.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `EmbeddedResources` | 15 | () |  |  |
| `Read` | 20 | (string filename) |  |  |
| `ReadAsync` | 27 | (string filename) |  |  |
| `Read` | 34 | (Assembly assembly, string filename) |  |  |
| `ReadFileToRentedMemory` | 45 | (string filename) |  |  |
| `ReadFileToRentedMemory` | 52 | (Assembly assembly, string filename) |  |  |
| `ReadAsync` | 61 | (Assembly assembly, string filename) |  |  |
| `ReadAllText` | 72 | (string filename) |  |  |
| `ReadAllTextAsync` | 79 | (string filename) |  |  |
| `ReadAllText` | 86 | (Assembly assembly, string filename) |  |  |
| `ReadAllTextAsync` | 98 | (Assembly assembly, string filename) |  |  |
| `GetStream` | 110 | (string filename) |  |  |
| `GetStream` | 117 | (Assembly assembly, string filename) |  |  |
| `GetAllAvailableResources` | 127 | (string path, string ext = "") |  |  |
| `static` | 134 | (Assembly, string) ResolveManifestPath(string filename) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Utilities/FileSystemUtils.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `CopyDirectory` | 9 | (string sourceDir, string destinationDir, bool recursive) |  |  |
| `MoveDirectory` | 44 | (string sourceDir, string destinationDir) |  |  |
| `SanitizeFileName` | 50 | (string fileName) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Utilities/HexUtils.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `HexTable` | 16 | (byte[] bytes, int bytesPerLine = 16) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Utilities/JsonHelper.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `GetDefaultSerializerOptions` | 21 | (bool indented = true) => new() |  |  |
| `Serialize` | 31 | (T value, JsonTypeInfo<T> typeInfo) |  |  |
| `Deserialize` | 34 | (string value, JsonTypeInfo<T> typeInfo) |  |  |
| `Deserialize` | 37 | (ReadOnlySpan<byte> utf8Value, JsonTypeInfo<T> typeInfo) |  |  |
| `SerializeToFile` | 40 | (string filePath, T value, JsonTypeInfo<T> typeInfo) |  |  |
| `DeserializeFromFile` | 46 | (string filePath, JsonTypeInfo<T> typeInfo) |  |  |
| `SerializeToStream` | 52 | (Stream stream, T value, JsonTypeInfo<T> typeInfo) |  |  |
| `ConvertName` | 56 | (string name) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Utilities/MessagePackObjectFormatter.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `ToString` | 10 | (this MessagePackObject obj, bool pretty) |  |  |
| `Format` | 20 | (MessagePackObject obj) |  |  |
| `FormatMsgPackObj` | 29 | (MessagePackObject obj, IndentedStringBuilder builder) |  |  |
| `FormatByteArray` | 88 | (byte[] arr, IndentedStringBuilder builder) |  |  |
| `FormatByteArrayAsString` | 106 | (byte[] arr, IndentedStringBuilder builder, bool withPrefix) |  |  |
| `FormatMsgPackMap` | 124 | (MessagePackObject obj, IndentedStringBuilder builder) |  |  |
| `FormatMsgPackArray` | 156 | (MessagePackObject obj, IndentedStringBuilder builder) |  |  |
| `ToHexChar` | 175 | (int b) |  |  |
| `IndentedStringBuilder` | 195 | (StringBuilder builder) |  |  |
| `IndentedStringBuilder` | 200 | () : this(new StringBuilder()) |  |  |
| `IndentedStringBuilder` | 204 | (string str) : this(new StringBuilder(str)) |  |  |
| `IndentedStringBuilder` | 208 | (int length) : this(new StringBuilder(length)) |  |  |
| `IncreaseIndent` | 214 | () |  |  |
| `DecreaseIndent` | 221 | () |  |  |
| `Append` | 228 | (char value) |  |  |
| `Append` | 235 | (string value) |  |  |
| `Append` | 242 | (object value) |  |  |
| `AppendQuotedString` | 249 | (string value) |  |  |
| `AppendLine` | 258 | () |  |  |
| `AppendLine` | 270 | (string value) |  |  |
| `TrimLastLine` | 279 | () |  |  |
| `Remove` | 286 | (int startIndex, int length) |  |  |
| `ToString` | 293 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Utilities/NetworkHelpers.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `static` | 10 | (IPInterfaceProperties, UnicastIPAddressInformation) GetLocalInterface(NetworkInterface a… |  |  |
| `static` | 29 | (IPInterfaceProperties, UnicastIPAddressInformation) GetLocalInterface(string lanInterfac… |  |  |
| `SupportsDynamicDns` | 69 | () |  |  |
| `ConvertIpv4Address` | 74 | (IPAddress ipAddress) |  |  |
| `ConvertIpv4Address` | 79 | (string ipAddress) |  |  |
| `ConvertUint` | 84 | (uint ipAddress) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Utilities/OsUtils.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `SetEnvironmentVariableNoCaching` | 12 | (string key, string value) |  |  |
| `SetCoreDumpable` | 31 | (bool dumpable) |  |  |
| `IsCoreDumpable` | 43 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Utilities/Rainbow.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Enable` | 14 | () |  |  |
| `Disable` | 30 | () |  |  |
| `Tick` | 53 | () |  |  |
| `Reset` | 63 | () |  |  |
| `HsbToRgb` | 79 | (float hue, float saturation = 1, float brightness = 1) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Utilities/SpanHelpers.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `CreateSpan` | 10 | (scoped ref T reference, int length) |  |  |
| `AsSpan` | 16 | (scoped ref T reference) |  |  |
| `AsSpan` | 22 | (scoped ref TStruct reference) |  |  |
| `AsByteSpan` | 30 | (scoped ref T reference) |  |  |
| `CreateReadOnlySpan` | 36 | (scoped ref T reference, int length) |  |  |
| `AsReadOnlySpan` | 42 | (scoped ref T reference) |  |  |
| `AsReadOnlySpan` | 48 | (scoped ref TStruct reference) |  |  |
| `AsReadOnlyByteSpan` | 56 | (scoped ref T reference) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Utilities/StreamUtils.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `StreamToBytes` | 12 | (Stream input) |  |  |
| `StreamToRentedMemory` | 19 | (Stream input) |  |  |
| `StreamToBytesAsync` | 60 | (Stream input, CancellationToken cancellationToken = default) |  |  |
| `MemoryStreamToRentedMemory` | 69 | (MemoryStream input) |  |  |
| `StreamToRecyclableMemoryStream` | 81 | (Stream input) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Utilities/UInt128Utils.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `FromHex` | 8 | (string hex) |  |  |
| `NextInt128` | 14 | (this Random rand) |  |  |
| `NextUInt128` | 17 | (this Random rand) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Common/Utilities/XCIFileTrimmer.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `RecordsToByte` | 40 | (long records) |  |  |
| `CanTrim` | 45 | (string filename, ILog log = null) |  |  |
| `CanUntrim` | 56 | (string filename, ILog log = null) |  |  |
| `XCIFileTrimmer` | 141 | (string path, ILog log = null) |  |  |
| `CheckFreeSpace` | 148 | (CancellationToken? cancelToken = null) |  |  |
| `CheckPadding` | 199 | (long readSizeB, CancellationToken? cancelToken = null) |  |  |
| `Reset` | 229 | () |  |  |
| `Trim` | 236 | (CancellationToken? cancelToken = null) |  |  |
| `Untrim` | 313 | (CancellationToken? cancelToken = null) |  |  |
| `WritePadding` | 387 | (FileStream outfileStream, long bytesToWriteB, CancellationToken? cancelToken = null) |  |  |
| `OpenReaders` | 422 | () |  |  |
| `CloseReaders` | 431 | () |  |  |
| `ReadHeader` | 440 | () |  |  |
| `CheckAndReadHeader` | 475 | (bool assumeKeyArea) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/AttributeType.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `extension` | 23 | (AttributeType type) |  |  |
| `AsAggregate` | 34 | (bool supportsScaledFormats) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/BufferDescriptor.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `BufferDescriptor` | 14 | (int set, int binding, int slot) |  |  |
| `BufferDescriptor` | 24 | (int set, int binding, int slot, int sbCbSlot, int sbCbOffset, BufferUsageFlags flags) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/CodeGen/CodeGenParameters.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `CodeGenParameters` | 15 | (AttributeUsage attributeUsage, ShaderDefinitions definitions, ShaderProperties propertie… |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/CodeGen/Glsl/CodeGenContext.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `CodeGenContext` | 30 | (StructuredProgramInfo info, CodeGenParameters parameters) |  |  |
| `AppendLine` | 45 | () |  |  |
| `AppendLine` | 50 | (string str) |  |  |
| `GetCode` | 55 | () |  |  |
| `EnterScope` | 60 | () |  |  |
| `LeaveScope` | 69 | (string suffix = "") |  |  |
| `GetFunction` | 83 | (int id) |  |  |
| `UpdateIndentation` | 88 | () |  |  |
| `GetIndentation` | 93 | (int level) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/CodeGen/Glsl/Declarations.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Declare` | 14 | (CodeGenContext context, StructuredProgramInfo info) |  |  |
| `IsUserDefined` | 134 | (IoDefinition ioDefinition, StorageKind storageKind) |  |  |
| `IsUserDefinedOutput` | 139 | (ShaderStage stage, IoDefinition ioDefinition) |  |  |
| `DeclareLocals` | 207 | (CodeGenContext context, StructuredFunction function) |  |  |
| `GetVarTypeName` | 217 | (CodeGenContext context, AggregateType type, bool precise = true) |  |  |
| `DeclareConstantBuffers` | 251 | (CodeGenContext context, IEnumerable<BufferDefinition> buffers) |  |  |
| `DeclareStorageBuffers` | 256 | (CodeGenContext context, IEnumerable<BufferDefinition> buffers) |  |  |
| `DeclareBuffers` | 261 | (CodeGenContext context, IEnumerable<BufferDefinition> buffers, string declType) |  |  |
| `DeclareMemories` | 311 | (CodeGenContext context, IEnumerable<MemoryDefinition> memories, bool isShared) |  |  |
| `DeclareSamplers` | 339 | (CodeGenContext context, IEnumerable<TextureDefinition> definitions) |  |  |
| `DeclareImages` | 367 | (CodeGenContext context, IEnumerable<TextureDefinition> definitions) |  |  |
| `DeclareInputAttributes` | 405 | (CodeGenContext context, IEnumerable<IoDefinition> inputs) |  |  |
| `DeclareInputAttributesPerPatch` | 428 | (CodeGenContext context, IEnumerable<IoDefinition> inputs) |  |  |
| `DeclareInputAttribute` | 441 | (CodeGenContext context, int location, int component) |  |  |
| `DeclareInputAttributePerPatch` | 493 | (CodeGenContext context, int patchLocation) |  |  |
| `DeclareOutputAttributes` | 501 | (CodeGenContext context, IEnumerable<IoDefinition> outputs) |  |  |
| `DeclareOutputAttribute` | 532 | (CodeGenContext context, int location, int component) |  |  |
| `DeclareOutputDualSourceBlendAttribute` | 594 | (CodeGenContext context, int location) |  |  |
| `DeclareOutputAttributesPerPatch` | 603 | (CodeGenContext context, IEnumerable<IoDefinition> outputs) |  |  |
| `DeclareOutputAttributePerPatch` | 616 | (CodeGenContext context, int patchLocation) |  |  |
| `IsArrayAttributeGlsl` | 624 | (ShaderStage stage, bool isOutAttr) |  |  |
| `AppendHelperFunction` | 638 | (CodeGenContext context, string filename) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/CodeGen/Glsl/GlslGenerator.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Generate` | 14 | (StructuredProgramInfo info, CodeGenParameters parameters) |  |  |
| `PrintFunction` | 42 | (CodeGenContext context, StructuredFunction function, string funcName = null) |  |  |
| `GetFunctionSignature` | 56 | (CodeGenContext context, StructuredFunction function, string funcName = null) |  |  |
| `PrintBlock` | 75 | (CodeGenContext context, AstBlock block, bool isMainFunction) |  |  |
| `GetCondExpr` | 170 | (CodeGenContext context, IAstNode cond) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/CodeGen/Glsl/HelperFunctions/MultiplyHighS32.glsl`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Helper_MultiplyHighS32` | 1 | (int x, int y) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/CodeGen/Glsl/HelperFunctions/MultiplyHighU32.glsl`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Helper_MultiplyHighU32` | 1 | (uint x, uint y) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/CodeGen/Glsl/HelperFunctions/SwizzleAdd.glsl`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Helper_SwizzleAdd` | 1 | (float x, float y, int mask) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/CodeGen/Glsl/Instructions/InstGen.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `GetExpression` | 21 | (CodeGenContext context, IAstNode node) |  |  |
| `Negate` | 35 | (CodeGenContext context, AstOperation operation, InstInfo info) |  |  |
| `GetExpression` | 59 | (CodeGenContext context, AstOperation operation) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/CodeGen/Glsl/Instructions/InstGenBallot.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Ballot` | 11 | (CodeGenContext context, AstOperation operation) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/CodeGen/Glsl/Instructions/InstGenCall.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Call` | 11 | (CodeGenContext context, AstOperation operation) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/CodeGen/Glsl/Instructions/InstGenFSI.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `FSIBegin` | 5 | (CodeGenContext context) |  |  |
| `FSIEnd` | 19 | (CodeGenContext context) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/CodeGen/Glsl/Instructions/InstGenHelper.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `InstGenHelper` | 13 | () |  |  |
| `Add` | 133 | (Instruction inst, InstType flags, string opName = null, int precedence = 0) |  |  |
| `GetInstructionInfo` | 138 | (Instruction inst) |  |  |
| `GetSourceExpr` | 143 | (CodeGenContext context, IAstNode node, AggregateType dstType) |  |  |
| `Enclose` | 148 | (string expr, IAstNode node, Instruction pInst, bool isLhs) |  |  |
| `Enclose` | 155 | (string expr, IAstNode node, Instruction pInst, InstInfo pInfo, bool isLhs = false) |  |  |
| `NeedsParenthesis` | 165 | (IAstNode node, Instruction pInst, InstInfo pInfo, bool isLhs) |  |  |
| `IsNegativeConst` | 212 | (IAstNode node) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/CodeGen/Glsl/Instructions/InstGenMemory.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `ImageLoadOrStore` | 13 | (CodeGenContext context, AstOperation operation) |  |  |
| `Src` | 47 | (AggregateType type) |  |  |
| `Append` | 61 | (string str) |  |  |
| `Load` | 156 | (CodeGenContext context, AstOperation operation) |  |  |
| `Lod` | 161 | (CodeGenContext context, AstOperation operation) |  |  |
| `Store` | 191 | (CodeGenContext context, AstOperation operation) |  |  |
| `TextureSample` | 196 | (CodeGenContext context, AstOperation operation) |  |  |
| `Src` | 258 | (AggregateType type) |  |  |
| `Append` | 303 | (string str) |  |  |
| `AssemblePVector` | 310 | (int count) |  |  |
| `AssembleDerivativesVector` | 349 | (int count) |  |  |
| `AssembleOffsetVector` | 388 | (int count) |  |  |
| `TextureQuerySamples` | 440 | (CodeGenContext context, AstOperation operation) |  |  |
| `TextureQuerySize` | 451 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateLoadOrStore` | 485 | (CodeGenContext context, AstOperation operation, bool isStore) |  |  |
| `GetSamplerName` | 641 | (CodeGenContext context, AstTextureOperation texOp, ref int srcIndex) |  |  |
| `GetImageName` | 667 | (CodeGenContext context, AstTextureOperation texOp, ref int srcIndex) |  |  |
| `GetMask` | 680 | (int index) |  |  |
| `GetMaskMultiDest` | 685 | (int mask) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/CodeGen/Glsl/Instructions/InstGenPacking.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `PackDouble2x32` | 11 | (CodeGenContext context, AstOperation operation) |  |  |
| `PackHalf2x16` | 22 | (CodeGenContext context, AstOperation operation) |  |  |
| `UnpackDouble2x32` | 33 | (CodeGenContext context, AstOperation operation) |  |  |
| `UnpackHalf2x16` | 42 | (CodeGenContext context, AstOperation operation) |  |  |
| `GetMask` | 51 | (int index) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/CodeGen/Glsl/Instructions/InstGenShuffle.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Shuffle` | 10 | (CodeGenContext context, AstOperation operation) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/CodeGen/Glsl/Instructions/InstGenVector.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `VectorExtract` | 11 | (CodeGenContext context, AstOperation operation) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/CodeGen/Glsl/Instructions/InstInfo.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `InstInfo` | 11 | (InstType type, string opName, int precedence) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/CodeGen/Glsl/Instructions/IoMap.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `static` | 9 | (string, AggregateType) GetGlslVariable( ShaderDefinitions definitions, HostCapabilities … |  |  |
| `IsPerVertexBuiltIn` | 65 | (ShaderStage stage, IoVariable ioVariable, bool isOutput) |  |  |
| `static` | 91 | (string, AggregateType) GetFragmentOutputColorVariableName(ShaderDefinitions definitions,… |  |  |
| `static` | 103 | (string, AggregateType) GetPrimitiveIdVariableName(ShaderStage stage, bool isOutput) |  |  |
| `static` | 109 | (string, AggregateType) GetSubgroupMaskVariableName(bool supportsShaderBallot, string cc) |  |  |
| `static` | 116 | (string, AggregateType) GetSubgroupInvocationIdVariableName(bool supportsShaderBallot) |  |  |
| `static` | 123 | (string, AggregateType) GetUserDefinedVariableName(ShaderDefinitions definitions, int loc… |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/CodeGen/Glsl/NumberFormatter.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `TryFormat` | 11 | (int value, AggregateType dstType, out string formatted) |  |  |
| `FormatFloat` | 37 | (float value) |  |  |
| `TryFormatFloat` | 47 | (float value, out string formatted) |  |  |
| `FormatInt` | 68 | (int value, AggregateType dstType) |  |  |
| `FormatInt` | 84 | (int value) |  |  |
| `FormatUint` | 94 | (uint value) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/CodeGen/Glsl/OperandManager.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `OperandManager` | 16 | () |  |  |
| `DeclareLocal` | 21 | (AstOperand operand) |  |  |
| `GetExpression` | 30 | (CodeGenContext context, AstOperand operand) |  |  |
| `GetArgumentName` | 42 | (int argIndex) |  |  |
| `GetNodeDestType` | 47 | (CodeGenContext context, IAstNode node) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/CodeGen/Glsl/TypeConversion.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `ReinterpretCast` | 11 | (CodeGenContext context, IAstNode node, AggregateType srcType, AggregateType dstType) |  |  |
| `ReinterpretCast` | 30 | (string expr, IAstNode node, AggregateType srcType, AggregateType dstType) |  |  |
| `ReinterpretBoolToInt` | 83 | (string expr, IAstNode node, AggregateType dstType) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/CodeGen/Spirv/CodeGenContext.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `GetNextLabel` | 54 | (CodeGenContext context) |  |  |
| `GetNextLabelAutoIncrement` | 59 | (CodeGenContext context) |  |  |
| `GetLabel` | 64 | (CodeGenContext context, int index) |  |  |
| `CodeGenContext` | 87 | (StructuredProgramInfo info, CodeGenParameters parameters, GeneratorPool<Instruction> ins… |  |  |
| `StartFunction` | 106 | (bool isMainFunction) |  |  |
| `EnterBlock` | 114 | (AstBlock block) |  |  |
| `GetFirstLabel` | 120 | (AstBlock block) |  |  |
| `GetNextLabel` | 125 | (AstBlock block) |  |  |
| `GetBlockStateLazy` | 130 | (AstBlock block) |  |  |
| `NewBlock` | 142 | () |  |  |
| `GetMainInterface` | 150 | () |  |  |
| `DeclareLocal` | 162 | (AstOperand local, Instruction spvLocal) |  |  |
| `DeclareArgument` | 167 | (int argIndex, Instruction spvLocal) |  |  |
| `DeclareFunction` | 172 | (int funcIndex, StructuredFunction function, Instruction spvFunc) |  |  |
| `GetFP32` | 177 | (IAstNode node) |  |  |
| `GetFP64` | 182 | (IAstNode node) |  |  |
| `GetS32` | 187 | (IAstNode node) |  |  |
| `GetU32` | 192 | (IAstNode node) |  |  |
| `Get` | 197 | (AggregateType type, IAstNode node) |  |  |
| `GetWithType` | 219 | (IAstNode node, out AggregateType type) |  |  |
| `GetUndefined` | 242 | (AggregateType type) |  |  |
| `GetConstant` | 253 | (AggregateType type, AstOperand operand) |  |  |
| `GetLocalPointer` | 266 | (AstOperand local) |  |  |
| `GetArgumentPointer` | 271 | (AstOperand funcArg) |  |  |
| `GetLocal` | 276 | (AggregateType dstType, AstOperand local) |  |  |
| `GetArgument` | 282 | (AggregateType dstType, AstOperand funcArg) |  |  |
| `public` | 288 | (StructuredFunction, Instruction) GetFunction(int funcIndex) |  |  |
| `GetType` | 293 | (AggregateType type, int length = 1) |  |  |
| `BitcastIfNeeded` | 331 | (AggregateType dstType, AggregateType srcType, Instruction value) |  |  |
| `TypeS32` | 355 | () |  |  |
| `TypeU32` | 360 | () |  |  |
| `TypeFP32` | 365 | () |  |  |
| `TypeFP64` | 370 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/CodeGen/Spirv/Declarations.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `DeclareParameters` | 15 | (CodeGenContext context, StructuredFunction function) |  |  |
| `DeclareParameters` | 21 | (CodeGenContext context, IEnumerable<AggregateType> argTypes, int argIndex) |  |  |
| `DeclareLocals` | 32 | (CodeGenContext context, StructuredFunction function) |  |  |
| `DeclareAll` | 44 | (CodeGenContext context, StructuredProgramInfo info) |  |  |
| `DeclareMemories` | 55 | (CodeGenContext context, IReadOnlyDictionary<int, MemoryDefinition> memories, Dictionary<… |  |  |
| `DeclareConstantBuffers` | 72 | (CodeGenContext context, IEnumerable<BufferDefinition> buffers) |  |  |
| `DeclareStorageBuffers` | 77 | (CodeGenContext context, IEnumerable<BufferDefinition> buffers) |  |  |
| `DeclareBuffers` | 82 | (CodeGenContext context, IEnumerable<BufferDefinition> buffers, bool isBuffer) |  |  |
| `DeclareSamplers` | 157 | (CodeGenContext context, IEnumerable<TextureDefinition> samplers) |  |  |
| `DeclareImages` | 226 | (CodeGenContext context, IEnumerable<TextureDefinition> images) |  |  |
| `GetDim` | 274 | (SamplerType type) |  |  |
| `GetImageFormat` | 287 | (TextureFormat format) |  |  |
| `DeclareInputsAndOutputs` | 335 | (CodeGenContext context, StructuredProgramInfo info) |  |  |
| `DeclarePerVertexBlock` | 386 | (CodeGenContext context) |  |  |
| `DecorateTfo` | 416 | (IoVariable ioVariable, int fieldIndex) |  |  |
| `CreatePerVertexStructType` | 450 | (CodeGenContext context) |  |  |
| `DeclareInputOrOutput` | 481 | (CodeGenContext context, IoDefinition ioDefinition, bool isOutput, bool isPerPatch, Pixel… |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/CodeGen/Spirv/EnumConversion.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Convert` | 8 | (this ShaderStage stage) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/CodeGen/Spirv/ImageDeclaration.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `ImageDeclaration` | 12 | (Instruction imageType, Instruction imagePointerType, Instruction image, bool isIndexed) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/CodeGen/Spirv/Instructions.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Instructions` | 26 | () |  |  |
| `Add` | 149 | (Instruction inst, Func<CodeGenContext, AstOperation, OperationResult> handler) |  |  |
| `Generate` | 154 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateAbsolute` | 167 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateAdd` | 172 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateAtomicAdd` | 177 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateAtomicAnd` | 182 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateAtomicCompareAndSwap` | 187 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateAtomicMinS32` | 192 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateAtomicMinU32` | 197 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateAtomicMaxS32` | 202 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateAtomicMaxU32` | 207 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateAtomicOr` | 212 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateAtomicSwap` | 217 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateAtomicXor` | 222 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateBallot` | 227 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateBarrier` | 240 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateBitCount` | 260 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateBitfieldExtractS32` | 265 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateBitfieldExtractU32` | 270 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateBitfieldInsert` | 275 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateBitfieldReverse` | 280 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateBitwiseAnd` | 285 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateBitwiseExclusiveOr` | 290 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateBitwiseNot` | 295 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateBitwiseOr` | 300 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateCall` | 305 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateCeiling` | 329 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateClamp` | 334 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateClampU32` | 339 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateComment` | 344 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateCompareEqual` | 349 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateCompareGreater` | 354 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateCompareGreaterOrEqual` | 359 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateCompareGreaterOrEqualU32` | 364 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateCompareGreaterU32` | 369 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateCompareLess` | 374 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateCompareLessOrEqual` | 379 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateCompareLessOrEqualU32` | 384 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateCompareLessU32` | 389 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateCompareNotEqual` | 394 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateConditionalSelect` | 399 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateConvertFP32ToFP64` | 421 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateConvertFP32ToS32` | 428 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateConvertFP32ToU32` | 435 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateConvertFP64ToFP32` | 442 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateConvertFP64ToS32` | 449 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateConvertFP64ToU32` | 456 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateConvertS32ToFP32` | 463 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateConvertS32ToFP64` | 470 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateConvertU32ToFP32` | 477 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateConvertU32ToFP64` | 484 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateCosine` | 491 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateDdx` | 496 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateDdy` | 501 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateDiscard` | 506 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateDivide` | 512 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateEmitVertex` | 517 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateEndPrimitive` | 524 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateExponentB2` | 531 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateFSIBegin` | 536 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateFSIEnd` | 546 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateFindLSB` | 556 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateFindMSBS32` | 562 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateFindMSBU32` | 568 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateFloor` | 574 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateFusedMultiplyAdd` | 579 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateGroupMemoryBarrier` | 584 | (CodeGenContext context, AstOperation operation) |  |  |
| `MarkNonUniform` | 590 | (CodeGenContext context, SpvInstruction inst) |  |  |
| `GenerateImageAtomic` | 607 | (CodeGenContext context, AstOperation operation) |  |  |
| `Src` | 617 | (AggregateType type) |  |  |
| `GenerateImageLoad` | 687 | (CodeGenContext context, AstOperation operation) |  |  |
| `Src` | 697 | (AggregateType type) |  |  |
| `GenerateImageStore` | 752 | (CodeGenContext context, AstOperation operation) |  |  |
| `Src` | 760 | (AggregateType type) |  |  |
| `GenerateIsNan` | 836 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateLoad` | 854 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateLod` | 859 | (CodeGenContext context, AstOperation operation) |  |  |
| `Src` | 865 | (AggregateType type) |  |  |
| `GenerateLogarithmB2` | 901 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateLogicalAnd` | 906 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateLogicalExclusiveOr` | 911 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateLogicalNot` | 916 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateLogicalOr` | 921 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateLoopBreak` | 926 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateLoopContinue` | 939 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateMaximum` | 954 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateMaximumU32` | 959 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateMemoryBarrier` | 964 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateMinimum` | 970 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateMinimumU32` | 975 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateModulo` | 980 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateMultiply` | 985 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateMultiplyHighS32` | 990 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateMultiplyHighU32` | 1002 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateNegate` | 1014 | (CodeGenContext context, AstOperation operation) |  |  |
| `GeneratePackDouble2x32` | 1019 | (CodeGenContext context, AstOperation operation) |  |  |
| `GeneratePackHalf2x16` | 1029 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateReciprocalSquareRoot` | 1039 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateReturn` | 1044 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateRound` | 1060 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateShiftLeft` | 1065 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateShiftRightS32` | 1070 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateShiftRightU32` | 1075 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateShuffle` | 1080 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateShuffleDown` | 1090 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateShuffleUp` | 1100 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateShuffleXor` | 1110 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateSine` | 1120 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateSquareRoot` | 1125 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateStore` | 1130 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateSubtract` | 1135 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateSwizzleAdd` | 1140 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateTextureSample` | 1171 | (CodeGenContext context, AstOperation operation) |  |  |
| `Src` | 1189 | (AggregateType type) |  |  |
| `AssemblePVector` | 1210 | (int count) |  |  |
| `AssembleDerivativesVector` | 1261 | (int count) |  |  |
| `AssembleOffsetVector` | 1311 | (int count) |  |  |
| `GenerateTextureQuerySamples` | 1477 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateTextureQuerySize` | 1493 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateTruncate` | 1543 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateUnpackDouble2x32` | 1548 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateUnpackHalf2x16` | 1557 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateVectorExtract` | 1566 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateVoteAll` | 1586 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateVoteAllEqual` | 1593 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateVoteAny` | 1600 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateCompare` | 1607 | (CodeGenContext context, AstOperation operation, Func<SpvInstruction, SpvInstruction, Spv… |  |  |
| `GenerateCompareU32` | 1634 | (CodeGenContext context, AstOperation operation, Func<SpvInstruction, SpvInstruction, Spv… |  |  |
| `GenerateAtomicMemoryBinary` | 1647 | (CodeGenContext context, AstOperation operation, Func<SpvInstruction, SpvInstruction, Spv… |  |  |
| `GenerateAtomicMemoryCas` | 1662 | (CodeGenContext context, AstOperation operation) |  |  |
| `GenerateLoadOrStore` | 1675 | (CodeGenContext context, AstOperation operation, bool isStore) |  |  |
| `GetStoragePointer` | 1691 | (CodeGenContext context, AstOperation operation, out AggregateType varType) |  |  |
| `GetScalarInput` | 1889 | (CodeGenContext context, IoVariable ioVariable) |  |  |
| `GetSwizzledResult` | 1899 | (CodeGenContext context, SpvInstruction vector, AggregateType swizzledResultType, int mas… |  |  |
| `GenerateSampledImageLoad` | 1925 | (CodeGenContext context, AstTextureOperation texOp, SamplerDeclaration declaration, ref i… |  |  |
| `GenerateUnary` | 1983 | (CodeGenContext context, AstOperation operation, Func<SpvInstruction, SpvInstruction, Spv… |  |  |
| `GenerateUnaryBool` | 2005 | (CodeGenContext context, AstOperation operation, Func<SpvInstruction, SpvInstruction, Spv… |  |  |
| `GenerateUnaryFP32` | 2014 | (CodeGenContext context, AstOperation operation, Func<SpvInstruction, SpvInstruction, Spv… |  |  |
| `GenerateUnaryS32` | 2023 | (CodeGenContext context, AstOperation operation, Func<SpvInstruction, SpvInstruction, Spv… |  |  |
| `GenerateBinary` | 2032 | (CodeGenContext context, AstOperation operation, Func<SpvInstruction, SpvInstruction, Spv… |  |  |
| `GenerateBinaryBool` | 2069 | (CodeGenContext context, AstOperation operation, Func<SpvInstruction, SpvInstruction, Spv… |  |  |
| `GenerateBinaryS32` | 2080 | (CodeGenContext context, AstOperation operation, Func<SpvInstruction, SpvInstruction, Spv… |  |  |
| `GenerateBinaryU32` | 2091 | (CodeGenContext context, AstOperation operation, Func<SpvInstruction, SpvInstruction, Spv… |  |  |
| `GenerateTernary` | 2102 | (CodeGenContext context, AstOperation operation, Func<SpvInstruction, SpvInstruction, Spv… |  |  |
| `GenerateTernaryU32` | 2140 | (CodeGenContext context, AstOperation operation, Func<SpvInstruction, SpvInstruction, Spv… |  |  |
| `GenerateBitfieldExtractS32` | 2156 | (CodeGenContext context, AstOperation operation, Func<SpvInstruction, SpvInstruction, Spv… |  |  |
| `GenerateBitfieldInsert` | 2172 | (CodeGenContext context, AstOperation operation, Func<SpvInstruction, SpvInstruction, Spv… |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/CodeGen/Spirv/IoMap.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `static` | 13 | (BuiltIn, AggregateType) GetSpirvBuiltIn(IoVariable ioVariable) |  |  |
| `GetSpirvBuiltInArrayLength` | 54 | (IoVariable ioVariable) |  |  |
| `IsPerVertex` | 67 | (IoVariable ioVariable, ShaderStage stage, bool isOutput) |  |  |
| `IsPerVertexBuiltIn` | 86 | (IoVariable ioVariable) |  |  |
| `IsPerVertexArrayBuiltIn` | 99 | (StorageKind storageKind, ShaderStage stage) |  |  |
| `GetPerVertexStructFieldIndex` | 113 | (IoVariable ioVariable) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/CodeGen/Spirv/OperationResult.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `OperationResult` | 13 | (AggregateType type, Instruction value) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/CodeGen/Spirv/SamplerDeclaration.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `SamplerDeclaration` | 13 | (Instruction imageType, Instruction sampledImageType, Instruction sampledImagePointerType… |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/CodeGen/Spirv/SpirvDelegates.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `SpirvDelegates` | 119 | (CodeGenContext context) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/CodeGen/Spirv/SpirvGenerator.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `SpirvGenerator` | 25 | () |  |  |
| `Generate` | 33 | (StructuredProgramInfo info, CodeGenParameters parameters) |  |  |
| `Generate` | 161 | (CodeGenContext context, StructuredProgramInfo info, int funcIndex) |  |  |
| `Generate` | 306 | (CodeGenContext context, AstBlock block) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Decoders/Block.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `PushOpInfo` | 13 | (InstOp op) |  |  |
| `SyncTarget` | 25 | (PushOpInfo pushOpInfo, int pushOpId) |  |  |
| `Block` | 44 | (ulong address) |  |  |
| `Split` | 56 | (Block rightBlock) |  |  |
| `BinarySearch` | 115 | (List<InstOp> opCodes, ulong address) |  |  |
| `GetLastOp` | 147 | () |  |  |
| `HasNext` | 157 | () |  |  |
| `AddPushOp` | 163 | (InstOp op) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Decoders/DecodedFunction.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `DecodedFunction` | 17 | (ulong address) |  |  |
| `SetBlocks` | 25 | (Block[] blocks) |  |  |
| `AddCaller` | 35 | (DecodedFunction caller) |  |  |
| `RemoveCaller` | 40 | (DecodedFunction caller) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Decoders/DecodedProgram.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `DecodedProgram` | 20 | (DecodedFunction mainFunction, IReadOnlyDictionary<ulong, DecodedFunction> functions, Att… |  |  |
| `GetFunctionByAddress` | 37 | (ulong address) |  |  |
| `GetFunctionById` | 47 | (int id) |  |  |
| `AddFunctionAndSetId` | 57 | (DecodedFunction function) |  |  |
| `GetIoUsage` | 63 | () |  |  |
| `GetEnumerator` | 68 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Decoders/Decoder.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Context` | 21 | (IGpuAccessor gpuAccessor) |  |  |
| `ConstantBuffer1Read` | 27 | (int offset) |  |  |
| `SetUsedFeature` | 37 | (FeatureFlags flags) |  |  |
| `SetClipDistanceWritten` | 42 | (int index) |  |  |
| `Decode` | 48 | (ShaderDefinitions definitions, IGpuAccessor gpuAccessor, ulong startAddress) |  |  |
| `EnqueueFunction` | 54 | (ulong address) |  |  |
| `GetBlock` | 73 | (ulong blkAddress) |  |  |
| `BinarySearch` | 209 | (List<Block> blocks, ulong address, out int index) |  |  |
| `FillBlock` | 244 | (ShaderDefinitions definitions, IGpuAccessor gpuAccessor, Context context, Block block, u… |  |  |
| `SetUserAttributeUses` | 341 | (ShaderDefinitions definitions, Context context, InstName name, ulong opCode) |  |  |
| `IsUnconditionalBranch` | 501 | (ref InstOp op) |  |  |
| `IsUnconditional` | 506 | (ref InstOp op) |  |  |
| `FindBrxTargets` | 518 | (Context context, IEnumerable<Block> blocks, Func<ulong, Block> getBlock) |  |  |
| `static` | 561 | (int, int) FindBrxTargetRange(Block block, int brxReg) |  |  |
| `GetOp` | 619 | (BlockLocation location, out T op) |  |  |
| `BlockLocation` | 630 | (Block block, int index) |  |  |
| `IsImmInst` | 636 | (InstName name) |  |  |
| `FindFirstRegWrite` | 643 | (HashSet<Block> visited, BlockLocation location, int regIndex) |  |  |
| `WritesToRegister` | 672 | (InstOp op, int regIndex) |  |  |
| `PathBlockState` | 713 | (Block block) |  |  |
| `PathBlockState` | 721 | (int oldStackSize) |  |  |
| `PathBlockState` | 729 | (ulong syncAddress, MergeType mergeType) |  |  |
| `RestoreStackState` | 737 | (Stack<(ulong, MergeType)> branchStack) |  |  |
| `PropagatePushOp` | 753 | (Dictionary<ulong, Block> blocks, Block currBlock, int pushOpIndex) |  |  |
| `Push` | 764 | (PathBlockState pbs) |  |  |
| `IsPopBranch` | 886 | (InstName name) |  |  |
| `GetMergeTypeFromPush` | 891 | (InstName name) |  |  |
| `GetMergeTypeFromPop` | 901 | (InstName name) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Decoders/InstDecoders.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `InstConditional` | 854 | (ulong opcode) |  |  |
| `InstAl2p` | 863 | (ulong opcode) |  |  |
| `InstAld` | 877 | (ulong opcode) |  |  |
| `InstAst` | 893 | (ulong opcode) |  |  |
| `InstAtom` | 908 | (ulong opcode) |  |  |
| `InstAtomCas` | 923 | (ulong opcode) |  |  |
| `InstAtoms` | 936 | (ulong opcode) |  |  |
| `InstAtomsCas` | 950 | (ulong opcode) |  |  |
| `InstB2r` | 962 | (ulong opcode) |  |  |
| `InstBar` | 974 | (ulong opcode) |  |  |
| `InstBfeR` | 990 | (ulong opcode) |  |  |
| `InstBfeI` | 1004 | (ulong opcode) |  |  |
| `InstBfeC` | 1018 | (ulong opcode) |  |  |
| `InstBfiR` | 1033 | (ulong opcode) |  |  |
| `InstBfiI` | 1046 | (ulong opcode) |  |  |
| `InstBfiC` | 1059 | (ulong opcode) |  |  |
| `InstBfiRc` | 1073 | (ulong opcode) |  |  |
| `InstBpt` | 1087 | (ulong opcode) |  |  |
| `InstBra` | 1095 | (ulong opcode) |  |  |
| `InstBrk` | 1108 | (ulong opcode) |  |  |
| `InstBrx` | 1117 | (ulong opcode) |  |  |
| `InstCal` | 1130 | (ulong opcode) |  |  |
| `InstCctl` | 1139 | (ulong opcode) |  |  |
| `InstCctll` | 1152 | (ulong opcode) |  |  |
| `InstCctlt` | 1164 | (ulong opcode) |  |  |
| `InstCctltR` | 1174 | (ulong opcode) |  |  |
| `InstCont` | 1182 | (ulong opcode) |  |  |
| `InstCset` | 1191 | (ulong opcode) |  |  |
| `InstCsetp` | 1206 | (ulong opcode) |  |  |
| `InstCs2r` | 1221 | (ulong opcode) |  |  |
| `InstDaddR` | 1231 | (ulong opcode) |  |  |
| `InstDaddI` | 1248 | (ulong opcode) |  |  |
| `InstDaddC` | 1265 | (ulong opcode) |  |  |
| `InstDepbar` | 1283 | (ulong opcode) |  |  |
| `InstDfmaR` | 1295 | (ulong opcode) |  |  |
| `InstDfmaI` | 1311 | (ulong opcode) |  |  |
| `InstDfmaC` | 1327 | (ulong opcode) |  |  |
| `InstDfmaRc` | 1344 | (ulong opcode) |  |  |
| `InstDmnmxR` | 1361 | (ulong opcode) |  |  |
| `InstDmnmxI` | 1379 | (ulong opcode) |  |  |
| `InstDmnmxC` | 1397 | (ulong opcode) |  |  |
| `InstDmulR` | 1416 | (ulong opcode) |  |  |
| `InstDmulI` | 1430 | (ulong opcode) |  |  |
| `InstDmulC` | 1444 | (ulong opcode) |  |  |
| `InstDsetR` | 1459 | (ulong opcode) |  |  |
| `InstDsetI` | 1480 | (ulong opcode) |  |  |
| `InstDsetC` | 1501 | (ulong opcode) |  |  |
| `InstDsetpR` | 1523 | (ulong opcode) |  |  |
| `InstDsetpI` | 1543 | (ulong opcode) |  |  |
| `InstDsetpC` | 1563 | (ulong opcode) |  |  |
| `InstExit` | 1584 | (ulong opcode) |  |  |
| `InstF2fR` | 1594 | (ulong opcode) |  |  |
| `InstF2fI` | 1613 | (ulong opcode) |  |  |
| `InstF2fC` | 1632 | (ulong opcode) |  |  |
| `InstF2iR` | 1652 | (ulong opcode) |  |  |
| `InstF2iI` | 1670 | (ulong opcode) |  |  |
| `InstF2iC` | 1688 | (ulong opcode) |  |  |
| `InstFaddR` | 1707 | (ulong opcode) |  |  |
| `InstFaddI` | 1726 | (ulong opcode) |  |  |
| `InstFaddC` | 1745 | (ulong opcode) |  |  |
| `InstFadd32i` | 1765 | (ulong opcode) |  |  |
| `InstFchkR` | 1782 | (ulong opcode) |  |  |
| `InstFchkI` | 1798 | (ulong opcode) |  |  |
| `InstFchkC` | 1814 | (ulong opcode) |  |  |
| `InstFcmpR` | 1831 | (ulong opcode) |  |  |
| `InstFcmpI` | 1845 | (ulong opcode) |  |  |
| `InstFcmpC` | 1859 | (ulong opcode) |  |  |
| `InstFcmpRc` | 1874 | (ulong opcode) |  |  |
| `InstFfmaR` | 1889 | (ulong opcode) |  |  |
| `InstFfmaI` | 1907 | (ulong opcode) |  |  |
| `InstFfmaC` | 1925 | (ulong opcode) |  |  |
| `InstFfmaRc` | 1944 | (ulong opcode) |  |  |
| `InstFfma32i` | 1963 | (ulong opcode) |  |  |
| `InstFloR` | 1979 | (ulong opcode) |  |  |
| `InstFloI` | 1993 | (ulong opcode) |  |  |
| `InstFloC` | 2007 | (ulong opcode) |  |  |
| `InstFmnmxR` | 2022 | (ulong opcode) |  |  |
| `InstFmnmxI` | 2041 | (ulong opcode) |  |  |
| `InstFmnmxC` | 2060 | (ulong opcode) |  |  |
| `InstFmulR` | 2080 | (ulong opcode) |  |  |
| `InstFmulI` | 2097 | (ulong opcode) |  |  |
| `InstFmulC` | 2114 | (ulong opcode) |  |  |
| `InstFmul32i` | 2132 | (ulong opcode) |  |  |
| `InstFsetR` | 2146 | (ulong opcode) |  |  |
| `InstFsetC` | 2168 | (ulong opcode) |  |  |
| `InstFsetI` | 2191 | (ulong opcode) |  |  |
| `InstFsetpR` | 2213 | (ulong opcode) |  |  |
| `InstFsetpI` | 2235 | (ulong opcode) |  |  |
| `InstFsetpC` | 2257 | (ulong opcode) |  |  |
| `InstFswzadd` | 2280 | (ulong opcode) |  |  |
| `InstGetcrsptr` | 2296 | (ulong opcode) |  |  |
| `InstGetlmembase` | 2303 | (ulong opcode) |  |  |
| `InstHadd2R` | 2310 | (ulong opcode) |  |  |
| `InstHadd2I` | 2330 | (ulong opcode) |  |  |
| `InstHadd2C` | 2348 | (ulong opcode) |  |  |
| `InstHadd232i` | 2368 | (ulong opcode) |  |  |
| `InstHfma2R` | 2383 | (ulong opcode) |  |  |
| `InstHfma2I` | 2403 | (ulong opcode) |  |  |
| `InstHfma2C` | 2422 | (ulong opcode) |  |  |
| `InstHfma2Rc` | 2442 | (ulong opcode) |  |  |
| `InstHfma232i` | 2462 | (ulong opcode) |  |  |
| `InstHmul2R` | 2476 | (ulong opcode) |  |  |
| `InstHmul2I` | 2495 | (ulong opcode) |  |  |
| `InstHmul2C` | 2513 | (ulong opcode) |  |  |
| `InstHmul232i` | 2532 | (ulong opcode) |  |  |
| `InstHset2R` | 2546 | (ulong opcode) |  |  |
| `InstHset2I` | 2569 | (ulong opcode) |  |  |
| `InstHset2C` | 2590 | (ulong opcode) |  |  |
| `InstHsetp2R` | 2612 | (ulong opcode) |  |  |
| `InstHsetp2I` | 2636 | (ulong opcode) |  |  |
| `InstHsetp2C` | 2658 | (ulong opcode) |  |  |
| `InstI2fR` | 2682 | (ulong opcode) |  |  |
| `InstI2fI` | 2699 | (ulong opcode) |  |  |
| `InstI2fC` | 2716 | (ulong opcode) |  |  |
| `InstI2iR` | 2734 | (ulong opcode) |  |  |
| `InstI2iI` | 2751 | (ulong opcode) |  |  |
| `InstI2iC` | 2768 | (ulong opcode) |  |  |
| `InstIaddR` | 2786 | (ulong opcode) |  |  |
| `InstIaddI` | 2801 | (ulong opcode) |  |  |
| `InstIaddC` | 2816 | (ulong opcode) |  |  |
| `InstIadd32i` | 2832 | (ulong opcode) |  |  |
| `InstIadd3R` | 2847 | (ulong opcode) |  |  |
| `InstIadd3I` | 2868 | (ulong opcode) |  |  |
| `InstIadd3C` | 2885 | (ulong opcode) |  |  |
| `InstIcmpR` | 2903 | (ulong opcode) |  |  |
| `InstIcmpI` | 2917 | (ulong opcode) |  |  |
| `InstIcmpC` | 2931 | (ulong opcode) |  |  |
| `InstIcmpRc` | 2946 | (ulong opcode) |  |  |
| `InstIde` | 2961 | (ulong opcode) |  |  |
| `InstIdpR` | 2969 | (ulong opcode) |  |  |
| `InstIdpC` | 2985 | (ulong opcode) |  |  |
| `InstImadR` | 3002 | (ulong opcode) |  |  |
| `InstImadI` | 3021 | (ulong opcode) |  |  |
| `InstImadC` | 3040 | (ulong opcode) |  |  |
| `InstImadRc` | 3060 | (ulong opcode) |  |  |
| `InstImad32i` | 3080 | (ulong opcode) |  |  |
| `InstImadspR` | 3096 | (ulong opcode) |  |  |
| `InstImadspI` | 3111 | (ulong opcode) |  |  |
| `InstImadspC` | 3126 | (ulong opcode) |  |  |
| `InstImadspRc` | 3142 | (ulong opcode) |  |  |
| `InstImnmxR` | 3158 | (ulong opcode) |  |  |
| `InstImnmxI` | 3174 | (ulong opcode) |  |  |
| `InstImnmxC` | 3190 | (ulong opcode) |  |  |
| `InstImulR` | 3207 | (ulong opcode) |  |  |
| `InstImulI` | 3222 | (ulong opcode) |  |  |
| `InstImulC` | 3237 | (ulong opcode) |  |  |
| `InstImul32i` | 3253 | (ulong opcode) |  |  |
| `InstIpa` | 3268 | (ulong opcode) |  |  |
| `InstIsberd` | 3287 | (ulong opcode) |  |  |
| `InstIscaddR` | 3301 | (ulong opcode) |  |  |
| `InstIscaddI` | 3315 | (ulong opcode) |  |  |
| `InstIscaddC` | 3329 | (ulong opcode) |  |  |
| `InstIscadd32i` | 3344 | (ulong opcode) |  |  |
| `InstIsetR` | 3357 | (ulong opcode) |  |  |
| `InstIsetI` | 3376 | (ulong opcode) |  |  |
| `InstIsetC` | 3395 | (ulong opcode) |  |  |
| `InstIsetpR` | 3415 | (ulong opcode) |  |  |
| `InstIsetpI` | 3433 | (ulong opcode) |  |  |
| `InstIsetpC` | 3451 | (ulong opcode) |  |  |
| `InstJcal` | 3470 | (ulong opcode) |  |  |
| `InstJmp` | 3479 | (ulong opcode) |  |  |
| `InstJmx` | 3493 | (ulong opcode) |  |  |
| `InstKil` | 3506 | (ulong opcode) |  |  |
| `InstLd` | 3515 | (ulong opcode) |  |  |
| `InstLdc` | 3530 | (ulong opcode) |  |  |
| `InstLdg` | 3544 | (ulong opcode) |  |  |
| `InstLdl` | 3558 | (ulong opcode) |  |  |
| `InstLds` | 3571 | (ulong opcode) |  |  |
| `InstLeaR` | 3584 | (ulong opcode) |  |  |
| `InstLeaI` | 3600 | (ulong opcode) |  |  |
| `InstLeaC` | 3616 | (ulong opcode) |  |  |
| `InstLeaHiR` | 3633 | (ulong opcode) |  |  |
| `InstLeaHiC` | 3650 | (ulong opcode) |  |  |
| `InstLepc` | 3670 | (ulong opcode) |  |  |
| `InstLongjmp` | 3676 | (ulong opcode) |  |  |
| `InstLopR` | 3683 | (ulong opcode) |  |  |
| `InstLopI` | 3701 | (ulong opcode) |  |  |
| `InstLopC` | 3719 | (ulong opcode) |  |  |
| `InstLop3R` | 3738 | (ulong opcode) |  |  |
| `InstLop3I` | 3755 | (ulong opcode) |  |  |
| `InstLop3C` | 3770 | (ulong opcode) |  |  |
| `InstLop32i` | 3786 | (ulong opcode) |  |  |
| `InstMembar` | 3802 | (ulong opcode) |  |  |
| `InstMovR` | 3812 | (ulong opcode) |  |  |
| `InstMovI` | 3823 | (ulong opcode) |  |  |
| `InstMovC` | 3834 | (ulong opcode) |  |  |
| `InstMov32i` | 3846 | (ulong opcode) |  |  |
| `InstMufu` | 3857 | (ulong opcode) |  |  |
| `InstNop` | 3871 | (ulong opcode) |  |  |
| `InstOutR` | 3882 | (ulong opcode) |  |  |
| `InstOutI` | 3894 | (ulong opcode) |  |  |
| `InstOutC` | 3906 | (ulong opcode) |  |  |
| `InstP2rR` | 3919 | (ulong opcode) |  |  |
| `InstP2rI` | 3932 | (ulong opcode) |  |  |
| `InstP2rC` | 3945 | (ulong opcode) |  |  |
| `InstPbk` | 3959 | (ulong opcode) |  |  |
| `InstPcnt` | 3967 | (ulong opcode) |  |  |
| `InstPexit` | 3975 | (ulong opcode) |  |  |
| `InstPixld` | 3982 | (ulong opcode) |  |  |
| `InstPlongjmp` | 3995 | (ulong opcode) |  |  |
| `InstPopcR` | 4003 | (ulong opcode) |  |  |
| `InstPopcI` | 4014 | (ulong opcode) |  |  |
| `InstPopcC` | 4025 | (ulong opcode) |  |  |
| `InstPret` | 4037 | (ulong opcode) |  |  |
| `InstPrmtR` | 4046 | (ulong opcode) |  |  |
| `InstPrmtI` | 4059 | (ulong opcode) |  |  |
| `InstPrmtC` | 4072 | (ulong opcode) |  |  |
| `InstPrmtRc` | 4086 | (ulong opcode) |  |  |
| `InstPset` | 4100 | (ulong opcode) |  |  |
| `InstPsetp` | 4119 | (ulong opcode) |  |  |
| `InstR2b` | 4137 | (ulong opcode) |  |  |
| `InstR2pR` | 4148 | (ulong opcode) |  |  |
| `InstR2pI` | 4160 | (ulong opcode) |  |  |
| `InstR2pC` | 4172 | (ulong opcode) |  |  |
| `InstRam` | 4187 | (ulong opcode) |  |  |
| `InstRed` | 4193 | (ulong opcode) |  |  |
| `InstRet` | 4207 | (ulong opcode) |  |  |
| `InstRroR` | 4216 | (ulong opcode) |  |  |
| `InstRroI` | 4229 | (ulong opcode) |  |  |
| `InstRroC` | 4242 | (ulong opcode) |  |  |
| `InstRtt` | 4258 | (ulong opcode) |  |  |
| `InstS2r` | 4264 | (ulong opcode) |  |  |
| `InstSam` | 4276 | (ulong opcode) |  |  |
| `InstSelR` | 4282 | (ulong opcode) |  |  |
| `InstSelI` | 4295 | (ulong opcode) |  |  |
| `InstSelC` | 4308 | (ulong opcode) |  |  |
| `InstSetcrsptr` | 4322 | (ulong opcode) |  |  |
| `InstSetlmembase` | 4329 | (ulong opcode) |  |  |
| `InstShfLR` | 4336 | (ulong opcode) |  |  |
| `InstShfRR` | 4352 | (ulong opcode) |  |  |
| `InstShfLI` | 4368 | (ulong opcode) |  |  |
| `InstShfRI` | 4384 | (ulong opcode) |  |  |
| `InstShfl` | 4400 | (ulong opcode) |  |  |
| `InstShlR` | 4418 | (ulong opcode) |  |  |
| `InstShlI` | 4432 | (ulong opcode) |  |  |
| `InstShlC` | 4446 | (ulong opcode) |  |  |
| `InstShrR` | 4461 | (ulong opcode) |  |  |
| `InstShrI` | 4477 | (ulong opcode) |  |  |
| `InstShrC` | 4493 | (ulong opcode) |  |  |
| `InstSsy` | 4510 | (ulong opcode) |  |  |
| `InstSt` | 4518 | (ulong opcode) |  |  |
| `InstStg` | 4533 | (ulong opcode) |  |  |
| `InstStl` | 4547 | (ulong opcode) |  |  |
| `InstStp` | 4560 | (ulong opcode) |  |  |
| `InstSts` | 4568 | (ulong opcode) |  |  |
| `InstSuatomB` | 4580 | (ulong opcode) |  |  |
| `InstSuatom` | 4597 | (ulong opcode) |  |  |
| `InstSuatomB2` | 4614 | (ulong opcode) |  |  |
| `InstSuatomCasB` | 4632 | (ulong opcode) |  |  |
| `InstSuatomCas` | 4649 | (ulong opcode) |  |  |
| `InstSuldDB` | 4666 | (ulong opcode) |  |  |
| `InstSuldD` | 4683 | (ulong opcode) |  |  |
| `InstSuldB` | 4700 | (ulong opcode) |  |  |
| `InstSuld` | 4716 | (ulong opcode) |  |  |
| `InstSuredB` | 4732 | (ulong opcode) |  |  |
| `InstSured` | 4748 | (ulong opcode) |  |  |
| `InstSustDB` | 4764 | (ulong opcode) |  |  |
| `InstSustD` | 4780 | (ulong opcode) |  |  |
| `InstSustB` | 4796 | (ulong opcode) |  |  |
| `InstSust` | 4811 | (ulong opcode) |  |  |
| `InstSync` | 4826 | (ulong opcode) |  |  |
| `InstTex` | 4835 | (ulong opcode) |  |  |
| `InstTexB` | 4856 | (ulong opcode) |  |  |
| `InstTexs` | 4876 | (ulong opcode) |  |  |
| `InstTld` | 4892 | (ulong opcode) |  |  |
| `InstTldB` | 4912 | (ulong opcode) |  |  |
| `InstTlds` | 4931 | (ulong opcode) |  |  |
| `InstTld4` | 4947 | (ulong opcode) |  |  |
| `InstTld4B` | 4968 | (ulong opcode) |  |  |
| `InstTld4s` | 4988 | (ulong opcode) |  |  |
| `InstTmml` | 5005 | (ulong opcode) |  |  |
| `InstTmmlB` | 5021 | (ulong opcode) |  |  |
| `InstTxa` | 5036 | (ulong opcode) |  |  |
| `InstTxd` | 5050 | (ulong opcode) |  |  |
| `InstTxdB` | 5068 | (ulong opcode) |  |  |
| `InstTxq` | 5085 | (ulong opcode) |  |  |
| `InstTxqB` | 5099 | (ulong opcode) |  |  |
| `InstVabsdiff` | 5112 | (ulong opcode) |  |  |
| `InstVabsdiff4` | 5131 | (ulong opcode) |  |  |
| `InstVadd` | 5152 | (ulong opcode) |  |  |
| `InstVmad` | 5173 | (ulong opcode) |  |  |
| `InstVmnmx` | 5193 | (ulong opcode) |  |  |
| `InstVote` | 5214 | (ulong opcode) |  |  |
| `InstVotevtg` | 5227 | (ulong opcode) |  |  |
| `InstVset` | 5237 | (ulong opcode) |  |  |
| `InstVsetp` | 5255 | (ulong opcode) |  |  |
| `InstVshl` | 5275 | (ulong opcode) |  |  |
| `InstVshr` | 5295 | (ulong opcode) |  |  |
| `InstXmadR` | 5315 | (ulong opcode) |  |  |
| `InstXmadI` | 5336 | (ulong opcode) |  |  |
| `InstXmadC` | 5356 | (ulong opcode) |  |  |
| `InstXmadRc` | 5378 | (ulong opcode) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Decoders/InstOp.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `InstOp` | 13 | (ulong address, ulong rawOpCode, InstName name, InstEmitter emitter, InstProps props) |  |  |
| `GetAbsoluteAddress` | 22 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Decoders/InstTable.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `TableEntry` | 18 | (InstName name, InstEmitter emitter, InstProps props, int xBits) |  |  |
| `InstTable` | 29 | () |  |  |
| `Add` | 333 | (string encoding, InstName name, InstEmitter emitter, InstProps props = InstProps.None) |  |  |
| `GetOp` | 380 | (ulong address, ulong opCode) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Decoders/Register.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Register` | 14 | (int index, RegisterType type) |  |  |
| `GetHashCode` | 20 | () |  |  |
| `Equals` | 25 | (object obj) |  |  |
| `Equals` | 30 | (Register other) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/GpuGraphicsState.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `GpuGraphicsState` | 133 | (bool earlyZForce, InputTopology topology, bool tessCw, TessPatchType tessPatchType, Tess… |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/IGpuAccessor.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `ConstantBuffer1Read` | 16 | (int offset) |  |  |
| `CreateExtraSet` | 63 | () |  |  |
| `QueryComputeLocalSizeX` | 72 | () |  |  |
| `QueryComputeLocalSizeY` | 81 | () |  |  |
| `QueryComputeLocalSizeZ` | 90 | () |  |  |
| `QueryComputeLocalMemorySize` | 99 | () |  |  |
| `QueryComputeSharedMemorySize` | 108 | () |  |  |
| `QueryConstantBufferUse` | 117 | () |  |  |
| `QueryGraphicsState` | 126 | () |  |  |
| `QueryHasConstantBufferDrawParameters` | 155 | () |  |  |
| `QueryHasUnalignedStorageBuffer` | 164 | () |  |  |
| `QueryHostGatherBiasPrecision` | 173 | () |  |  |
| `QueryHostReducedPrecision` | 182 | () |  |  |
| `QueryHostHasFrontFacingBug` | 191 | () |  |  |
| `QueryHostHasVectorIndexingBug` | 200 | () |  |  |
| `QueryHostStorageBufferOffsetAlignment` | 209 | () |  |  |
| `QueryHostSubgroupSize` | 218 | () |  |  |
| `QueryHostSupportsBgraFormat` | 227 | () |  |  |
| `QueryHostSupportsFragmentShaderInterlock` | 236 | () |  |  |
| `QueryHostSupportsFragmentShaderOrderingIntel` | 245 | () |  |  |
| `QueryHostSupportsGeometryShader` | 254 | () |  |  |
| `QueryHostSupportsGeometryShaderPassthrough` | 263 | () |  |  |
| `QueryHostSupportsImageLoadFormatted` | 272 | () |  |  |
| `QueryHostSupportsLayerVertexTessellation` | 281 | () |  |  |
| `QueryHostSupportsNonConstantTextureOffset` | 290 | () |  |  |
| `QueryHostSupportsScaledVertexFormats` | 299 | () |  |  |
| `QueryHostSupportsSeparateSampler` | 308 | () |  |  |
| `QueryHostSupportsShaderBallot` | 317 | () |  |  |
| `QueryHostSupportsShaderBarrierDivergence` | 326 | () |  |  |
| `QueryHostSupportsShaderFloat64` | 335 | () |  |  |
| `QueryHostSupportsShaderNonUniformIndexing` | 339 | () |  |  |
| `QueryHostSupportsSnormBufferTextureFormat` | 348 | () |  |  |
| `QueryHostSupportsTextureGatherOffsets` | 357 | () |  |  |
| `QueryHostSupportsTextureShadowLod` | 366 | () |  |  |
| `QueryHostSupportsTransformFeedback` | 375 | () |  |  |
| `QueryHostSupportsViewportIndexVertexTessellation` | 384 | () |  |  |
| `QueryHostSupportsViewportMask` | 393 | () |  |  |
| `QueryHostSupportsDepthClipControl` | 402 | () |  |  |
| `QuerySamplerType` | 419 | (int handle, int cbufSlot = -1) |  |  |
| `QueryTextureCoordNormalized` | 443 | (int handle, int cbufSlot = -1) |  |  |
| `QueryTextureFormat` | 458 | (int handle, int cbufSlot = -1) |  |  |
| `QueryTransformFeedbackEnabled` | 467 | () |  |  |
| `QueryTransformFeedbackVaryingLocations` | 477 | (int bufferIndex) |  |  |
| `QueryTransformFeedbackStride` | 487 | (int bufferIndex) |  |  |
| `RegisterTexture` | 497 | (int handle, int cbufSlot) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/ILogger.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Log` | 12 | (string message) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/InputTopology.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `extension` | 14 | (InputTopology topology) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Instructions/AttributeMap.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `AttributeEntry` | 35 | (int baseOffset, AggregateType type, IoVariable ioVariable, StagesMask inputMask, StagesM… |  |  |
| `AttributeMap` | 53 | () |  |  |
| `CreateMap` | 59 | () |  |  |
| `CreatePerPatchMap` | 86 | () |  |  |
| `Add` | 97 | (Dictionary<int, AttributeEntry> attributes, int offset, AggregateType type, IoVariable i… |  |  |
| `GenerateAttributeLoad` | 127 | (EmitterContext context, Operand primVertex, int offset, bool isOutput, bool isPerPatch) |  |  |
| `GenerateAttributeStore` | 190 | (EmitterContext context, int offset, bool isPerPatch, Operand value) |  |  |
| `IsSupportedByHost` | 261 | (IGpuAccessor gpuAccessor, ShaderStage stage, IoVariable ioVariable) |  |  |
| `GetIoVariable` | 275 | (ShaderDefinitions definitions, int offset, out int location) |  |  |
| `GetIoVariable` | 297 | (ShaderStage stage, in AttributeEntry entry) |  |  |
| `GetType` | 307 | (ShaderDefinitions definitions, bool isOutput, int innerIndex, in AttributeEntry entry) |  |  |
| `HasPrimitiveVertex` | 323 | (ShaderStage stage, bool isOutput) |  |  |
| `HasInvocationId` | 335 | (ShaderStage stage, bool isOutput) |  |  |
| `GetElementCount` | 340 | (AggregateType type) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Instructions/InstEmit.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `AtomCas` | 8 | (EmitterContext context) |  |  |
| `AtomsCas` | 15 | (EmitterContext context) |  |  |
| `B2r` | 22 | (EmitterContext context) |  |  |
| `Bpt` | 29 | (EmitterContext context) |  |  |
| `Cctl` | 36 | (EmitterContext context) |  |  |
| `Cctll` | 43 | (EmitterContext context) |  |  |
| `Cctlt` | 50 | (EmitterContext context) |  |  |
| `Cs2r` | 57 | (EmitterContext context) |  |  |
| `FchkR` | 64 | (EmitterContext context) |  |  |
| `FchkI` | 71 | (EmitterContext context) |  |  |
| `FchkC` | 78 | (EmitterContext context) |  |  |
| `Getcrsptr` | 85 | (EmitterContext context) |  |  |
| `Getlmembase` | 92 | (EmitterContext context) |  |  |
| `Ide` | 99 | (EmitterContext context) |  |  |
| `IdpR` | 106 | (EmitterContext context) |  |  |
| `IdpC` | 113 | (EmitterContext context) |  |  |
| `ImadspR` | 120 | (EmitterContext context) |  |  |
| `ImadspI` | 127 | (EmitterContext context) |  |  |
| `ImadspC` | 134 | (EmitterContext context) |  |  |
| `ImadspRc` | 141 | (EmitterContext context) |  |  |
| `Jcal` | 148 | (EmitterContext context) |  |  |
| `Jmp` | 155 | (EmitterContext context) |  |  |
| `Jmx` | 162 | (EmitterContext context) |  |  |
| `Ld` | 169 | (EmitterContext context) |  |  |
| `Lepc` | 176 | (EmitterContext context) |  |  |
| `Longjmp` | 183 | (EmitterContext context) |  |  |
| `Pexit` | 190 | (EmitterContext context) |  |  |
| `Pixld` | 197 | (EmitterContext context) |  |  |
| `Plongjmp` | 204 | (EmitterContext context) |  |  |
| `Pret` | 211 | (EmitterContext context) |  |  |
| `PrmtR` | 218 | (EmitterContext context) |  |  |
| `PrmtI` | 225 | (EmitterContext context) |  |  |
| `PrmtC` | 232 | (EmitterContext context) |  |  |
| `PrmtRc` | 239 | (EmitterContext context) |  |  |
| `R2b` | 246 | (EmitterContext context) |  |  |
| `Ram` | 253 | (EmitterContext context) |  |  |
| `Rtt` | 260 | (EmitterContext context) |  |  |
| `Sam` | 267 | (EmitterContext context) |  |  |
| `Setcrsptr` | 274 | (EmitterContext context) |  |  |
| `Setlmembase` | 281 | (EmitterContext context) |  |  |
| `St` | 288 | (EmitterContext context) |  |  |
| `Stp` | 295 | (EmitterContext context) |  |  |
| `Txa` | 302 | (EmitterContext context) |  |  |
| `Vabsdiff` | 309 | (EmitterContext context) |  |  |
| `Vabsdiff4` | 316 | (EmitterContext context) |  |  |
| `Vadd` | 323 | (EmitterContext context) |  |  |
| `Votevtg` | 330 | (EmitterContext context) |  |  |
| `Vset` | 338 | (EmitterContext context) |  |  |
| `Vshl` | 345 | (EmitterContext context) |  |  |
| `Vshr` | 352 | (EmitterContext context) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Instructions/InstEmitAluHelper.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `GetIntMin` | 12 | (IDstFmt type) |  |  |
| `GetIntMax` | 24 | (IDstFmt type) |  |  |
| `GetIntMin` | 36 | (ISrcDstFmt type) |  |  |
| `GetIntMax` | 50 | (ISrcDstFmt type) |  |  |
| `GetPredLogicalOp` | 64 | (EmitterContext context, BoolOp logicOp, Operand input, Operand pred) |  |  |
| `Extend` | 75 | (EmitterContext context, Operand src, VectorSelect type) |  |  |
| `SetZnFlags` | 95 | (EmitterContext context, Operand dest, bool setCC, bool extended = false) |  |  |
| `SetFPZnFlags` | 124 | (EmitterContext context, Operand dest, bool setCC, Instruction fpType = Instruction.FP32) |  |  |
| `static` | 140 | (Operand, Operand) NegateLong(EmitterContext context, Operand low, Operand high) |  |  |
| `AddWithCarry` | 149 | (EmitterContext context, Operand lhs, Operand rhs, out Operand carryOut) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Instructions/InstEmitAttribute.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Al2p` | 12 | (EmitterContext context) |  |  |
| `Ald` | 19 | (EmitterContext context) |  |  |
| `Ast` | 105 | (EmitterContext context) |  |  |
| `Ipa` | 146 | (EmitterContext context) |  |  |
| `Isberd` | 220 | (EmitterContext context) |  |  |
| `OutR` | 232 | (EmitterContext context) |  |  |
| `OutI` | 239 | (EmitterContext context) |  |  |
| `OutC` | 246 | (EmitterContext context) |  |  |
| `EmitOut` | 253 | (EmitterContext context, bool emit, bool cut) |  |  |
| `HasPrimitiveVertex` | 297 | (int attr) |  |  |
| `CanLoadOutput` | 304 | (int attr) |  |  |
| `TryFixedFuncToUserAttributeIpa` | 309 | (EmitterContext context, int attr, out Operand selectedAttr) |  |  |
| `GenerateIpaLoad` | 339 | (EmitterContext context, int offset) |  |  |
| `FixedFuncToUserAttribute` | 344 | (TranslatorContext translatorContext, int attr, bool isOutput) |  |  |
| `FixedFuncToUserAttribute` | 370 | (TranslatorContext translatorContext, int attr, int baseAttr, int baseIndex, bool isOutpu… |  |  |
| `TryConvertIdToIndexForVulkan` | 387 | (EmitterContext context, int attr, out Operand value) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Instructions/InstEmitBarrier.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Bar` | 8 | (EmitterContext context) |  |  |
| `Depbar` | 23 | (EmitterContext context) |  |  |
| `Membar` | 32 | (EmitterContext context) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Instructions/InstEmitBitfield.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `BfeR` | 12 | (EmitterContext context) |  |  |
| `BfeI` | 22 | (EmitterContext context) |  |  |
| `BfeC` | 32 | (EmitterContext context) |  |  |
| `BfiR` | 42 | (EmitterContext context) |  |  |
| `BfiI` | 53 | (EmitterContext context) |  |  |
| `BfiC` | 64 | (EmitterContext context) |  |  |
| `BfiRc` | 75 | (EmitterContext context) |  |  |
| `FloR` | 86 | (EmitterContext context) |  |  |
| `FloI` | 93 | (EmitterContext context) |  |  |
| `FloC` | 100 | (EmitterContext context) |  |  |
| `PopcR` | 107 | (EmitterContext context) |  |  |
| `PopcI` | 114 | (EmitterContext context) |  |  |
| `PopcC` | 121 | (EmitterContext context) |  |  |
| `EmitBfe` | 128 | (EmitterContext context, Operand srcA, Operand srcB, int rd, bool bitReverse, bool isSign… |  |  |
| `EmitBfi` | 154 | (EmitterContext context, Operand srcA, Operand srcB, Operand srcC, int rd) |  |  |
| `EmitFlo` | 165 | (EmitterContext context, Operand src, int rd, bool invert, bool sh, bool isSigned) |  |  |
| `EmitPopc` | 185 | (EmitterContext context, Operand src, int rd, bool invert) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Instructions/InstEmitConditionCode.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Cset` | 12 | (EmitterContext context) |  |  |
| `Csetp` | 35 | (EmitterContext context) |  |  |
| `GetCondition` | 52 | (EmitterContext context, Ccc cond, int defaultCond = IrConsts.True) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Instructions/InstEmitConversion.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `F2fR` | 13 | (EmitterContext context) |  |  |
| `F2fI` | 22 | (EmitterContext context) |  |  |
| `F2fC` | 31 | (EmitterContext context) |  |  |
| `F2iR` | 40 | (EmitterContext context) |  |  |
| `F2iI` | 49 | (EmitterContext context) |  |  |
| `F2iC` | 58 | (EmitterContext context) |  |  |
| `I2fR` | 67 | (EmitterContext context) |  |  |
| `I2fI` | 76 | (EmitterContext context) |  |  |
| `I2fC` | 85 | (EmitterContext context) |  |  |
| `I2iR` | 94 | (EmitterContext context) |  |  |
| `I2iI` | 103 | (EmitterContext context) |  |  |
| `I2iC` | 112 | (EmitterContext context) |  |  |
| `EmitF2F` | 121 | (EmitterContext context, DstFmt srcType, DstFmt dstType, IntegerRound roundingMode, Opera… |  |  |
| `EmitF2I` | 165 | (EmitterContext context, DstFmt srcType, IDstFmt dstType, RoundMode2 roundingMode, Operan… |  |  |
| `EmitI2F` | 234 | (EmitterContext context, ISrcFmt srcType, DstFmt dstType, Operand src, ByteSel byteSelect… |  |  |
| `EmitI2I` | 286 | (EmitterContext context, ISrcDstFmt srcType, ISrcDstFmt dstType, Operand src, ByteSel byt… |  |  |
| `UnpackReg` | 344 | (EmitterContext context, DstFmt floatType, bool h, int reg) |  |  |
| `UnpackCbuf` | 362 | (EmitterContext context, DstFmt floatType, bool h, int cbufSlot, int cbufOffset) |  |  |
| `UnpackImm` | 380 | (EmitterContext context, DstFmt floatType, bool h, int imm) |  |  |
| `WriteFP` | 398 | (EmitterContext context, DstFmt type, Operand srcB, int rd) |  |  |
| `ToInstFPType` | 419 | (this DstFmt type) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Instructions/InstEmitFloatArithmetic.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `DaddR` | 12 | (EmitterContext context) |  |  |
| `DaddI` | 22 | (EmitterContext context) |  |  |
| `DaddC` | 32 | (EmitterContext context) |  |  |
| `DfmaR` | 42 | (EmitterContext context) |  |  |
| `DfmaI` | 53 | (EmitterContext context) |  |  |
| `DfmaC` | 64 | (EmitterContext context) |  |  |
| `DfmaRc` | 75 | (EmitterContext context) |  |  |
| `DmulR` | 86 | (EmitterContext context) |  |  |
| `DmulI` | 96 | (EmitterContext context) |  |  |
| `DmulC` | 106 | (EmitterContext context) |  |  |
| `FaddR` | 116 | (EmitterContext context) |  |  |
| `FaddI` | 126 | (EmitterContext context) |  |  |
| `FaddC` | 136 | (EmitterContext context) |  |  |
| `Fadd32i` | 146 | (EmitterContext context) |  |  |
| `FfmaR` | 156 | (EmitterContext context) |  |  |
| `FfmaI` | 167 | (EmitterContext context) |  |  |
| `FfmaC` | 178 | (EmitterContext context) |  |  |
| `FfmaRc` | 189 | (EmitterContext context) |  |  |
| `Ffma32i` | 200 | (EmitterContext context) |  |  |
| `FmulR` | 211 | (EmitterContext context) |  |  |
| `FmulI` | 221 | (EmitterContext context) |  |  |
| `FmulC` | 231 | (EmitterContext context) |  |  |
| `Fmul32i` | 241 | (EmitterContext context) |  |  |
| `Hadd2R` | 251 | (EmitterContext context) |  |  |
| `Hadd2I` | 261 | (EmitterContext context) |  |  |
| `Hadd2C` | 271 | (EmitterContext context) |  |  |
| `Hadd232i` | 281 | (EmitterContext context) |  |  |
| `Hfma2R` | 291 | (EmitterContext context) |  |  |
| `Hfma2I` | 302 | (EmitterContext context) |  |  |
| `Hfma2C` | 313 | (EmitterContext context) |  |  |
| `Hfma2Rc` | 324 | (EmitterContext context) |  |  |
| `Hfma232i` | 335 | (EmitterContext context) |  |  |
| `Hmul2R` | 346 | (EmitterContext context) |  |  |
| `Hmul2I` | 356 | (EmitterContext context) |  |  |
| `Hmul2C` | 366 | (EmitterContext context) |  |  |
| `Hmul232i` | 376 | (EmitterContext context) |  |  |
| `EmitFadd` | 386 | (EmitterContext context, Instruction fpType, Operand srcA, Operand srcB, int rd, bool neg… |  |  |
| `EmitFfma` | 411 | (EmitterContext context, Instruction fpType, Operand srcA, Operand srcB, Operand srcC, in… |  |  |
| `EmitFmul` | 435 | (EmitterContext context, Instruction fpType, MultiplyScale scale, Operand srcA, Operand s… |  |  |
| `EmitHadd2Hmul2` | 483 | (EmitterContext context, OFmt swizzle, Operand[] srcA, Operand[] srcB, bool isAdd, int rd… |  |  |
| `EmitHfma2` | 511 | (EmitterContext context, OFmt swizzle, Operand[] srcA, Operand[] srcB, Operand[] srcC, in… |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Instructions/InstEmitFloatComparison.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `DsetR` | 13 | (EmitterContext context) |  |  |
| `DsetI` | 38 | (EmitterContext context) |  |  |
| `DsetC` | 63 | (EmitterContext context) |  |  |
| `DsetpR` | 88 | (EmitterContext context) |  |  |
| `DsetpI` | 113 | (EmitterContext context) |  |  |
| `DsetpC` | 138 | (EmitterContext context) |  |  |
| `FcmpR` | 163 | (EmitterContext context) |  |  |
| `FcmpI` | 174 | (EmitterContext context) |  |  |
| `FcmpC` | 185 | (EmitterContext context) |  |  |
| `FcmpRc` | 196 | (EmitterContext context) |  |  |
| `FsetR` | 207 | (EmitterContext context) |  |  |
| `FsetC` | 217 | (EmitterContext context) |  |  |
| `FsetI` | 227 | (EmitterContext context) |  |  |
| `FsetpR` | 237 | (EmitterContext context) |  |  |
| `FsetpI` | 261 | (EmitterContext context) |  |  |
| `FsetpC` | 285 | (EmitterContext context) |  |  |
| `Hset2R` | 309 | (EmitterContext context) |  |  |
| `Hset2I` | 319 | (EmitterContext context) |  |  |
| `Hset2C` | 329 | (EmitterContext context) |  |  |
| `Hsetp2R` | 339 | (EmitterContext context) |  |  |
| `Hsetp2I` | 349 | (EmitterContext context) |  |  |
| `Hsetp2C` | 359 | (EmitterContext context) |  |  |
| `EmitFcmp` | 369 | (EmitterContext context, FComp cmpOp, Operand srcA, Operand srcB, Operand srcC, int rd) |  |  |
| `EmitFset` | 378 | (EmitterContext context, FComp cmpOp, BoolOp logicOp, Operand srcA, Operand srcB, int src… |  |  |
| `EmitFsetp` | 423 | (EmitterContext context, FComp cmpOp, BoolOp logicOp, Operand srcA, Operand srcB, int src… |  |  |
| `EmitHset2` | 456 | (EmitterContext context, FComp cmpOp, BoolOp logicOp, Operand[] srcA, Operand[] srcB, int… |  |  |
| `EmitHsetp2` | 495 | (EmitterContext context, FComp cmpOp, BoolOp logicOp, Operand[] srcA, Operand[] srcB, int… |  |  |
| `GetFPComparison` | 525 | (EmitterContext context, FComp cond, Operand srcA, Operand srcB, Instruction fpType = Ins… |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Instructions/InstEmitFloatMinMax.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `DmnmxR` | 12 | (EmitterContext context) |  |  |
| `DmnmxI` | 23 | (EmitterContext context) |  |  |
| `DmnmxC` | 34 | (EmitterContext context) |  |  |
| `FmnmxR` | 45 | (EmitterContext context) |  |  |
| `FmnmxI` | 56 | (EmitterContext context) |  |  |
| `FmnmxC` | 67 | (EmitterContext context) |  |  |
| `EmitFmnmx` | 78 | (EmitterContext context, Operand srcA, Operand srcB, Operand srcPred, int rd, bool absolu… |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Instructions/InstEmitFlowControl.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Bra` | 12 | (EmitterContext context) |  |  |
| `Brk` | 19 | (EmitterContext context) |  |  |
| `Brx` | 26 | (EmitterContext context) |  |  |
| `Cal` | 122 | (EmitterContext context) |  |  |
| `Cont` | 146 | (EmitterContext context) |  |  |
| `Exit` | 153 | (EmitterContext context) |  |  |
| `Kil` | 190 | (EmitterContext context) |  |  |
| `Pbk` | 197 | (EmitterContext context) |  |  |
| `Pcnt` | 204 | (EmitterContext context) |  |  |
| `Ret` | 211 | (EmitterContext context) |  |  |
| `Ssy` | 225 | (EmitterContext context) |  |  |
| `Sync` | 232 | (EmitterContext context) |  |  |
| `EmitPbkPcntSsy` | 239 | (EmitterContext context) |  |  |
| `EmitBrkContSync` | 254 | (EmitterContext context) |  |  |
| `EmitBranch` | 279 | (EmitterContext context, ulong address) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Instructions/InstEmitHelper.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `GetZF` | 12 | () |  |  |
| `GetNF` | 17 | () |  |  |
| `GetCF` | 22 | () |  |  |
| `GetVF` | 27 | () |  |  |
| `GetDest` | 32 | (int rd) |  |  |
| `GetDest2` | 37 | (int rd) |  |  |
| `GetSrcCbuf` | 42 | (EmitterContext context, int cbufSlot, int cbufOffset, bool isFP64 = false) |  |  |
| `GetSrcImm` | 56 | (EmitterContext context, int imm, bool isFP64 = false) |  |  |
| `GetSrcReg` | 68 | (EmitterContext context, int reg, bool isFP64 = false) |  |  |
| `GetHalfSrc` | 80 | (EmitterContext context, HalfSwizzle swizzle, int ra, bool negate, bool absolute) |  |  |
| `GetHalfSrc` | 92 | (EmitterContext context, HalfSwizzle swizzle, int cbufSlot, int cbufOffset, bool negate, … |  |  |
| `GetHalfSrc` | 105 | (EmitterContext context, int immH0, int immH1) |  |  |
| `GetHalfSrc` | 117 | (EmitterContext context, int imm32) |  |  |
| `FPAbsNeg` | 129 | (EmitterContext context, Operand[] operands, bool abs, bool neg) |  |  |
| `GetHalfUnpacked` | 139 | (EmitterContext context, Operand src, HalfSwizzle swizzle) |  |  |
| `GetHalfPacked` | 163 | (EmitterContext context, OFmt swizzle, Operand[] results, int rd) |  |  |
| `GetHalfDest` | 191 | (EmitterContext context, int rd, bool isHigh) |  |  |
| `GetPredicate` | 203 | (EmitterContext context, int pred, bool not) |  |  |
| `SetDest` | 215 | (EmitterContext context, Operand value, int rd, bool isFP64) |  |  |
| `Imm16ToSInt` | 228 | (int imm16) |  |  |
| `Imm20ToFloat` | 233 | (int imm20) |  |  |
| `Imm20ToSInt` | 238 | (int imm20) |  |  |
| `Imm24ToSInt` | 243 | (int imm24) |  |  |
| `SignExtendTo32` | 248 | (EmitterContext context, Operand src, int srcBits) |  |  |
| `ZeroExtendTo32` | 253 | (EmitterContext context, Operand src, int srcBits) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Instructions/InstEmitIntegerArithmetic.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `IaddR` | 13 | (EmitterContext context) |  |  |
| `IaddI` | 23 | (EmitterContext context) |  |  |
| `IaddC` | 33 | (EmitterContext context) |  |  |
| `Iadd32i` | 43 | (EmitterContext context) |  |  |
| `Iadd3R` | 53 | (EmitterContext context) |  |  |
| `Iadd3I` | 64 | (EmitterContext context) |  |  |
| `Iadd3C` | 75 | (EmitterContext context) |  |  |
| `ImadR` | 86 | (EmitterContext context) |  |  |
| `ImadI` | 97 | (EmitterContext context) |  |  |
| `ImadC` | 108 | (EmitterContext context) |  |  |
| `ImadRc` | 119 | (EmitterContext context) |  |  |
| `Imad32i` | 130 | (EmitterContext context) |  |  |
| `ImulR` | 141 | (EmitterContext context) |  |  |
| `ImulI` | 151 | (EmitterContext context) |  |  |
| `ImulC` | 161 | (EmitterContext context) |  |  |
| `Imul32i` | 171 | (EmitterContext context) |  |  |
| `IscaddR` | 181 | (EmitterContext context) |  |  |
| `IscaddI` | 191 | (EmitterContext context) |  |  |
| `IscaddC` | 201 | (EmitterContext context) |  |  |
| `Iscadd32i` | 211 | (EmitterContext context) |  |  |
| `LeaR` | 221 | (EmitterContext context) |  |  |
| `LeaI` | 231 | (EmitterContext context) |  |  |
| `LeaC` | 241 | (EmitterContext context) |  |  |
| `LeaHiR` | 251 | (EmitterContext context) |  |  |
| `LeaHiC` | 262 | (EmitterContext context) |  |  |
| `XmadR` | 273 | (EmitterContext context) |  |  |
| `XmadI` | 284 | (EmitterContext context) |  |  |
| `XmadC` | 295 | (EmitterContext context) |  |  |
| `XmadRc` | 306 | (EmitterContext context) |  |  |
| `EmitIadd` | 317 | (EmitterContext context, Operand srcA, Operand srcB, int rd, AvgMode avgMode, bool extend… |  |  |
| `EmitIadd3` | 343 | (EmitterContext context, Lrs mode, Operand srcA, Operand srcB, Operand srcC, HalfSelect p… |  |  |
| `Extend` | 357 | (Operand src, HalfSelect part) |  |  |
| `EmitImad` | 409 | (EmitterContext context, Operand srcA, Operand srcB, Operand srcC, int rd, AvgMode avgMod… |  |  |
| `EmitIscadd` | 460 | (EmitterContext context, Operand srcA, Operand srcB, int rd, int shift, AvgMode avgMode, … |  |  |
| `EmitLea` | 481 | (EmitterContext context, Operand srcA, Operand srcB, int rd, bool negateA, int shift) |  |  |
| `EmitLeaHi` | 493 | (EmitterContext context, Operand srcA, Operand srcB, Operand srcC, int rd, bool negateA, … |  |  |
| `EmitXmad` | 526 | (EmitterContext context, XmadCop2 mode, Operand srcA, Operand srcB, Operand srcC, int rd,… |  |  |
| `EmitXmad` | 565 | (EmitterContext context, XmadCop mode, Operand srcA, Operand srcB, Operand srcC, int rd, … |  |  |
| `Extend16To32` | 583 | (Operand src, bool high, bool signed) |  |  |
| `SetIaddFlags` | 665 | (EmitterContext context, Operand res, Operand srcA, Operand srcB, bool setCC, bool extend… |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Instructions/InstEmitIntegerComparison.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `IcmpR` | 13 | (EmitterContext context) |  |  |
| `IcmpI` | 24 | (EmitterContext context) |  |  |
| `IcmpC` | 35 | (EmitterContext context) |  |  |
| `IcmpRc` | 46 | (EmitterContext context) |  |  |
| `IsetR` | 57 | (EmitterContext context) |  |  |
| `IsetI` | 67 | (EmitterContext context) |  |  |
| `IsetC` | 77 | (EmitterContext context) |  |  |
| `IsetpR` | 87 | (EmitterContext context) |  |  |
| `IsetpI` | 97 | (EmitterContext context) |  |  |
| `IsetpC` | 107 | (EmitterContext context) |  |  |
| `EmitIcmp` | 117 | (EmitterContext context, IComp cmpOp, Operand srcA, Operand srcB, Operand srcC, int rd, b… |  |  |
| `EmitIset` | 133 | (EmitterContext context, IComp cmpOp, BoolOp logicOp, Operand srcA, Operand srcB, int src… |  |  |
| `EmitIsetp` | 170 | (EmitterContext context, IComp cmpOp, BoolOp logicOp, Operand srcA, Operand srcB, int src… |  |  |
| `GetIntComparison` | 194 | (EmitterContext context, IComp cond, Operand srcA, Operand srcB, bool isSigned, bool exte… |  |  |
| `GetIntComparisonExtended` | 207 | (EmitterContext context, IComp cond, Operand srcA, Operand srcB, bool isSigned) |  |  |
| `GetIntComparison` | 269 | (EmitterContext context, IComp cond, Operand srcA, Operand srcB, bool isSigned) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Instructions/InstEmitIntegerLogical.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `LopR` | 14 | (EmitterContext context) |  |  |
| `LopI` | 24 | (EmitterContext context) |  |  |
| `LopC` | 34 | (EmitterContext context) |  |  |
| `Lop32i` | 44 | (EmitterContext context) |  |  |
| `Lop3R` | 54 | (EmitterContext context) |  |  |
| `Lop3I` | 65 | (EmitterContext context) |  |  |
| `Lop3C` | 76 | (EmitterContext context) |  |  |
| `EmitLop` | 87 | (EmitterContext context, LogicOp logicOp, PredicateOp predOp, Operand srcA, Operand srcB,… |  |  |
| `EmitLop3` | 118 | (EmitterContext context, int truthTable, PredicateOp predOp, Operand srcA, Operand srcB, … |  |  |
| `EmitLopPredWrite` | 139 | (EmitterContext context, Operand result, PredicateOp predOp, int pred) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Instructions/InstEmitIntegerMinMax.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `ImnmxR` | 12 | (EmitterContext context) |  |  |
| `ImnmxI` | 23 | (EmitterContext context) |  |  |
| `ImnmxC` | 34 | (EmitterContext context) |  |  |
| `EmitImnmx` | 45 | (EmitterContext context, Operand srcA, Operand srcB, Operand srcPred, int rd, bool isSign… |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Instructions/InstEmitMemory.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Atom` | 12 | (EmitterContext context) |  |  |
| `Atoms` | 27 | (EmitterContext context) |  |  |
| `Ldc` | 59 | (EmitterContext context) |  |  |
| `Ldg` | 106 | (EmitterContext context) |  |  |
| `Ldl` | 113 | (EmitterContext context) |  |  |
| `Lds` | 120 | (EmitterContext context) |  |  |
| `Red` | 133 | (EmitterContext context) |  |  |
| `Stg` | 142 | (EmitterContext context) |  |  |
| `Stl` | 149 | (EmitterContext context) |  |  |
| `Sts` | 156 | (EmitterContext context) |  |  |
| `EmitLoadConstant` | 169 | (EmitterContext context, Operand slot, Operand offset) |  |  |
| `EmitAtomicOp` | 202 | (EmitterContext context, StorageKind storageKind, AtomOp op, AtomSize type, Operand e0, O… |  |  |
| `EmitLoad` | 308 | (EmitterContext context, StorageKind storageKind, LsSize2 size, Operand srcA, int rd, int… |  |  |
| `EmitLdg` | 359 | (EmitterContext context, LsSize size, int ra, int rd, int offset, bool extended) |  |  |
| `EmitStore` | 389 | (EmitterContext context, StorageKind storageKind, LsSize2 size, Operand srcA, int rd, int… |  |  |
| `EmitStg` | 457 | (EmitterContext context, LsSize2 size, int ra, int rd, int offset, bool extended) |  |  |
| `GetStorageKind` | 490 | (LsSize size) |  |  |
| `GetVectorCount` | 502 | (LsSize size) |  |  |
| `static` | 512 | (Operand, Operand) Get40BitsAddress( EmitterContext context, Register ra, bool extended, … |  |  |
| `GetBitOffset` | 544 | (EmitterContext context, Operand baseOffset) |  |  |
| `ExtractSmallInt` | 552 | (EmitterContext context, LsSize size, Operand bitOffset, Operand value) |  |  |
| `InsertSmallInt` | 579 | (EmitterContext context, LsSize size, Operand bitOffset, Operand word, Operand value) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Instructions/InstEmitMove.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `MovR` | 12 | (EmitterContext context) |  |  |
| `MovI` | 19 | (EmitterContext context) |  |  |
| `MovC` | 26 | (EmitterContext context) |  |  |
| `Mov32i` | 33 | (EmitterContext context) |  |  |
| `R2pR` | 40 | (EmitterContext context) |  |  |
| `R2pI` | 50 | (EmitterContext context) |  |  |
| `R2pC` | 60 | (EmitterContext context) |  |  |
| `S2r` | 70 | (EmitterContext context) |  |  |
| `EmitLoadSubgroupLaneId` | 173 | (EmitterContext context) |  |  |
| `EmitLoadSubgroupMask` | 183 | (EmitterContext context, IoVariable ioVariable) |  |  |
| `SelR` | 219 | (EmitterContext context) |  |  |
| `SelI` | 230 | (EmitterContext context) |  |  |
| `SelC` | 241 | (EmitterContext context) |  |  |
| `EmitR2p` | 252 | (EmitterContext context, Operand value, Operand mask, ByteSel byteSel, bool ccpr) |  |  |
| `Test` | 254 | (Operand value, int bit) |  |  |
| `EmitSel` | 271 | (EmitterContext context, Operand srcA, Operand srcB, Operand srcPred, int rd) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Instructions/InstEmitMultifunction.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `RroR` | 11 | (EmitterContext context) |  |  |
| `RroI` | 18 | (EmitterContext context) |  |  |
| `RroC` | 25 | (EmitterContext context) |  |  |
| `Mufu` | 32 | (EmitterContext context) |  |  |
| `EmitRro` | 86 | (EmitterContext context, Operand srcB, int rd, bool absB, bool negB) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Instructions/InstEmitNop.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Nop` | 8 | (EmitterContext context) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Instructions/InstEmitPredicate.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Pset` | 12 | (EmitterContext context) |  |  |
| `Psetp` | 35 | (EmitterContext context) |  |  |
| `P2rC` | 53 | (EmitterContext context) |  |  |
| `P2rI` | 64 | (EmitterContext context) |  |  |
| `P2rR` | 75 | (EmitterContext context) |  |  |
| `EmitP2r` | 86 | (EmitterContext context, Operand srcA, Operand dest, Operand mask, ByteSel byteSel, bool … |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Instructions/InstEmitShift.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `ShfLR` | 12 | (EmitterContext context) |  |  |
| `ShfRR` | 23 | (EmitterContext context) |  |  |
| `ShfLI` | 34 | (EmitterContext context) |  |  |
| `ShfRI` | 45 | (EmitterContext context) |  |  |
| `ShlR` | 56 | (EmitterContext context) |  |  |
| `ShlI` | 63 | (EmitterContext context) |  |  |
| `ShlC` | 70 | (EmitterContext context) |  |  |
| `ShrR` | 77 | (EmitterContext context) |  |  |
| `ShrI` | 87 | (EmitterContext context) |  |  |
| `ShrC` | 97 | (EmitterContext context) |  |  |
| `EmitShf` | 107 | (EmitterContext context, MaxShift maxShift, Operand srcA, Operand srcB, Operand srcC, int… |  |  |
| `EmitShl` | 180 | (EmitterContext context, Operand srcA, Operand srcB, int rd, bool mask) |  |  |
| `EmitShr` | 202 | (EmitterContext context, Operand srcA, Operand srcB, int rd, bool mask, bool bitReverse, … |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Instructions/InstEmitSurface.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `SuatomB` | 15 | (EmitterContext context) |  |  |
| `Suatom` | 34 | (EmitterContext context) |  |  |
| `SuatomB2` | 53 | (EmitterContext context) |  |  |
| `SuatomCasB` | 72 | (EmitterContext context) |  |  |
| `SuatomCas` | 91 | (EmitterContext context) |  |  |
| `SuldDB` | 110 | (EmitterContext context) |  |  |
| `SuldD` | 117 | (EmitterContext context) |  |  |
| `SuldB` | 124 | (EmitterContext context) |  |  |
| `Suld` | 131 | (EmitterContext context) |  |  |
| `SuredB` | 138 | (EmitterContext context) |  |  |
| `Sured` | 145 | (EmitterContext context) |  |  |
| `SustDB` | 152 | (EmitterContext context) |  |  |
| `SustD` | 159 | (EmitterContext context) |  |  |
| `SustB` | 166 | (EmitterContext context) |  |  |
| `Sust` | 173 | (EmitterContext context) |  |  |
| `EmitSuatom` | 180 | (EmitterContext context, SuDim dimensions, SuatomOp atomicOp, SuatomSize size, int imm, i… |  |  |
| `Ra` | 202 | () |  |  |
| `Rb` | 212 | () |  |  |
| `EmitSuld` | 294 | (EmitterContext context, CacheOpLd cacheOp, SuDim dimensions, SuSize size, int imm, SuRgb… |  |  |
| `Ra` | 321 | () |  |  |
| `EmitSured` | 463 | (EmitterContext context, SuDim dimensions, RedOp atomicOp, SuatomSize size, int imm, int … |  |  |
| `Ra` | 483 | () |  |  |
| `Rb` | 493 | () |  |  |
| `EmitSust` | 566 | (EmitterContext context, CacheOpSt cacheOp, SuDim dimensions, SuSize size, int imm, SuRgb… |  |  |
| `Ra` | 588 | () |  |  |
| `Rb` | 598 | () |  |  |
| `GetComponentSizeInBytesLog2` | 693 | (SuatomSize size) |  |  |
| `GetTextureFormat` | 709 | (SuatomSize size) |  |  |
| `GetAtomicOpFlags` | 725 | (SuatomOp op) |  |  |
| `GetComponents` | 742 | (SuSize size) |  |  |
| `GetComponentSizeInBytesLog2` | 753 | (SuSize size) |  |  |
| `GetTextureFormat` | 769 | (SuSize size) |  |  |
| `ConvertSamplerType` | 785 | (SuDim target) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Instructions/InstEmitTexture.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Tex` | 28 | (EmitterContext context) |  |  |
| `TexB` | 35 | (EmitterContext context) |  |  |
| `Texs` | 42 | (EmitterContext context) |  |  |
| `TexsF16` | 49 | (EmitterContext context) |  |  |
| `Tld` | 56 | (EmitterContext context) |  |  |
| `TldB` | 65 | (EmitterContext context) |  |  |
| `Tlds` | 75 | (EmitterContext context) |  |  |
| `TldsF16` | 82 | (EmitterContext context) |  |  |
| `Tld4` | 89 | (EmitterContext context) |  |  |
| `Tld4B` | 96 | (EmitterContext context) |  |  |
| `Tld4s` | 103 | (EmitterContext context) |  |  |
| `Tld4sF16` | 110 | (EmitterContext context) |  |  |
| `Tmml` | 117 | (EmitterContext context) |  |  |
| `TmmlB` | 124 | (EmitterContext context) |  |  |
| `Txd` | 131 | (EmitterContext context) |  |  |
| `TxdB` | 138 | (EmitterContext context) |  |  |
| `Txq` | 145 | (EmitterContext context) |  |  |
| `TxqB` | 152 | (EmitterContext context) |  |  |
| `EmitTex` | 159 | (EmitterContext context, TextureFlags flags, TexDim dimensions, Lod lodMode, int imm, int… |  |  |
| `Ra` | 178 | () |  |  |
| `Rb` | 188 | () |  |  |
| `EmitTexs` | 326 | (EmitterContext context, TexsType texsType, int imm, int writeMask, int srcA, int srcB, i… |  |  |
| `Ra` | 344 | () |  |  |
| `Rb` | 354 | () |  |  |
| `AddTextureOffset` | 364 | (int coordsCount, int stride, int size) |  |  |
| `EmitTld4` | 659 | (EmitterContext context, TexDim dimensions, TexComp component, int imm, int componentMask… |  |  |
| `Ra` | 677 | () |  |  |
| `Rb` | 687 | () |  |  |
| `EmitTmml` | 802 | (EmitterContext context, TexDim dimensions, int imm, int componentMask, int srcA, int src… |  |  |
| `Ra` | 817 | () |  |  |
| `Rb` | 827 | () |  |  |
| `GetDest` | 879 | () |  |  |
| `EmitTxd` | 929 | (EmitterContext context, TexDim dimensions, int imm, int componentMask, int srcA, int src… |  |  |
| `Ra` | 1037 | () |  |  |
| `Rb` | 1047 | () |  |  |
| `EmitTxq` | 1058 | (EmitterContext context, TexQuery query, int imm, int componentMask, int srcA, int dest, … |  |  |
| `Ra` | 1072 | () |  |  |
| `GetDest` | 1093 | () |  |  |
| `EmitTextureSample` | 1190 | (EmitterContext context, SamplerType type, TextureFlags flags, int handle, int componentM… |  |  |
| `ConvertSamplerType` | 1210 | (TexDim dimensions) |  |  |
| `ConvertSamplerType` | 1226 | (TexsTarget type) |  |  |
| `ConvertSamplerType` | 1262 | (TldsTarget type) |  |  |
| `ConvertTextureFlags` | 1289 | (TexsTarget type) |  |  |
| `ConvertTextureFlags` | 1315 | (TldsTarget type) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Instructions/InstEmitVideoArithmetic.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Vmad` | 11 | (EmitterContext context) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Instructions/InstEmitVideoMinMax.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Vmnmx` | 12 | (EmitterContext context) |  |  |
| `Vsetp` | 122 | (EmitterContext context) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Instructions/InstEmitWarp.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Fswzadd` | 11 | (EmitterContext context) |  |  |
| `Shfl` | 24 | (EmitterContext context) |  |  |
| `Vote` | 48 | (EmitterContext context) |  |  |
| `EmitVote` | 70 | (EmitterContext context, VoteMode voteMode, Operand pred) |  |  |
| `AllTrue` | 93 | () |  |  |
| `EmitBallot` | 104 | (EmitterContext context, Operand pred) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Instructions/Lop3Expression.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `GetFromTruthTable` | 34 | (EmitterContext context, Operand srcA, Operand srcB, Operand srcC, int imm) |  |  |
| `GetExpr` | 96 | (TruthTable imm, EmitterContext context, Operand x, Operand y, Operand z) |  |  |
| `PermuteTable` | 126 | (TruthTable imm, int bit7, int bit6, int bit5, int bit4, int bit3, int bit2, int bit1, in… |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/IntermediateRepresentation/BasicBlock.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `BasicBlock` | 35 | () |  |  |
| `BasicBlock` | 44 | (int index) : this() |  |  |
| `AddSuccessor` | 49 | (BasicBlock oldBlock, BasicBlock newBlock) |  |  |
| `GetLastOp` | 57 | () |  |  |
| `Append` | 62 | (INode node) |  |  |
| `IsControlFlowInst` | 76 | (Instruction inst) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/IntermediateRepresentation/CommentNode.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `CommentNode` | 7 | (string comment) : base(Instruction.Comment, null) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/IntermediateRepresentation/Function.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Function` | 14 | (BasicBlock[] blocks, string name, bool returnsValue, int inArgumentsCount, int outArgume… |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/IntermediateRepresentation/Instruction.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `IsAtomic` | 139 | (this Instruction inst) |  |  |
| `IsComparison` | 159 | (this Instruction inst) |  |  |
| `IsTextureQuery` | 179 | (this Instruction inst) |  |  |
| `IsImage` | 185 | (this Instruction inst) |  |  |
| `IsImageStore` | 191 | (this Instruction inst) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/IntermediateRepresentation/Operand.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Operand` | 21 | () |  |  |
| `Operand` | 26 | (OperandType type) : this() |  |  |
| `Operand` | 31 | (OperandType type, int value) : this() |  |  |
| `Operand` | 37 | (Register reg) : this() |  |  |
| `Operand` | 43 | (int slot, int offset) : this() |  |  |
| `PackCbufInfo` | 49 | (int slot, int offset) |  |  |
| `PackRegInfo` | 54 | (int index, RegisterType type) |  |  |
| `GetCbufSlot` | 59 | () |  |  |
| `GetCbufOffset` | 64 | () |  |  |
| `GetRegister` | 69 | () |  |  |
| `AsFloat` | 74 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/IntermediateRepresentation/OperandHelper.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Argument` | 8 | (int value) |  |  |
| `Cbuf` | 13 | (int slot, int offset) |  |  |
| `Const` | 18 | (int value) |  |  |
| `ConstF` | 23 | (float value) |  |  |
| `Label` | 28 | () |  |  |
| `Local` | 33 | () |  |  |
| `Register` | 38 | (int index, RegisterType type) |  |  |
| `Register` | 43 | (Register reg) |  |  |
| `Undef` | 57 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/IntermediateRepresentation/Operation.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Operation` | 47 | (Operand[] sources) |  |  |
| `Operation` | 63 | (Instruction inst, int index, Operand[] dests, Operand[] sources) : this(sources) |  |  |
| `Operation` | 89 | (Instruction inst, Operand dest, params Operand[] sources) : this(sources) |  |  |
| `Operation` | 105 | (Instruction inst, StorageKind storageKind, Operand dest, params Operand[] sources) : thi… |  |  |
| `Operation` | 122 | (Instruction inst, int index, Operand dest, params Operand[] sources) : this(inst, dest, … |  |  |
| `AppendDests` | 127 | (Operand[] operands) |  |  |
| `AppendSources` | 147 | (Operand[] operands) |  |  |
| `GetDest` | 166 | (int index) |  |  |
| `GetSource` | 171 | (int index) |  |  |
| `SetDest` | 176 | (int index, Operand dest) |  |  |
| `SetSource` | 193 | (int index, Operand source) |  |  |
| `InsertSource` | 210 | (int index, Operand source) |  |  |
| `RemoveSource` | 227 | (int index) |  |  |
| `TurnIntoCopy` | 239 | (Operand source) |  |  |
| `TurnInto` | 244 | (Instruction newInst, Operand source) |  |  |
| `TurnDoubleIntoFloat` | 264 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/IntermediateRepresentation/PhiNode.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `PhiSource` | 25 | (BasicBlock block, Operand operand) |  |  |
| `PhiNode` | 36 | (Operand dest) |  |  |
| `AssignDest` | 47 | (Operand dest) |  |  |
| `AddSource` | 57 | (BasicBlock block, Operand operand) |  |  |
| `GetDest` | 70 | (int index) |  |  |
| `GetSource` | 77 | (int index) |  |  |
| `GetBlock` | 82 | (int index) |  |  |
| `SetSource` | 87 | (int index, Operand source) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/IntermediateRepresentation/StorageKind.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `IsInputOrOutput` | 25 | (this StorageKind storageKind) |  |  |
| `IsOutput` | 33 | (this StorageKind storageKind) |  |  |
| `IsPerPatch` | 39 | (this StorageKind storageKind) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/IntermediateRepresentation/TextureOperation.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `TextureOperation` | 16 | (Instruction inst, SamplerType type, TextureFormat format, TextureFlags flags, int set, i… |  |  |
| `TurnIntoArray` | 36 | (SetBindingPair setAndBinding) |  |  |
| `TurnIntoArray` | 43 | (SetBindingPair textureSetAndBinding, SetBindingPair samplerSetAndBinding) |  |  |
| `SetBinding` | 51 | (SetBindingPair setAndBinding) |  |  |
| `SetLodLevelFlag` | 64 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/OutputTopology.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `extension` | 13 | (OutputTopology topology) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/ResourceReservationCounts.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `ResourceReservationCounts` | 12 | (bool isTransformFeedbackEmulated, bool vertexAsCompute) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/SamplerType.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `extension` | 25 | (SamplerType type) |  |  |
| `GetGlslImageTypeName` | 132 | (AggregateType componentType) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/ShaderProgram.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `ShaderProgram` | 14 | (ShaderProgramInfo info, TargetLanguage language) |  |  |
| `ShaderProgram` | 20 | (ShaderProgramInfo info, TargetLanguage language, string code) : this(info, language) |  |  |
| `ShaderProgram` | 25 | (ShaderProgramInfo info, TargetLanguage language, byte[] binaryCode) : this(info, languag… |  |  |
| `Prepend` | 30 | (string line) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/ShaderProgramInfo.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `ShaderProgramInfo` | 24 | (BufferDescriptor[] cBuffers, BufferDescriptor[] sBuffers, TextureDescriptor[] textures, … |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/ShaderStage.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `extension` | 17 | (ShaderStage shaderStage) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/StructuredIr/AstAssignment.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `AstAssignment` | 27 | (IAstNode destination, IAstNode source) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/StructuredIr/AstBlock.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `AstBlock` | 39 | (AstBlockType type, IAstNode condition = null) |  |  |
| `Add` | 47 | (IAstNode node) |  |  |
| `AddFirst` | 52 | (IAstNode node) |  |  |
| `AddBefore` | 57 | (IAstNode next, IAstNode node) |  |  |
| `AddAfter` | 62 | (IAstNode prev, IAstNode node) |  |  |
| `Add` | 67 | (IAstNode node, LinkedListNode<IAstNode> newNode) |  |  |
| `Remove` | 78 | (IAstNode node) |  |  |
| `AndCondition` | 86 | (IAstNode cond) |  |  |
| `OrCondition` | 91 | (IAstNode cond) |  |  |
| `TurnIntoIf` | 95 | (IAstNode cond) |  |  |
| `TurnIntoElseIf` | 102 | () |  |  |
| `GetEnumerator` | 107 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/StructuredIr/AstBlockVisitor.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `BlockVisitationEventArgs` | 16 | (AstBlock block) |  |  |
| `AstBlockVisitor` | 25 | (AstBlock mainBlock) |  |  |
| `Visit` | 30 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/StructuredIr/AstComment.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `AstComment` | 7 | (string comment) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/StructuredIr/AstHelper.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `AddUse` | 8 | (IAstNode node, IAstNode parent) |  |  |
| `AddDef` | 16 | (IAstNode node, IAstNode parent) |  |  |
| `RemoveUse` | 24 | (IAstNode node, IAstNode parent) |  |  |
| `RemoveDef` | 32 | (IAstNode node, IAstNode parent) |  |  |
| `Assign` | 40 | (IAstNode destination, IAstNode source) |  |  |
| `Const` | 45 | (int value) |  |  |
| `Local` | 50 | (AggregateType type) |  |  |
| `InverseCond` | 60 | (IAstNode cond) |  |  |
| `Next` | 65 | (IAstNode node) |  |  |
| `Previous` | 70 | (IAstNode node) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/StructuredIr/AstOperand.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `AstOperand` | 18 | () |  |  |
| `AstOperand` | 26 | (Operand operand) : this() |  |  |
| `AstOperand` | 32 | (OperandType type, int value = 0) : this() |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/StructuredIr/AstOperation.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `AstOperation` | 21 | (Instruction inst, StorageKind storageKind, bool forcePrecise, IAstNode[] sources, int so… |  |  |
| `AstOperation` | 43 | (Instruction inst, StorageKind storageKind, bool forcePrecise, int index, IAstNode[] sour… |  |  |
| `AstOperation` | 54 | (Instruction inst, params IAstNode[] sources) : this(inst, StorageKind.None, false, sourc… |  |  |
| `GetSource` | 58 | (int index) |  |  |
| `SetSource` | 63 | (int index, IAstNode source) |  |  |
| `GetVectorType` | 72 | (AggregateType scalarType) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/StructuredIr/AstOptimizer.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Optimize` | 11 | (StructuredProgramContext context) |  |  |
| `IsWorthPropagating` | 45 | (IAstNode source) |  |  |
| `PropagateExpression` | 60 | (AstOperand propVar, IAstNode source) |  |  |
| `RemoveEmptyBlocks` | 87 | (AstBlock mainBlock) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/StructuredIr/AstTextureOperation.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `AstTextureOperation` | 18 | (Instruction inst, SamplerType type, TextureFormat format, TextureFlags flags, int set, i… |  |  |
| `GetTextureSetAndBinding` | 39 | () |  |  |
| `GetSamplerSetAndBinding` | 44 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/StructuredIr/BufferDefinition.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `BufferDefinition` | 11 | (BufferLayout layout, int set, int binding, string name, StructureType type) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/StructuredIr/GotoElimination.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Eliminate` | 12 | (GotoStatement[] gotos) |  |  |
| `IndirectlyRelated` | 92 | (AstBlock lBlock, AstBlock rBlock, int lLevel, int rlevel) |  |  |
| `DirectlyRelated` | 97 | (AstBlock lBlock, AstBlock rBlock, int lLevel, int rLevel) |  |  |
| `Lift` | 140 | (GotoStatement stmt) |  |  |
| `MoveOutward` | 167 | (GotoStatement stmt, int gLevel, int lLevel) |  |  |
| `MoveInward` | 245 | (GotoStatement stmt) |  |  |
| `ContainsCondComb` | 292 | (IAstNode node, Instruction inst, IAstNode newCond) |  |  |
| `EncloseDoWhile` | 307 | (GotoStatement stmt, AstBlock block, IAstNode first) |  |  |
| `EncloseSingleInst` | 330 | (GotoStatement stmt, Instruction inst) |  |  |
| `Enclose` | 341 | (AstBlock block, AstBlockType type, IAstNode cond, IAstNode first, IAstNode last = null) |  |  |
| `BlockMatches` | 387 | (IAstNode node, AstBlockType type, IAstNode cond) |  |  |
| `IsSameCond` | 397 | (IAstNode lCond, IAstNode rCond) |  |  |
| `ParentBlock` | 413 | (IAstNode node) |  |  |
| `BackwardsPath` | 428 | (AstBlock top, AstBlock bottom) |  |  |
| `Level` | 444 | (AstNode node) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/StructuredIr/GotoStatement.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `GotoStatement` | 16 | (AstOperation branch, AstAssignment label, bool isLoop) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/StructuredIr/InstructionInfo.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `InstInfo` | 15 | (AggregateType destType, params AggregateType[] srcTypes) |  |  |
| `InstructionInfo` | 24 | () |  |  |
| `Add` | 139 | (Instruction inst, AggregateType destType, params AggregateType[] srcTypes) |  |  |
| `GetDestVarType` | 144 | (Instruction inst) |  |  |
| `GetSrcVarType` | 149 | (Instruction inst, int index) |  |  |
| `GetFinalVarType` | 169 | (AggregateType type, Instruction inst) |  |  |
| `IsUnary` | 194 | (Instruction inst) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/StructuredIr/IoDefinition.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `IoDefinition` | 13 | (StorageKind storageKind, IoVariable ioVariable, int location = 0, int component = 0) |  |  |
| `Equals` | 21 | (object other) |  |  |
| `Equals` | 26 | (IoDefinition other) |  |  |
| `GetHashCode` | 34 | () |  |  |
| `ToString` | 39 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/StructuredIr/MemoryDefinition.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `MemoryDefinition` | 11 | (string name, AggregateType type, int arrayLength = 1) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/StructuredIr/OperandInfo.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `GetVarType` | 9 | (AstOperand operand) |  |  |
| `GetVarType` | 21 | (OperandType type) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/StructuredIr/PhiFunctions.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Remove` | 8 | (BasicBlock[] blocks) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/StructuredIr/ShaderProperties.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `ShaderProperties` | 21 | () |  |  |
| `AddOrUpdateConstantBuffer` | 31 | (BufferDefinition definition) |  |  |
| `AddOrUpdateStorageBuffer` | 36 | (BufferDefinition definition) |  |  |
| `AddOrUpdateTexture` | 41 | (TextureDefinition definition) |  |  |
| `AddOrUpdateImage` | 46 | (TextureDefinition definition) |  |  |
| `AddLocalMemory` | 51 | (MemoryDefinition definition) |  |  |
| `AddSharedMemory` | 59 | (MemoryDefinition definition) |  |  |
| `GetTextureFormat` | 67 | (IGpuAccessor gpuAccessor, int handle, int cbufSlot = -1) |  |  |
| `FormatSupportsAtomic` | 88 | (TextureFormat format) |  |  |
| `GetTextureFormatAtomic` | 93 | (IGpuAccessor gpuAccessor, int handle, int cbufSlot = -1) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/StructuredIr/StructureType.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `StructureField` | 11 | (AggregateType type, string name, int arrayLength = 1) |  |  |
| `StructureType` | 23 | (StructureField[] fields) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/StructuredIr/StructuredFunction.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `StructuredFunction` | 19 | (AstBlock mainBlock, string name, AggregateType returnType, AggregateType[] inArguments, … |  |  |
| `GetArgumentType` | 35 | (int index) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/StructuredIr/StructuredProgram.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `MakeStructuredProgram` | 15 | (IReadOnlyList<Function> functions, AttributeUsage attributeUsage, ShaderDefinitions defi… |  |  |
| `AddOperation` | 81 | (StructuredProgramContext context, Operation operation, TargetLanguage targetLanguage, IR… |  |  |
| `GetAstTextureOperation` | 170 | (TextureOperation texOp) |  |  |
| `GetVarTypeFromUses` | 345 | (Operand dest) |  |  |
| `Enqueue` | 351 | (Operand operand) |  |  |
| `AreAllSourceTypesEqual` | 404 | (IAstNode[] sources, AggregateType type) |  |  |
| `IsVectorDestInst` | 422 | (Instruction inst) |  |  |
| `IsBranchInst` | 432 | (Instruction inst) |  |  |
| `IsBitwiseInst` | 443 | (Instruction inst) |  |  |
| `GetLogicalFromBitwiseInst` | 455 | (Instruction inst) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/StructuredIr/StructuredProgramContext.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `StructuredProgramContext` | 35 | (AttributeUsage attributeUsage, ShaderDefinitions definitions, ResourceManager resourceMa… |  |  |
| `EnterFunction` | 65 | (int blocksCount, string name, AggregateType returnType, AggregateType[] inArguments, Agg… |  |  |
| `LeaveFunction` | 90 | () |  |  |
| `EnterBlock` | 95 | (BasicBlock block) |  |  |
| `LeaveBlock` | 110 | (BasicBlock block, Operation branchOp) |  |  |
| `LookForDoWhileStatements` | 115 | (BasicBlock block) |  |  |
| `LookForIfStatements` | 156 | (BasicBlock block, Operation branchOp) |  |  |
| `GetGotoTempAsg` | 199 | (int index) |  |  |
| `AddGotoTempReset` | 215 | (BasicBlock block, AstAssignment gotoTempAsg) |  |  |
| `NewBlock` | 234 | (AstBlockType type, Operation branchOp, int endIndex) |  |  |
| `NewBlock` | 239 | (AstBlockType type, IAstNode cond, int endIndex) |  |  |
| `GetBranchCond` | 256 | (AstBlockType type, Operation branchOp) |  |  |
| `AddNode` | 284 | (IAstNode node) |  |  |
| `GetGotos` | 289 | () |  |  |
| `NewTemp` | 294 | (AggregateType type) |  |  |
| `GetOperandOrCbLoad` | 303 | (Operand operand) |  |  |
| `GetOperand` | 330 | (Operand operand) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/StructuredIr/StructuredProgramInfo.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `StructuredProgramInfo` | 13 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/StructuredIr/TextureDefinition.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `TextureDefinition` | 14 | (int set, int binding, int arrayLength, bool separate, string name, SamplerType type, Tex… |  |  |
| `TextureDefinition` | 34 | (int set, int binding, string name, SamplerType type) : this(set, binding, 1, false, name… |  |  |
| `SetFlag` | 38 | (TextureUsageFlags flag) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/SupportBuffer.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `OffsetOf` | 50 | (ref SupportBuffer storage, ref T target) |  |  |
| `SupportBuffer` | 55 | () |  |  |
| `GetStructureType` | 73 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/TessPatchType.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `extension` | 12 | (TessPatchType patchType) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/TessSpacing.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `extension` | 12 | (TessSpacing spacing) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/TextureDescriptor.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `TextureDescriptor` | 21 | (int set, int binding, SamplerType type, TextureFormat format, int cbufSlot, int handleIn… |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/TextureFormat.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `ToGlslFormat` | 51 | (this TextureFormat format) |  |  |
| `GetComponentType` | 100 | (this TextureFormat format) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/TextureHandle.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `PackSlots` | 18 | (int cbufSlot0, int cbufSlot1) |  |  |
| `static` | 24 | (int, int) UnpackSlots(int slots, int defaultTextureBufferIndex) |  |  |
| `PackOffsets` | 46 | (int cbufOffset0, int cbufOffset1, TextureHandleType type) |  |  |
| `static` | 52 | (int, int, TextureHandleType) UnpackOffsets(int handle) |  |  |
| `UnpackTextureId` | 63 | (int packedId) |  |  |
| `UnpackSamplerId` | 74 | (int packedId) |  |  |
| `ReadPackedId` | 88 | (int wordOffset, ReadOnlySpan<int> cachedTextureBuffer, ReadOnlySpan<int> cachedSamplerBu… |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Translation/AggregateType.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `GetSizeInBytes` | 31 | (this AggregateType type) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Translation/AttributeUsage.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `AttributeUsage` | 24 | (IGpuAccessor gpuAccessor) |  |  |
| `SetInputUserAttribute` | 32 | (int index, int component) |  |  |
| `SetInputUserAttributePerPatch` | 41 | (int index) |  |  |
| `SetOutputUserAttribute` | 46 | (int index) |  |  |
| `SetOutputUserAttributePerPatch` | 51 | (int index) |  |  |
| `MergeFromtNextStage` | 56 | (bool gpPassthrough, bool nextUsesFixedFunctionAttributes, AttributeUsage nextStage) |  |  |
| `MergeOutputUserAttributes` | 91 | (bool gpPassthrough, int mask, IEnumerable<int> perPatch) |  |  |
| `GetPerPatchAttributeLocation` | 106 | (int index) |  |  |
| `IsUsedOutputAttribute` | 116 | (int attr) |  |  |
| `GetFreeUserAttribute` | 131 | (bool isOutput, int index) |  |  |
| `SetAllInputUserAttributes` | 157 | () |  |  |
| `SetAllOutputUserAttributes` | 163 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Translation/ControlFlowGraph.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `ControlFlowGraph` | 12 | (BasicBlock[] blocks) |  |  |
| `Create` | 51 | (Operation[] operations) |  |  |
| `NextBlock` | 59 | (BasicBlock nextBlock) |  |  |
| `NewNextBlock` | 69 | () |  |  |
| `EndsWithUnconditionalInst` | 160 | (INode node) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Translation/Dominance.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `FindDominators` | 9 | (ControlFlowGraph cfg) |  |  |
| `Intersect` | 11 | (BasicBlock block1, BasicBlock block2) |  |  |
| `FindDominanceFrontiers` | 69 | (BasicBlock[] blocks) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Translation/EmitterContext.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `BrxTarget` | 33 | (Operand selector, int expectedValue, ulong nextTargetAddress) |  |  |
| `BlockLabel` | 46 | (Operand label) |  |  |
| `EmitterContext` | 55 | () |  |  |
| `EmitterContext` | 61 | (TranslatorContext translatorContext, ResourceManager resourceManager, DecodedProgram pro… |  |  |
| `EmitStart` | 77 | () |  |  |
| `GetOp` | 163 | () |  |  |
| `Add` | 170 | (Instruction inst, Operand dest = null, params Operand[] sources) |  |  |
| `Add` | 179 | (Instruction inst, StorageKind storageKind, Operand dest = null, params Operand[] sources) |  |  |
| `public` | 188 | (Operand, Operand) Add(Instruction inst, (Operand, Operand) dest, params Operand[] source… |  |  |
| `Add` | 199 | (Operation operation) |  |  |
| `MarkLabel` | 204 | (Operand label) |  |  |
| `GetLabel` | 209 | (ulong address) |  |  |
| `SetBrxTarget` | 214 | (ulong address, Operand selector, int targetValue, ulong nextTargetAddress) |  |  |
| `EnterBlock` | 221 | (ulong address) |  |  |
| `EnsureBlockLabel` | 235 | (ulong address) |  |  |
| `PrepareForVertexReturn` | 247 | () |  |  |
| `PrepareForVertexReturn` | 317 | (out Operand oldXLocal, out Operand oldYLocal, out Operand oldZLocal) |  |  |
| `PrepareForReturn` | 345 | () |  |  |
| `WritePositionOutput` | 360 | (int primIndex) |  |  |
| `WriteUserDefinedOutput` | 373 | (int index, int primIndex) |  |  |
| `GenerateAlphaToCoverageDitherDiscard` | 591 | () |  |  |
| `GetOperations` | 623 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Translation/EmitterContextInsts.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `AtomicAdd` | 10 | (this EmitterContext context, StorageKind storageKind, Operand a, Operand b, Operand c) |  |  |
| `AtomicAnd` | 15 | (this EmitterContext context, StorageKind storageKind, Operand a, Operand b, Operand c) |  |  |
| `AtomicCompareAndSwap` | 20 | (this EmitterContext context, StorageKind storageKind, Operand a, Operand b, Operand c, O… |  |  |
| `AtomicMaxS32` | 25 | (this EmitterContext context, StorageKind storageKind, Operand a, Operand b, Operand c) |  |  |
| `AtomicMaxU32` | 30 | (this EmitterContext context, StorageKind storageKind, Operand a, Operand b, Operand c) |  |  |
| `AtomicMinS32` | 35 | (this EmitterContext context, StorageKind storageKind, Operand a, Operand b, Operand c) |  |  |
| `AtomicMinU32` | 40 | (this EmitterContext context, StorageKind storageKind, Operand a, Operand b, Operand c) |  |  |
| `AtomicOr` | 45 | (this EmitterContext context, StorageKind storageKind, Operand a, Operand b, Operand c) |  |  |
| `AtomicSwap` | 50 | (this EmitterContext context, StorageKind storageKind, Operand a, Operand b, Operand c) |  |  |
| `AtomicXor` | 55 | (this EmitterContext context, StorageKind storageKind, Operand a, Operand b, Operand c) |  |  |
| `AtomicAdd` | 60 | (this EmitterContext context, StorageKind storageKind, int binding, Operand e0, Operand e… |  |  |
| `AtomicAnd` | 65 | (this EmitterContext context, StorageKind storageKind, int binding, Operand e0, Operand e… |  |  |
| `AtomicCompareAndSwap` | 70 | (this EmitterContext context, StorageKind storageKind, int binding, Operand e0, Operand c… |  |  |
| `AtomicCompareAndSwap` | 75 | (this EmitterContext context, StorageKind storageKind, int binding, Operand e0, Operand e… |  |  |
| `AtomicMaxS32` | 80 | (this EmitterContext context, StorageKind storageKind, int binding, Operand e0, Operand e… |  |  |
| `AtomicMaxU32` | 85 | (this EmitterContext context, StorageKind storageKind, int binding, Operand e0, Operand e… |  |  |
| `AtomicMinS32` | 90 | (this EmitterContext context, StorageKind storageKind, int binding, Operand e0, Operand e… |  |  |
| `AtomicMinU32` | 95 | (this EmitterContext context, StorageKind storageKind, int binding, Operand e0, Operand e… |  |  |
| `AtomicOr` | 100 | (this EmitterContext context, StorageKind storageKind, int binding, Operand e0, Operand e… |  |  |
| `AtomicSwap` | 105 | (this EmitterContext context, StorageKind storageKind, int binding, Operand e0, Operand e… |  |  |
| `AtomicXor` | 110 | (this EmitterContext context, StorageKind storageKind, int binding, Operand e0, Operand e… |  |  |
| `Ballot` | 115 | (this EmitterContext context, Operand a, int index) |  |  |
| `Barrier` | 124 | (this EmitterContext context) |  |  |
| `BitCount` | 129 | (this EmitterContext context, Operand a) |  |  |
| `BitfieldExtractS32` | 134 | (this EmitterContext context, Operand a, Operand b, Operand c) |  |  |
| `BitfieldExtractU32` | 139 | (this EmitterContext context, Operand a, Operand b, Operand c) |  |  |
| `BitfieldInsert` | 144 | (this EmitterContext context, Operand a, Operand b, Operand c, Operand d) |  |  |
| `BitfieldReverse` | 149 | (this EmitterContext context, Operand a) |  |  |
| `BitwiseAnd` | 154 | (this EmitterContext context, Operand a, Operand b) |  |  |
| `BitwiseExclusiveOr` | 159 | (this EmitterContext context, Operand a, Operand b) |  |  |
| `BitwiseNot` | 164 | (this EmitterContext context, Operand a, bool invert) |  |  |
| `BitwiseNot` | 174 | (this EmitterContext context, Operand a) |  |  |
| `BitwiseOr` | 179 | (this EmitterContext context, Operand a, Operand b) |  |  |
| `Branch` | 184 | (this EmitterContext context, Operand d) |  |  |
| `BranchIfFalse` | 189 | (this EmitterContext context, Operand d, Operand a) |  |  |
| `BranchIfTrue` | 194 | (this EmitterContext context, Operand d, Operand a) |  |  |
| `Call` | 199 | (this EmitterContext context, int funcId, bool returns, params Operand[] args) |  |  |
| `ConditionalSelect` | 209 | (this EmitterContext context, Operand a, Operand b, Operand c) |  |  |
| `Copy` | 214 | (this EmitterContext context, Operand a) |  |  |
| `Copy` | 219 | (this EmitterContext context, Operand d, Operand a) |  |  |
| `Discard` | 229 | (this EmitterContext context) |  |  |
| `EmitVertex` | 234 | (this EmitterContext context) |  |  |
| `EndPrimitive` | 239 | (this EmitterContext context) |  |  |
| `FindLSB` | 244 | (this EmitterContext context, Operand a) |  |  |
| `FindMSBS32` | 249 | (this EmitterContext context, Operand a) |  |  |
| `FindMSBU32` | 254 | (this EmitterContext context, Operand a) |  |  |
| `FP32ConvertToFP64` | 259 | (this EmitterContext context, Operand a) |  |  |
| `FP64ConvertToFP32` | 264 | (this EmitterContext context, Operand a) |  |  |
| `FPAbsNeg` | 269 | (this EmitterContext context, Operand a, bool abs, bool neg, Instruction fpType = Instruc… |  |  |
| `FPAbsolute` | 274 | (this EmitterContext context, Operand a, bool abs, Instruction fpType = Instruction.FP32) |  |  |
| `FPAbsolute` | 284 | (this EmitterContext context, Operand a, Instruction fpType = Instruction.FP32) |  |  |
| `FPAdd` | 289 | (this EmitterContext context, Operand a, Operand b, Instruction fpType = Instruction.FP32) |  |  |
| `FPCeiling` | 294 | (this EmitterContext context, Operand a, Instruction fpType = Instruction.FP32) |  |  |
| `FPCompareEqual` | 299 | (this EmitterContext context, Operand a, Operand b, Instruction fpType = Instruction.FP32) |  |  |
| `FPCompareLess` | 304 | (this EmitterContext context, Operand a, Operand b, Instruction fpType = Instruction.FP32) |  |  |
| `FP32ConvertToS32` | 309 | (this EmitterContext context, Operand a) |  |  |
| `FP32ConvertToU32` | 314 | (this EmitterContext context, Operand a) |  |  |
| `FP64ConvertToS32` | 319 | (this EmitterContext context, Operand a) |  |  |
| `FP64ConvertToU32` | 324 | (this EmitterContext context, Operand a) |  |  |
| `FPCosine` | 329 | (this EmitterContext context, Operand a) |  |  |
| `FPDivide` | 334 | (this EmitterContext context, Operand a, Operand b, Instruction fpType = Instruction.FP32) |  |  |
| `FPExponentB2` | 339 | (this EmitterContext context, Operand a) |  |  |
| `FPFloor` | 344 | (this EmitterContext context, Operand a, Instruction fpType = Instruction.FP32) |  |  |
| `FPFusedMultiplyAdd` | 349 | (this EmitterContext context, Operand a, Operand b, Operand c, Instruction fpType = Instr… |  |  |
| `FPLogarithmB2` | 354 | (this EmitterContext context, Operand a) |  |  |
| `FPMaximum` | 359 | (this EmitterContext context, Operand a, Operand b, Instruction fpType = Instruction.FP32) |  |  |
| `FPMinimum` | 364 | (this EmitterContext context, Operand a, Operand b, Instruction fpType = Instruction.FP32) |  |  |
| `FPModulo` | 369 | (this EmitterContext context, Operand a, Operand b, Instruction fpType = Instruction.FP32) |  |  |
| `FPMultiply` | 374 | (this EmitterContext context, Operand a, Operand b, Instruction fpType = Instruction.FP32) |  |  |
| `FPNegate` | 379 | (this EmitterContext context, Operand a, bool neg, Instruction fpType = Instruction.FP32) |  |  |
| `FPNegate` | 389 | (this EmitterContext context, Operand a, Instruction fpType = Instruction.FP32) |  |  |
| `FPReciprocal` | 394 | (this EmitterContext context, Operand a, Instruction fpType = Instruction.FP32) |  |  |
| `FPReciprocalSquareRoot` | 399 | (this EmitterContext context, Operand a, Instruction fpType = Instruction.FP32) |  |  |
| `FPRound` | 404 | (this EmitterContext context, Operand a, Instruction fpType = Instruction.FP32) |  |  |
| `FPSaturate` | 409 | (this EmitterContext context, Operand a, bool sat, Instruction fpType = Instruction.FP32) |  |  |
| `FPSaturate` | 419 | (this EmitterContext context, Operand a, Instruction fpType = Instruction.FP32) |  |  |
| `FPSine` | 426 | (this EmitterContext context, Operand a) |  |  |
| `FPSquareRoot` | 431 | (this EmitterContext context, Operand a) |  |  |
| `FPSubtract` | 436 | (this EmitterContext context, Operand a, Operand b, Instruction fpType = Instruction.FP32) |  |  |
| `FPTruncate` | 441 | (this EmitterContext context, Operand a, Instruction fpType = Instruction.FP32) |  |  |
| `FPSwizzleAdd` | 446 | (this EmitterContext context, Operand a, Operand b, int mask) |  |  |
| `FSIBegin` | 451 | (this EmitterContext context) |  |  |
| `FSIEnd` | 456 | (this EmitterContext context) |  |  |
| `GroupMemoryBarrier` | 461 | (this EmitterContext context) |  |  |
| `IAbsNeg` | 466 | (this EmitterContext context, Operand a, bool abs, bool neg) |  |  |
| `IAbsolute` | 471 | (this EmitterContext context, Operand a, bool abs) |  |  |
| `IAbsolute` | 481 | (this EmitterContext context, Operand a) |  |  |
| `IAdd` | 486 | (this EmitterContext context, Operand a, Operand b) |  |  |
| `IClampS32` | 491 | (this EmitterContext context, Operand a, Operand b, Operand c) |  |  |
| `IClampU32` | 496 | (this EmitterContext context, Operand a, Operand b, Operand c) |  |  |
| `ICompareEqual` | 501 | (this EmitterContext context, Operand a, Operand b) |  |  |
| `ICompareGreater` | 506 | (this EmitterContext context, Operand a, Operand b) |  |  |
| `ICompareGreaterOrEqual` | 511 | (this EmitterContext context, Operand a, Operand b) |  |  |
| `ICompareGreaterOrEqualUnsigned` | 516 | (this EmitterContext context, Operand a, Operand b) |  |  |
| `ICompareGreaterUnsigned` | 521 | (this EmitterContext context, Operand a, Operand b) |  |  |
| `ICompareLess` | 526 | (this EmitterContext context, Operand a, Operand b) |  |  |
| `ICompareLessOrEqual` | 531 | (this EmitterContext context, Operand a, Operand b) |  |  |
| `ICompareLessOrEqualUnsigned` | 536 | (this EmitterContext context, Operand a, Operand b) |  |  |
| `ICompareLessUnsigned` | 541 | (this EmitterContext context, Operand a, Operand b) |  |  |
| `ICompareNotEqual` | 546 | (this EmitterContext context, Operand a, Operand b) |  |  |
| `IConvertS32ToFP32` | 551 | (this EmitterContext context, Operand a) |  |  |
| `IConvertS32ToFP64` | 556 | (this EmitterContext context, Operand a) |  |  |
| `IConvertU32ToFP32` | 561 | (this EmitterContext context, Operand a) |  |  |
| `IConvertU32ToFP64` | 566 | (this EmitterContext context, Operand a) |  |  |
| `IMaximumS32` | 571 | (this EmitterContext context, Operand a, Operand b) |  |  |
| `IMaximumU32` | 576 | (this EmitterContext context, Operand a, Operand b) |  |  |
| `IMinimumS32` | 581 | (this EmitterContext context, Operand a, Operand b) |  |  |
| `IMinimumU32` | 586 | (this EmitterContext context, Operand a, Operand b) |  |  |
| `IMultiply` | 591 | (this EmitterContext context, Operand a, Operand b) |  |  |
| `INegate` | 596 | (this EmitterContext context, Operand a, bool neg) |  |  |
| `INegate` | 606 | (this EmitterContext context, Operand a) |  |  |
| `ISubtract` | 611 | (this EmitterContext context, Operand a, Operand b) |  |  |
| `ImageAtomic` | 616 | (this EmitterContext context, SamplerType type, TextureFormat format, TextureFlags flags,… |  |  |
| `ImageLoad` | 640 | (this EmitterContext context, SamplerType type, TextureFormat format, TextureFlags flags,… |  |  |
| `ImageStore` | 662 | (this EmitterContext context, SamplerType type, TextureFormat format, TextureFlags flags,… |  |  |
| `IsNan` | 682 | (this EmitterContext context, Operand a, Instruction fpType = Instruction.FP32) |  |  |
| `Load` | 687 | (this EmitterContext context, StorageKind storageKind, Operand e0, Operand e1) |  |  |
| `Load` | 692 | (this EmitterContext context, StorageKind storageKind, int binding) |  |  |
| `Load` | 697 | (this EmitterContext context, StorageKind storageKind, int binding, Operand e0) |  |  |
| `Load` | 702 | (this EmitterContext context, StorageKind storageKind, int binding, Operand e0, Operand e… |  |  |
| `Load` | 707 | (this EmitterContext context, StorageKind storageKind, int binding, Operand e0, Operand e… |  |  |
| `Load` | 712 | (this EmitterContext context, StorageKind storageKind, IoVariable ioVariable, Operand pri… |  |  |
| `Load` | 719 | (this EmitterContext context, StorageKind storageKind, IoVariable ioVariable, Operand pri… |  |  |
| `Load` | 731 | (this EmitterContext context, StorageKind storageKind, IoVariable ioVariable, Operand pri… |  |  |
| `Lod` | 744 | (this EmitterContext context, SamplerType type, TextureFlags flags, SetBindingPair setAnd… |  |  |
| `MemoryBarrier` | 768 | (this EmitterContext context) |  |  |
| `MultiplyHighS32` | 773 | (this EmitterContext context, Operand a, Operand b) |  |  |
| `MultiplyHighU32` | 778 | (this EmitterContext context, Operand a, Operand b) |  |  |
| `PackDouble2x32` | 783 | (this EmitterContext context, double value) |  |  |
| `PackDouble2x32` | 790 | (this EmitterContext context, Operand a, Operand b) |  |  |
| `PackHalf2x16` | 795 | (this EmitterContext context, Operand a, Operand b) |  |  |
| `Return` | 800 | (this EmitterContext context) |  |  |
| `Return` | 805 | (this EmitterContext context, Operand returnValue) |  |  |
| `ShiftLeft` | 810 | (this EmitterContext context, Operand a, Operand b) |  |  |
| `ShiftRightS32` | 815 | (this EmitterContext context, Operand a, Operand b) |  |  |
| `ShiftRightU32` | 820 | (this EmitterContext context, Operand a, Operand b) |  |  |
| `Shuffle` | 825 | (this EmitterContext context, Operand a, Operand b) |  |  |
| `static` | 830 | (Operand, Operand) Shuffle(this EmitterContext context, Operand a, Operand b, Operand c) |  |  |
| `ShuffleDown` | 835 | (this EmitterContext context, Operand a, Operand b) |  |  |
| `static` | 840 | (Operand, Operand) ShuffleDown(this EmitterContext context, Operand a, Operand b, Operand… |  |  |
| `ShuffleUp` | 845 | (this EmitterContext context, Operand a, Operand b) |  |  |
| `static` | 850 | (Operand, Operand) ShuffleUp(this EmitterContext context, Operand a, Operand b, Operand c) |  |  |
| `ShuffleXor` | 855 | (this EmitterContext context, Operand a, Operand b) |  |  |
| `static` | 860 | (Operand, Operand) ShuffleXor(this EmitterContext context, Operand a, Operand b, Operand … |  |  |
| `Store` | 865 | (this EmitterContext context, StorageKind storageKind, Operand e0, Operand e1, Operand va… |  |  |
| `Store` | 870 | (this EmitterContext context, StorageKind storageKind, int binding, Operand value) |  |  |
| `Store` | 875 | (this EmitterContext context, StorageKind storageKind, int binding, Operand e0, Operand v… |  |  |
| `Store` | 880 | (this EmitterContext context, StorageKind storageKind, int binding, Operand e0, Operand e… |  |  |
| `Store` | 885 | (this EmitterContext context, StorageKind storageKind, IoVariable ioVariable, Operand inv… |  |  |
| `Store` | 897 | (this EmitterContext context, StorageKind storageKind, IoVariable ioVariable, Operand inv… |  |  |
| `Store` | 910 | (this EmitterContext context, StorageKind storageKind, IoVariable ioVariable, Operand inv… |  |  |
| `TextureSample` | 924 | (this EmitterContext context, SamplerType type, TextureFlags flags, SetBindingPair setAnd… |  |  |
| `TextureQuerySamples` | 945 | (this EmitterContext context, SamplerType type, TextureFlags flags, SetBindingPair setAnd… |  |  |
| `TextureQuerySize` | 968 | (this EmitterContext context, SamplerType type, TextureFlags flags, SetBindingPair setAnd… |  |  |
| `UnpackDouble2x32High` | 992 | (this EmitterContext context, Operand a) |  |  |
| `UnpackDouble2x32Low` | 997 | (this EmitterContext context, Operand a) |  |  |
| `UnpackDouble2x32` | 1002 | (this EmitterContext context, Operand a, int index) |  |  |
| `UnpackHalf2x16High` | 1011 | (this EmitterContext context, Operand a) |  |  |
| `UnpackHalf2x16Low` | 1016 | (this EmitterContext context, Operand a) |  |  |
| `UnpackHalf2x16` | 1021 | (this EmitterContext context, Operand a, int index) |  |  |
| `VoteAll` | 1030 | (this EmitterContext context, Operand a) |  |  |
| `VoteAllEqual` | 1035 | (this EmitterContext context, Operand a) |  |  |
| `VoteAny` | 1040 | (this EmitterContext context, Operand a) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Translation/FunctionMatch.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `RunPass` | 16 | (DecodedProgram program) |  |  |
| `TreeNodeUse` | 96 | (int index, bool inverted, TreeNode node) |  |  |
| `TreeNodeUse` | 103 | (int index, TreeNode node) : this(index, false, node) |  |  |
| `Flip` | 107 | () |  |  |
| `TreeNode` | 126 | (byte order) |  |  |
| `TreeNode` | 132 | (InstOp op, byte order) |  |  |
| `GetPd` | 140 | () |  |  |
| `GetRd` | 145 | () |  |  |
| `BuildTree` | 151 | (Block[] blocks) |  |  |
| `DefPred` | 160 | (byte predIndex, int index, TreeNode node) |  |  |
| `DefGpr` | 168 | (byte regIndex, int index, TreeNode node) |  |  |
| `UsePred` | 176 | (byte predIndex, bool predInv) |  |  |
| `UseGpr` | 197 | (byte regIndex) |  |  |
| `IsOrderDependant` | 311 | (InstName name) |  |  |
| `PatternTreeNodeUse` | 355 | (int index, bool inverted, IPatternTreeNode node) |  |  |
| `PatternTreeNodeUse` | 362 | (int index, IPatternTreeNode node) : this(index, false, node) |  |  |
| `PatternTreeNode` | 378 | (InstName name, Func<T, bool> match, TreeNodeType type = TreeNodeType.Op, byte order = 0,… |  |  |
| `Use` | 388 | (PatternTreeNodeUse use) |  |  |
| `OutAt` | 394 | (int index) |  |  |
| `Matches` | 399 | (in InstOp opInfo) |  |  |
| `MatchesFsi` | 418 | (IPatternTreeNode[] pattern, DecodedProgram program, DecodedFunction function, TreeNode[]… |  |  |
| `Matches` | 456 | (IPatternTreeNode[] pTree, TreeNode[] cTree, byte[] externalRegs = null) |  |  |
| `Matches` | 474 | (IPatternTreeNode pTreeNode, TreeNode cTreeNode, byte[] externalRegs) |  |  |
| `GetFsiGetAddress` | 525 | () |  |  |
| `GetFsiGetAddressV2` | 555 | () |  |  |
| `GetFsiIsLastWarpThread` | 583 | () |  |  |
| `GetFsiBeginPattern` | 610 | () |  |  |
| `HighU16Equals` | 614 | (PatternTreeNodeUse x) |  |  |
| `GetFsiEndPattern` | 645 | () |  |  |
| `Bfi` | 691 | (int imm) |  |  |
| `Bra` | 696 | () |  |  |
| `Cal` | 701 | () |  |  |
| `FloU32` | 706 | () |  |  |
| `Iadd` | 711 | (bool x, int cbufSlot, int cbufOffset) |  |  |
| `Iadd32i` | 722 | (int imm) |  |  |
| `Iscadd` | 727 | (bool cc, int imm) |  |  |
| `Iscadd` | 732 | (bool cc, int imm, int cbufSlot, int cbufOffset) |  |  |
| `IsetpU32` | 742 | (IComp comp) |  |  |
| `Label` | 747 | () |  |  |
| `Lop` | 752 | (bool negB, LogicOp logicOp) |  |  |
| `Lop32i` | 757 | (LogicOp logicOp, int imm) |  |  |
| `Membar` | 762 | (Membar membar) |  |  |
| `Popc` | 767 | () |  |  |
| `Ret` | 772 | () |  |  |
| `S2r` | 777 | (SReg reg) |  |  |
| `ShrU32W` | 782 | (int imm) |  |  |
| `LdgE` | 787 | (CacheOpLd cacheOp, LsSize size, byte order = 0) |  |  |
| `RedE` | 792 | (RedOp redOp, AtomSize size, byte order = 0) |  |  |
| `Vote` | 797 | (VoteMode mode) |  |  |
| `Xmad` | 802 | (XmadCop cop, bool psl = false, bool mrg = false, bool hiloA = false, bool hiloB = false) |  |  |
| `CallArg` | 810 | (int index) |  |  |
| `PTOrRZ` | 815 | () |  |  |
| `PrintTreeNode` | 821 | (TreeNode node, string indentation) |  |  |
| `PrintTreeNode` | 843 | (IPatternTreeNode node, string indentation) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Translation/HelperFunctionManager.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `HelperFunctionManager` | 14 | (List<Function> functionList, ShaderStage stage) |  |  |
| `AddFunction` | 21 | (Function function) |  |  |
| `GetOrCreateFunctionId` | 29 | (HelperFunctionName functionName) |  |  |
| `GetOrCreateFunctionId` | 43 | (HelperFunctionName functionName, int id) |  |  |
| `GetOrCreateShuffleFunctionId` | 59 | (HelperFunctionName functionName, int subgroupSize) |  |  |
| `GenerateFunction` | 73 | (HelperFunctionName functionName) |  |  |
| `GenerateConvertDoubleToFloatFunction` | 85 | () |  |  |
| `GenerateConvertFloatToDoubleFunction` | 135 | () |  |  |
| `GenerateFunction` | 172 | (HelperFunctionName functionName, int id) |  |  |
| `GenerateSharedAtomicSigned` | 184 | (int id, bool isMin) |  |  |
| `GenerateSharedStore8` | 203 | (int id) |  |  |
| `GenerateSharedStore16` | 208 | (int id) |  |  |
| `GenerateSharedStore` | 213 | (int id, int bitSize) |  |  |
| `GenerateSharedAtomicCasLoop` | 223 | (context, wordOffset, id, (memValue) |  |  |
| `GenerateShuffleFunction` | 233 | (HelperFunctionName functionName, int subgroupSize) |  |  |
| `GenerateShuffle` | 245 | (int subgroupSize) |  |  |
| `GenerateShuffleDown` | 269 | (int subgroupSize) |  |  |
| `GenerateShuffleUp` | 294 | (int subgroupSize) |  |  |
| `GenerateShuffleXor` | 317 | (int subgroupSize) |  |  |
| `GenerateLoadSubgroupLaneId` | 342 | (EmitterContext context, int subgroupSize) |  |  |
| `GenerateSubgroupShuffleIndex` | 352 | (EmitterContext context, Operand srcThreadId, int subgroupSize) |  |  |
| `GenerateTexelFetchScaleFunction` | 364 | () |  |  |
| `GenerateTextureSizeUnscaleFunction` | 415 | () |  |  |
| `GetScaleIndex` | 439 | (EmitterContext context, Operand index) |  |  |
| `GetBitOffset` | 451 | (EmitterContext context, Operand offset) |  |  |
| `GenerateSharedAtomicCasLoop` | 456 | (EmitterContext context, Operand wordOffset, int id, Func<Operand, Operand> opCallback) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Translation/HostCapabilities.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `HostCapabilities` | 16 | (bool reducedPrecision, bool supportsFragmentShaderInterlock, bool supportsFragmentShader… |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Translation/IoUsage.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `IoUsage` | 13 | (FeatureFlags usedFeatures, byte clipDistancesWritten, int userDefinedMap) |  |  |
| `Combine` | 20 | (IoUsage other) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Translation/Optimizations/BindlessElimination.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `RunPass` | 11 | (BasicBlock block, ResourceManager resourceManager, IGpuAccessor gpuAccessor) |  |  |
| `GenerateBindlessAccess` | 57 | (BasicBlock block, ResourceManager resourceManager, IGpuAccessor gpuAccessor, TextureOper… |  |  |
| `IsBindlessAccessAllowed` | 144 | (Operand bindlessHandle) |  |  |
| `TryConvertBindless` | 168 | (BasicBlock block, ResourceManager resourceManager, IGpuAccessor gpuAccessor, TextureOper… |  |  |
| `TryGetOperation` | 356 | (INode asgOp, out Operation outOperation) |  |  |
| `IsSameOperand` | 390 | (Operand x, Operand y) |  |  |
| `AreBothEqualConstantBuffers` | 405 | (Operand x, Operand y) |  |  |
| `GetSourceForMaskedHandle` | 410 | (Operation asgOp, uint mask) |  |  |
| `SetHandle` | 443 | (ResourceManager resourceManager, IGpuAccessor gpuAccessor, TextureOperation texOp, int c… |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Translation/Optimizations/BindlessToArray.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `RunPassOgl` | 16 | (BasicBlock block, ResourceManager resourceManager) |  |  |
| `RunPass` | 109 | (BasicBlock block, ResourceManager resourceManager, IGpuAccessor gpuAccessor) |  |  |
| `TurnIntoArray` | 224 | (ResourceManager resourceManager, TextureOperation texOp, int cbufSlot, int handleIndex, … |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Translation/Optimizations/BranchElimination.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `RunPass` | 8 | (BasicBlock block) |  |  |
| `IsRedundantBranch` | 20 | (Operation current, BasicBlock nextBlock) |  |  |
| `Next` | 43 | (BasicBlock block) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Translation/Optimizations/ConstantFolding.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `RunPass` | 10 | (ResourceManager resourceManager, Operation operation) |  |  |
| `EvaluateBinary` | 20 | (operation, (x, y) |  |  |
| `EvaluateUnary` | 24 | (operation, (x) |  |  |
| `EvaluateBinary` | 28 | (operation, (x, y) |  |  |
| `EvaluateBinary` | 32 | (operation, (x, y) |  |  |
| `EvaluateUnary` | 36 | (operation, (x) |  |  |
| `EvaluateBinary` | 40 | (operation, (x, y) |  |  |
| `EvaluateTernary` | 52 | (operation, (x, y, z) |  |  |
| `EvaluateTernary` | 56 | (operation, (x, y, z) |  |  |
| `EvaluateBinary` | 60 | (operation, (x, y) |  |  |
| `EvaluateBinary` | 64 | (operation, (x, y) |  |  |
| `EvaluateBinary` | 68 | (operation, (x, y) |  |  |
| `EvaluateBinary` | 72 | (operation, (x, y) |  |  |
| `EvaluateBinary` | 76 | (operation, (x, y) |  |  |
| `EvaluateBinary` | 80 | (operation, (x, y) |  |  |
| `EvaluateBinary` | 84 | (operation, (x, y) |  |  |
| `EvaluateBinary` | 88 | (operation, (x, y) |  |  |
| `EvaluateBinary` | 92 | (operation, (x, y) |  |  |
| `EvaluateBinary` | 96 | (operation, (x, y) |  |  |
| `EvaluateBinary` | 100 | (operation, (x, y) |  |  |
| `EvaluateFPBinary` | 104 | (operation, (x, y) |  |  |
| `EvaluateFPTernary` | 108 | (operation, (x, y, z) |  |  |
| `EvaluateFPBinary` | 112 | (operation, (x, y) |  |  |
| `EvaluateFPBinary` | 116 | (operation, (x, y) |  |  |
| `EvaluateFPBinary` | 120 | (operation, (x, y) |  |  |
| `EvaluateFPBinary` | 124 | (operation, (x, y) |  |  |
| `EvaluateFPBinary` | 128 | (operation, (x, y) |  |  |
| `EvaluateFPBinary` | 132 | (operation, (x, y) |  |  |
| `EvaluateFPBinary` | 136 | (operation, (x, y) |  |  |
| `EvaluateFPBinary` | 140 | (operation, (x, y) |  |  |
| `EvaluateFPUnary` | 144 | (operation, (x) |  |  |
| `EvaluateFPBinary` | 148 | (operation, (x, y) |  |  |
| `EvaluateFPUnary` | 152 | (operation, (x) |  |  |
| `EvaluateBinary` | 174 | (operation, (x, y) |  |  |
| `EvaluateBinary` | 178 | (operation, (x, y) |  |  |
| `EvaluateBinary` | 182 | (operation, (x, y) |  |  |
| `EvaluateBinary` | 186 | (operation, (x, y) |  |  |
| `EvaluateBinary` | 190 | (operation, (x, y) |  |  |
| `EvaluateUnary` | 194 | (operation, (x) |  |  |
| `EvaluateBinary` | 198 | (operation, (x, y) |  |  |
| `EvaluateBinary` | 202 | (operation, (x, y) |  |  |
| `EvaluateBinary` | 206 | (operation, (x, y) |  |  |
| `EvaluateBinary` | 210 | (operation, (x, y) |  |  |
| `AreAllSourcesConstant` | 219 | (Operation operation) |  |  |
| `BitCount` | 232 | (int value) |  |  |
| `BitfieldExtractS32` | 247 | (Operation operation) |  |  |
| `BitfieldExtractU32` | 258 | (Operation operation) |  |  |
| `GetBitfieldExtractValue` | 263 | (Operation operation) |  |  |
| `UnpackHalf2x16` | 272 | (Operation operation) |  |  |
| `EvaluateUnary` | 281 | (Operation operation, Func<int, int> op) |  |  |
| `EvaluateFPUnary` | 288 | (Operation operation, Func<float, float> op) |  |  |
| `EvaluateFPUnary` | 295 | (Operation operation, Func<float, bool> op) |  |  |
| `EvaluateBinary` | 302 | (Operation operation, Func<int, int, int> op) |  |  |
| `EvaluateBinary` | 310 | (Operation operation, Func<int, int, bool> op) |  |  |
| `EvaluateFPBinary` | 318 | (Operation operation, Func<float, float, float> op) |  |  |
| `EvaluateFPBinary` | 326 | (Operation operation, Func<float, float, bool> op) |  |  |
| `EvaluateTernary` | 334 | (Operation operation, Func<int, int, int, int> op) |  |  |
| `EvaluateFPTernary` | 343 | (Operation operation, Func<float, float, float, float> op) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Translation/Optimizations/DoubleToFloat.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `RunPass` | 10 | (HelperFunctionManager hfm, BasicBlock block) |  |  |
| `InsertSoftFloat64` | 23 | (HelperFunctionManager hfm, LinkedListNode<INode> node) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Translation/Optimizations/GlobalToStorage.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Entry` | 30 | (int functionId, Instruction inst, StorageKind storageKind, bool isMultiTarget, IReadOnly… |  |  |
| `LsKey` | 51 | (Operand baseOffset, int constOffset, LsMemoryType type) |  |  |
| `GetHashCode` | 58 | () |  |  |
| `Equals` | 63 | (object obj) |  |  |
| `Equals` | 68 | (LsKey other) |  |  |
| `GtsContext` | 78 | (HelperFunctionManager hfm) |  |  |
| `AddFunction` | 85 | (Operation baseOp, bool isMultiTarget, IReadOnlyList<uint> targetCbs, Function function) |  |  |
| `TryGetFunctionId` | 94 | (Operation baseOp, bool isMultiTarget, List<uint> targetCbs, out int functionId) |  |  |
| `AddMemoryTargetCb` | 128 | (LsMemoryType type, Operand baseOffset, int constOffset, uint targetCb, SearchResult resu… |  |  |
| `TryGetMemoryTargetCb` | 163 | (LsMemoryType type, Operand baseOffset, int constOffset, out SearchResult result) |  |  |
| `SearchResult` | 194 | (int sbCbSlot, int sbCbOffset) |  |  |
| `SearchResult` | 200 | (int sbCbSlot, int sbCbOffset, Operand offset, int constOffset = 0) |  |  |
| `RunPass` | 209 | (HelperFunctionManager hfm, BasicBlock[] blocks, ResourceManager resourceManager, IGpuAcc… |  |  |
| `IsGlobalMemory` | 282 | (StorageKind storageKind) |  |  |
| `IsSmallInt` | 291 | (StorageKind storageKind) |  |  |
| `ReplaceGlobalMemoryWithStorage` | 299 | (GtsContext gtsContext, ResourceManager resourceManager, IGpuAccessor gpuAccessor, Target… |  |  |
| `CanUseInlineStorageOp` | 393 | (Operation operation, TargetLanguage targetLanguage) |  |  |
| `GenerateInlineStorageOp` | 404 | (ResourceManager resourceManager, LinkedListNode<INode> node, Operation operation, Operan… |  |  |
| `GenerateCallStorageOp` | 452 | (LinkedListNode<INode> node, Operation operation, Operand offset, int functionId) |  |  |
| `TryGenerateSingleTargetStorageOp` | 502 | (GtsContext gtsContext, ResourceManager resourceManager, TargetLanguage targetLanguage, O… |  |  |
| `TryGenerateMultiTargetStorageOp` | 585 | (GtsContext gtsContext, ResourceManager resourceManager, IGpuAccessor gpuAccessor, Target… |  |  |
| `PackCbSlotAndOffset` | 777 | (int cbSlot, int cbOffset) |  |  |
| `static` | 782 | (int, int) UnpackCbSlotAndOffset(uint packed) |  |  |
| `GetFunctionName` | 787 | (Operation baseOp, bool isMultiTarget, IReadOnlyList<uint> targetCbs) |  |  |
| `TryGenerateStorageOp` | 816 | (ResourceManager resourceManager, TargetLanguage targetLanguage, EmitterContext context, … |  |  |
| `GenerateAtomicCasLoop` | 916 | (context, wordOffset, binding, (memValue) |  |  |
| `GenerateAtomicCasLoop` | 961 | (EmitterContext context, Operand wordOffset, int binding, Func<Operand, Operand> opCallba… |  |  |
| `FindUniqueBaseAddressCb` | 985 | (GtsContext gtsContext, BasicBlock block, Operand globalAddress, bool needsOffset) |  |  |
| `FindBaseAddressCbFromMemory` | 1059 | (GtsContext gtsContext, Operation operation, int constOffset, bool needsOffset) |  |  |
| `GetBaseAddressCbWithOffset` | 1083 | (Operand baseAddress, Operand offset, int constOffset) |  |  |
| `TryGetMemoryOffsets` | 1101 | (Operation operation, out LsMemoryType type, out Operand baseOffset, out int constOffset) |  |  |
| `TryGetSharedMemoryOffsets` | 1124 | (Operation operation, out Operand baseOffset, out int constOffset) |  |  |
| `TryGetLocalMemoryOffset` | 1163 | (Operation operation, out int constOffset) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Translation/Optimizations/Optimizer.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `RunPass` | 10 | (TransformContext context) |  |  |
| `RunOptimizationPasses` | 56 | (BasicBlock[] blocks, ResourceManager resourceManager) |  |  |
| `PropagateCopy` | 134 | (Operation copyOp) |  |  |
| `PropagatePhi` | 156 | (PhiNode phi) |  |  |
| `PropagatePack` | 186 | (Operation packOp) |  |  |
| `MatchDdxOrDdy` | 216 | (Operation operation) |  |  |
| `EliminateMultiplyByFragmentCoordW` | 294 | (BasicBlock block) |  |  |
| `EliminateMultiplyByFragmentCoordW` | 305 | (Operation operation) |  |  |
| `RemoveNode` | 363 | (BasicBlock block, LinkedListNode<INode> llNode) |  |  |
| `IsUnused` | 393 | (INode node) |  |  |
| `HasSideEffects` | 398 | (INode node) |  |  |
| `DestIsLocalVar` | 423 | (INode node) |  |  |
| `DestHasNoUses` | 443 | (INode node) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Translation/Optimizations/Simplification.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `RunPass` | 11 | (Operation operation) |  |  |
| `TryEliminateBitwiseAnd` | 60 | (Operation operation) |  |  |
| `TryEliminateXorSwap` | 83 | (Operation xCopyOp) |  |  |
| `TryEliminateBitwiseOr` | 133 | (Operation operation) |  |  |
| `TryEliminateBinaryOpY` | 156 | (Operation operation, int comparand) |  |  |
| `TryEliminateBinaryOpCommutative` | 167 | (Operation operation, int comparand) |  |  |
| `TryEliminateCompareNotEqual` | 182 | (Operation operation) |  |  |
| `TryEliminateConditionalSelect` | 208 | (Operation operation) |  |  |
| `IsConstEqual` | 226 | (Operand operand, int comparand) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Translation/Optimizations/Utils.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `IsInputLoad` | 8 | (INode node) |  |  |
| `IsInputLoad` | 15 | (INode node, IoVariable ioVariable, int elemIndex) |  |  |
| `IsSameOperand` | 37 | (Operand x, Operand y) |  |  |
| `AreAllSourcesEqual` | 48 | (Operation node, Operation otherNode) |  |  |
| `AreAllSourcesTheSameOperand` | 66 | (INode node) |  |  |
| `FindBranchSource` | 81 | (BasicBlock block) |  |  |
| `IsConditionalBranch` | 97 | (Instruction inst) |  |  |
| `IsSameCondition` | 102 | (Operand currentCondition, Operand queryCondition) |  |  |
| `BlockConditionsMatch` | 115 | (BasicBlock currentBlock, BasicBlock queryBlock) |  |  |
| `FindLastOperation` | 133 | (Operand source, BasicBlock block, bool recurse = true) |  |  |
| `DeleteNode` | 190 | (LinkedListNode<INode> node, Operation operation) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Translation/Optimizations/XmadOptimizer.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `RunPass` | 8 | (BasicBlock block) |  |  |
| `TryMatchXmadPattern` | 39 | (Operation operation, out Operand x, out Operand y, out Operand addend) |  |  |
| `TryMatchXmad32x32Pattern` | 45 | (Operation operation, out Operand x, out Operand y, out Operand addend) |  |  |
| `TryMatchXmad32x16Pattern` | 101 | (Operation operation, out Operand x, out Operand y, out Operand addend) |  |  |
| `TryMatchLowTimesLow` | 142 | (Operation operation, out Operand x, out Operand y, out Operand addend) |  |  |
| `TryMatchLowTimesHigh` | 182 | (Operation operation, Operand x, Operand y) |  |  |
| `TryMatchHighTimesLow` | 226 | (Operation operation, Operand x, Operand y) |  |  |
| `TryMatchHighTimesHigh` | 260 | (Operation operation, Operand x, Operand lowTimesHighResult) |  |  |
| `GetMasked16Source` | 292 | (Operand value) |  |  |
| `GetShifted16Source` | 307 | (Operand value, Instruction shiftInst) |  |  |
| `GetCopySource` | 322 | (Operand value) |  |  |
| `IsCopy` | 332 | (Operation operation) |  |  |
| `IsConst` | 337 | (Operand operand, int value) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Translation/RegisterUsage.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `RegisterMask` | 29 | (long gprMask0, long gprMask1, long gprMask2, long gprMask3, long predMask, long flagMask) |  |  |
| `GetMask` | 39 | (int index) |  |  |
| `Equals` | 96 | (object obj) |  |  |
| `Equals` | 101 | (RegisterMask other) |  |  |
| `GetHashCode` | 111 | () |  |  |
| `FunctionRegisterUsage` | 122 | (Register[] inArguments, Register[] outArguments) |  |  |
| `RunPass` | 129 | (ControlFlowGraph cfg) |  |  |
| `FixupCalls` | 291 | (BasicBlock[] blocks, FunctionRegisterUsage[] frus) |  |  |
| `StartsWith` | 329 | (BasicBlock block, Instruction inst) |  |  |
| `EndsWith` | 339 | (BasicBlock block, Instruction inst) |  |  |
| `GetMask` | 349 | (Register register) |  |  |
| `Exchange` | 371 | (RegisterMask[] masks, int blkIndex, RegisterMask value) |  |  |
| `LoadLocals` | 380 | (BasicBlock block, RegisterMask masks, List<Register> inArguments) |  |  |
| `StoreLocals` | 420 | (BasicBlock block, RegisterMask masks, int inArgumentsCount, List<Register> outArguments) |  |  |
| `static` | 460 | (RegisterType RegType, int BaseRegIndex) GetRegTypeAndBaseIndex(int i) |  |  |
| `EndsWithReturn` | 481 | (BasicBlock block) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Translation/ResourceManager.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `ResourceManager` | 60 | (ShaderStage stage, IGpuAccessor gpuAccessor, ResourceReservations reservations = null) |  |  |
| `SetCurrentLocalMemory` | 87 | (int size, bool isUsed) |  |  |
| `SetCurrentSharedMemory` | 106 | (int size, bool isUsed) |  |  |
| `SetVertexAsComputeLocalMemories` | 125 | (ShaderStage stage, InputTopology inputTopology) |  |  |
| `AddMemoryDefinition` | 143 | (string name, AggregateType type, int arrayLength = 1) |  |  |
| `GetConstantBufferBinding` | 148 | (int slot) |  |  |
| `TryGetStorageBufferBinding` | 162 | (int sbCbSlot, int sbCbOffset, bool write, out int binding) |  |  |
| `TryGetSbSlot` | 189 | (byte sbCbSlot, ushort sbCbOffset, out int slot) |  |  |
| `TryGetConstantBufferSlot` | 209 | (int binding, out int slot) |  |  |
| `GetTextureOrImageBinding` | 223 | (Instruction inst, SamplerType type, TextureFormat format, TextureFlags flags, int cbufSl… |  |  |
| `GetTextureOrImageBinding` | 263 | (int cbufSlot, int handle, int arrayLength, SamplerType type, TextureFormat format, bool … |  |  |
| `MergeTextureMeta` | 398 | (TextureMeta meta, TextureMeta existingMeta) |  |  |
| `SetUsageFlagsForTextureQuery` | 415 | (int binding, SamplerType type) |  |  |
| `SetUsedConstantBufferBinding` | 450 | (int binding) |  |  |
| `GetConstantBufferDescriptors` | 455 | () |  |  |
| `GetStorageBufferDescriptors` | 479 | () |  |  |
| `GetTextureDescriptors` | 505 | (bool includeArrays = true) |  |  |
| `GetImageDescriptors` | 510 | (bool includeArrays = true) |  |  |
| `GetDescriptors` | 515 | (IReadOnlyDictionary<TextureInfo, TextureMeta> usedResources, bool includeArrays) |  |  |
| `TryGetCbufSlotAndHandleForTexture` | 566 | (int binding, out int cbufSlot, out int handle) |  |  |
| `FindDescriptorIndex` | 584 | (TextureDescriptor[] array, int binding) |  |  |
| `FindTextureDescriptorIndex` | 589 | (int binding) |  |  |
| `FindImageDescriptorIndex` | 594 | (int binding) |  |  |
| `IsArrayOfTexturesOrImages` | 599 | (int binding, bool isImage) |  |  |
| `AddNewConstantBuffer` | 612 | (int setIndex, int binding, string name) |  |  |
| `AddNewStorageBuffer` | 622 | (int setIndex, int binding, string name) |  |  |
| `GetShaderStagePrefix` | 632 | (ShaderStage stage) |  |  |
| `PackSbCbInfo` | 639 | (int sbCbSlot, int sbCbOffset) |  |  |
| `static` | 644 | (int, int) UnpackSbCbInfo(int key) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Translation/ResourceReservations.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `ResourceReservations` | 37 | (bool isTransformFeedbackEmulated, bool vertexAsCompute) |  |  |
| `ResourceReservations` | 74 | (IGpuAccessor gpuAccessor, bool isTransformFeedbackEmulated, bool vertexAsCompute, IoUsag… |  |  |
| `FillIoOffsetMap` | 94 | (IGpuAccessor gpuAccessor, StorageKind storageKind, IoUsage vacUsage) |  |  |
| `IsVectorOrArrayVariable` | 148 | (IoVariable variable) |  |  |
| `GetTfeBufferStorageBufferBinding` | 158 | (int bufferIndex) |  |  |
| `GetVertexBufferTextureBinding` | 163 | (int vaLocation) |  |  |
| `GetVertexBufferTextureSetAndBinding` | 168 | (int vaLocation) |  |  |
| `GetIndexBufferTextureSetAndBinding` | 173 | () |  |  |
| `GetTopologyRemapBufferTextureSetAndBinding` | 178 | () |  |  |
| `TryGetOffset` | 183 | (StorageKind storageKind, int location, int component, out int offset) |  |  |
| `TryGetOffset` | 188 | (StorageKind storageKind, IoVariable ioVariable, int location, int component, out int off… |  |  |
| `TryGetOffset` | 193 | (StorageKind storageKind, IoVariable ioVariable, int component, out int offset) |  |  |
| `TryGetOffset` | 198 | (StorageKind storageKind, IoVariable ioVariable, out int offset) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Translation/ShaderDefinitions.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `TransformFeedbackVariable` | 70 | (IoVariable ioVariable, int location = 0, int component = 0) |  |  |
| `Equals` | 77 | (object other) |  |  |
| `Equals` | 82 | (TransformFeedbackVariable other) |  |  |
| `GetHashCode` | 89 | () |  |  |
| `ToString` | 94 | () |  |  |
| `ShaderDefinitions` | 102 | (ShaderStage stage, ulong transformFeedbackVecMap, TransformFeedbackOutput[] transformFee… |  |  |
| `ShaderDefinitions` | 112 | (ShaderStage stage, int computeLocalSizeX, int computeLocalSizeY, int computeLocalSizeZ) |  |  |
| `ShaderDefinitions` | 124 | (ShaderStage stage, GpuGraphicsState graphicsState, bool gpPassthrough, int threadsPerInp… |  |  |
| `ShaderDefinitions` | 140 | (ShaderStage stage, GpuGraphicsState graphicsState, bool gpPassthrough, int threadsPerInp… |  |  |
| `PopulateTransformFeedbackDefinitions` | 174 | (ulong transformFeedbackVecMap, TransformFeedbackOutput[] transformFeedbackOutputs) |  |  |
| `EnableInputIndexing` | 204 | () |  |  |
| `EnableOutputIndexing` | 209 | () |  |  |
| `TryGetTransformFeedbackOutput` | 214 | (IoVariable ioVariable, int location, int component, out TransformFeedbackOutput transfor… |  |  |
| `HasTransformFeedbackOutputs` | 226 | () |  |  |
| `HasTransformFeedbackOutputs` | 231 | (bool isOutput) |  |  |
| `HasPerLocationInputOrOutput` | 236 | (IoVariable ioVariable, bool isOutput) |  |  |
| `HasPerLocationInputOrOutputComponent` | 246 | (IoVariable ioVariable, int location, int component, bool isOutput) |  |  |
| `GetTransformFeedbackOutput` | 256 | (int wordOffset) |  |  |
| `GetTransformFeedbackOutput` | 261 | (int location, int component) |  |  |
| `GetTransformFeedbackOutputComponents` | 266 | (int location, int component) |  |  |
| `GetFragmentOutputColorType` | 294 | (int location) |  |  |
| `GetUserDefinedType` | 299 | (int location, bool isOutput) |  |  |
| `GetAttributeType` | 320 | (int location) |  |  |
| `IsAttributeSint` | 325 | (int location) |  |  |
| `IsAttributePacked` | 330 | (int location) |  |  |
| `IsAttributePackedRgb10A2Signed` | 335 | (int location) |  |  |
| `GetGeometryOutputIndexBufferStridePerInstance` | 340 | () |  |  |
| `GetGeometryOutputIndexBufferStride` | 350 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Translation/ShaderHeader.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `ImapPixelType` | 22 | (PixelImap x, PixelImap y, PixelImap z, PixelImap w) |  |  |
| `GetFirstUsedType` | 30 | () |  |  |
| `ShaderHeader` | 96 | (IGpuAccessor gpuAccessor, ulong address) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Translation/Ssa.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `DefMap` | 18 | () |  |  |
| `TryAddOperand` | 25 | (Register reg, Operand operand) |  |  |
| `TryGetOperand` | 30 | (Register reg, out Operand operand) |  |  |
| `AddPhi` | 35 | (Register reg) |  |  |
| `HasPhi` | 54 | (Register reg) |  |  |
| `LocalDefMap` | 71 | () |  |  |
| `Get` | 77 | (int key) |  |  |
| `Add` | 82 | (int key, Operand operand) |  |  |
| `GetUse` | 92 | (int index, out int key) |  |  |
| `Clear` | 99 | () |  |  |
| `Definition` | 115 | (BasicBlock block, Operand local) |  |  |
| `Rename` | 122 | (BasicBlock[] blocks) |  |  |
| `RenameLocal` | 137 | (Operand operand) |  |  |
| `RenameGlobal` | 211 | (Operand operand) |  |  |
| `FindDefinitionForCurr` | 250 | (DefMap[] globalDefs, BasicBlock current, Register reg) |  |  |
| `FindDefinition` | 265 | (DefMap[] globalDefs, BasicBlock current, Register reg) |  |  |
| `SelfAndImmediateDominators` | 285 | (BasicBlock block) |  |  |
| `InsertPhi` | 297 | (DefMap[] globalDefs, BasicBlock block, Register reg) |  |  |
| `AddPhi` | 321 | (BasicBlock block, PhiNode phi) |  |  |
| `GetKeyFromRegister` | 343 | (Register reg) |  |  |
| `GetRegisterFromKey` | 359 | (int key) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Translation/TransformContext.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `TransformContext` | 17 | (HelperFunctionManager hfm, BasicBlock[] blocks, ShaderDefinitions definitions, ResourceM… |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Translation/TransformFeedbackOutput.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `TransformFeedbackOutput` | 10 | (int buffer, int offset, int stride) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Translation/Transforms/DrawParametersReplace.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `IsEnabled` | 10 | (IGpuAccessor gpuAccessor, ShaderStage stage, TargetLanguage targetLanguage, FeatureFlags… |  |  |
| `RunPass` | 15 | (TransformContext context, LinkedListNode<INode> node) |  |  |
| `ReplaceConstantBufferWithDrawParameters` | 34 | (LinkedListNode<INode> node, Operation operation) |  |  |
| `GenerateLoad` | 36 | (IoVariable ioVariable) |  |  |
| `HasConstantBufferDrawParameters` | 72 | (Operation operation) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Translation/Transforms/ForcePreciseEnable.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `IsEnabled` | 8 | (IGpuAccessor gpuAccessor, ShaderStage stage, TargetLanguage targetLanguage, FeatureFlags… |  |  |
| `RunPass` | 13 | (TransformContext context, LinkedListNode<INode> node) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Translation/Transforms/GeometryToCompute.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `IsEnabled` | 11 | (IGpuAccessor gpuAccessor, ShaderStage stage, TargetLanguage targetLanguage, FeatureFlags… |  |  |
| `RunPass` | 16 | (TransformContext context, LinkedListNode<INode> node) |  |  |
| `GenerateEmitVertex` | 126 | (ShaderDefinitions definitions, ResourceManager resourceManager, LinkedListNode<INode> no… |  |  |
| `GenerateEndPrimitive` | 192 | (ShaderDefinitions definitions, ResourceManager resourceManager, LinkedListNode<INode> no… |  |  |
| `GenerateBaseOffset` | 212 | (ResourceManager resourceManager, LinkedListNode<INode> node, int stride, int threadsPerI… |  |  |
| `IncrementLocalMemory` | 232 | (LinkedListNode<INode> node, int memoryId) |  |  |
| `GenerateVertexOffset` | 249 | (ResourceManager resourceManager, LinkedListNode<INode> node, int elementOffset, Operand … |  |  |
| `GeneratePrimitiveId` | 306 | (ResourceManager resourceManager, LinkedListNode<INode> node, Operand dest) |  |  |
| `GenerateInvocationId` | 337 | (LinkedListNode<INode> node, Operand dest) |  |  |
| `TryGetOffset` | 346 | (ResourceManager resourceManager, Operation operation, StorageKind storageKind, out int o… |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Translation/Transforms/SharedAtomicSignedCas.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `IsEnabled` | 12 | (IGpuAccessor gpuAccessor, ShaderStage stage, TargetLanguage targetLanguage, FeatureFlags… |  |  |
| `RunPass` | 17 | (TransformContext context, LinkedListNode<INode> node) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Translation/Transforms/SharedStoreSmallIntCas.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `IsEnabled` | 12 | (IGpuAccessor gpuAccessor, ShaderStage stage, TargetLanguage targetLanguage, FeatureFlags… |  |  |
| `RunPass` | 17 | (TransformContext context, LinkedListNode<INode> node) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Translation/Transforms/ShufflePass.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `IsEnabled` | 10 | (IGpuAccessor gpuAccessor, ShaderStage stage, TargetLanguage targetLanguage, FeatureFlags… |  |  |
| `RunPass` | 15 | (TransformContext context, LinkedListNode<INode> node) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Translation/Transforms/TexturePass.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `IsEnabled` | 10 | (IGpuAccessor gpuAccessor, ShaderStage stage, TargetLanguage targetLanguage, FeatureFlags… |  |  |
| `RunPass` | 15 | (TransformContext context, LinkedListNode<INode> node) |  |  |
| `InsertTexelFetchScale` | 38 | (HelperFunctionManager hfm, LinkedListNode<INode> node, ResourceManager resourceManager, … |  |  |
| `InsertTextureSizeUnscale` | 91 | (HelperFunctionManager hfm, LinkedListNode<INode> node, ResourceManager resourceManager, … |  |  |
| `InsertCoordNormalization` | 140 | (HelperFunctionManager hfm, LinkedListNode<INode> node, ResourceManager resourceManager, … |  |  |
| `InsertCoordGatherBias` | 208 | (LinkedListNode<INode> node, ResourceManager resourceManager, IGpuAccessor gpuAccessor) |  |  |
| `InsertConstOffsets` | 281 | (LinkedListNode<INode> node, ResourceManager resourceManager, IGpuAccessor gpuAccessor, S… |  |  |
| `InsertTextureBaseSize` | 553 | (LinkedListNode<INode> node, TextureOperation texOp, Operand bindlessHandle, int coordsCo… |  |  |
| `InsertTextureLod` | 591 | (LinkedListNode<INode> node, TextureOperation texOp, Operand[] lodSources, Operand bindle… |  |  |
| `InsertSnormNormalization` | 653 | (LinkedListNode<INode> node, ResourceManager resourceManager, IGpuAccessor gpuAccessor) |  |  |
| `GenerateI2f` | 719 | (LinkedListNode<INode> node, Operand value) |  |  |
| `GenerateF2i` | 728 | (LinkedListNode<INode> node, Operand value) |  |  |
| `IsImageInstructionWithScale` | 737 | (Instruction inst) |  |  |
| `TypeSupportsScale` | 744 | (SamplerType type) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Translation/Transforms/TransformPasses.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `RunPass` | 8 | (TransformContext context) |  |  |
| `RunPass` | 21 | (TransformContext context) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Translation/Transforms/VectorComponentSelect.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `IsEnabled` | 11 | (IGpuAccessor gpuAccessor, ShaderStage stage, TargetLanguage targetLanguage, FeatureFlags… |  |  |
| `RunPass` | 16 | (TransformContext context, LinkedListNode<INode> node) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Translation/Transforms/VertexToCompute.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `IsEnabled` | 11 | (IGpuAccessor gpuAccessor, ShaderStage stage, TargetLanguage targetLanguage, FeatureFlags… |  |  |
| `RunPass` | 16 | (TransformContext context, LinkedListNode<INode> node) |  |  |
| `GenerateVertexOffset` | 157 | (ResourceManager resourceManager, LinkedListNode<INode> node, int location, int component) |  |  |
| `CopySignExtendedNormalized` | 216 | (LinkedListNode<INode> node, int bits, bool normalize, Operand dest, Operand src) |  |  |
| `CopyMasked` | 243 | (ResourceManager resourceManager, LinkedListNode<INode> node, int location, int component… |  |  |
| `GenerateBaseVertexLoad` | 265 | (ResourceManager resourceManager, LinkedListNode<INode> node, Operand dest) |  |  |
| `GenerateBaseInstanceLoad` | 276 | (ResourceManager resourceManager, LinkedListNode<INode> node, Operand dest) |  |  |
| `GenerateVertexIndexLoad` | 287 | (ResourceManager resourceManager, LinkedListNode<INode> node, Operand dest) |  |  |
| `GenerateInstanceIndexLoad` | 298 | (ResourceManager resourceManager, LinkedListNode<INode> node, Operand dest) |  |  |
| `GenerateVertexIdVertexRateLoad` | 314 | (ResourceManager resourceManager, LinkedListNode<INode> node, Operand dest) |  |  |
| `GenerateVertexIdInstanceRateLoad` | 321 | (ResourceManager resourceManager, LinkedListNode<INode> node, Operand dest) |  |  |
| `GenerateInstanceIdLoad` | 328 | (LinkedListNode<INode> node, Operand dest) |  |  |
| `TryGetOutputOffset` | 335 | (ResourceManager resourceManager, Operation operation, out int outputOffset) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Translation/TranslationOptions.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `TranslationOptions` | 9 | (TargetLanguage targetLanguage, TargetApi targetApi, TranslationFlags flags) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Translation/Translator.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `FunctionCode` | 18 | (Operation[] code) |  |  |
| `CreateContext` | 24 | (ulong address, IGpuAccessor gpuAccessor, TranslationOptions options) |  |  |
| `DecodeShader` | 29 | (ulong address, IGpuAccessor gpuAccessor, TranslationOptions options) |  |  |
| `CreateComputeDefinitions` | 70 | (IGpuAccessor gpuAccessor) |  |  |
| `CreateGraphicsDefinitions` | 79 | (IGpuAccessor gpuAccessor, ShaderHeader header) |  |  |
| `GetTransformFeedbackOutputs` | 99 | (IGpuAccessor gpuAccessor, out ulong transformFeedbackVecMap) |  |  |
| `GetLocalMemorySize` | 131 | (ShaderHeader header) |  |  |
| `EmitShader` | 136 | (TranslatorContext translatorContext, ResourceManager resourceManager, DecodedProgram pro… |  |  |
| `EmitOutputsInitialization` | 182 | (EmitterContext context, AttributeUsage attributeUsage, IGpuAccessor gpuAccessor, ShaderS… |  |  |
| `InitializeVertexOutputs` | 255 | (EmitterContext context) |  |  |
| `InitializeOutput` | 271 | (EmitterContext context, int location, bool perPatch) |  |  |
| `InitializeOutputComponent` | 279 | (EmitterContext context, int location, int c, bool perPatch) |  |  |
| `EmitOps` | 310 | (EmitterContext context, Block block) |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/Translation/TranslatorContext.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `TranslatorContext` | 43 | (ulong address, int size, int localMemorySize, ShaderDefinitions definitions, IGpuAccesso… |  |  |
| `IsLoadUserDefined` | 62 | (Operation operation) |  |  |
| `IsStoreUserDefined` | 68 | (Operation operation) |  |  |
| `Combine` | 74 | (FunctionCode[] a, FunctionCode[] b, int aStart) |  |  |
| `GetDepthRegister` | 160 | () |  |  |
| `SetLayerOutputAttribute` | 166 | (int attr) |  |  |
| `SetLastInVertexPipeline` | 172 | () |  |  |
| `SetNextStage` | 177 | (TranslatorContext nextStage) |  |  |
| `Translate` | 194 | (bool asCompute = false) |  |  |
| `Translate` | 214 | (TranslatorContext other, bool asCompute = false) |  |  |
| `Translate` | 238 | (FunctionCode[] functions, ResourceManager resourceManager, FeatureFlags usedFeatures, by… |  |  |
| `Generate` | 319 | (IReadOnlyList<Function> funcs, AttributeUsage attributeUsage, ShaderDefinitions definiti… |  |  |
| `CreateResourceManager` | 381 | (bool vertexAsCompute) |  |  |
| `GetDefinitions` | 459 | (bool vertexAsCompute) |  |  |
| `GetResourceReservations` | 471 | () |  |  |
| `SetVertexOutputMapForGeometryAsCompute` | 483 | (TranslatorContext vertexContext) |  |  |
| `GenerateVertexPassthroughForCompute` | 488 | () |  |  |
| `GenerateGeometryPassthrough` | 578 | () |  |  |

## `tools/vendor/ryujinx/src/Ryujinx.Graphics.Shader/VertexInfoBuffer.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `OffsetOf` | 26 | (ref VertexInfoBuffer storage, ref T target) |  |  |
| `VertexInfoBuffer` | 31 | () |  |  |
| `GetStructureType` | 43 | () |  |  |

## `tools/vendor/ryujinx/src/Spv.Generator/Autogenerated/CoreGrammar.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Nop` | 38 | () |  |  |
| `Undef` | 47 | (Instruction resultType) |  |  |
| `SizeOf` | 56 | (Instruction resultType, Instruction pointer) |  |  |
| `SourceContinued` | 68 | (string continuedSource) |  |  |
| `Source` | 78 | (SourceLanguage sourceLanguage, LiteralInteger version, Instruction file = null, string s… |  |  |
| `SourceExtension` | 99 | (string extension) |  |  |
| `Name` | 109 | (Instruction target, string name) |  |  |
| `MemberName` | 120 | (Instruction type, LiteralInteger member, string name) |  |  |
| `String` | 132 | (string str) |  |  |
| `Line` | 142 | (Instruction file, LiteralInteger line, LiteralInteger column) |  |  |
| `NoLine` | 154 | () |  |  |
| `ModuleProcessed` | 163 | (string process) |  |  |
| `Decorate` | 175 | (Instruction target, Decoration decoration) |  |  |
| `Decorate` | 186 | (Instruction target, Decoration decoration, IOperand parameter) |  |  |
| `Decorate` | 198 | (Instruction target, Decoration decoration, params ReadOnlySpan<IOperand> parameters) |  |  |
| `MemberDecorate` | 210 | (Instruction structureType, LiteralInteger member, Decoration decoration) |  |  |
| `MemberDecorate` | 222 | (Instruction structureType, LiteralInteger member, Decoration decoration, IOperand parame… |  |  |
| `MemberDecorate` | 235 | (Instruction structureType, LiteralInteger member, Decoration decoration, params ReadOnly… |  |  |
| `DecorationGroup` | 248 | () |  |  |
| `GroupDecorate` | 257 | (Instruction decorationGroup, params ReadOnlySpan<Instruction> targets) |  |  |
| `GroupMemberDecorate` | 268 | (Instruction decorationGroup, params ReadOnlySpan<IOperand> targets) |  |  |
| `DecorateId` | 279 | (Instruction target, Decoration decoration, params ReadOnlySpan<IOperand> parameters) |  |  |
| `DecorateString` | 291 | (Instruction target, Decoration decoration, params ReadOnlySpan<IOperand> parameters) |  |  |
| `DecorateStringGOOGLE` | 303 | (Instruction target, Decoration decoration, params ReadOnlySpan<IOperand> parameters) |  |  |
| `MemberDecorateString` | 315 | (Instruction structType, LiteralInteger member, Decoration decoration, params ReadOnlySpa… |  |  |
| `MemberDecorateStringGOOGLE` | 328 | (Instruction structType, LiteralInteger member, Decoration decoration, params ReadOnlySpa… |  |  |
| `TypeVoid` | 343 | (bool forceIdAllocation = false) |  |  |
| `TypeBool` | 352 | (bool forceIdAllocation = false) |  |  |
| `TypeInt` | 361 | (LiteralInteger width, LiteralInteger signedness, bool forceIdAllocation = false) |  |  |
| `TypeFloat` | 372 | (LiteralInteger width, bool forceIdAllocation = false) |  |  |
| `TypeVector` | 382 | (Instruction componentType, LiteralInteger componentCount, bool forceIdAllocation = false) |  |  |
| `TypeMatrix` | 393 | (Instruction columnType, LiteralInteger columnCount, bool forceIdAllocation = false) |  |  |
| `TypeImage` | 404 | (Instruction sampledType, Dim dim, LiteralInteger depth, LiteralInteger arrayed, LiteralI… |  |  |
| `TypeSampler` | 425 | (bool forceIdAllocation = false) |  |  |
| `TypeSampledImage` | 434 | (Instruction imageType, bool forceIdAllocation = false) |  |  |
| `TypeArray` | 444 | (Instruction elementType, Instruction length, bool forceIdAllocation = false) |  |  |
| `TypeRuntimeArray` | 455 | (Instruction elementType, bool forceIdAllocation = false) |  |  |
| `TypeStruct` | 465 | (bool forceIdAllocation, params ReadOnlySpan<Instruction> parameters) |  |  |
| `TypeOpaque` | 475 | (string thenameoftheopaquetype, bool forceIdAllocation = false) |  |  |
| `TypePointer` | 485 | (StorageClass storageClass, Instruction type, bool forceIdAllocation = false) |  |  |
| `TypeFunction` | 496 | (Instruction returnType, bool forceIdAllocation, params ReadOnlySpan<Instruction> paramet… |  |  |
| `TypeEvent` | 507 | (bool forceIdAllocation = false) |  |  |
| `TypeDeviceEvent` | 516 | (bool forceIdAllocation = false) |  |  |
| `TypeReserveId` | 525 | (bool forceIdAllocation = false) |  |  |
| `TypeQueue` | 534 | (bool forceIdAllocation = false) |  |  |
| `TypePipe` | 543 | (AccessQualifier qualifier, bool forceIdAllocation = false) |  |  |
| `TypeForwardPointer` | 553 | (Instruction pointerType, StorageClass storageClass, bool forceIdAllocation = false) |  |  |
| `TypePipeStorage` | 564 | (bool forceIdAllocation = false) |  |  |
| `TypeNamedBarrier` | 573 | (bool forceIdAllocation = false) |  |  |
| `ConstantTrue` | 584 | (Instruction resultType) |  |  |
| `ConstantFalse` | 593 | (Instruction resultType) |  |  |
| `Constant` | 602 | (Instruction resultType, LiteralInteger value) |  |  |
| `ConstantComposite` | 612 | (Instruction resultType, params ReadOnlySpan<Instruction> constituents) |  |  |
| `ConstantSampler` | 622 | (Instruction resultType, SamplerAddressingMode samplerAddressingMode, LiteralInteger para… |  |  |
| `ConstantNull` | 634 | (Instruction resultType) |  |  |
| `SpecConstantTrue` | 643 | (Instruction resultType) |  |  |
| `SpecConstantFalse` | 652 | (Instruction resultType) |  |  |
| `SpecConstant` | 661 | (Instruction resultType, LiteralInteger value) |  |  |
| `SpecConstantComposite` | 671 | (Instruction resultType, params ReadOnlySpan<Instruction> constituents) |  |  |
| `SpecConstantOp` | 681 | (Instruction resultType, LiteralInteger opcode) |  |  |
| `Variable` | 693 | (Instruction resultType, StorageClass storageClass, Instruction initializer = null) |  |  |
| `ImageTexelPointer` | 706 | (Instruction resultType, Instruction image, Instruction coordinate, Instruction sample) |  |  |
| `Load` | 718 | (Instruction resultType, Instruction pointer, MemoryAccessMask memoryAccess = (MemoryAcce… |  |  |
| `Store` | 733 | (Instruction pointer, Instruction obj, MemoryAccessMask memoryAccess = (MemoryAccessMask)… |  |  |
| `CopyMemory` | 749 | (Instruction target, Instruction source, MemoryAccessMask memoryAccess0 = (MemoryAccessMa… |  |  |
| `CopyMemorySized` | 770 | (Instruction target, Instruction source, Instruction size, MemoryAccessMask memoryAccess0… |  |  |
| `AccessChain` | 792 | (Instruction resultType, Instruction baseObj, Instruction index) |  |  |
| `AccessChain` | 803 | (Instruction resultType, Instruction baseObj, Instruction index0, Instruction index1) |  |  |
| `AccessChain` | 815 | (Instruction resultType, Instruction baseObj, Instruction index0, Instruction index1, Ins… |  |  |
| `AccessChain` | 828 | (Instruction resultType, Instruction baseObj, params ReadOnlySpan<Instruction> indexes) |  |  |
| `InBoundsAccessChain` | 839 | (Instruction resultType, Instruction baseObj, params ReadOnlySpan<Instruction> indexes) |  |  |
| `PtrAccessChain` | 850 | (Instruction resultType, Instruction baseObj, Instruction element, params ReadOnlySpan<In… |  |  |
| `ArrayLength` | 862 | (Instruction resultType, Instruction structure, LiteralInteger arraymember) |  |  |
| `GenericPtrMemSemantics` | 873 | (Instruction resultType, Instruction pointer) |  |  |
| `InBoundsPtrAccessChain` | 883 | (Instruction resultType, Instruction baseObj, Instruction element, params ReadOnlySpan<In… |  |  |
| `PtrEqual` | 895 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `PtrNotEqual` | 906 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `PtrDiff` | 917 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `Function` | 930 | (Instruction resultType, FunctionControlMask functionControl, Instruction functionType) |  |  |
| `AddFunction` | 940 | (Instruction function) |  |  |
| `FunctionParameter` | 945 | (Instruction resultType) |  |  |
| `FunctionEnd` | 954 | () |  |  |
| `FunctionCall` | 963 | (Instruction resultType, Instruction function, params ReadOnlySpan<Instruction> parameter… |  |  |
| `SampledImage` | 976 | (Instruction resultType, Instruction image, Instruction sampler) |  |  |
| `ImageSampleImplicitLod` | 987 | (Instruction resultType, Instruction sampledImage, Instruction coordinate, ImageOperandsM… |  |  |
| `ImageSampleExplicitLod` | 1008 | (Instruction resultType, Instruction sampledImage, Instruction coordinate, ImageOperandsM… |  |  |
| `ImageSampleDrefImplicitLod` | 1025 | (Instruction resultType, Instruction sampledImage, Instruction coordinate, Instruction dR… |  |  |
| `ImageSampleDrefExplicitLod` | 1047 | (Instruction resultType, Instruction sampledImage, Instruction coordinate, Instruction dR… |  |  |
| `ImageSampleProjImplicitLod` | 1065 | (Instruction resultType, Instruction sampledImage, Instruction coordinate, ImageOperandsM… |  |  |
| `ImageSampleProjExplicitLod` | 1086 | (Instruction resultType, Instruction sampledImage, Instruction coordinate, ImageOperandsM… |  |  |
| `ImageSampleProjDrefImplicitLod` | 1103 | (Instruction resultType, Instruction sampledImage, Instruction coordinate, Instruction dR… |  |  |
| `ImageSampleProjDrefExplicitLod` | 1125 | (Instruction resultType, Instruction sampledImage, Instruction coordinate, Instruction dR… |  |  |
| `ImageFetch` | 1143 | (Instruction resultType, Instruction image, Instruction coordinate, ImageOperandsMask ima… |  |  |
| `ImageGather` | 1164 | (Instruction resultType, Instruction sampledImage, Instruction coordinate, Instruction co… |  |  |
| `ImageDrefGather` | 1186 | (Instruction resultType, Instruction sampledImage, Instruction coordinate, Instruction dR… |  |  |
| `ImageRead` | 1208 | (Instruction resultType, Instruction image, Instruction coordinate, ImageOperandsMask ima… |  |  |
| `ImageWrite` | 1229 | (Instruction image, Instruction coordinate, Instruction texel, ImageOperandsMask imageOpe… |  |  |
| `Image` | 1251 | (Instruction resultType, Instruction sampledImage) |  |  |
| `ImageQueryFormat` | 1261 | (Instruction resultType, Instruction image) |  |  |
| `ImageQueryOrder` | 1271 | (Instruction resultType, Instruction image) |  |  |
| `ImageQuerySizeLod` | 1281 | (Instruction resultType, Instruction image, Instruction levelofDetail) |  |  |
| `ImageQuerySize` | 1292 | (Instruction resultType, Instruction image) |  |  |
| `ImageQueryLod` | 1302 | (Instruction resultType, Instruction sampledImage, Instruction coordinate) |  |  |
| `ImageQueryLevels` | 1313 | (Instruction resultType, Instruction image) |  |  |
| `ImageQuerySamples` | 1323 | (Instruction resultType, Instruction image) |  |  |
| `ImageSparseSampleImplicitLod` | 1333 | (Instruction resultType, Instruction sampledImage, Instruction coordinate, ImageOperandsM… |  |  |
| `ImageSparseSampleExplicitLod` | 1354 | (Instruction resultType, Instruction sampledImage, Instruction coordinate, ImageOperandsM… |  |  |
| `ImageSparseSampleDrefImplicitLod` | 1371 | (Instruction resultType, Instruction sampledImage, Instruction coordinate, Instruction dR… |  |  |
| `ImageSparseSampleDrefExplicitLod` | 1393 | (Instruction resultType, Instruction sampledImage, Instruction coordinate, Instruction dR… |  |  |
| `ImageSparseSampleProjImplicitLod` | 1411 | (Instruction resultType, Instruction sampledImage, Instruction coordinate, ImageOperandsM… |  |  |
| `ImageSparseSampleProjExplicitLod` | 1432 | (Instruction resultType, Instruction sampledImage, Instruction coordinate, ImageOperandsM… |  |  |
| `ImageSparseSampleProjDrefImplicitLod` | 1449 | (Instruction resultType, Instruction sampledImage, Instruction coordinate, Instruction dR… |  |  |
| `ImageSparseSampleProjDrefExplicitLod` | 1471 | (Instruction resultType, Instruction sampledImage, Instruction coordinate, Instruction dR… |  |  |
| `ImageSparseFetch` | 1489 | (Instruction resultType, Instruction image, Instruction coordinate, ImageOperandsMask ima… |  |  |
| `ImageSparseGather` | 1510 | (Instruction resultType, Instruction sampledImage, Instruction coordinate, Instruction co… |  |  |
| `ImageSparseDrefGather` | 1532 | (Instruction resultType, Instruction sampledImage, Instruction coordinate, Instruction dR… |  |  |
| `ImageSparseTexelsResident` | 1554 | (Instruction resultType, Instruction residentCode) |  |  |
| `ImageSparseRead` | 1564 | (Instruction resultType, Instruction image, Instruction coordinate, ImageOperandsMask ima… |  |  |
| `ImageSampleFootprintNV` | 1585 | (Instruction resultType, Instruction sampledImage, Instruction coordinate, Instruction gr… |  |  |
| `ConvertFToU` | 1610 | (Instruction resultType, Instruction floatValue) |  |  |
| `ConvertFToS` | 1620 | (Instruction resultType, Instruction floatValue) |  |  |
| `ConvertSToF` | 1630 | (Instruction resultType, Instruction signedValue) |  |  |
| `ConvertUToF` | 1640 | (Instruction resultType, Instruction unsignedValue) |  |  |
| `UConvert` | 1650 | (Instruction resultType, Instruction unsignedValue) |  |  |
| `SConvert` | 1660 | (Instruction resultType, Instruction signedValue) |  |  |
| `FConvert` | 1670 | (Instruction resultType, Instruction floatValue) |  |  |
| `QuantizeToF16` | 1680 | (Instruction resultType, Instruction value) |  |  |
| `ConvertPtrToU` | 1690 | (Instruction resultType, Instruction pointer) |  |  |
| `SatConvertSToU` | 1700 | (Instruction resultType, Instruction signedValue) |  |  |
| `SatConvertUToS` | 1710 | (Instruction resultType, Instruction unsignedValue) |  |  |
| `ConvertUToPtr` | 1720 | (Instruction resultType, Instruction integerValue) |  |  |
| `PtrCastToGeneric` | 1730 | (Instruction resultType, Instruction pointer) |  |  |
| `GenericCastToPtr` | 1740 | (Instruction resultType, Instruction pointer) |  |  |
| `GenericCastToPtrExplicit` | 1750 | (Instruction resultType, Instruction pointer, StorageClass storage) |  |  |
| `Bitcast` | 1761 | (Instruction resultType, Instruction operand) |  |  |
| `VectorExtractDynamic` | 1773 | (Instruction resultType, Instruction vector, Instruction index) |  |  |
| `VectorInsertDynamic` | 1784 | (Instruction resultType, Instruction vector, Instruction component, Instruction index) |  |  |
| `VectorShuffle` | 1796 | (Instruction resultType, Instruction vector1, Instruction vector2, params ReadOnlySpan<Li… |  |  |
| `CompositeConstruct` | 1808 | (Instruction resultType, params ReadOnlySpan<Instruction> constituents) |  |  |
| `CompositeExtract` | 1818 | (Instruction resultType, Instruction composite, params ReadOnlySpan<LiteralInteger> index… |  |  |
| `CompositeInsert` | 1829 | (Instruction resultType, Instruction obj, Instruction composite, params ReadOnlySpan<Lite… |  |  |
| `CopyObject` | 1841 | (Instruction resultType, Instruction operand) |  |  |
| `Transpose` | 1851 | (Instruction resultType, Instruction matrix) |  |  |
| `CopyLogical` | 1861 | (Instruction resultType, Instruction operand) |  |  |
| `SNegate` | 1873 | (Instruction resultType, Instruction operand) |  |  |
| `FNegate` | 1883 | (Instruction resultType, Instruction operand) |  |  |
| `IAdd` | 1893 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `FAdd` | 1904 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `ISub` | 1915 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `FSub` | 1926 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `IMul` | 1937 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `FMul` | 1948 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `UDiv` | 1959 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `SDiv` | 1970 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `FDiv` | 1981 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `UMod` | 1992 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `SRem` | 2003 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `SMod` | 2014 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `FRem` | 2025 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `FMod` | 2036 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `VectorTimesScalar` | 2047 | (Instruction resultType, Instruction vector, Instruction scalar) |  |  |
| `MatrixTimesScalar` | 2058 | (Instruction resultType, Instruction matrix, Instruction scalar) |  |  |
| `VectorTimesMatrix` | 2069 | (Instruction resultType, Instruction vector, Instruction matrix) |  |  |
| `MatrixTimesVector` | 2080 | (Instruction resultType, Instruction matrix, Instruction vector) |  |  |
| `MatrixTimesMatrix` | 2091 | (Instruction resultType, Instruction leftMatrix, Instruction rightMatrix) |  |  |
| `OuterProduct` | 2102 | (Instruction resultType, Instruction vector1, Instruction vector2) |  |  |
| `Dot` | 2113 | (Instruction resultType, Instruction vector1, Instruction vector2) |  |  |
| `IAddCarry` | 2124 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `ISubBorrow` | 2135 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `UMulExtended` | 2146 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `SMulExtended` | 2157 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `ShiftRightLogical` | 2170 | (Instruction resultType, Instruction baseObj, Instruction shift) |  |  |
| `ShiftRightArithmetic` | 2181 | (Instruction resultType, Instruction baseObj, Instruction shift) |  |  |
| `ShiftLeftLogical` | 2192 | (Instruction resultType, Instruction baseObj, Instruction shift) |  |  |
| `BitwiseOr` | 2203 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `BitwiseXor` | 2214 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `BitwiseAnd` | 2225 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `Not` | 2236 | (Instruction resultType, Instruction operand) |  |  |
| `BitFieldInsert` | 2246 | (Instruction resultType, Instruction baseObj, Instruction insert, Instruction offset, Ins… |  |  |
| `BitFieldSExtract` | 2259 | (Instruction resultType, Instruction baseObj, Instruction offset, Instruction count) |  |  |
| `BitFieldUExtract` | 2271 | (Instruction resultType, Instruction baseObj, Instruction offset, Instruction count) |  |  |
| `BitReverse` | 2283 | (Instruction resultType, Instruction baseObj) |  |  |
| `BitCount` | 2293 | (Instruction resultType, Instruction baseObj) |  |  |
| `Any` | 2305 | (Instruction resultType, Instruction vector) |  |  |
| `All` | 2315 | (Instruction resultType, Instruction vector) |  |  |
| `IsNan` | 2325 | (Instruction resultType, Instruction x) |  |  |
| `IsInf` | 2335 | (Instruction resultType, Instruction x) |  |  |
| `IsFinite` | 2345 | (Instruction resultType, Instruction x) |  |  |
| `IsNormal` | 2355 | (Instruction resultType, Instruction x) |  |  |
| `SignBitSet` | 2365 | (Instruction resultType, Instruction x) |  |  |
| `LessOrGreater` | 2375 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `Ordered` | 2386 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `Unordered` | 2397 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `LogicalEqual` | 2408 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `LogicalNotEqual` | 2419 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `LogicalOr` | 2430 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `LogicalAnd` | 2441 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `LogicalNot` | 2452 | (Instruction resultType, Instruction operand) |  |  |
| `Select` | 2462 | (Instruction resultType, Instruction condition, Instruction object1, Instruction object2) |  |  |
| `IEqual` | 2474 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `INotEqual` | 2485 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `UGreaterThan` | 2496 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `SGreaterThan` | 2507 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `UGreaterThanEqual` | 2518 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `SGreaterThanEqual` | 2529 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `ULessThan` | 2540 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `SLessThan` | 2551 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `ULessThanEqual` | 2562 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `SLessThanEqual` | 2573 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `FOrdEqual` | 2584 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `FUnordEqual` | 2595 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `FOrdNotEqual` | 2606 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `FUnordNotEqual` | 2617 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `FOrdLessThan` | 2628 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `FUnordLessThan` | 2639 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `FOrdGreaterThan` | 2650 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `FUnordGreaterThan` | 2661 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `FOrdLessThanEqual` | 2672 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `FUnordLessThanEqual` | 2683 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `FOrdGreaterThanEqual` | 2694 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `FUnordGreaterThanEqual` | 2705 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `DPdx` | 2718 | (Instruction resultType, Instruction p) |  |  |
| `DPdy` | 2728 | (Instruction resultType, Instruction p) |  |  |
| `Fwidth` | 2738 | (Instruction resultType, Instruction p) |  |  |
| `DPdxFine` | 2748 | (Instruction resultType, Instruction p) |  |  |
| `DPdyFine` | 2758 | (Instruction resultType, Instruction p) |  |  |
| `FwidthFine` | 2768 | (Instruction resultType, Instruction p) |  |  |
| `DPdxCoarse` | 2778 | (Instruction resultType, Instruction p) |  |  |
| `DPdyCoarse` | 2788 | (Instruction resultType, Instruction p) |  |  |
| `FwidthCoarse` | 2798 | (Instruction resultType, Instruction p) |  |  |
| `Phi` | 2810 | (Instruction resultType, params ReadOnlySpan<Instruction> parameters) |  |  |
| `LoopMerge` | 2820 | (Instruction mergeBlock, Instruction continueTarget, LoopControlMask loopControl) |  |  |
| `SelectionMerge` | 2832 | (Instruction mergeBlock, SelectionControlMask selectionControl) |  |  |
| `Label` | 2843 | () |  |  |
| `Branch` | 2850 | (Instruction targetLabel) |  |  |
| `BranchConditional` | 2860 | (Instruction condition, Instruction trueLabel, Instruction falseLabel, params ReadOnlySpa… |  |  |
| `Switch` | 2873 | (Instruction selector, Instruction defaultObj, params ReadOnlySpan<IOperand> target) |  |  |
| `Kill` | 2885 | () |  |  |
| `Return` | 2894 | () |  |  |
| `ReturnValue` | 2903 | (Instruction value) |  |  |
| `Unreachable` | 2913 | () |  |  |
| `LifetimeStart` | 2922 | (Instruction pointer, LiteralInteger size) |  |  |
| `LifetimeStop` | 2933 | (Instruction pointer, LiteralInteger size) |  |  |
| `TerminateInvocation` | 2944 | () |  |  |
| `AtomicLoad` | 2955 | (Instruction resultType, Instruction pointer, Instruction memory, Instruction semantics) |  |  |
| `AtomicStore` | 2967 | (Instruction pointer, Instruction memory, Instruction semantics, Instruction value) |  |  |
| `AtomicExchange` | 2980 | (Instruction resultType, Instruction pointer, Instruction memory, Instruction semantics, … |  |  |
| `AtomicCompareExchange` | 2993 | (Instruction resultType, Instruction pointer, Instruction memory, Instruction equal, Inst… |  |  |
| `AtomicCompareExchangeWeak` | 3008 | (Instruction resultType, Instruction pointer, Instruction memory, Instruction equal, Inst… |  |  |
| `AtomicIIncrement` | 3023 | (Instruction resultType, Instruction pointer, Instruction memory, Instruction semantics) |  |  |
| `AtomicIDecrement` | 3035 | (Instruction resultType, Instruction pointer, Instruction memory, Instruction semantics) |  |  |
| `AtomicIAdd` | 3047 | (Instruction resultType, Instruction pointer, Instruction memory, Instruction semantics, … |  |  |
| `AtomicISub` | 3060 | (Instruction resultType, Instruction pointer, Instruction memory, Instruction semantics, … |  |  |
| `AtomicSMin` | 3073 | (Instruction resultType, Instruction pointer, Instruction memory, Instruction semantics, … |  |  |
| `AtomicUMin` | 3086 | (Instruction resultType, Instruction pointer, Instruction memory, Instruction semantics, … |  |  |
| `AtomicSMax` | 3099 | (Instruction resultType, Instruction pointer, Instruction memory, Instruction semantics, … |  |  |
| `AtomicUMax` | 3112 | (Instruction resultType, Instruction pointer, Instruction memory, Instruction semantics, … |  |  |
| `AtomicAnd` | 3125 | (Instruction resultType, Instruction pointer, Instruction memory, Instruction semantics, … |  |  |
| `AtomicOr` | 3138 | (Instruction resultType, Instruction pointer, Instruction memory, Instruction semantics, … |  |  |
| `AtomicXor` | 3151 | (Instruction resultType, Instruction pointer, Instruction memory, Instruction semantics, … |  |  |
| `AtomicFlagTestAndSet` | 3164 | (Instruction resultType, Instruction pointer, Instruction memory, Instruction semantics) |  |  |
| `AtomicFlagClear` | 3176 | (Instruction pointer, Instruction memory, Instruction semantics) |  |  |
| `AtomicFAddEXT` | 3188 | (Instruction resultType, Instruction pointer, Instruction memory, Instruction semantics, … |  |  |
| `EmitVertex` | 3203 | () |  |  |
| `EndPrimitive` | 3212 | () |  |  |
| `EmitStreamVertex` | 3221 | (Instruction stream) |  |  |
| `EndStreamPrimitive` | 3231 | (Instruction stream) |  |  |
| `ControlBarrier` | 3243 | (Instruction execution, Instruction memory, Instruction semantics) |  |  |
| `MemoryBarrier` | 3255 | (Instruction memory, Instruction semantics) |  |  |
| `NamedBarrierInitialize` | 3266 | (Instruction resultType, Instruction subgroupCount) |  |  |
| `MemoryNamedBarrier` | 3276 | (Instruction namedBarrier, Instruction memory, Instruction semantics) |  |  |
| `GroupAsyncCopy` | 3290 | (Instruction resultType, Instruction execution, Instruction destination, Instruction sour… |  |  |
| `GroupWaitEvents` | 3305 | (Instruction execution, Instruction numEvents, Instruction eventsList) |  |  |
| `GroupAll` | 3317 | (Instruction resultType, Instruction execution, Instruction predicate) |  |  |
| `GroupAny` | 3328 | (Instruction resultType, Instruction execution, Instruction predicate) |  |  |
| `GroupBroadcast` | 3339 | (Instruction resultType, Instruction execution, Instruction value, Instruction localId) |  |  |
| `GroupIAdd` | 3351 | (Instruction resultType, Instruction execution, GroupOperation operation, Instruction x) |  |  |
| `GroupFAdd` | 3363 | (Instruction resultType, Instruction execution, GroupOperation operation, Instruction x) |  |  |
| `GroupFMin` | 3375 | (Instruction resultType, Instruction execution, GroupOperation operation, Instruction x) |  |  |
| `GroupUMin` | 3387 | (Instruction resultType, Instruction execution, GroupOperation operation, Instruction x) |  |  |
| `GroupSMin` | 3399 | (Instruction resultType, Instruction execution, GroupOperation operation, Instruction x) |  |  |
| `GroupFMax` | 3411 | (Instruction resultType, Instruction execution, GroupOperation operation, Instruction x) |  |  |
| `GroupUMax` | 3423 | (Instruction resultType, Instruction execution, GroupOperation operation, Instruction x) |  |  |
| `GroupSMax` | 3435 | (Instruction resultType, Instruction execution, GroupOperation operation, Instruction x) |  |  |
| `SubgroupBallotKHR` | 3447 | (Instruction resultType, Instruction predicate) |  |  |
| `SubgroupFirstInvocationKHR` | 3457 | (Instruction resultType, Instruction value) |  |  |
| `SubgroupAllKHR` | 3467 | (Instruction resultType, Instruction predicate) |  |  |
| `SubgroupAnyKHR` | 3477 | (Instruction resultType, Instruction predicate) |  |  |
| `SubgroupAllEqualKHR` | 3487 | (Instruction resultType, Instruction predicate) |  |  |
| `SubgroupReadInvocationKHR` | 3497 | (Instruction resultType, Instruction value, Instruction index) |  |  |
| `GroupIAddNonUniformAMD` | 3508 | (Instruction resultType, Instruction execution, GroupOperation operation, Instruction x) |  |  |
| `GroupFAddNonUniformAMD` | 3520 | (Instruction resultType, Instruction execution, GroupOperation operation, Instruction x) |  |  |
| `GroupFMinNonUniformAMD` | 3532 | (Instruction resultType, Instruction execution, GroupOperation operation, Instruction x) |  |  |
| `GroupUMinNonUniformAMD` | 3544 | (Instruction resultType, Instruction execution, GroupOperation operation, Instruction x) |  |  |
| `GroupSMinNonUniformAMD` | 3556 | (Instruction resultType, Instruction execution, GroupOperation operation, Instruction x) |  |  |
| `GroupFMaxNonUniformAMD` | 3568 | (Instruction resultType, Instruction execution, GroupOperation operation, Instruction x) |  |  |
| `GroupUMaxNonUniformAMD` | 3580 | (Instruction resultType, Instruction execution, GroupOperation operation, Instruction x) |  |  |
| `GroupSMaxNonUniformAMD` | 3592 | (Instruction resultType, Instruction execution, GroupOperation operation, Instruction x) |  |  |
| `SubgroupShuffleINTEL` | 3604 | (Instruction resultType, Instruction data, Instruction invocationId) |  |  |
| `SubgroupShuffleDownINTEL` | 3615 | (Instruction resultType, Instruction current, Instruction next, Instruction delta) |  |  |
| `SubgroupShuffleUpINTEL` | 3627 | (Instruction resultType, Instruction previous, Instruction current, Instruction delta) |  |  |
| `SubgroupShuffleXorINTEL` | 3639 | (Instruction resultType, Instruction data, Instruction value) |  |  |
| `SubgroupBlockReadINTEL` | 3650 | (Instruction resultType, Instruction ptr) |  |  |
| `SubgroupBlockWriteINTEL` | 3660 | (Instruction ptr, Instruction data) |  |  |
| `SubgroupImageBlockReadINTEL` | 3671 | (Instruction resultType, Instruction image, Instruction coordinate) |  |  |
| `SubgroupImageBlockWriteINTEL` | 3682 | (Instruction image, Instruction coordinate, Instruction data) |  |  |
| `SubgroupImageMediaBlockReadINTEL` | 3694 | (Instruction resultType, Instruction image, Instruction coordinate, Instruction width, In… |  |  |
| `SubgroupImageMediaBlockWriteINTEL` | 3707 | (Instruction image, Instruction coordinate, Instruction width, Instruction height, Instru… |  |  |
| `EnqueueMarker` | 3723 | (Instruction resultType, Instruction queue, Instruction numEvents, Instruction waitEvents… |  |  |
| `EnqueueKernel` | 3736 | (Instruction resultType, Instruction queue, Instruction flags, Instruction nDRange, Instr… |  |  |
| `GetKernelNDrangeSubGroupCount` | 3756 | (Instruction resultType, Instruction nDRange, Instruction invoke, Instruction param, Inst… |  |  |
| `GetKernelNDrangeMaxSubGroupSize` | 3770 | (Instruction resultType, Instruction nDRange, Instruction invoke, Instruction param, Inst… |  |  |
| `GetKernelWorkGroupSize` | 3784 | (Instruction resultType, Instruction invoke, Instruction param, Instruction paramSize, In… |  |  |
| `GetKernelPreferredWorkGroupSizeMultiple` | 3797 | (Instruction resultType, Instruction invoke, Instruction param, Instruction paramSize, In… |  |  |
| `RetainEvent` | 3810 | (Instruction eventObj) |  |  |
| `ReleaseEvent` | 3820 | (Instruction eventObj) |  |  |
| `CreateUserEvent` | 3830 | (Instruction resultType) |  |  |
| `IsValidEvent` | 3839 | (Instruction resultType, Instruction eventObj) |  |  |
| `SetUserEventStatus` | 3849 | (Instruction eventObj, Instruction status) |  |  |
| `CaptureEventProfilingInfo` | 3860 | (Instruction eventObj, Instruction profilingInfo, Instruction value) |  |  |
| `GetDefaultQueue` | 3872 | (Instruction resultType) |  |  |
| `BuildNDRange` | 3881 | (Instruction resultType, Instruction globalWorkSize, Instruction localWorkSize, Instructi… |  |  |
| `GetKernelLocalSizeForSubgroupCount` | 3893 | (Instruction resultType, Instruction subgroupCount, Instruction invoke, Instruction param… |  |  |
| `GetKernelMaxNumSubgroups` | 3907 | (Instruction resultType, Instruction invoke, Instruction param, Instruction paramSize, In… |  |  |
| `ReadPipe` | 3922 | (Instruction resultType, Instruction pipe, Instruction pointer, Instruction packetSize, I… |  |  |
| `WritePipe` | 3935 | (Instruction resultType, Instruction pipe, Instruction pointer, Instruction packetSize, I… |  |  |
| `ReservedReadPipe` | 3948 | (Instruction resultType, Instruction pipe, Instruction reserveId, Instruction index, Inst… |  |  |
| `ReservedWritePipe` | 3963 | (Instruction resultType, Instruction pipe, Instruction reserveId, Instruction index, Inst… |  |  |
| `ReserveReadPipePackets` | 3978 | (Instruction resultType, Instruction pipe, Instruction numPackets, Instruction packetSize… |  |  |
| `ReserveWritePipePackets` | 3991 | (Instruction resultType, Instruction pipe, Instruction numPackets, Instruction packetSize… |  |  |
| `CommitReadPipe` | 4004 | (Instruction pipe, Instruction reserveId, Instruction packetSize, Instruction packetAlign… |  |  |
| `CommitWritePipe` | 4017 | (Instruction pipe, Instruction reserveId, Instruction packetSize, Instruction packetAlign… |  |  |
| `IsValidReserveId` | 4030 | (Instruction resultType, Instruction reserveId) |  |  |
| `GetNumPipePackets` | 4040 | (Instruction resultType, Instruction pipe, Instruction packetSize, Instruction packetAlig… |  |  |
| `GetMaxPipePackets` | 4052 | (Instruction resultType, Instruction pipe, Instruction packetSize, Instruction packetAlig… |  |  |
| `GroupReserveReadPipePackets` | 4064 | (Instruction resultType, Instruction execution, Instruction pipe, Instruction numPackets,… |  |  |
| `GroupReserveWritePipePackets` | 4078 | (Instruction resultType, Instruction execution, Instruction pipe, Instruction numPackets,… |  |  |
| `GroupCommitReadPipe` | 4092 | (Instruction execution, Instruction pipe, Instruction reserveId, Instruction packetSize, … |  |  |
| `GroupCommitWritePipe` | 4106 | (Instruction execution, Instruction pipe, Instruction reserveId, Instruction packetSize, … |  |  |
| `ConstantPipeStorage` | 4120 | (Instruction resultType, LiteralInteger packetSize, LiteralInteger packetAlignment, Liter… |  |  |
| `CreatePipeFromPipeStorage` | 4132 | (Instruction resultType, Instruction pipeStorage) |  |  |
| `ReadPipeBlockingINTEL` | 4142 | (Instruction resultType, Instruction packetSize, Instruction packetAlignment) |  |  |
| `WritePipeBlockingINTEL` | 4153 | (Instruction resultType, Instruction packetSize, Instruction packetAlignment) |  |  |
| `GroupNonUniformElect` | 4166 | (Instruction resultType, Instruction execution) |  |  |
| `GroupNonUniformAll` | 4176 | (Instruction resultType, Instruction execution, Instruction predicate) |  |  |
| `GroupNonUniformAny` | 4187 | (Instruction resultType, Instruction execution, Instruction predicate) |  |  |
| `GroupNonUniformAllEqual` | 4198 | (Instruction resultType, Instruction execution, Instruction value) |  |  |
| `GroupNonUniformBroadcast` | 4209 | (Instruction resultType, Instruction execution, Instruction value, Instruction id) |  |  |
| `GroupNonUniformBroadcastFirst` | 4221 | (Instruction resultType, Instruction execution, Instruction value) |  |  |
| `GroupNonUniformBallot` | 4232 | (Instruction resultType, Instruction execution, Instruction predicate) |  |  |
| `GroupNonUniformInverseBallot` | 4243 | (Instruction resultType, Instruction execution, Instruction value) |  |  |
| `GroupNonUniformBallotBitExtract` | 4254 | (Instruction resultType, Instruction execution, Instruction value, Instruction index) |  |  |
| `GroupNonUniformBallotBitCount` | 4266 | (Instruction resultType, Instruction execution, GroupOperation operation, Instruction val… |  |  |
| `GroupNonUniformBallotFindLSB` | 4278 | (Instruction resultType, Instruction execution, Instruction value) |  |  |
| `GroupNonUniformBallotFindMSB` | 4289 | (Instruction resultType, Instruction execution, Instruction value) |  |  |
| `GroupNonUniformShuffle` | 4300 | (Instruction resultType, Instruction execution, Instruction value, Instruction id) |  |  |
| `GroupNonUniformShuffleXor` | 4312 | (Instruction resultType, Instruction execution, Instruction value, Instruction mask) |  |  |
| `GroupNonUniformShuffleUp` | 4324 | (Instruction resultType, Instruction execution, Instruction value, Instruction delta) |  |  |
| `GroupNonUniformShuffleDown` | 4336 | (Instruction resultType, Instruction execution, Instruction value, Instruction delta) |  |  |
| `GroupNonUniformIAdd` | 4348 | (Instruction resultType, Instruction execution, GroupOperation operation, Instruction val… |  |  |
| `GroupNonUniformFAdd` | 4365 | (Instruction resultType, Instruction execution, GroupOperation operation, Instruction val… |  |  |
| `GroupNonUniformIMul` | 4382 | (Instruction resultType, Instruction execution, GroupOperation operation, Instruction val… |  |  |
| `GroupNonUniformFMul` | 4399 | (Instruction resultType, Instruction execution, GroupOperation operation, Instruction val… |  |  |
| `GroupNonUniformSMin` | 4416 | (Instruction resultType, Instruction execution, GroupOperation operation, Instruction val… |  |  |
| `GroupNonUniformUMin` | 4433 | (Instruction resultType, Instruction execution, GroupOperation operation, Instruction val… |  |  |
| `GroupNonUniformFMin` | 4450 | (Instruction resultType, Instruction execution, GroupOperation operation, Instruction val… |  |  |
| `GroupNonUniformSMax` | 4467 | (Instruction resultType, Instruction execution, GroupOperation operation, Instruction val… |  |  |
| `GroupNonUniformUMax` | 4484 | (Instruction resultType, Instruction execution, GroupOperation operation, Instruction val… |  |  |
| `GroupNonUniformFMax` | 4501 | (Instruction resultType, Instruction execution, GroupOperation operation, Instruction val… |  |  |
| `GroupNonUniformBitwiseAnd` | 4518 | (Instruction resultType, Instruction execution, GroupOperation operation, Instruction val… |  |  |
| `GroupNonUniformBitwiseOr` | 4535 | (Instruction resultType, Instruction execution, GroupOperation operation, Instruction val… |  |  |
| `GroupNonUniformBitwiseXor` | 4552 | (Instruction resultType, Instruction execution, GroupOperation operation, Instruction val… |  |  |
| `GroupNonUniformLogicalAnd` | 4569 | (Instruction resultType, Instruction execution, GroupOperation operation, Instruction val… |  |  |
| `GroupNonUniformLogicalOr` | 4586 | (Instruction resultType, Instruction execution, GroupOperation operation, Instruction val… |  |  |
| `GroupNonUniformLogicalXor` | 4603 | (Instruction resultType, Instruction execution, GroupOperation operation, Instruction val… |  |  |
| `GroupNonUniformQuadBroadcast` | 4620 | (Instruction resultType, Instruction execution, Instruction value, Instruction index) |  |  |
| `GroupNonUniformQuadSwap` | 4632 | (Instruction resultType, Instruction execution, Instruction value, Instruction direction) |  |  |
| `GroupNonUniformPartitionNV` | 4644 | (Instruction resultType, Instruction value) |  |  |
| `TraceRayKHR` | 4656 | (Instruction accel, Instruction rayFlags, Instruction cullMask, Instruction sBTOffset, In… |  |  |
| `ExecuteCallableKHR` | 4676 | (Instruction sBTIndex, Instruction callableData) |  |  |
| `ConvertUToAccelerationStructureKHR` | 4687 | (Instruction resultType, Instruction accel) |  |  |
| `IgnoreIntersectionKHR` | 4697 | () |  |  |
| `TerminateRayKHR` | 4706 | () |  |  |
| `TypeRayQueryKHR` | 4715 | () |  |  |
| `RayQueryInitializeKHR` | 4724 | (Instruction rayQuery, Instruction accel, Instruction rayFlags, Instruction cullMask, Ins… |  |  |
| `RayQueryTerminateKHR` | 4741 | (Instruction rayQuery) |  |  |
| `RayQueryGenerateIntersectionKHR` | 4751 | (Instruction rayQuery, Instruction hitT) |  |  |
| `RayQueryConfirmIntersectionKHR` | 4762 | (Instruction rayQuery) |  |  |
| `RayQueryProceedKHR` | 4772 | (Instruction resultType, Instruction rayQuery) |  |  |
| `RayQueryGetIntersectionTypeKHR` | 4782 | (Instruction resultType, Instruction rayQuery, Instruction intersection) |  |  |
| `FragmentMaskFetchAMD` | 4793 | (Instruction resultType, Instruction image, Instruction coordinate) |  |  |
| `FragmentFetchAMD` | 4804 | (Instruction resultType, Instruction image, Instruction coordinate, Instruction fragmentI… |  |  |
| `ReadClockKHR` | 4816 | (Instruction resultType, Instruction execution) |  |  |
| `WritePackedPrimitiveIndices4x8NV` | 4826 | (Instruction indexOffset, Instruction packedIndices) |  |  |
| `ReportIntersectionNV` | 4837 | (Instruction resultType, Instruction hit, Instruction hitKind) |  |  |
| `ReportIntersectionKHR` | 4848 | (Instruction resultType, Instruction hit, Instruction hitKind) |  |  |
| `IgnoreIntersectionNV` | 4859 | () |  |  |
| `TerminateRayNV` | 4868 | () |  |  |
| `TraceNV` | 4877 | (Instruction accel, Instruction rayFlags, Instruction cullMask, Instruction sBTOffset, In… |  |  |
| `TypeAccelerationStructureNV` | 4897 | () |  |  |
| `TypeAccelerationStructureKHR` | 4906 | () |  |  |
| `ExecuteCallableNV` | 4915 | (Instruction sBTIndex, Instruction callableDataId) |  |  |
| `TypeCooperativeMatrixNV` | 4926 | (Instruction componentType, Instruction execution, Instruction rows, Instruction columns) |  |  |
| `CooperativeMatrixLoadNV` | 4939 | (Instruction resultType, Instruction pointer, Instruction stride, Instruction columnMajor… |  |  |
| `CooperativeMatrixStoreNV` | 4956 | (Instruction pointer, Instruction obj, Instruction stride, Instruction columnMajor, Memor… |  |  |
| `CooperativeMatrixMulAddNV` | 4974 | (Instruction resultType, Instruction a, Instruction b, Instruction c) |  |  |
| `CooperativeMatrixLengthNV` | 4986 | (Instruction resultType, Instruction type) |  |  |
| `BeginInvocationInterlockEXT` | 4996 | () |  |  |
| `EndInvocationInterlockEXT` | 5005 | () |  |  |
| `DemoteToHelperInvocationEXT` | 5014 | () |  |  |
| `IsHelperInvocationEXT` | 5023 | (Instruction resultType) |  |  |
| `UCountLeadingZerosINTEL` | 5032 | (Instruction resultType, Instruction operand) |  |  |
| `UCountTrailingZerosINTEL` | 5042 | (Instruction resultType, Instruction operand) |  |  |
| `AbsISubINTEL` | 5052 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `AbsUSubINTEL` | 5063 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `IAddSatINTEL` | 5074 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `UAddSatINTEL` | 5085 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `IAverageINTEL` | 5096 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `UAverageINTEL` | 5107 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `IAverageRoundedINTEL` | 5118 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `UAverageRoundedINTEL` | 5129 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `ISubSatINTEL` | 5140 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `USubSatINTEL` | 5151 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `IMul32x16INTEL` | 5162 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `UMul32x16INTEL` | 5173 | (Instruction resultType, Instruction operand1, Instruction operand2) |  |  |
| `LoopControlINTEL` | 5184 | (params ReadOnlySpan<LiteralInteger> loopControlParameters) |  |  |
| `FPGARegINTEL` | 5194 | (Instruction resultType, Instruction resultObj, Instruction input) |  |  |
| `RayQueryGetRayTMinKHR` | 5205 | (Instruction resultType, Instruction rayQuery) |  |  |
| `RayQueryGetRayFlagsKHR` | 5215 | (Instruction resultType, Instruction rayQuery) |  |  |
| `RayQueryGetIntersectionTKHR` | 5225 | (Instruction resultType, Instruction rayQuery, Instruction intersection) |  |  |
| `RayQueryGetIntersectionInstanceCustomIndexKHR` | 5236 | (Instruction resultType, Instruction rayQuery, Instruction intersection) |  |  |
| `RayQueryGetIntersectionInstanceIdKHR` | 5247 | (Instruction resultType, Instruction rayQuery, Instruction intersection) |  |  |
| `RayQueryGetIntersectionInstanceShaderBindingTableRecordOffsetKHR` | 5258 | (Instruction resultType, Instruction rayQuery, Instruction intersection) |  |  |
| `RayQueryGetIntersectionGeometryIndexKHR` | 5269 | (Instruction resultType, Instruction rayQuery, Instruction intersection) |  |  |
| `RayQueryGetIntersectionPrimitiveIndexKHR` | 5280 | (Instruction resultType, Instruction rayQuery, Instruction intersection) |  |  |
| `RayQueryGetIntersectionBarycentricsKHR` | 5291 | (Instruction resultType, Instruction rayQuery, Instruction intersection) |  |  |
| `RayQueryGetIntersectionFrontFaceKHR` | 5302 | (Instruction resultType, Instruction rayQuery, Instruction intersection) |  |  |
| `RayQueryGetIntersectionCandidateAABBOpaqueKHR` | 5313 | (Instruction resultType, Instruction rayQuery) |  |  |
| `RayQueryGetIntersectionObjectRayDirectionKHR` | 5323 | (Instruction resultType, Instruction rayQuery, Instruction intersection) |  |  |
| `RayQueryGetIntersectionObjectRayOriginKHR` | 5334 | (Instruction resultType, Instruction rayQuery, Instruction intersection) |  |  |
| `RayQueryGetWorldRayDirectionKHR` | 5345 | (Instruction resultType, Instruction rayQuery) |  |  |
| `RayQueryGetWorldRayOriginKHR` | 5355 | (Instruction resultType, Instruction rayQuery) |  |  |
| `RayQueryGetIntersectionObjectToWorldKHR` | 5365 | (Instruction resultType, Instruction rayQuery, Instruction intersection) |  |  |
| `RayQueryGetIntersectionWorldToObjectKHR` | 5376 | (Instruction resultType, Instruction rayQuery, Instruction intersection) |  |  |

## `tools/vendor/ryujinx/src/Spv.Generator/Autogenerated/GlslStd450Grammar.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `GlslRound` | 33 | (Instruction resultType, Instruction x) |  |  |
| `GlslRoundEven` | 38 | (Instruction resultType, Instruction x) |  |  |
| `GlslTrunc` | 43 | (Instruction resultType, Instruction x) |  |  |
| `GlslFAbs` | 48 | (Instruction resultType, Instruction x) |  |  |
| `GlslSAbs` | 53 | (Instruction resultType, Instruction x) |  |  |
| `GlslFSign` | 58 | (Instruction resultType, Instruction x) |  |  |
| `GlslSSign` | 63 | (Instruction resultType, Instruction x) |  |  |
| `GlslFloor` | 68 | (Instruction resultType, Instruction x) |  |  |
| `GlslCeil` | 73 | (Instruction resultType, Instruction x) |  |  |
| `GlslFract` | 78 | (Instruction resultType, Instruction x) |  |  |
| `GlslRadians` | 83 | (Instruction resultType, Instruction degrees) |  |  |
| `GlslDegrees` | 88 | (Instruction resultType, Instruction radians) |  |  |
| `GlslSin` | 93 | (Instruction resultType, Instruction x) |  |  |
| `GlslCos` | 98 | (Instruction resultType, Instruction x) |  |  |
| `GlslTan` | 103 | (Instruction resultType, Instruction x) |  |  |
| `GlslAsin` | 108 | (Instruction resultType, Instruction x) |  |  |
| `GlslAcos` | 113 | (Instruction resultType, Instruction x) |  |  |
| `GlslAtan` | 118 | (Instruction resultType, Instruction y_over_x) |  |  |
| `GlslSinh` | 123 | (Instruction resultType, Instruction x) |  |  |
| `GlslCosh` | 128 | (Instruction resultType, Instruction x) |  |  |
| `GlslTanh` | 133 | (Instruction resultType, Instruction x) |  |  |
| `GlslAsinh` | 138 | (Instruction resultType, Instruction x) |  |  |
| `GlslAcosh` | 143 | (Instruction resultType, Instruction x) |  |  |
| `GlslAtanh` | 148 | (Instruction resultType, Instruction x) |  |  |
| `GlslAtan2` | 153 | (Instruction resultType, Instruction y, Instruction x) |  |  |
| `GlslPow` | 158 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `GlslExp` | 163 | (Instruction resultType, Instruction x) |  |  |
| `GlslLog` | 168 | (Instruction resultType, Instruction x) |  |  |
| `GlslExp2` | 173 | (Instruction resultType, Instruction x) |  |  |
| `GlslLog2` | 178 | (Instruction resultType, Instruction x) |  |  |
| `GlslSqrt` | 183 | (Instruction resultType, Instruction x) |  |  |
| `GlslInverseSqrt` | 188 | (Instruction resultType, Instruction x) |  |  |
| `GlslDeterminant` | 193 | (Instruction resultType, Instruction x) |  |  |
| `GlslMatrixInverse` | 198 | (Instruction resultType, Instruction x) |  |  |
| `GlslModf` | 203 | (Instruction resultType, Instruction x, Instruction i) |  |  |
| `GlslModfStruct` | 208 | (Instruction resultType, Instruction x) |  |  |
| `GlslFMin` | 213 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `GlslUMin` | 218 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `GlslSMin` | 223 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `GlslFMax` | 228 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `GlslUMax` | 233 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `GlslSMax` | 238 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `GlslFClamp` | 243 | (Instruction resultType, Instruction x, Instruction minVal, Instruction maxVal) |  |  |
| `GlslUClamp` | 248 | (Instruction resultType, Instruction x, Instruction minVal, Instruction maxVal) |  |  |
| `GlslSClamp` | 253 | (Instruction resultType, Instruction x, Instruction minVal, Instruction maxVal) |  |  |
| `GlslFMix` | 258 | (Instruction resultType, Instruction x, Instruction y, Instruction a) |  |  |
| `GlslIMix` | 263 | (Instruction resultType, Instruction x, Instruction y, Instruction a) |  |  |
| `GlslStep` | 268 | (Instruction resultType, Instruction edge, Instruction x) |  |  |
| `GlslSmoothStep` | 273 | (Instruction resultType, Instruction edge0, Instruction edge1, Instruction x) |  |  |
| `GlslFma` | 278 | (Instruction resultType, Instruction a, Instruction b, Instruction c) |  |  |
| `GlslFrexp` | 283 | (Instruction resultType, Instruction x, Instruction exp) |  |  |
| `GlslFrexpStruct` | 288 | (Instruction resultType, Instruction x) |  |  |
| `GlslLdexp` | 293 | (Instruction resultType, Instruction x, Instruction exp) |  |  |
| `GlslPackSnorm4x8` | 298 | (Instruction resultType, Instruction v) |  |  |
| `GlslPackUnorm4x8` | 303 | (Instruction resultType, Instruction v) |  |  |
| `GlslPackSnorm2x16` | 308 | (Instruction resultType, Instruction v) |  |  |
| `GlslPackUnorm2x16` | 313 | (Instruction resultType, Instruction v) |  |  |
| `GlslPackHalf2x16` | 318 | (Instruction resultType, Instruction v) |  |  |
| `GlslPackDouble2x32` | 323 | (Instruction resultType, Instruction v) |  |  |
| `GlslUnpackSnorm2x16` | 328 | (Instruction resultType, Instruction p) |  |  |
| `GlslUnpackUnorm2x16` | 333 | (Instruction resultType, Instruction p) |  |  |
| `GlslUnpackHalf2x16` | 338 | (Instruction resultType, Instruction v) |  |  |
| `GlslUnpackSnorm4x8` | 343 | (Instruction resultType, Instruction p) |  |  |
| `GlslUnpackUnorm4x8` | 348 | (Instruction resultType, Instruction p) |  |  |
| `GlslUnpackDouble2x32` | 353 | (Instruction resultType, Instruction v) |  |  |
| `GlslLength` | 358 | (Instruction resultType, Instruction x) |  |  |
| `GlslDistance` | 363 | (Instruction resultType, Instruction p0, Instruction p1) |  |  |
| `GlslCross` | 368 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `GlslNormalize` | 373 | (Instruction resultType, Instruction x) |  |  |
| `GlslFaceForward` | 378 | (Instruction resultType, Instruction n, Instruction i, Instruction nref) |  |  |
| `GlslReflect` | 383 | (Instruction resultType, Instruction i, Instruction n) |  |  |
| `GlslRefract` | 388 | (Instruction resultType, Instruction i, Instruction n, Instruction eta) |  |  |
| `GlslFindILsb` | 393 | (Instruction resultType, Instruction value) |  |  |
| `GlslFindSMsb` | 398 | (Instruction resultType, Instruction value) |  |  |
| `GlslFindUMsb` | 403 | (Instruction resultType, Instruction value) |  |  |
| `GlslInterpolateAtCentroid` | 408 | (Instruction resultType, Instruction interpolant) |  |  |
| `GlslInterpolateAtSample` | 413 | (Instruction resultType, Instruction interpolant, Instruction sample) |  |  |
| `GlslInterpolateAtOffset` | 418 | (Instruction resultType, Instruction interpolant, Instruction offset) |  |  |
| `GlslNMin` | 423 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `GlslNMax` | 428 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `GlslNClamp` | 433 | (Instruction resultType, Instruction x, Instruction minVal, Instruction maxVal) |  |  |

## `tools/vendor/ryujinx/src/Spv.Generator/Autogenerated/OpenClGrammar.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `OpenClAcos` | 35 | (Instruction resultType, Instruction x) |  |  |
| `OpenClAcosh` | 40 | (Instruction resultType, Instruction x) |  |  |
| `OpenClAcospi` | 45 | (Instruction resultType, Instruction x) |  |  |
| `OpenClAsin` | 50 | (Instruction resultType, Instruction x) |  |  |
| `OpenClAsinh` | 55 | (Instruction resultType, Instruction x) |  |  |
| `OpenClAsinpi` | 60 | (Instruction resultType, Instruction x) |  |  |
| `OpenClAtan` | 65 | (Instruction resultType, Instruction x) |  |  |
| `OpenClAtan2` | 70 | (Instruction resultType, Instruction y, Instruction x) |  |  |
| `OpenClAtanh` | 75 | (Instruction resultType, Instruction x) |  |  |
| `OpenClAtanpi` | 80 | (Instruction resultType, Instruction x) |  |  |
| `OpenClAtan2pi` | 85 | (Instruction resultType, Instruction y, Instruction x) |  |  |
| `OpenClCbrt` | 90 | (Instruction resultType, Instruction x) |  |  |
| `OpenClCeil` | 95 | (Instruction resultType, Instruction x) |  |  |
| `OpenClCopysign` | 100 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `OpenClCos` | 105 | (Instruction resultType, Instruction x) |  |  |
| `OpenClCosh` | 110 | (Instruction resultType, Instruction x) |  |  |
| `OpenClCospi` | 115 | (Instruction resultType, Instruction x) |  |  |
| `OpenClErfc` | 120 | (Instruction resultType, Instruction x) |  |  |
| `OpenClErf` | 125 | (Instruction resultType, Instruction x) |  |  |
| `OpenClExp` | 130 | (Instruction resultType, Instruction x) |  |  |
| `OpenClExp2` | 135 | (Instruction resultType, Instruction x) |  |  |
| `OpenClExp10` | 140 | (Instruction resultType, Instruction x) |  |  |
| `OpenClExpm1` | 145 | (Instruction resultType, Instruction x) |  |  |
| `OpenClFabs` | 150 | (Instruction resultType, Instruction x) |  |  |
| `OpenClFdim` | 155 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `OpenClFloor` | 160 | (Instruction resultType, Instruction x) |  |  |
| `OpenClFma` | 165 | (Instruction resultType, Instruction a, Instruction b, Instruction c) |  |  |
| `OpenClFmax` | 170 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `OpenClFmin` | 175 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `OpenClFmod` | 180 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `OpenClFract` | 185 | (Instruction resultType, Instruction x, Instruction ptr) |  |  |
| `OpenClFrexp` | 190 | (Instruction resultType, Instruction x, Instruction exp) |  |  |
| `OpenClHypot` | 195 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `OpenClIlogb` | 200 | (Instruction resultType, Instruction x) |  |  |
| `OpenClLdexp` | 205 | (Instruction resultType, Instruction x, Instruction k) |  |  |
| `OpenClLgamma` | 210 | (Instruction resultType, Instruction x) |  |  |
| `OpenClLgamma_r` | 215 | (Instruction resultType, Instruction x, Instruction signp) |  |  |
| `OpenClLog` | 220 | (Instruction resultType, Instruction x) |  |  |
| `OpenClLog2` | 225 | (Instruction resultType, Instruction x) |  |  |
| `OpenClLog10` | 230 | (Instruction resultType, Instruction x) |  |  |
| `OpenClLog1p` | 235 | (Instruction resultType, Instruction x) |  |  |
| `OpenClLogb` | 240 | (Instruction resultType, Instruction x) |  |  |
| `OpenClMad` | 245 | (Instruction resultType, Instruction a, Instruction b, Instruction c) |  |  |
| `OpenClMaxmag` | 250 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `OpenClMinmag` | 255 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `OpenClModf` | 260 | (Instruction resultType, Instruction x, Instruction iptr) |  |  |
| `OpenClNan` | 265 | (Instruction resultType, Instruction nancode) |  |  |
| `OpenClNextafter` | 270 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `OpenClPow` | 275 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `OpenClPown` | 280 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `OpenClPowr` | 285 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `OpenClRemainder` | 290 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `OpenClRemquo` | 295 | (Instruction resultType, Instruction x, Instruction y, Instruction quo) |  |  |
| `OpenClRint` | 300 | (Instruction resultType, Instruction x) |  |  |
| `OpenClRootn` | 305 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `OpenClRound` | 310 | (Instruction resultType, Instruction x) |  |  |
| `OpenClRsqrt` | 315 | (Instruction resultType, Instruction x) |  |  |
| `OpenClSin` | 320 | (Instruction resultType, Instruction x) |  |  |
| `OpenClSincos` | 325 | (Instruction resultType, Instruction x, Instruction cosval) |  |  |
| `OpenClSinh` | 330 | (Instruction resultType, Instruction x) |  |  |
| `OpenClSinpi` | 335 | (Instruction resultType, Instruction x) |  |  |
| `OpenClSqrt` | 340 | (Instruction resultType, Instruction x) |  |  |
| `OpenClTan` | 345 | (Instruction resultType, Instruction x) |  |  |
| `OpenClTanh` | 350 | (Instruction resultType, Instruction x) |  |  |
| `OpenClTanpi` | 355 | (Instruction resultType, Instruction x) |  |  |
| `OpenClTgamma` | 360 | (Instruction resultType, Instruction x) |  |  |
| `OpenClTrunc` | 365 | (Instruction resultType, Instruction x) |  |  |
| `OpenClHalf_cos` | 370 | (Instruction resultType, Instruction x) |  |  |
| `OpenClHalf_divide` | 375 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `OpenClHalf_exp` | 380 | (Instruction resultType, Instruction x) |  |  |
| `OpenClHalf_exp2` | 385 | (Instruction resultType, Instruction x) |  |  |
| `OpenClHalf_exp10` | 390 | (Instruction resultType, Instruction x) |  |  |
| `OpenClHalf_log` | 395 | (Instruction resultType, Instruction x) |  |  |
| `OpenClHalf_log2` | 400 | (Instruction resultType, Instruction x) |  |  |
| `OpenClHalf_log10` | 405 | (Instruction resultType, Instruction x) |  |  |
| `OpenClHalf_powr` | 410 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `OpenClHalf_recip` | 415 | (Instruction resultType, Instruction x) |  |  |
| `OpenClHalf_rsqrt` | 420 | (Instruction resultType, Instruction x) |  |  |
| `OpenClHalf_sin` | 425 | (Instruction resultType, Instruction x) |  |  |
| `OpenClHalf_sqrt` | 430 | (Instruction resultType, Instruction x) |  |  |
| `OpenClHalf_tan` | 435 | (Instruction resultType, Instruction x) |  |  |
| `OpenClNative_cos` | 440 | (Instruction resultType, Instruction x) |  |  |
| `OpenClNative_divide` | 445 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `OpenClNative_exp` | 450 | (Instruction resultType, Instruction x) |  |  |
| `OpenClNative_exp2` | 455 | (Instruction resultType, Instruction x) |  |  |
| `OpenClNative_exp10` | 460 | (Instruction resultType, Instruction x) |  |  |
| `OpenClNative_log` | 465 | (Instruction resultType, Instruction x) |  |  |
| `OpenClNative_log2` | 470 | (Instruction resultType, Instruction x) |  |  |
| `OpenClNative_log10` | 475 | (Instruction resultType, Instruction x) |  |  |
| `OpenClNative_powr` | 480 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `OpenClNative_recip` | 485 | (Instruction resultType, Instruction x) |  |  |
| `OpenClNative_rsqrt` | 490 | (Instruction resultType, Instruction x) |  |  |
| `OpenClNative_sin` | 495 | (Instruction resultType, Instruction x) |  |  |
| `OpenClNative_sqrt` | 500 | (Instruction resultType, Instruction x) |  |  |
| `OpenClNative_tan` | 505 | (Instruction resultType, Instruction x) |  |  |
| `OpenClS_abs` | 510 | (Instruction resultType, Instruction x) |  |  |
| `OpenClS_abs_diff` | 515 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `OpenClS_add_sat` | 520 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `OpenClU_add_sat` | 525 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `OpenClS_hadd` | 530 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `OpenClU_hadd` | 535 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `OpenClS_rhadd` | 540 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `OpenClU_rhadd` | 545 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `OpenClS_clamp` | 550 | (Instruction resultType, Instruction x, Instruction minval, Instruction maxval) |  |  |
| `OpenClU_clamp` | 555 | (Instruction resultType, Instruction x, Instruction minval, Instruction maxval) |  |  |
| `OpenClClz` | 560 | (Instruction resultType, Instruction x) |  |  |
| `OpenClCtz` | 565 | (Instruction resultType, Instruction x) |  |  |
| `OpenClS_mad_hi` | 570 | (Instruction resultType, Instruction a, Instruction b, Instruction c) |  |  |
| `OpenClU_mad_sat` | 575 | (Instruction resultType, Instruction x, Instruction y, Instruction z) |  |  |
| `OpenClS_mad_sat` | 580 | (Instruction resultType, Instruction x, Instruction y, Instruction z) |  |  |
| `OpenClS_max` | 585 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `OpenClU_max` | 590 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `OpenClS_min` | 595 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `OpenClU_min` | 600 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `OpenClS_mul_hi` | 605 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `OpenClRotate` | 610 | (Instruction resultType, Instruction v, Instruction i) |  |  |
| `OpenClS_sub_sat` | 615 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `OpenClU_sub_sat` | 620 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `OpenClU_upsample` | 625 | (Instruction resultType, Instruction hi, Instruction lo) |  |  |
| `OpenClS_upsample` | 630 | (Instruction resultType, Instruction hi, Instruction lo) |  |  |
| `OpenClPopcount` | 635 | (Instruction resultType, Instruction x) |  |  |
| `OpenClS_mad24` | 640 | (Instruction resultType, Instruction x, Instruction y, Instruction z) |  |  |
| `OpenClU_mad24` | 645 | (Instruction resultType, Instruction x, Instruction y, Instruction z) |  |  |
| `OpenClS_mul24` | 650 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `OpenClU_mul24` | 655 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `OpenClU_abs` | 660 | (Instruction resultType, Instruction x) |  |  |
| `OpenClU_abs_diff` | 665 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `OpenClU_mul_hi` | 670 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `OpenClU_mad_hi` | 675 | (Instruction resultType, Instruction a, Instruction b, Instruction c) |  |  |
| `OpenClFclamp` | 680 | (Instruction resultType, Instruction x, Instruction minval, Instruction maxval) |  |  |
| `OpenClDegrees` | 685 | (Instruction resultType, Instruction radians) |  |  |
| `OpenClFmax_common` | 690 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `OpenClFmin_common` | 695 | (Instruction resultType, Instruction x, Instruction y) |  |  |
| `OpenClMix` | 700 | (Instruction resultType, Instruction x, Instruction y, Instruction a) |  |  |
| `OpenClRadians` | 705 | (Instruction resultType, Instruction degrees) |  |  |
| `OpenClStep` | 710 | (Instruction resultType, Instruction edge, Instruction x) |  |  |
| `OpenClSmoothstep` | 715 | (Instruction resultType, Instruction edge0, Instruction edge1, Instruction x) |  |  |
| `OpenClSign` | 720 | (Instruction resultType, Instruction x) |  |  |
| `OpenClCross` | 725 | (Instruction resultType, Instruction p0, Instruction p1) |  |  |
| `OpenClDistance` | 730 | (Instruction resultType, Instruction p0, Instruction p1) |  |  |
| `OpenClLength` | 735 | (Instruction resultType, Instruction p) |  |  |
| `OpenClNormalize` | 740 | (Instruction resultType, Instruction p) |  |  |
| `OpenClFast_distance` | 745 | (Instruction resultType, Instruction p0, Instruction p1) |  |  |
| `OpenClFast_length` | 750 | (Instruction resultType, Instruction p) |  |  |
| `OpenClFast_normalize` | 755 | (Instruction resultType, Instruction p) |  |  |
| `OpenClBitselect` | 760 | (Instruction resultType, Instruction a, Instruction b, Instruction c) |  |  |
| `OpenClSelect` | 765 | (Instruction resultType, Instruction a, Instruction b, Instruction c) |  |  |
| `OpenClVloadn` | 770 | (Instruction resultType, Instruction offset, Instruction p, LiteralInteger n) |  |  |
| `OpenClVstoren` | 775 | (Instruction resultType, Instruction data, Instruction offset, Instruction p) |  |  |
| `OpenClVload_half` | 780 | (Instruction resultType, Instruction offset, Instruction p) |  |  |
| `OpenClVload_halfn` | 785 | (Instruction resultType, Instruction offset, Instruction p, LiteralInteger n) |  |  |
| `OpenClVstore_half` | 790 | (Instruction resultType, Instruction data, Instruction offset, Instruction p) |  |  |
| `OpenClVstore_half_r` | 795 | (Instruction resultType, Instruction data, Instruction offset, Instruction p, FPRoundingM… |  |  |
| `OpenClVstore_halfn` | 800 | (Instruction resultType, Instruction data, Instruction offset, Instruction p) |  |  |
| `OpenClVstore_halfn_r` | 805 | (Instruction resultType, Instruction data, Instruction offset, Instruction p, FPRoundingM… |  |  |
| `OpenClVloada_halfn` | 810 | (Instruction resultType, Instruction offset, Instruction p, LiteralInteger n) |  |  |
| `OpenClVstorea_halfn` | 815 | (Instruction resultType, Instruction data, Instruction offset, Instruction p) |  |  |
| `OpenClVstorea_halfn_r` | 820 | (Instruction resultType, Instruction data, Instruction offset, Instruction p, FPRoundingM… |  |  |
| `OpenClShuffle` | 825 | (Instruction resultType, Instruction x, Instruction shufflemask) |  |  |
| `OpenClShuffle2` | 830 | (Instruction resultType, Instruction x, Instruction y, Instruction shufflemask) |  |  |
| `OpenClPrefetch` | 835 | (Instruction resultType, Instruction ptr, Instruction numelements) |  |  |

## `tools/vendor/ryujinx/src/Spv.Generator/ConstantKey.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `ConstantKey` | 10 | (Instruction constant) |  |  |
| `GetHashCode` | 15 | () |  |  |
| `Equals` | 20 | (ConstantKey other) |  |  |
| `Equals` | 25 | ([NotNullWhen(true)] object obj) |  |  |

## `tools/vendor/ryujinx/src/Spv.Generator/DeterministicHashCode.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `GetHashCode` | 18 | (string value) |  |  |
| `Combine` | 30 | (ReadOnlySpan<T> values) |  |  |
| `Combine` | 44 | (T1 value1, T2 value2) |  |  |
| `Combine` | 58 | (T1 value1, T2 value2, T3 value3) |  |  |
| `Combine` | 74 | (T1 value1, T2 value2, T3 value3, T4 value4) |  |  |
| `MixStep` | 93 | (uint hashCode, uint mixValue) |  |  |
| `MixFinal` | 99 | (uint hash) |  |  |

## `tools/vendor/ryujinx/src/Spv.Generator/DeterministicStringKey.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `DeterministicStringKey` | 9 | (string value) |  |  |
| `GetHashCode` | 14 | () |  |  |
| `Equals` | 19 | (DeterministicStringKey other) |  |  |
| `Equals` | 24 | (object obj) |  |  |

## `tools/vendor/ryujinx/src/Spv.Generator/GeneratorPool.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `GeneratorPool` | 12 | () : this(1000, 200) |  |  |
| `GeneratorPool` | 14 | (int chunkSizeLimit, int poolSizeIncrement) |  |  |
| `Allocate` | 23 | () |  |  |
| `AddChunkIfNeeded` | 35 | () |  |  |
| `Clear` | 50 | () |  |  |

## `tools/vendor/ryujinx/src/Spv.Generator/Instruction.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Instruction` | 18 | () |  |  |
| `Set` | 20 | (Specification.Op opcode, uint id = InvalidId, Instruction resultType = null) |  |  |
| `SetId` | 29 | (uint id) |  |  |
| `GetTotalWordCount` | 36 | () |  |  |
| `AddOperand` | 61 | (IOperand value) |  |  |
| `AddOperand` | 67 | (ReadOnlySpan<IOperand> value) |  |  |
| `AddOperand` | 75 | (ReadOnlySpan<LiteralInteger> value) |  |  |
| `AddOperand` | 83 | (LiteralInteger value) |  |  |
| `AddOperand` | 88 | (ReadOnlySpan<Instruction> value) |  |  |
| `AddOperand` | 96 | (Instruction value) |  |  |
| `AddOperand` | 101 | (string value) |  |  |
| `AddOperand` | 106 | (T value) |  |  |
| `Write` | 111 | (BinaryWriter writer) |  |  |
| `WriteOperand` | 131 | (BinaryWriter writer) |  |  |
| `Equals` | 158 | (object obj) |  |  |
| `Equals` | 163 | (Instruction cmpObj) |  |  |
| `EqualsContent` | 187 | (Instruction cmpObj) |  |  |
| `EqualsResultType` | 208 | (Instruction cmpObj) |  |  |
| `GetHashCodeContent` | 213 | () |  |  |
| `GetHashCodeResultType` | 218 | () |  |  |
| `GetHashCode` | 223 | () |  |  |
| `Equals` | 228 | (IOperand obj) |  |  |
| `ToString` | 240 | () |  |  |

## `tools/vendor/ryujinx/src/Spv.Generator/InstructionOperands.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `AsSpan` | 20 | () |  |  |
| `Add` | 32 | (IOperand operand) |  |  |
| `ToString` | 59 | () |  |  |
| `ToString` | 64 | (string[] labels) |  |  |

## `tools/vendor/ryujinx/src/Spv.Generator/LiteralInteger.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `RegisterPool` | 11 | (GeneratorPool<LiteralInteger> pool) |  |  |
| `UnregisterPool` | 16 | () |  |  |
| `LiteralInteger` | 38 | () |  |  |
| `New` | 40 | () |  |  |
| `Set` | 45 | (ulong data, IntegerType integerType, ushort wordCount) |  |  |
| `LiteralInteger` | 55 | (int value) |  |  |
| `LiteralInteger` | 56 | (uint value) |  |  |
| `LiteralInteger` | 57 | (long value) |  |  |
| `LiteralInteger` | 58 | (ulong value) |  |  |
| `LiteralInteger` | 59 | (float value) |  |  |
| `LiteralInteger` | 60 | (double value) |  |  |
| `LiteralInteger` | 61 | (Enum value) |  |  |
| `LiteralInteger` | 64 | (bool value) |  |  |
| `CreateForEnum` | 66 | (T value) |  |  |
| `WriteOperand` | 71 | (BinaryWriter writer) |  |  |
| `Equals` | 83 | (object obj) |  |  |
| `Equals` | 88 | (LiteralInteger cmpObj) |  |  |
| `GetHashCode` | 93 | () |  |  |
| `Equals` | 98 | (IOperand obj) |  |  |
| `ToString` | 103 | () |  |  |

## `tools/vendor/ryujinx/src/Spv.Generator/LiteralString.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `LiteralString` | 13 | (string value) |  |  |
| `WriteOperand` | 20 | (BinaryWriter writer) |  |  |
| `Equals` | 32 | (object obj) |  |  |
| `Equals` | 37 | (LiteralString cmpObj) |  |  |
| `GetHashCode` | 42 | () |  |  |
| `Equals` | 47 | (IOperand obj) |  |  |
| `ToString` | 52 | () |  |  |

## `tools/vendor/ryujinx/src/Spv.Generator/Module.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Module` | 45 | (uint version, GeneratorPool<Instruction> instPool = null, GeneratorPool<LiteralInteger> … |  |  |
| `GetNewId` | 71 | () |  |  |
| `AddCapability` | 76 | (Capability capability) |  |  |
| `AddExtension` | 81 | (string extension) |  |  |
| `NewInstruction` | 86 | (Op opcode, uint id = Instruction.InvalidId, Instruction resultType = null) |  |  |
| `AddExtInstImport` | 94 | (string import) |  |  |
| `AddTypeDeclaration` | 114 | (Instruction instruction, bool forceIdAllocation) |  |  |
| `AddEntryPoint` | 136 | (ExecutionModel executionModel, Instruction function, string name, params ReadOnlySpan<In… |  |  |
| `AddExecutionMode` | 150 | (Instruction function, ExecutionMode mode, params ReadOnlySpan<IOperand> parameters) |  |  |
| `AddToFunctionDefinitions` | 163 | (Instruction instruction) |  |  |
| `AddAnnotation` | 169 | (Instruction annotation) |  |  |
| `AddDebug` | 174 | (Instruction debug) |  |  |
| `AddLabel` | 179 | (Instruction label) |  |  |
| `AddLocalVariable` | 188 | (Instruction variable) |  |  |
| `AddGlobalVariable` | 198 | (Instruction variable) |  |  |
| `AddConstant` | 209 | (Instruction constant) |  |  |
| `ExtInst` | 232 | (Instruction resultType, Instruction set, LiteralInteger instruction, params ReadOnlySpan… |  |  |
| `SetMemoryModel` | 244 | (AddressingModel addressingModel, MemoryModel memoryModel) |  |  |
| `OpenClPrintf` | 251 | (Instruction resultType, Instruction format, params ReadOnlySpan<Instruction> additionala… |  |  |
| `Generate` | 264 | () |  |  |

## `tools/vendor/ryujinx/src/Spv.Generator/TypeDeclarationKey.cs`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `TypeDeclarationKey` | 10 | (Instruction typeDeclaration) |  |  |
| `GetHashCode` | 15 | () |  |  |
| `Equals` | 20 | (TypeDeclarationKey other) |  |  |
| `Equals` | 25 | ([NotNullWhen(true)] object obj) |  |  |

---

_Generated by `tools/map_docs.py`; do not edit._
