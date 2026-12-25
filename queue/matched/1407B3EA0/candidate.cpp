// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef void* (*Fn_1407B3EA0)(void*, void*);
typedef void* (*Fn_1407B3EA0_1)(void*, void*, void*);
struct Object_140356B90;
struct Object_14038FF10;
struct Object_1407B3EA0;
struct Object_1407B3EA0_1;
struct Object_1407B3EA0_2;
struct Object_1407B3EA0_3;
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
struct Object_1407B3EA0_3
{
    void* _unk0x00[2];
};
struct Object_1407B3EA0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1407B3EA0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1407B3EA0
{
    char _unk0x00[0x80];
    Fn_1407B3EA0_1 p80;                     // 0x80
    char _unk0x88[0x40];
    Fn_1407B3EA0 pC8;                       // 0xC8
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
extern int g_0000000149E8DE00;   // 0x0000000149E8DE00
extern void* g_0000000149E8DEC8;   // 0x0000000149E8DEC8
extern char g_0000000149E8DF00[];   // 0x0000000149E8DF00
void* sub_0000000140355A80(void*, sub_000000014035B680_Base, sub_000000014035B680_Base);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void sub_000000014059D100(void*, int, unsigned char, void*);   // 0x000000014059D100
void* sub_00000001405B5AC0(void*, void*);   // 0x00000001405B5AC0
void* sub_000000014069F900(void*, void*);   // 0x000000014069F900
void* sub_000000014074AD70(void*, void*);   // 0x000000014074AD70
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_000000014158F7B0(int);   // 0x000000014158F7B0

// 0x00000001407B3EA0
void sub_00000001407B3EA0(void* pArg1)
{
    g_0000000149E8DEC8 = sub_000000014158F7B0(11);
#line 247 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DEC8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DEC8), "currPanel && currPanel->GetVisible()");
    Object_1407B3EA0** pLocal1 = (Object_1407B3EA0**)sub_000000014074AD70(g_0000000149E8DEC8, (void*)"grid");
    Fn_1407B3EA0 pLocal2 = (*pLocal1)->pC8;
    Object_1407B3EA0_1 tLocal3;
    tLocal3.n00 = 0;
    tLocal3.n04 = 0;
    item = (UNIT*)pLocal2(pLocal1, &tLocal3);
    g_0000000149E8DE00 = UnitGetClassEx(item, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 250);
#line 251 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(item);
    Fn_1407B3EA0_1 pLocal4 = (*pLocal1)->p80;
    Object_1407B3EA0_2 tLocal5;
    tLocal5.n00 = 0;
    tLocal5.n04 = 0;
    Object_1407B3EA0_3 tLocal6;
    void* pLocal7 = pLocal4(pLocal1, &tLocal6, (void*)*(long long*)&tLocal5);
    void* pLocal8;
    sub_000000014069F900(pLocal7, &pLocal8);
    sub_000000014059D100(pLocal8, 4, 1, g_0000000149E8DF00);
    Object_140356B90 tLocal9;
    void* pLocal10 = sub_0000000140355A80(&tLocal9, sub_000000014035B680_Arg((void*)"InputMessage", (void*)12), sub_000000014035B680_Arg((void*)"RightMouseButtonDown", (void*)20));
    ((UISystem*)sub_00000001405B5AC0(pLocal10, g_0000000149E8DF00))->Broadcast();
    sub_0000000140356B90(&tLocal9);
}
