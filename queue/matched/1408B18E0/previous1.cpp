// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408B18E0;
struct UNIT;
struct Object_1408B18E0
{
    char _unk0x00[0x156];
    unsigned char n156;                     // 0x156
};

int ITEMSDataTestFlagsDebug(void*, int, int, void*);   // 0x0000000140A40170
// iblis: differs this caller does not show the class behind the pointer
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0

// 0x00000001408B18E0
int sub_00000001408B18E0(UNIT* pArg1, Object_1408B18E0* pArg2, int nArg3)
{
    int nLocal1 = 0;
    switch (nArg3)
    {
    case 7:
        nLocal1 = 4;
        break;
    case 4:
        nLocal1 = 3;
        break;
    case 6:
        nLocal1 = 9;
        break;
    case 8:
        nLocal1 = 8;
        break;
    case 9:
        nLocal1 = 10;
        break;
    case 5:
        nLocal1 = 2;
        break;
    default:
        if (ITEMSDataTestFlagsDebug(pArg1, 0x800, 0x8A2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp") || ITEMSDataTestFlagsDebug(pArg1, 0x400000, 0x8A2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"))
            nLocal1 = 5;
    }
    if (ITEMSDataTestFlagsDebug(pArg1, 256, 0x8A9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"))
        nLocal1 = 1;
    else if (pArg2->n156)
        nLocal1 = 28;
    if (ITEMSIsA(pArg1, 75))
        nLocal1 = 26;
    return nLocal1;
}
