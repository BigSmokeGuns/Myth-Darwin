# Guest map: Myth 1.0 `libPVZ2.so`

Reference: LegendEX 2.2. Target: Myth 1.0 (`1.0.myt`).

- functions recovered from `.eh_frame`: ref 76209, guest 75924
- functions matched: **26156**
- anchors resolved: code-only 1, high 35, medium 2

| anchor | ref | guest | kind | evidence |
|---|---|---|---|---|
| `GUEST_CLIP_DRAW_POLYGON` | `0x17ddb6c` | `0x17bf58c` | code | code 99%; high |
| `GUEST_DRAW_PRIMITIVES` | `0x17dd6f8` | `0x17bf118` | code | code 100%; high |
| `GUEST_SHOVEL_ON_MOUSE_DOWN` | `0x1412478` | `0x13f776c` | code | code 100%; high |
| `GUEST_LOW_MEMORY_WARNING` | `0x98310c` | `0x97d1c4` | code | code 92%; high |
| `GUEST_BOARD_GETTER` | `0xd2c330` | `0xd24c1c` | code | code 80%; high |
| `GUEST_SEED_BANK` | `0xae7f1c` | `0xadfd88` | code | code 100%; high |
| `GUEST_SEED_BANK_ITEM` | `0x133b0e0` | `0x13215c8` | code | code 100%; high |
| `GUEST_UI_REGISTRY` | `0x1563c38` | `0x1545628` | code | code 93%; high |
| `GUEST_UI_REF_RESOLVE` | `0x156c874` | `0x154e264` | code | code 100%; high |
| `GUEST_UI_REF_IS_NULL` | `0x1552114` | `0x1533b04` | code | code 100%; high |
| `GUEST_UI_REF_TYPE` | `0x1552020` | `0x1533a10` | code | code 100%; high |
| `GUEST_UI_POOL` | `0x156c04c` | `0x154da3c` | code | code 100%; high |
| `GUEST_UI_POOL_ITEM` | `0x1566ca8` | `0x1548698` | code | code 100%; high |
| `GUEST_UI_REF_RELEASE` | `0x1551ffc` | `0x15339ec` | code | code 100%; high |
| `GUEST_CURSOR_RELEASE` | `0x79efac` | `0x799824` | code | code 98%; high |
| `GUEST_SHOVEL_CURSOR_VTABLE` | `0x2629170` | `0x25ff1a0` | vtable | RTTI `12ShovelCursor`; vtable 4/4; high |
| `GUEST_ANY_PAUSED` | `0x81dc50` | `0x819644` | code | code 100%; high |
| `GUEST_COLLECTABLE_ITERATOR` | `0x1222c40` | `0x120c8a4` | code | code 100%; high |
| `GUEST_ITERATOR_HAS_NEXT` | `0x1563274` | `0x1544c64` | code | code 100%; high |
| `GUEST_ITERATOR_REFERENCE` | `0x156320c` | `0x1544bfc` | code | code 100%; high |
| `GUEST_ITERATOR_NEXT` | `0x1563258` | `0x1544c48` | code | code 100%; high |
| `GUEST_ITERATOR_DESTROY` | `0x15630a4` | `0x1544a94` | code | code 100%; high |
| `GUEST_COLLECT_REQUEST` | `0x68bc8c` | `0x68803c` | code | code 95%; code-only |
| `GUEST_SUN_VALUE` | `0x7988a4` | `0x79311c` | code | code 100%; high |
| `GUEST_SUN_VTABLE` | `0x24e1078` | `0x24b88b8` | vtable | RTTI `14CollectableSun`; vtable 18/18; high |
| `GUEST_COIN_VTABLE` | `0x2508048` | `0x24df788` | vtable | RTTI `15CollectableCoin`; vtable 16/16; high |
| `GUEST_GEM_VTABLE` | `0x24e5c38` | `0x24bd3f8` | vtable | RTTI `14CollectableGem`; vtable 16/16; high |
| `GUEST_PLANTFOOD_VTABLE` | `0x2571a38` | `0x2549158` | vtable | RTTI `20CollectablePlantfood`; vtable 17/17; high |
| `GUEST_SPROUT_VTABLE` | `0x2625f10` | `0x25fc320` | vtable | RTTI `17CollectableSprout`; vtable 17/17; high |
| `GUEST_FAST_FORWARD_VTABLE` | `0x26028b0` | `0x25d8cc0` | vtable | RTTI `17FastForwardButton`; vtable 8/8; high |
| `GUEST_FAST_FORWARD_TOGGLE` | `0x88` | `0x88` | offset | high |
| `GUEST_FAST_FORWARD_STATE` | `0x19a` | `0x19a` | offset | high |
| `GUEST_PAUSE_DIALOG_VTABLE` | `0x260ca70` | `0x25e2e80` | vtable | RTTI `11PauseDialog`; vtable 21/21; high |
| `GUEST_FIND_WIDGET` | `0x5f9b70` | `0x5f5720` | code | code 97%; high |
| `GUEST_ANCHORED_RECT` | `0x5fc7b4` | `0x5f8364` | code | code 99%; high |
| `GUEST_DRIVER_GLOBAL` | `0x26fb488` | `0x26d1398` | data | 5 votes; medium |
| `GUEST_ORIENTATION_CACHE` | `0x26ab6b8` | `0x26816b8` | data | 2 votes; medium |
| `GUEST_SET_WIDTH_HEIGHT` | `0x981efc` | `0x97bfb4` | code | code 94%; high |

## Additional cursor and initialization sites

Several cursor and app globals in the inherited driver used older Reflourished addresses. Matched against that original reference binary, rather than interpreting those addresses in LegendEX, their Myth targets are:

| Purpose | Myth address | Evidence |
|---|---|---|
| App GOT slot | `0x263d800` | 2,186 matched reference votes |
| Placement service global | `0x2696f50` | 489 matched reference votes |
| Operator new PLT | `0x565610` | `_Znwm` jump-slot relocation `0x2634e60` |
| Placement service constructor | `0x9f7244` | function correspondence |
| Placement validity method | `0x9f7fe8` | identical normalized instructions |
| Plant cursor grid method | `0x1112c7c` | identical normalized instructions |
| MainMenu | `0x24ab618` | RTTI `8MainMenu`, 23/23 matching virtual functions |
| SeedPacket | `0x25d8840` | primary RTTI vtable and matching live object address |
| SeedPacket_Tool | `0x24d2f70` | RTTI |
| HarvestableBoostPacket | `0x25e1f50` | RTTI |
| PlantCursor | `0x25b71d0` | RTTI |
| PlantfoodCursor | `0x2541350` | RTTI |
| ToolPacketCursor | `0x25aee10` | RTTI |
| Board pause registry field | `+0x6c8` | two native callers load it at `0xaefda4` and `0xaf3510` before calling `0x819644` |

All addresses are static findings. Live object layouts and behavior are tested separately.
