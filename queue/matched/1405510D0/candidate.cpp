// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

unsigned char sub_000000014036B020();   // 0x000000014036B020
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
bool sub_0000000140553980(int);   // 0x0000000140553980
int UnitGetClassEx(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
bool IsFeatureAvailable(unsigned char, int);   // 0x0000000140ADED90

// 0x00000001405510D0
bool sub_00000001405510D0(void* pArg1)
{
    return sub_00000001404032B0(24) && IsFeatureAvailable(sub_000000014036B020(), 2) && sub_0000000140553980(UnitGetClassEx(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x4F8));
}
