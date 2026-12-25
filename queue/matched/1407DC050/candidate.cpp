// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef void* (*Fn_1407DC050)(void*, void*, void*);
struct Object_140356B90;
struct Object_14038FF10;
struct Object_1407DC050;
struct Object_1407DC050_1;
struct Pair_00000001407DC050;
struct UISystem;
struct UNIT;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Base;
struct sub_000000014035B680_Base
{
    void* _unk0x00[17];
};
struct sub_000000014035B680_Arg : sub_000000014035B680_Base
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x88[0x8];
};
struct Pair_00000001407DC050
{
    int n00;
    int n04;
};
struct Object_1407DC050_1
{
    void* _unk0x00[2];
};
struct Object_1407DC050
{
    char _unk0x00[0x80];
    Fn_1407DC050 p80;                       // 0x80
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

extern UNIT* player;   // 0x0000000149E8DFC8
extern Object_14038FF10* g_0000000149E8E0A8;   // 0x0000000149E8E0A8
extern Object_1407DC050** g_0000000149E8E1C0;   // 0x0000000149E8E1C0
extern void* g_0000000149E8E1D0;   // 0x0000000149E8E1D0
extern char g_0000000149E8E1E0[];   // 0x0000000149E8E1E0
void* sub_0000000140355A80(void*, sub_000000014035B680_Base, sub_000000014035B680_Base);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void sub_000000014059D100(void*, int, unsigned char, void*);   // 0x000000014059D100
void* sub_00000001405B5AC0(void*, void*);   // 0x00000001405B5AC0
void* sub_000000014069F900(void*, void*);   // 0x000000014069F900
void* sub_000000014074AD70(void*, void*);   // 0x000000014074AD70
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void* sub_000000014158F7B0(int);   // 0x000000014158F7B0

// 0x00000001407DC050
void sub_00000001407DC050(void* pArg1)
{
    g_0000000149E8E0A8 = (Object_14038FF10*)sub_000000014158F7B0(1);
#line 185 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8E0A8 && sub_000000014038FF10(g_0000000149E8E0A8), "currPanel && currPanel->GetVisible()");
    g_0000000149E8E1C0 = (Object_1407DC050**)sub_000000014074AD70(g_0000000149E8E0A8, (void*)"grid");
#line 187 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT_TEXT(StatsGetCurrentStat(player, 28, 0) < 1000, "StatsGetCurrentStat(player, STATS_STAMINARECOVERYBONUS) < 1000");
    Fn_1407DC050 pLocal1 = (*g_0000000149E8E1C0)->p80;
    Object_1407DC050_1 tLocal2;
    void* pLocal3 = pLocal1(g_0000000149E8E1C0, &tLocal2, *(void**)&static_cast<const Pair_00000001407DC050&>(Pair_00000001407DC050{ 9, 1 }));
    void* pLocal4;
    g_0000000149E8E1D0 = *(void**)sub_000000014069F900(pLocal3, &pLocal4);
    sub_000000014059D100(g_0000000149E8E1D0, 4, 1, g_0000000149E8E1E0);
    Object_140356B90 tLocal5;
    void* pLocal6 = sub_0000000140355A80(&tLocal5, sub_000000014035B680_Arg((void*)"InputMessage", (void*)12), sub_000000014035B680_Arg((void*)"RightMouseButtonDown", (void*)20));
    ((UISystem*)sub_00000001405B5AC0(pLocal6, g_0000000149E8E1E0))->Broadcast();
    sub_0000000140356B90(&tLocal5);
}
