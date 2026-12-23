# Native libraries in Myth 1.0

The pinned APK contains an ARM64 game library and two native mod libraries. Its `PvZ2GameActivity` DEX loads them in this order:

1. `libc++_shared.so`
2. `libNimble.so`
3. `libPVZ2.so`
4. `libPVZ2EVO.so`
5. `libTonyProject.so`

`libPVZ2EVO.so` installs three hooks from its constructor at `0x6648`. Its exported hook function is at `0x789c`. `libTonyProject.so` installs hooks through a stripped routine at `0x31b18`, with the target game address calculated by adding the game's load base to an offset. `JNI_OnLoad` stores the Java VM.

The static ARM64 inspection identified 44 call sites to the hook installers. The exact game binary's `.eh_frame` verifies 37 distinct target function entries, listed in `data/hooks-1.0.json`. Six other references are not function entries in this binary and must be investigated if they are reached at runtime:

| Library call | Game address |
|---|---|
| `0x1645c` | `0x177d1d0` |
| `0x18bf8` | `0x1a23e44` |
| `0x190b4` | `0x15eaa04` |
| `0x190f4` | `0x15eab40` |
| `0x19c00` | `0x15f4150` |
| `0x19c20` | `0x15f4db8` |

The AOT converter redirects both hook installers to the host shim and reserves hook slots for the verified entries. The Windows recompiler includes the writable segments of both mod libraries, where their native hook installers can build trampolines.

Windows runtime testing confirms both mod libraries initialize and the first level runs with mod projectile hooks active. iOS compilation succeeds; its device runtime and any legacy hook paths still need testing.
