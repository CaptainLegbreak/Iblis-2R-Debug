// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct sub_000000014035B680_Arg;
struct Object_140356B90;
struct UISystem;
struct UNIT;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

extern UNIT* item;   // 0x0000000149E8DDE8
extern void* g_0000000149E8DEC8;   // 0x0000000149E8DEC8
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void* sub_000000014158F7B0(int);   // 0x000000014158F7B0

// 0x00000001407B7610
void sub_00000001407B7610(void* pArg1)
{
#line 450 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT_TEXT(StatsGetCurrentStat(item, 72, 0) == 1, "StatsGetCurrentStat(item, STATS_DURABILITY) == 1");
    g_0000000149E8DEC8 = sub_000000014158F7B0(11);
    Object_140356B90 tLocal1;
    ((UISystem*)sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"VendorPanelMessage", (void*)18), sub_000000014035B680_Arg((void*)"RepairAll", (void*)9)))->Broadcast();
    sub_0000000140356B90(&tLocal1);
}
