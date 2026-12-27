# Myth-Darwin

<p align="center"><img src="title2.png" alt="PvZ2 Myth" width="100%"></p>

[简体中文](README.zh-CN.md)

PvZ2 Myth 1.0 for iPhone, iPad (iOS 15.5+) and Windows x64.

![Game version](https://img.shields.io/badge/PvZ2%20Myth-1.0-2ea44f)

- Original mod author: 某个Tony
- Port author: BigSmokeGuns
- Port version: 0.1.0 (preview)
- Port base: [PvZ2LegendEX-Darwin](https://github.com/BigSmokeGuns/PvZ2LegendEX-Darwin)

**Status:** Windows x64 passed the native startup and translation-cache smoke tests. Local testing reached Myth's House - Day 5 with working mouse controls. iOS: the Slim IPA compiles in CI (workflow Myth for iPhone, iPad and Mac, optionally with `simulator_smoke=true` to boot the simulator app and start the game there). The released iOS 0.1.0 Slim IPA has also been tested on a physical device and confirmed to install and run. The original APK and OBB are sufficient for offline play.


## Install

Obtain your own Myth 1.0 APK and expansion file from the mod author's official QQ group or announcement.

- Windows: Extract the portable ZIP. Open `PvZ2 Myth Settings.exe`, go to the Files tab and import the APK and OBB. Alternatively, put the files in `Game/pvz2.apk` and `Game/main.700.com.ea.game.pvz2_myt.obb`. Start `PvZ2 Myth.exe`. The first run recompiles the game's ARM64 code for your computer.
- iPhone/iPad: Sign and install the IPA with your preferred sideloading tool, then open it and select the APK followed by the OBB. You can also use Files/Finder to place them in the app's Documents folder as `pvz2.apk` and `obb/main.700.com.ea.game.pvz2_myt.obb`.

Both downloads use the Slim format. Supply the exact files described in [game configuration](data/game-1.0.json).

Windows settings and saves live in `data/`. Esc pauses or resumes the game by default and can be changed in the Keyboard tab. F11 toggles fullscreen by default, and Ctrl+, opens settings.

## Build

The iOS build runs on a Mac with Xcode.

```bash
./build.sh --ios --slim --apk Myth-1.0.apk
```

The iOS port branch (`ios-port`) is built from the same tree. For the iOS Simulator, run `./build.sh --ios-sim --slim --apk Myth-1.0.apk`.

Windows x64 uses `runtime/win/build-x64-cross.sh game-portable` with the pinned toolchain and dependencies. See the GitHub Actions workflows for the complete build, packaging and smoke test.

See [compatibility report](docs/reports/f1-guest-map.md) for the verified game binary layout.

## Licence

The port is GPL-2.0. Plants vs. Zombies 2 and its assets belong to EA and PopCap.
