// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408CB280;
struct Object_1408CB280
{
    char _unk0x00[0x600];
    void* p600;                             // 0x600
};

void* sub_0000000140536350();   // 0x0000000140536350
int UnitGetClassEx(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters

// 0x00000001408CB280
bool sub_00000001408CB280(Object_1408CB280* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140536350();
    return !pLocal1 || UnitGetClassEx(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AdvancedStashSlotWidget.cpp", 449) == UnitGetClassEx(pArg1->p600, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AdvancedStashSlotWidget.cpp", 449);
}
