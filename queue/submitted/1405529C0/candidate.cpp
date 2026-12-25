// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void sub_00000001404820D0(unsigned char, int, int, int, int, int, int);   // 0x00000001404820D0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x00000001405529C0
void sub_00000001405529C0(UNIT* pArg1, UNIT* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    int nLocal1 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x6FD);
    int nLocal2 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x6FD);
    sub_00000001404820D0(99, 2, nLocal2, nLocal1, nArg3, nArg4, 0);
}
