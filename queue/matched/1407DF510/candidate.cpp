// The code of 0x00000001407DB570 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef void* (*Fn_1407DF510)(void*, void*, void*);
struct Object_140356B90;
struct Object_14038FF10;
struct Object_1407DF510;
struct Object_1407DF510_1;
struct Pair_00000001407DF510;
struct UISystem;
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
struct Pair_00000001407DF510
{
    int n00;
    int n04;
};
struct Object_1407DF510_1
{
    void* _unk0x00[2];
};
struct Object_1407DF510
{
    char _unk0x00[0x80];
    Fn_1407DF510 p80;                       // 0x80
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

extern Object_14038FF10* g_0000000149E8E0A8;   // 0x0000000149E8E0A8
extern Object_1407DF510** g_0000000149E8E298;   // 0x0000000149E8E298
// iblis: differs the object is seen here through a placeholder type of this unit
extern void* g_0000000149E8E240;   // 0x0000000149E8E240
extern char g_0000000149E8E250[];   // 0x0000000149E8E250
void* sub_0000000140355A80(void*, sub_000000014035B680_Base, sub_000000014035B680_Base);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void sub_000000014059D100(void*, int, unsigned char, void*);   // 0x000000014059D100
void* sub_00000001405B5AC0(void*, void*);   // 0x00000001405B5AC0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_000000014069F900(void*, void*);   // 0x000000014069F900
void* sub_000000014074AD70(void*, void*);   // 0x000000014074AD70
void* sub_000000014158F7B0(int);   // 0x000000014158F7B0

// 0x00000001407DF510
void sub_00000001407DF510(void* pArg1)
{
    g_0000000149E8E0A8 = (Object_14038FF10*)sub_000000014158F7B0(1);
#line 368 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8E0A8 && sub_000000014038FF10(g_0000000149E8E0A8), "currPanel && currPanel->GetVisible()");
    g_0000000149E8E298 = (Object_1407DF510**)sub_000000014074AD70(g_0000000149E8E0A8, (void*)"grid");
    Fn_1407DF510 pLocal1 = (*g_0000000149E8E298)->p80;
    Object_1407DF510_1 tLocal2;
    void* pLocal3 = pLocal1(g_0000000149E8E298, &tLocal2, *(void**)&static_cast<const Pair_00000001407DF510&>(Pair_00000001407DF510{ 8, 3 }));
    void* pLocal4;
    g_0000000149E8E240 = *(void**)sub_000000014069F900(pLocal3, &pLocal4);
    sub_000000014059D100(g_0000000149E8E240, 4, 1, g_0000000149E8E250);
    Object_140356B90 tLocal5;
    void* pLocal6 = sub_0000000140355A80(&tLocal5, sub_000000014035B680_Arg((void*)"InputMessage", (void*)12), sub_000000014035B680_Arg((void*)"RightMouseButtonDown", (void*)20));
    ((UISystem*)sub_00000001405B5AC0(pLocal6, g_0000000149E8E250))->Broadcast();
    sub_0000000140356B90(&tLocal5);
}
