/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_36AD0`
 * Address  : 0x00036AD0 (disc)
 * Extent   : 0x00036AD0 .. 0x00036C20 (336 bytes, 84 instructions)
 * Callee   : `sub_36A98`, at 0x00036A98 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00889AF8, 0x00889AFC, 0x00889B00, 0x00889B04, 0x00889B08, 0x00889B0C, 0x00889B10, 0x00889B14, 0x00889B18, 0x00889B1C, 0x00889B20, 0x00889B24, 0x00889B28, 0x00889B2C, 0x00889B30, 0x00889B34, 0x00889B38, 0x00889B3C, 0x00889B40, 0x00889B44, 0x00889B48 (disc)
 * The extent includes the compiler-generated trailing alignment nop.
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing -ffunction-sections
 */

extern _Bool sub_36A98(unsigned) __attribute__((visibility("hidden")));

const char *sub_36AD0(unsigned index)
{
    if (index == 3 && sub_36A98(18)) index = 18;
    switch (index) {
    case 0: return "GM_IMAGE_01";
    case 1: return "GM_IMAGE_02";
    case 2: return "GM_IMAGE_03";
    case 3: return "GM_IMAGE_04";
    case 4: return "GM_IMAGE_05";
    case 5: return "GM_IMAGE_06";
    case 6: return "GM_IMAGE_07";
    case 7: return "GM_IMAGE_08";
    case 8: return "GM_IMAGE_09";
    case 9: return "GM_IMAGE_10";
    case 10: return "GM_IMAGE_11";
    case 11: return "GM_IMAGE_12";
    case 12: return "GM_IMAGE_13";
    case 13: return "GM_IMAGE_14";
    case 14: return "GM_IMAGE_15";
    case 15: return "GM_IMAGE_16";
    case 16: return "GM_IMAGE_17";
    case 17: return "GM_IMAGE_18";
    case 18: return "GM_IMAGE_19";
    default: return "none";
    }
}
