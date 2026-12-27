// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Game;
struct UNIT;
struct Unit;
struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x170];
    int nFrame;                         // 0x170
};

extern char g_0000000145D1BBC0[];   // 0x0000000145D1BBC0
extern unsigned char g_0000000149EA96A4;   // 0x0000000149EA96A4
extern int g_0000000149EA96A8;   // 0x0000000149EA96A8
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
bool sub_0000000140C1BF80(int, void*);   // 0x0000000140C1BF80
// iblis: differs the types here are placeholders, and the code is the same
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
int sub_0000000140CC05C0(void*, void*);   // 0x0000000140CC05C0

// 0x0000000140C17570
void sub_0000000140C17570(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    if (g_0000000149EA96A4)
    {
        return;
    }
#line 2353 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT_TEXT(UnitGetType((UNIT*)pArg2) == 1, "UnitGetType(hMonster) == UNIT_MONSTER");
#line 2354 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT_TEXT(nArg3 >= 0 && nArg3 < 15, "eEvent >= 0 && eEvent < snEventFunctions");
    if (nArg3 < 0 || nArg3 >= 15)
    {
        return;
    }
    switch (nArg3)
    {
    case 3:
    case 4:
    case 5:
    case 8:
    case 9:
    case 12:
        break;
    default:
        if (StatsGetState_1409D1C80((UNIT*)pArg2, 1) && !UnitIsDead((UNIT*)pArg2))
        {
            return;
        }
    }
    if (nArg3 == 2)
    {
        unsigned char nLocal1 = 0;
        int nLocal2 = sub_0000000140CC05C0(pArg1, pArg2);
        if (nLocal2 == 4)
        {
            nLocal1 = (unsigned char)sub_0000000140C1BF80(g_0000000149EA96A8, pArg2);
        }
        else
        {
            nLocal1 = (unsigned char)sub_0000000140C1BF80(nLocal2, pArg2);
        }
        if (nLocal1)
        {
            int nLocal3 = 25;
            EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, nArg3, pArg1->nFrame + 25, 0, 0, 0);
            return;
        }
    }
#line 2403 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT_TEXT(((long long*)g_0000000145D1BBC0)[nArg3], "scpfnProcessFunctions[eEvent]");
    if (!((long long*)g_0000000145D1BBC0)[nArg3])
    {
        return;
    }
    void* pLocal4 = (void*)((long long*)g_0000000145D1BBC0)[nArg3];
    ((void (*)(void*, void*, int, int, int))pLocal4)(pArg1, pArg2, nArg4, nArg5, nArg6);
}
