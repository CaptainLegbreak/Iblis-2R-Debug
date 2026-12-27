// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef void* (*Fn_1407DD180)(void*, void*, void*);
struct D2InventoryStrc;
struct Object_140356B90;
struct Object_1407DD180;
struct Object_1407DD180_1;
struct UNIT;
struct Pair_00000001407DD180;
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
struct Pair_00000001407DD180
{
    int n00;
    int n04;
};
struct Object_1407DD180_1
{
    void* _unk0x00[2];
};
struct Object_1407DD180
{
    char _unk0x00[0x80];
    Fn_1407DD180 p80;                       // 0x80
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
extern D2InventoryStrc* g_0000000149E8DFE8;   // 0x0000000149E8DFE8
extern UNIT* magicItem;   // 0x0000000149E8E230
// iblis: differs the types here are placeholders, and the code is the same
extern void* g_0000000149E8E240;   // 0x0000000149E8E240
extern char g_0000000149E8E250[];   // 0x0000000149E8E250
extern Object_1407DD180** g_0000000149E8E298;   // 0x0000000149E8E298
void* sub_0000000140355A80(void*, sub_000000014035B680_Base, sub_000000014035B680_Base);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void sub_000000014059D100(void*, int, unsigned char, void*);   // 0x000000014059D100
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001405B5AC0(void*, void*);   // 0x00000001405B5AC0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014069F900(void*, void*);   // 0x000000014069F900
// iblis: differs the types here are placeholders, and the code is the same
int INVENTORYHasItemTest(void*, void*);   // 0x0000000140A6B450
int INVENTORYCountUnidentified(void*, unsigned char, void*, void*, int);   // 0x0000000140A71510
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001407DD180
void sub_00000001407DD180(void* pArg1)
{
#line 376 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT_TEXT(INVENTORYHasItemTest(g_0000000149E8DFE8, magicItem), "INVENTORYHasItemTest(inventory, magicItem)");
#line 377 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT_TEXT(INVENTORYCountUnidentified(player, 0, nullptr, nullptr, 0) == 1, "INVENTORYCountUnidentified(player, INV_PLAYER_MAIN_PAGE) == 1");
    Fn_1407DD180 pLocal1 = (*g_0000000149E8E298)->p80;
    Object_1407DD180_1 tLocal2;
    void* pLocal3 = pLocal1(g_0000000149E8E298, &tLocal2, *(void**)&static_cast<const Pair_00000001407DD180&>(Pair_00000001407DD180{ 9, 0 }));
    void* pLocal4;
    g_0000000149E8E240 = *(void**)sub_000000014069F900(pLocal3, &pLocal4);
    sub_000000014059D100(g_0000000149E8E240, 1, 1, g_0000000149E8E250);
    Object_140356B90 tLocal5;
    void* pLocal6 = sub_0000000140355A80(&tLocal5, sub_000000014035B680_Arg((void*)"InputMessage", (void*)12), sub_000000014035B680_Arg((void*)"LeftMouseButtonDown", (void*)19));
    ((UISystem*)sub_00000001405B5AC0(pLocal6, g_0000000149E8E250))->Broadcast();
    sub_0000000140356B90(&tLocal5);
}
