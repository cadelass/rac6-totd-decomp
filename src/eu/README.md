# European build sources (`BCES00052`)

**272 byte-exact functions** (**79,412 bytes of verified extents**, 242 source files and 25 local headers) verified against the European retail disc **`BCES00052` v01.00** only.

Per [docs/EUROPE.md](../../docs/EUROPE.md), these bodies earn no C credit toward the USA retail disc target (`BCUS98127`) and stay separate from `src/text/` until each function is paired and verified on `BCUS98127`.

Bodies that need inline assembly for FPU instructions are kept apart in [`fpu/`](fpu/README.md) and are not counted here.

## Verification

```sh
python3 tools/verify_bodies.py --cell work/compiler/cell \
    --disc work/eu/EBOOT.elf --disc-only --src src/eu/text
```

## Header conventions

* Every address in `src/eu/text/` is a European (`BCES00052`) address.
* Headers write `(disc)` because `tools/verify_bodies.py --disc work/eu/EBOOT.elf --disc-only` compares the `disc` field against the provided EU ELF.
* Where the retail binary holds a compiler-emitted `.p2align 3` trailing `nop` immediately before the next function's aligned entry, the verified extent includes that four-byte word (per `AGENTS.md` Rule 2).

## Review caveats before US promotion

* Single-file sources that call same-unit routines use `__attribute__((visibility("hidden")))` (and `pure` for read-only lookup helpers) as provisional stand-ins until caller and callee are placed in shared translation units.
* `config_collectors.c` and `sub_B9A68.c` refer to the retail source path (`lua_config_methods_file` at `0x10019668`) and name-pool offset (`g_100062E0 + 0x308`) as external globals rather than embedding a drive-letter path literal.
* `sub_14628.c` uses `__builtin_expect` as a stand-in for an unconfirmed branch-prediction hint on the flag test.
* Provisional structural hypotheses to confirm before US promotion: the `Owner` base class in `sub_BFE40.cpp`, the `bool ready` guard local in `sub_BF200.cpp`, `sub_B9C20` co-located with the static-initialization routines in `unit_B9B90.cpp`, and the shared local headers (`actor.h`, `parts.h`, `records.h`, `state.h`).
* The unit handle has scalar and one-field record views in `actor.h`. The original declaration remains provisional.
* The class hierarchies, partial object layouts and inferred names in the clue and party routines remain provisional.

## Functions

| Address | Extent | Bytes | Symbol / Name | File |
|---|---|---:|---|---|
| `0x000143D0` | `0x000143D0 .. 0x00014424` | 84 | `sub_143D0` | [sub_143D0.c](text/sub_143D0.c) |
| `0x00014428` | `0x00014428 .. 0x00014454` | 44 | `sub_14428` | [sub_14428.c](text/sub_14428.c) |
| `0x00014458` | `0x00014458 .. 0x00014494` | 60 | `sub_14458` | [sub_14458.c](text/sub_14458.c) |
| `0x00014628` | `0x00014628 .. 0x000146C8` | 160 | `sub_14628` | [sub_14628.c](text/sub_14628.c) |
| `0x00014768` | `0x00014768 .. 0x00014790` | 40 | `sub_14768` | [sub_14768.c](text/sub_14768.c) |
| `0x00014898` | `0x00014898 .. 0x000148DC` | 68 | `sub_14898` | [sub_14898.c](text/sub_14898.c) |
| `0x00014900` | `0x00014900 .. 0x000149A0` | 160 | `sub_14900` | [sub_14900.c](text/sub_14900.c) |
| `0x00014A48` | `0x00014A48 .. 0x00014BF0` | 424 | `sub_14A48` | [sub_14A48.c](text/sub_14A48.c) |
| `0x00014D88` | `0x00014D88 .. 0x00014F28` | 416 | `sub_14D88` | [sub_14D88.c](text/sub_14D88.c) |
| `0x00014F28` | `0x00014F28 .. 0x00014F9C` | 116 | `sub_14F28` | [sub_14F28.c](text/sub_14F28.c) |
| `0x00015078` | `0x00015078 .. 0x000151C0` | 328 | `sub_15078` | [sub_15078.c](text/sub_15078.c) |
| `0x000151C0` | `0x000151C0 .. 0x000153F4` | 564 | `_ZN5Actor12method_151C0Ev` | [sub_151C0.cpp](text/sub_151C0.cpp) |
| `0x00015610` | `0x00015610 .. 0x00015728` | 280 | `sub_15610` | [sub_15610.c](text/sub_15610.c) |
| `0x00015870` | `0x00015870 .. 0x0001588C` | 28 | `sub_15870` | [sub_15870.c](text/sub_15870.c) |
| `0x00015940` | `0x00015940 .. 0x000159F8` | 184 | `sub_15940` | [sub_15940.c](text/sub_15940.c) |
| `0x00015A28` | `0x00015A28 .. 0x00015B08` | 224 | `sub_15A28` | [sub_15A28.c](text/sub_15A28.c) |
| `0x00015B08` | `0x00015B08 .. 0x00015D18` | 528 | `sub_15B08` | [sub_15B08.cpp](text/sub_15B08.cpp) |
| `0x00015EE8` | `0x00015EE8 .. 0x00015EF4` | 12 | `sub_15EE8` | [sub_15EE8.c](text/sub_15EE8.c) |
| `0x00015EF8` | `0x00015EF8 .. 0x00015F28` | 48 | `sub_15EF8` | [sub_15EF8.c](text/sub_15EF8.c) |
| `0x00015F68` | `0x00015F68 .. 0x00016020` | 184 | `sub_15F68` | [sub_15F68.c](text/sub_15F68.c) |
| `0x00016128` | `0x00016128 .. 0x00016184` | 92 | `sub_16128` | [sub_16128.c](text/sub_16128.c) |
| `0x00016580` | `0x00016580 .. 0x00016634` | 180 | `sub_16580` | [sub_16580.c](text/sub_16580.c) |
| `0x00016D30` | `0x00016D30 .. 0x00016D74` | 68 | `sub_16D30` | [sub_16D30.c](text/sub_16D30.c) |
| `0x00016E38` | `0x00016E38 .. 0x00016FC0` | 392 | `sub_16E38` | [sub_16E38.c](text/sub_16E38.c) |
| `0x00016FC0` | `0x00016FC0 .. 0x00017114` | 340 | `sub_16FC0` | [sub_16FC0.c](text/sub_16FC0.c) |
| `0x000174A0` | `0x000174A0 .. 0x00017578` | 216 | `sub_174A0` | [sub_174A0.c](text/sub_174A0.c) |
| `0x000176D8` | `0x000176D8 .. 0x000177DC` | 260 | `sub_176D8` | [sub_176D8.c](text/sub_176D8.c) |
| `0x000178E0` | `0x000178E0 .. 0x0001796C` | 140 | `sub_178E0` | [sub_178E0.c](text/sub_178E0.c) |
| `0x000179B8` | `0x000179B8 .. 0x00017A70` | 184 | `sub_179B8` | [sub_179B8.c](text/sub_179B8.c) |
| `0x00017B70` | `0x00017B70 .. 0x00017C80` | 272 | `sub_17B70` | [sub_17B70.c](text/sub_17B70.c) |
| `0x00017EB8` | `0x00017EB8 .. 0x00017FE8` | 304 | `sub_17EB8` | [sub_17EB8.c](text/sub_17EB8.c) |
| `0x00018030` | `0x00018030 .. 0x00018110` | 224 | `sub_18030` | [sub_18030.c](text/sub_18030.c) |
| `0x00018170` | `0x00018170 .. 0x00018380` | 528 | `sub_18170` | [sub_18170.c](text/sub_18170.c) |
| `0x00018528` | `0x00018528 .. 0x00018664` | 316 | `sub_18528` | [sub_18528.c](text/sub_18528.c) |
| `0x00018748` | `0x00018748 .. 0x00018848` | 256 | `sub_18748` | [unit_18748.c](text/unit_18748.c) |
| `0x00018848` | `0x00018848 .. 0x000189A0` | 344 | `sub_18848` | [unit_18748.c](text/unit_18748.c) |
| `0x00018BC0` | `0x00018BC0 .. 0x00018D38` | 376 | `sub_18BC0` | [sub_18BC0.c](text/sub_18BC0.c) |
| `0x00018D38` | `0x00018D38 .. 0x00018E68` | 304 | `sub_18D38` | [sub_18D38.c](text/sub_18D38.c) |
| `0x00018EB0` | `0x00018EB0 .. 0x00018F68` | 184 | `sub_18EB0` | [sub_18EB0.c](text/sub_18EB0.c) |
| `0x00019068` | `0x00019068 .. 0x00019208` | 416 | `sub_19068` | [sub_19068.c](text/sub_19068.c) |
| `0x00019290` | `0x00019290 .. 0x00019330` | 160 | `sub_19290` | [sub_19290.c](text/sub_19290.c) |
| `0x00019EA8` | `0x00019EA8 .. 0x00019FA8` | 256 | `sub_19EA8` | [sub_19EA8.c](text/sub_19EA8.c) |
| `0x00019FA8` | `0x00019FA8 .. 0x0001A0C0` | 280 | `sub_19FA8` | [sub_19FA8.c](text/sub_19FA8.c) |
| `0x0001A350` | `0x0001A350 .. 0x0001A400` | 176 | `sub_1A350` | [sub_1A350.c](text/sub_1A350.c) |
| `0x0001A548` | `0x0001A548 .. 0x0001A680` | 312 | `sub_1A548` | [sub_1A548.c](text/sub_1A548.c) |
| `0x0001B3F8` | `0x0001B3F8 .. 0x0001B550` | 344 | `sub_1B3F8` | [sub_1B3F8.c](text/sub_1B3F8.c) |
| `0x0001B6E8` | `0x0001B6E8 .. 0x0001B764` | 124 | `sub_1B6E8` | [sub_1B6E8.c](text/sub_1B6E8.c) |
| `0x0001BAC8` | `0x0001BAC8 .. 0x0001C0B0` | 1512 | `sub_1BAC8` | [sub_1BAC8.c](text/sub_1BAC8.c) |
| `0x0001C1F0` | `0x0001C1F0 .. 0x0001C2F0` | 256 | `sub_1C1F0` | [sub_1C1F0.c](text/sub_1C1F0.c) |
| `0x0001C2F0` | `0x0001C2F0 .. 0x0001C510` | 544 | `sub_1C2F0` | [sub_1C2F0.c](text/sub_1C2F0.c) |
| `0x0001C900` | `0x0001C900 .. 0x0001C9B0` | 176 | `sub_1C900` | [sub_1C900.c](text/sub_1C900.c) |
| `0x0001D240` | `0x0001D240 .. 0x0001D400` | 448 | `sub_1D240` | [sub_1D240.c](text/sub_1D240.c) |
| `0x0001D400` | `0x0001D400 .. 0x0001D7A8` | 936 | `sub_1D400` | [sub_1D400.c](text/sub_1D400.c) |
| `0x0001DCC0` | `0x0001DCC0 .. 0x0001DD50` | 144 | `sub_1DCC0` | [sub_1DCC0.c](text/sub_1DCC0.c) |
| `0x0001DED8` | `0x0001DED8 .. 0x0001DF24` | 76 | `sub_1DED8` | [sub_1DED8.c](text/sub_1DED8.c) |
| `0x0001DF28` | `0x0001DF28 .. 0x0001E050` | 296 | `sub_1DF28` | [sub_1DF28.c](text/sub_1DF28.c) |
| `0x0001E050` | `0x0001E050 .. 0x0001E0B8` | 104 | `sub_1E050` | [sub_1E050.c](text/sub_1E050.c) |
| `0x0001E0B8` | `0x0001E0B8 .. 0x0001E258` | 416 | `sub_1E0B8` | [sub_1E0B8.cpp](text/sub_1E0B8.cpp) |
| `0x0001E258` | `0x0001E258 .. 0x0001E3C0` | 360 | `sub_1E258` | [sub_1E258.c](text/sub_1E258.c) |
| `0x0001ED20` | `0x0001ED20 .. 0x0001EED8` | 440 | `sub_1ED20` | [sub_1ED20.c](text/sub_1ED20.c) |
| `0x0001EED8` | `0x0001EED8 .. 0x0001EF7C` | 164 | `sub_1EED8` | [sub_1EED8.c](text/sub_1EED8.c) |
| `0x0001EF80` | `0x0001EF80 .. 0x0001F208` | 648 | `sub_1EF80` | [sub_1EF80.c](text/sub_1EF80.c) |
| `0x0001F208` | `0x0001F208 .. 0x0001F20C` | 4 | `sub_1F208` | [sub_1F208.c](text/sub_1F208.c) |
| `0x0001F210` | `0x0001F210 .. 0x0001F2B0` | 160 | `sub_1F210` | [sub_1F210.c](text/sub_1F210.c) |
| `0x0001F390` | `0x0001F390 .. 0x0001F5D8` | 584 | `sub_1F390` | [sub_1F390.c](text/sub_1F390.c) |
| `0x0001F9D8` | `0x0001F9D8 .. 0x0001FB18` | 320 | `sub_1F9D8` | [sub_1F9D8.c](text/sub_1F9D8.c) |
| `0x0001FDF8` | `0x0001FDF8 .. 0x0001FE38` | 64 | `sub_1FDF8` | [sub_1FDF8.c](text/sub_1FDF8.c) |
| `0x0001FE38` | `0x0001FE38 .. 0x00020228` | 1008 | `sub_1FE38` | [sub_1FE38.c](text/sub_1FE38.c) |
| `0x000B5AD8` | `0x000B5AD8 .. 0x000B5B38` | 96 | `tolua_collect_WeaponConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B5B38` | `0x000B5B38 .. 0x000B5B9C` | 100 | `tolua_collect_BossAsteroidCrusherConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B5BA0` | `0x000B5BA0 .. 0x000B5C04` | 100 | `tolua_collect_SpaceDestructibleConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B5C08` | `0x000B5C08 .. 0x000B5C6C` | 100 | `tolua_collect_BossGraveRobberConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B5C70` | `0x000B5C70 .. 0x000B5CD4` | 100 | `tolua_collect_SpaceHealingObjectConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B5CD8` | `0x000B5CD8 .. 0x000B5D3C` | 100 | `tolua_collect_ArmorVendorConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B5D40` | `0x000B5D40 .. 0x000B5DA4` | 100 | `tolua_collect_DifficultySegmentConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B5DA8` | `0x000B5DA8 .. 0x000B5E0C` | 100 | `tolua_collect_BossSolarHarvesterConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B5E10` | `0x000B5E10 .. 0x000B5E74` | 100 | `tolua_collect_DifficultyLevelConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B5E78` | `0x000B5E78 .. 0x000B5EDC` | 100 | `tolua_collect_LevelConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B5EE0` | `0x000B5EE0 .. 0x000B5F44` | 100 | `tolua_collect_SpaceCombatConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B5F48` | `0x000B5F48 .. 0x000B5FAC` | 100 | `tolua_collect_DifficultyConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B5FB0` | `0x000B5FB0 .. 0x000B6014` | 100 | `tolua_collect_ArmorConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B6018` | `0x000B6018 .. 0x000B607C` | 100 | `tolua_collect_BotConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B6080` | `0x000B6080 .. 0x000B60E4` | 100 | `tolua_collect_WeaponVendorConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B60E8` | `0x000B60E8 .. 0x000B614C` | 100 | `tolua_collect_HeroConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B6150` | `0x000B6150 .. 0x000B61B4` | 100 | `tolua_collect_HazardConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B61B8` | `0x000B61B8 .. 0x000B621C` | 100 | `tolua_collect_SpaceBattleShipTurretConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B6220` | `0x000B6220 .. 0x000B6284` | 100 | `tolua_collect_ArenaConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B6288` | `0x000B6288 .. 0x000B62EC` | 100 | `tolua_collect_SpaceHeroConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B62F0` | `0x000B62F0 .. 0x000B6354` | 100 | `tolua_collect_MonolithicConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B6358` | `0x000B6358 .. 0x000B63BC` | 100 | `tolua_collect_WeaponModConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B69D0` | `0x000B69D0 .. 0x000B6AAC` | 220 | `sub_B69D0` | [sub_B69D0.c](text/sub_B69D0.c) |
| `0x000B6B60` | `0x000B6B60 .. 0x000B6CD8` | 376 | `sub_B6B60` | [sub_B6B60.c](text/sub_B6B60.c) |
| `0x000B6CD8` | `0x000B6CD8 .. 0x000B6DF0` | 280 | `sub_B6CD8` | [sub_B6CD8.c](text/sub_B6CD8.c) |
| `0x000B6DF0` | `0x000B6DF0 .. 0x000B6F78` | 392 | `sub_B6DF0` | [sub_B6DF0.c](text/sub_B6DF0.c) |
| `0x000B6F78` | `0x000B6F78 .. 0x000B7088` | 272 | `sub_B6F78` | [sub_B6F78.c](text/sub_B6F78.c) |
| `0x000B7088` | `0x000B7088 .. 0x000B71B0` | 296 | `sub_B7088` | [sub_B7088.c](text/sub_B7088.c) |
| `0x000B72C0` | `0x000B72C0 .. 0x000B7440` | 384 | `sub_B72C0` | [sub_B72C0.c](text/sub_B72C0.c) |
| `0x000B79B0` | `0x000B79B0 .. 0x000B7B00` | 336 | `sub_B79B0` | [sub_B79B0.c](text/sub_B79B0.c) |
| `0x000B7B00` | `0x000B7B00 .. 0x000B7C18` | 280 | `sub_B7B00` | [sub_B7B00.c](text/sub_B7B00.c) |
| `0x000B9A68` | `0x000B9A68 .. 0x000B9B90` | 296 | `sub_B9A68` | [sub_B9A68.c](text/sub_B9A68.c) |
| `0x000B9B90` | `0x000B9B90 .. 0x000B9C10` | 128 | `_Z41__static_initialization_and_destruction_0ii` | [unit_B9B90.cpp](text/unit_B9B90.cpp) |
| `0x000B9C10` | `0x000B9C10 .. 0x000B9C20` | 16 | `_GLOBAL__I_g_101CC3B0` | [unit_B9B90.cpp](text/unit_B9B90.cpp) |
| `0x000B9C20` | `0x000B9C20 .. 0x000B9C74` | 84 | `sub_B9C20` | [unit_B9B90.cpp](text/unit_B9B90.cpp) |
| `0x000B9C78` | `0x000B9C78 .. 0x000B9CD4` | 92 | `_Z9sub_B9C78v` | [sub_B9C78.cpp](text/sub_B9C78.cpp) |
| `0x000B9CD8` | `0x000B9CD8 .. 0x000B9DC4` | 236 | `sub_B9CD8` | [sub_B9CD8.c](text/sub_B9CD8.c) |
| `0x000B9DC8` | `0x000B9DC8 .. 0x000B9EF0` | 296 | `sub_B9DC8` | [sub_B9DC8.c](text/sub_B9DC8.c) |
| `0x000B9EF0` | `0x000B9EF0 .. 0x000B9FF8` | 264 | `sub_B9EF0` | [sub_B9EF0.c](text/sub_B9EF0.c) |
| `0x000B9FF8` | `0x000B9FF8 .. 0x000BA0D8` | 224 | `sub_B9FF8` | [sub_B9FF8.c](text/sub_B9FF8.c) |
| `0x000BA0D8` | `0x000BA0D8 .. 0x000BA538` | 1120 | `_Z9sub_BA0D8P7Request` | [sub_BA0D8.cpp](text/sub_BA0D8.cpp) |
| `0x000BA538` | `0x000BA538 .. 0x000BA584` | 76 | `sub_BA538` | [sub_BA538.c](text/sub_BA538.c) |
| `0x000BA588` | `0x000BA588 .. 0x000BA5EC` | 100 | `sub_BA588` | [query_wrappers.c](text/query_wrappers.c) |
| `0x000BA5F0` | `0x000BA5F0 .. 0x000BA654` | 100 | `sub_BA5F0` | [query_wrappers.c](text/query_wrappers.c) |
| `0x000BA658` | `0x000BA658 .. 0x000BA6BC` | 100 | `sub_BA658` | [query_wrappers.c](text/query_wrappers.c) |
| `0x000BA6C0` | `0x000BA6C0 .. 0x000BA8D0` | 528 | `sub_BA6C0` | [sub_BA6C0.c](text/sub_BA6C0.c) |
| `0x000BA8D0` | `0x000BA8D0 .. 0x000BAAB8` | 488 | `sub_BA8D0` | [sub_BA8D0.c](text/sub_BA8D0.c) |
| `0x000BAAB8` | `0x000BAAB8 .. 0x000BACE0` | 552 | `_Z9sub_BAAB8v` | [sub_BAAB8.cpp](text/sub_BAAB8.cpp) |
| `0x000BACE0` | `0x000BACE0 .. 0x000BAD8C` | 172 | `sub_BACE0` | [sub_BACE0.c](text/sub_BACE0.c) |
| `0x000BAD90` | `0x000BAD90 .. 0x000BAE14` | 132 | `sub_BAD90` | [sub_BAD90.c](text/sub_BAD90.c) |
| `0x000BAE18` | `0x000BAE18 .. 0x000BAEA8` | 144 | `sub_BAE18` | [sub_BAE18.c](text/sub_BAE18.c) |
| `0x000BBAB8` | `0x000BBAB8 .. 0x000BBB48` | 144 | `_ZN3ObjC1Ev` | [unit_BBA28.cpp](text/unit_BBA28.cpp) |
| `0x000BBB48` | `0x000BBB48 .. 0x000BBD10` | 456 | `sub_BBB48` | [sub_BBB48.c](text/sub_BBB48.c) |
| `0x000BBD10` | `0x000BBD10 .. 0x000BBD80` | 112 | `sub_BBD10` | [sub_BBD10.c](text/sub_BBD10.c) |
| `0x000BE268` | `0x000BE268 .. 0x000BE3E8` | 384 | `sub_BE268` | [sub_BE268.c](text/sub_BE268.c) |
| `0x000BE3E8` | `0x000BE3E8 .. 0x000BE470` | 136 | `sub_BE3E8` | [sub_BE3E8.c](text/sub_BE3E8.c) |
| `0x000BE470` | `0x000BE470 .. 0x000BE484` | 20 | `sub_BE470` | [sub_BE470.c](text/sub_BE470.c) |
| `0x000BE500` | `0x000BE500 .. 0x000BE7B8` | 696 | `sub_BE500` | [sub_BE500.c](text/sub_BE500.c) |
| `0x000BE928` | `0x000BE928 .. 0x000BE9F0` | 200 | `sub_BE928` | [sub_BE928.c](text/sub_BE928.c) |
| `0x000BE9F0` | `0x000BE9F0 .. 0x000BEAF8` | 264 | `sub_BE9F0` | [sub_BE9F0.c](text/sub_BE9F0.c) |
| `0x000BEAF8` | `0x000BEAF8 .. 0x000BEB58` | 96 | `sub_BEAF8` | [sub_BEAF8.c](text/sub_BEAF8.c) |
| `0x000BEC80` | `0x000BEC80 .. 0x000BED80` | 256 | `sub_BEC80` | [sub_BEC80.c](text/sub_BEC80.c) |
| `0x000BEFE8` | `0x000BEFE8 .. 0x000BF148` | 352 | `sub_BEFE8` | [sub_BEFE8.c](text/sub_BEFE8.c) |
| `0x000BF200` | `0x000BF200 .. 0x000BF518` | 792 | `_ZN5Actor12method_BF200Ev` | [sub_BF200.cpp](text/sub_BF200.cpp) |
| `0x000BF5E0` | `0x000BF5E0 .. 0x000BF63C` | 92 | `sub_BF5E0` | [sub_BF5E0.c](text/sub_BF5E0.c) |
| `0x000BF640` | `0x000BF640 .. 0x000BF778` | 312 | `sub_BF640` | [sub_BF640.c](text/sub_BF640.c) |
| `0x000BF778` | `0x000BF778 .. 0x000BFC28` | 1200 | `_ZN5Actor12method_BF778Ev` | [sub_BF778.cpp](text/sub_BF778.cpp) |
| `0x000BFC28` | `0x000BFC28 .. 0x000BFE40` | 536 | `_ZN5Actor12method_BFC28Ev` | [sub_BFC28.cpp](text/sub_BFC28.cpp) |
| `0x000BFE40` | `0x000BFE40 .. 0x000C0210` | 976 | `_ZN5Actor12method_BFE40Ev` | [sub_BFE40.cpp](text/sub_BFE40.cpp) |
| `0x000C0228` | `0x000C0228 .. 0x000C04A0` | 632 | `sub_C0228` | [sub_C0228.cpp](text/sub_C0228.cpp) |
| `0x000C04A0` | `0x000C04A0 .. 0x000C0760` | 704 | `sub_C04A0` | [sub_C04A0.cpp](text/sub_C04A0.cpp) |
| `0x000C0760` | `0x000C0760 .. 0x000C09B8` | 600 | `sub_C0760` | [sub_C0760.cpp](text/sub_C0760.cpp) |
| `0x000C0CC0` | `0x000C0CC0 .. 0x000C0EA8` | 488 | `sub_C0CC0` | [sub_C0CC0.cpp](text/sub_C0CC0.cpp) |
| `0x000C0EA8` | `0x000C0EA8 .. 0x000C0FF8` | 336 | `sub_C0EA8` | [sub_C0EA8.c](text/sub_C0EA8.c) |
| `0x000C0FF8` | `0x000C0FF8 .. 0x000C1128` | 304 | `sub_C0FF8` | [sub_C0FF8.cpp](text/sub_C0FF8.cpp) |
| `0x000C11B0` | `0x000C11B0 .. 0x000C1310` | 352 | `sub_C11B0` | [sub_C11B0.c](text/sub_C11B0.c) |
| `0x000C1310` | `0x000C1310 .. 0x000C14B0` | 416 | `sub_C1310` | [sub_C1310.cpp](text/sub_C1310.cpp) |
| `0x000C28D0` | `0x000C28D0 .. 0x000C2A28` | 344 | `sub_C28D0` | [sub_C28D0.c](text/sub_C28D0.c) |
| `0x000C2D30` | `0x000C2D30 .. 0x000C2ED8` | 424 | `sub_C2D30` | [sub_C2D30.c](text/sub_C2D30.c) |
| `0x000C2EF0` | `0x000C2EF0 .. 0x000C3548` | 1624 | `sub_C2EF0` | [sub_C2EF0.cpp](text/sub_C2EF0.cpp) |
| `0x000C4558` | `0x000C4558 .. 0x000C45A0` | 72 | `sub_C4558` | [unit_C4558.c](text/unit_C4558.c) |
| `0x000C45C0` | `0x000C45C0 .. 0x000C45E4` | 36 | `sub_C45C0` | [unit_C4558.c](text/unit_C4558.c) |
| `0x000C4678` | `0x000C4678 .. 0x000C4C6C` | 1524 | `sub_C4678` | [sub_C4678.cpp](text/sub_C4678.cpp) |
| `0x000C4C70` | `0x000C4C70 .. 0x000C4F08` | 664 | `sub_C4C70` | [sub_C4C70.cpp](text/sub_C4C70.cpp) |
| `0x000C4F08` | `0x000C4F08 .. 0x000C5468` | 1376 | `sub_C4F08` | [sub_C4F08.cpp](text/sub_C4F08.cpp) |
| `0x000C5468` | `0x000C5468 .. 0x000C5990` | 1320 | `sub_C5468` | [sub_C5468.cpp](text/sub_C5468.cpp) |
| `0x000C6848` | `0x000C6848 .. 0x000C6C70` | 1064 | `sub_C6848` | [sub_C6848.cpp](text/sub_C6848.cpp) |
| `0x000C6E08` | `0x000C6E08 .. 0x000C6ED0` | 200 | `sub_C6E08` | [sub_C6E08.c](text/sub_C6E08.c) |
| `0x000C6F20` | `0x000C6F20 .. 0x000C71E0` | 704 | `sub_C6F20` | [sub_C6F20.cpp](text/sub_C6F20.cpp) |
| `0x000C71E0` | `0x000C71E0 .. 0x000C73F4` | 532 | `sub_C71E0` | [sub_C71E0.cpp](text/sub_C71E0.cpp) |
| `0x000C73F8` | `0x000C73F8 .. 0x000C74CC` | 212 | `sub_C73F8` | [sub_C73F8.c](text/sub_C73F8.c) |
| `0x000C7528` | `0x000C7528 .. 0x000C7828` | 768 | `sub_C7528` | [sub_C7528.cpp](text/sub_C7528.cpp) |
| `0x000C7A70` | `0x000C7A70 .. 0x000C7C60` | 496 | `sub_C7A70` | [sub_C7A70.cpp](text/sub_C7A70.cpp) |
| `0x000C80F8` | `0x000C80F8 .. 0x000C8178` | 128 | `sub_C80F8` | [sub_C80F8.cpp](text/sub_C80F8.cpp) |
| `0x000C8250` | `0x000C8250 .. 0x000C83E0` | 400 | `sub_C8250` | [sub_C8250.cpp](text/sub_C8250.cpp) |
| `0x000C83E0` | `0x000C83E0 .. 0x000C8580` | 416 | `sub_C83E0` | [sub_C83E0.c](text/sub_C83E0.c) |
| `0x000C8580` | `0x000C8580 .. 0x000C8660` | 224 | `sub_C8580` | [sub_C8580.cpp](text/sub_C8580.cpp) |
| `0x000C8660` | `0x000C8660 .. 0x000C8798` | 312 | `sub_C8660` | [sub_C8660.cpp](text/sub_C8660.cpp) |
| `0x000C8798` | `0x000C8798 .. 0x000C8A08` | 624 | `sub_C8798` | [sub_C8798.cpp](text/sub_C8798.cpp) |
| `0x000C8A08` | `0x000C8A08 .. 0x000C8BE4` | 476 | `sub_C8A08` | [sub_C8A08.cpp](text/sub_C8A08.cpp) |
| `0x000C8E00` | `0x000C8E00 .. 0x000C9070` | 624 | `sub_C8E00` | [sub_C8E00.cpp](text/sub_C8E00.cpp) |
| `0x000C98E8` | `0x000C98E8 .. 0x000C9960` | 120 | `sub_C98E8` | [sub_C98E8.cpp](text/sub_C98E8.cpp) |
| `0x000C9960` | `0x000C9960 .. 0x000C9A08` | 168 | `sub_C9960` | [sub_C9960.cpp](text/sub_C9960.cpp) |
| `0x000C9A08` | `0x000C9A08 .. 0x000C9AB0` | 168 | `sub_C9A08` | [sub_C9A08.cpp](text/sub_C9A08.cpp) |
| `0x000C9AB0` | `0x000C9AB0 .. 0x000C9C30` | 384 | `sub_C9AB0` | [sub_C9AB0.cpp](text/sub_C9AB0.cpp) |
| `0x000C9DD0` | `0x000C9DD0 .. 0x000C9E50` | 128 | `sub_C9DD0` | [sub_C9DD0.cpp](text/sub_C9DD0.cpp) |
| `0x000C9F78` | `0x000C9F78 .. 0x000C9FC4` | 76 | `sub_C9F78` | [sub_C9F78.cpp](text/sub_C9F78.cpp) |
| `0x000C9FC8` | `0x000C9FC8 .. 0x000CA0C0` | 248 | `sub_C9FC8` | [sub_C9FC8.cpp](text/sub_C9FC8.cpp) |
| `0x000CA0C0` | `0x000CA0C0 .. 0x000CA100` | 64 | `sub_CA0C0` | [sub_CA0C0.cpp](text/sub_CA0C0.cpp) |
| `0x000CA100` | `0x000CA100 .. 0x000CA1C0` | 192 | `sub_CA100` | [sub_CA100.cpp](text/sub_CA100.cpp) |
| `0x000CA1C0` | `0x000CA1C0 .. 0x000CA290` | 208 | `sub_CA1C0` | [sub_CA1C0.cpp](text/sub_CA1C0.cpp) |
| `0x000CA290` | `0x000CA290 .. 0x000CA3A8` | 280 | `sub_CA290` | [sub_CA290.cpp](text/sub_CA290.cpp) |
| `0x000CA3A8` | `0x000CA3A8 .. 0x000CA550` | 424 | `sub_CA3A8` | [sub_CA3A8.cpp](text/sub_CA3A8.cpp) |
| `0x000CA550` | `0x000CA550 .. 0x000CA6B0` | 352 | `sub_CA550` | [sub_CA550.cpp](text/sub_CA550.cpp) |
| `0x000CAB80` | `0x000CAB80 .. 0x000CAC10` | 144 | `sub_CAB80` | [sub_CAB80.cpp](text/sub_CAB80.cpp) |
| `0x000CAD40` | `0x000CAD40 .. 0x000CADE8` | 168 | `sub_CAD40` | [sub_CAD40.cpp](text/sub_CAD40.cpp) |
| `0x000CADE8` | `0x000CADE8 .. 0x000CAE88` | 160 | `sub_CADE8` | [sub_CADE8.cpp](text/sub_CADE8.cpp) |
| `0x000CAE88` | `0x000CAE88 .. 0x000CAFD0` | 328 | `sub_CAE88` | [sub_CAE88.cpp](text/sub_CAE88.cpp) |
| `0x000CAFD0` | `0x000CAFD0 .. 0x000CB148` | 376 | `sub_CAFD0` | [sub_CAFD0.cpp](text/sub_CAFD0.cpp) |
| `0x000CB148` | `0x000CB148 .. 0x000CB290` | 328 | `sub_CB148` | [sub_CB148.cpp](text/sub_CB148.cpp) |
| `0x000CB290` | `0x000CB290 .. 0x000CB3A8` | 280 | `sub_CB290` | [sub_CB290.cpp](text/sub_CB290.cpp) |
| `0x000CB3A8` | `0x000CB3A8 .. 0x000CB448` | 160 | `sub_CB3A8` | [sub_CB3A8.cpp](text/sub_CB3A8.cpp) |
| `0x000CB448` | `0x000CB448 .. 0x000CB454` | 12 | `_ZN12class_8441D8D1Ev` | [class_8441D8.cpp](text/class_8441D8.cpp) |
| `0x000CB458` | `0x000CB458 .. 0x000CB48C` | 52 | `_ZN12class_8441D8D0Ev` | [class_8441D8.cpp](text/class_8441D8.cpp) |
| `0x000CB4D8` | `0x000CB4D8 .. 0x000CB514` | 60 | `sub_CB4D8` | [sub_CB4D8.cpp](text/sub_CB4D8.cpp) |
| `0x000CB528` | `0x000CB528 .. 0x000CB5F8` | 208 | `sub_CB528` | [sub_CB528.cpp](text/sub_CB528.cpp) |
| `0x000CB658` | `0x000CB658 .. 0x000CB798` | 320 | `sub_CB658` | [sub_CB658.cpp](text/sub_CB658.cpp) |
| `0x000CB798` | `0x000CB798 .. 0x000CB8C8` | 304 | `sub_CB798` | [sub_CB798.cpp](text/sub_CB798.cpp) |
| `0x000CB8C8` | `0x000CB8C8 .. 0x000CB9B0` | 232 | `sub_CB8C8` | [sub_CB8C8.cpp](text/sub_CB8C8.cpp) |
| `0x000CB9B0` | `0x000CB9B0 .. 0x000CBB18` | 360 | `sub_CB9B0` | [sub_CB9B0.cpp](text/sub_CB9B0.cpp) |
| `0x000CBB18` | `0x000CBB18 .. 0x000CBB74` | 92 | `sub_CBB18` | [sub_CBB18.cpp](text/sub_CBB18.cpp) |
| `0x000CBB78` | `0x000CBB78 .. 0x000CBB84` | 12 | `_ZN12class_844220D1Ev` | [class_844220.cpp](text/class_844220.cpp) |
| `0x000CBB88` | `0x000CBB88 .. 0x000CBBBC` | 52 | `_ZN12class_844220D0Ev` | [class_844220.cpp](text/class_844220.cpp) |
| `0x000CBC98` | `0x000CBC98 .. 0x000CC060` | 968 | `sub_CBC98` | [sub_CBC98.cpp](text/sub_CBC98.cpp) |
| `0x000CC060` | `0x000CC060 .. 0x000CC1C8` | 360 | `sub_CC060` | [sub_CC060.cpp](text/sub_CC060.cpp) |
| `0x000CC490` | `0x000CC490 .. 0x000CC4C8` | 56 | `sub_CC490` | [sub_CC490.c](text/sub_CC490.c) |
| `0x000CC4C8` | `0x000CC4C8 .. 0x000CC5C8` | 256 | `sub_CC4C8` | [sub_CC4C8.c](text/sub_CC4C8.c) |
| `0x000CC5C8` | `0x000CC5C8 .. 0x000CC600` | 56 | `sub_CC5C8` | [sub_CC5C8.c](text/sub_CC5C8.c) |
| `0x000CC668` | `0x000CC668 .. 0x000CC708` | 160 | `sub_CC668` | [sub_CC668.c](text/sub_CC668.c) |
| `0x000CC708` | `0x000CC708 .. 0x000CC7F0` | 232 | `sub_CC708` | [sub_CC708.cpp](text/sub_CC708.cpp) |
| `0x000CC960` | `0x000CC960 .. 0x000CC9DC` | 124 | `sub_CC960` | [sub_CC960.c](text/sub_CC960.c) |
| `0x000CEF20` | `0x000CEF20 .. 0x000CF158` | 568 | `sub_CEF20` | [sub_CEF20.cpp](text/sub_CEF20.cpp) |
| `0x000CF188` | `0x000CF188 .. 0x000CF1AC` | 36 | `sub_CF188` | [sub_CF188.c](text/sub_CF188.c) |
| `0x000CF438` | `0x000CF438 .. 0x000CF558` | 288 | `sub_CF438` | [sub_CF438.c](text/sub_CF438.c) |
| `0x000CF580` | `0x000CF580 .. 0x000CF614` | 148 | `sub_CF580` | [sub_CF580.c](text/sub_CF580.c) |
| `0x000CF980` | `0x000CF980 .. 0x000CF99C` | 28 | `sub_CF980` | [sub_CF980.c](text/sub_CF980.c) |
| `0x000CFA78` | `0x000CFA78 .. 0x000CFB18` | 160 | `sub_CFA78` | [sub_CFA78.c](text/sub_CFA78.c) |
| `0x000CFB18` | `0x000CFB18 .. 0x000CFB48` | 48 | `sub_CFB18` | [sub_CFB18.c](text/sub_CFB18.c) |
| `0x000CFD10` | `0x000CFD10 .. 0x000CFE30` | 288 | `sub_CFD10` | [sub_CFD10.c](text/sub_CFD10.c) |
| `0x000CFE30` | `0x000CFE30 .. 0x000CFE8C` | 92 | `sub_CFE30` | [sub_CFE30.c](text/sub_CFE30.c) |
| `0x000CFE90` | `0x000CFE90 .. 0x000D0058` | 456 | `sub_CFE90` | [sub_CFE90.c](text/sub_CFE90.c) |
| `0x000D0058` | `0x000D0058 .. 0x000D022C` | 468 | `sub_D0058` | [sub_D0058.c](text/sub_D0058.c) |
| `0x000D0230` | `0x000D0230 .. 0x000D0400` | 464 | `sub_D0230` | [sub_D0230.c](text/sub_D0230.c) |
| `0x000D0400` | `0x000D0400 .. 0x000D047C` | 124 | `sub_D0400` | [sub_D0400.c](text/sub_D0400.c) |
| `0x000D09F8` | `0x000D09F8 .. 0x000D0AB0` | 184 | `sub_D09F8` | [sub_D09F8.c](text/sub_D09F8.c) |
| `0x000D0E38` | `0x000D0E38 .. 0x000D0F50` | 280 | `sub_D0E38` | [sub_D0E38.c](text/sub_D0E38.c) |
| `0x000D10F0` | `0x000D10F0 .. 0x000D1198` | 168 | `sub_D10F0` | [sub_D10F0.c](text/sub_D10F0.c) |
| `0x000D11F0` | `0x000D11F0 .. 0x000D1388` | 408 | `sub_D11F0` | [sub_D11F0.c](text/sub_D11F0.c) |
| `0x000D15A8` | `0x000D15A8 .. 0x000D16BC` | 276 | `sub_D15A8` | [sub_D15A8.c](text/sub_D15A8.c) |
| `0x000D1A28` | `0x000D1A28 .. 0x000D1A2C` | 4 | `sub_D1A28` | [sub_D1A28.c](text/sub_D1A28.c) |
| `0x000D1A30` | `0x000D1A30 .. 0x000D1A44` | 20 | `sub_D1A30` | [sub_D1A30.c](text/sub_D1A30.c) |
| `0x000D1BB0` | `0x000D1BB0 .. 0x000D1C10` | 96 | `sub_D1BB0` | [sub_D1BB0.c](text/sub_D1BB0.c) |
| `0x000D1C10` | `0x000D1C10 .. 0x000D1D50` | 320 | `sub_D1C10` | [sub_D1C10.c](text/sub_D1C10.c) |
| `0x000D2080` | `0x000D2080 .. 0x000D2140` | 192 | `sub_D2080` | [sub_D2080.cpp](text/sub_D2080.cpp) |
| `0x000D2AC0` | `0x000D2AC0 .. 0x000D2C0C` | 332 | `sub_D2AC0` | [sub_D2AC0.c](text/sub_D2AC0.c) |
| `0x000D2C10` | `0x000D2C10 .. 0x000D2CCC` | 188 | `sub_D2C10` | [sub_D2C10.c](text/sub_D2C10.c) |
| `0x000D3490` | `0x000D3490 .. 0x000D3534` | 164 | `sub_D3490` | [sub_D3490.c](text/sub_D3490.c) |
| `0x000D3CB0` | `0x000D3CB0 .. 0x000D3D8C` | 220 | `sub_D3CB0` | [sub_D3CB0.c](text/sub_D3CB0.c) |
| `0x000D3D90` | `0x000D3D90 .. 0x000D3DE8` | 88 | `sub_D3D90` | [sub_D3D90.c](text/sub_D3D90.c) |
| `0x000D3EB8` | `0x000D3EB8 .. 0x000D3F44` | 140 | `sub_D3EB8` | [sub_D3EB8.c](text/sub_D3EB8.c) |
| `0x000D3F48` | `0x000D3F48 .. 0x000D4010` | 200 | `sub_D3F48` | [sub_D3F48.c](text/sub_D3F48.c) |
| `0x000D48A0` | `0x000D48A0 .. 0x000D4A0C` | 364 | `sub_D48A0` | [sub_D48A0.cpp](text/sub_D48A0.cpp) |
| `0x000D4A68` | `0x000D4A68 .. 0x000D4BD4` | 364 | `sub_D4A68` | [sub_D4A68.cpp](text/sub_D4A68.cpp) |
| `0x000D4C78` | `0x000D4C78 .. 0x000D4DE4` | 364 | `sub_D4C78` | [sub_D4C78.cpp](text/sub_D4C78.cpp) |
| `0x000D4E40` | `0x000D4E40 .. 0x000D4FAC` | 364 | `sub_D4E40` | [sub_D4E40.cpp](text/sub_D4E40.cpp) |
| `0x000D51A0` | `0x000D51A0 .. 0x000D51A4` | 4 | `sub_D51A0` | [sub_D51A0.c](text/sub_D51A0.c) |
| `0x000D51A8` | `0x000D51A8 .. 0x000D5314` | 364 | `sub_D51A8` | [sub_D51A8.cpp](text/sub_D51A8.cpp) |
| `0x000D5370` | `0x000D5370 .. 0x000D542C` | 188 | `sub_D5370` | [sub_D5370.c](text/sub_D5370.c) |
| `0x000D5518` | `0x000D5518 .. 0x000D5684` | 364 | `sub_D5518` | [sub_D5518.cpp](text/sub_D5518.cpp) |
| `0x000D5720` | `0x000D5720 .. 0x000D588C` | 364 | `sub_D5720` | [sub_D5720.cpp](text/sub_D5720.cpp) |
| `0x000D5CC8` | `0x000D5CC8 .. 0x000D5E6C` | 420 | `sub_D5CC8` | [sub_D5CC8.cpp](text/sub_D5CC8.cpp) |
| `0x000D6238` | `0x000D6238 .. 0x000D63B0` | 376 | `sub_D6238` | [sub_D6238.cpp](text/sub_D6238.cpp) |
| `0x000D69D8` | `0x000D69D8 .. 0x000D6A58` | 128 | `sub_D69D8` | [sub_D69D8.cpp](text/sub_D69D8.cpp) |
| `0x000D6A58` | `0x000D6A58 .. 0x000D6B38` | 224 | `sub_D6A58` | [sub_D6A58.cpp](text/sub_D6A58.cpp) |
| `0x000D6E80` | `0x000D6E80 .. 0x000D6F44` | 196 | `sub_D6E80` | [sub_D6E80.cpp](text/sub_D6E80.cpp) |
| `0x000D7108` | `0x000D7108 .. 0x000D7348` | 576 | `sub_D7108` | [sub_D7108.cpp](text/sub_D7108.cpp) |
| `0x000D7E40` | `0x000D7E40 .. 0x000D7EF8` | 184 | `sub_D7E40` | [sub_D7E40.cpp](text/sub_D7E40.cpp) |
| `0x000D9168` | `0x000D9168 .. 0x000D9174` | 12 | `_ZN12class_8448E8D1Ev` | [class_8448E8.cpp](text/class_8448E8.cpp) |
| `0x000D9178` | `0x000D9178 .. 0x000D91AC` | 52 | `_ZN12class_8448E8D0Ev` | [class_8448E8.cpp](text/class_8448E8.cpp) |
| `0x000D9370` | `0x000D9370 .. 0x000D93F0` | 128 | `sub_D9370` | [sub_D9370.cpp](text/sub_D9370.cpp) |
| `0x000D93F0` | `0x000D93F0 .. 0x000D95A0` | 432 | `sub_D93F0` | [sub_D93F0.c](text/sub_D93F0.c) |
| `0x000D9AF0` | `0x000D9AF0 .. 0x000D9E48` | 856 | `sub_D9AF0` | [sub_D9AF0.c](text/sub_D9AF0.c) |
| `0x000DA6B8` | `0x000DA6B8 .. 0x000DA7D0` | 280 | `sub_DA6B8` | [sub_DA6B8.c](text/sub_DA6B8.c) |
| `0x000DA7D0` | `0x000DA7D0 .. 0x000DA8E8` | 280 | `sub_DA7D0` | [sub_DA7D0.c](text/sub_DA7D0.c) |
| `0x000DA8E8` | `0x000DA8E8 .. 0x000DA988` | 160 | `sub_DA8E8` | [sub_DA8E8.c](text/sub_DA8E8.c) |
| `0x000DC878` | `0x000DC878 .. 0x000DC89C` | 36 | `sub_DC878` | [sub_DC878.c](text/sub_DC878.c) |
| `0x000DCD28` | `0x000DCD28 .. 0x000DD088` | 864 | `sub_DCD28` | [sub_DCD28.c](text/sub_DCD28.c) |
| `0x000DE6B8` | `0x000DE6B8 .. 0x000DE830` | 376 | `sub_DE6B8` | [sub_DE6B8.c](text/sub_DE6B8.c) |
| `0x000DE8E8` | `0x000DE8E8 .. 0x000DE978` | 144 | `sub_DE8E8` | [sub_DE8E8.c](text/sub_DE8E8.c) |
| `0x000DF7F0` | `0x000DF7F0 .. 0x000DF824` | 52 | `sub_DF7F0` | [sub_DF7F0.c](text/sub_DF7F0.c) |
| `0x000DF828` | `0x000DF828 .. 0x000DF998` | 368 | `sub_DF828` | [sub_DF828.c](text/sub_DF828.c) |
| `0x000DF998` | `0x000DF998 .. 0x000DF9C0` | 40 | `sub_DF998` | [sub_DF998.c](text/sub_DF998.c) |
| `0x000DFB20` | `0x000DFB20 .. 0x000DFB44` | 36 | `sub_DFB20` | [sub_DFB20.c](text/sub_DFB20.c) |
| `0x000DFCF0` | `0x000DFCF0 .. 0x000DFD38` | 72 | `sub_DFCF0` | [sub_DFCF0.c](text/sub_DFCF0.c) |
