/* SPDX-License-Identifier: GPL-2.0-or-later */
/*
 * The one place the game this port hosts is named: the package, the OBB, the
 * program's title. Generated from data/game-1.0.json by
 * scripts/gen-game-header.py; scripts/check-repo.sh fails when the two differ.
 *
 * Every file that used to spell "com.ea.game.pvz2_rfl" or
 * "main.675.com.ea.game.pvz2_rfl.obb" now reads these, so a new game version
 * changes the JSON, this header, and nothing else.
 */
#ifndef PVZ2_GAME_H
#define PVZ2_GAME_H

/* data/game-1.0.json */
#define PVZ2_GAME_VERSION "1.0"
#define PVZ2_GAME_NAME "Myth"

#define PVZ2_PKG "com.ea.game.pvz2_myt"
#define PVZ2_APP_NAME "PvZ2 Myth"
#define PVZ2_APP_NAME_W L"PvZ2 Myth"
#define PVZ2_APP_EXE "PvZ2 Myth"

/* What the game is told it runs inside: the APK's manifest. */
#define PVZ2_GAME_VERSION_CODE 700
#define PVZ2_GAME_VERSION_NAME "1.0.myt"

/* The game's data, as the Android build names it: versionCode 700. */
#define PVZ2_OBB_NAME "main.700.com.ea.game.pvz2_myt.obb"
#define PVZ2_OBB_SIZE 1173278720LL
#define PVZ2_OBB_SHA256 "a5610a38eb95543a555cb40d3b7ddfa90a8f95e14cbbec07e3d20ac8ce925543"

/* The APK the player imports: its size and sha256, checked before it runs, so a
 * wrong or truncated APK is refused instead of starting and failing later. */
#define PVZ2_APK_SIZE 32493384LL
#define PVZ2_APK_SHA256 "4f9d059ba51e2cd861e2247ffad993a0a039dc437c8eccc0eaa8bc79121921cf"

/* Runtime CDN used by the guest, independent of any bundled archive. */
#define PVZ2_HAS_CDN 0
#define PVZ2_CDN_BASE ""

#endif
