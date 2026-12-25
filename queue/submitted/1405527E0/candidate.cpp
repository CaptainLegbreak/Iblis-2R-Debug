// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void sub_00000001404820D0(unsigned char, int, int, int, int, int, int);   // 0x00000001404820D0
bool sub_0000000140553AC0(int);   // 0x0000000140553AC0
void sub_00000001407466C0(unsigned char);   // 0x00000001407466C0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters

// 0x00000001405527E0
void sub_00000001405527E0(UNIT* pArg1, UNIT* pArg2)
{
    sub_00000001407466C0(sub_0000000140553AC0(UnitGetClassEx(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x6EC)));
    int nLocal1 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x6ED);
    int nLocal2 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x6ED);
    sub_00000001404820D0(99, 0, nLocal2, nLocal1, 0, 0, 0);
}
