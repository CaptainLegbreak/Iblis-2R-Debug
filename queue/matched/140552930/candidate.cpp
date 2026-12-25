// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void sub_00000001404820D0(unsigned char, int, int, int, int, int, int);   // 0x00000001404820D0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x0000000140552930
void sub_0000000140552930(UNIT* pArg1, UNIT* pArg2, unsigned char nArg3)
{
    int nLocal1 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x6F8);
    int nLocal2 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x6F8);
    sub_00000001404820D0(99, 1, nLocal2, nLocal1, nArg3, 0, 0);
}
