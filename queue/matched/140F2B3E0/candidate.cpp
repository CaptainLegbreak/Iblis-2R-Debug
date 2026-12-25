// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct Object_140F2B3E0;
struct Object_140F2B3E0_1;
struct ROOM;
struct UNIT;
struct Object_140F2B3E0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140F2B3E0
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
};

void DUNGEON_ToggleHasPortalFlag(ROOM*, int);   // 0x000000014090DBA0
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
void* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs the result is used here
void sub_0000000140DA0C40(void*, void*, void*, int, int, void*, int, int);   // 0x0000000140DA0C40
void sub_0000000140DFE360(void*);   // 0x0000000140DFE360
int sub_0000000140F25DD0(void*);   // 0x0000000140F25DD0

// 0x0000000140F2B3E0
int sub_0000000140F2B3E0(Object_140F2B3E0* pArg1, Object_140F2B3E0_1* pArg2, int nArg3)
{
    if (UNITS_GetUnitMode((UNIT const*)pArg1->p08))
        return 0;
    int nLocal1 = pArg2->n04;
    int nLocal2 = pArg2->n00;
    ROOM* pLocal3 = UnitGetRoom(pArg1->p08);
    ROOM* pLocal4 = COLLISION_GetRoomBySubTileCoordinates(pLocal3, nLocal2, nLocal1);
    if (!pLocal4)
        return 0;
    sub_0000000140DA0C40(pArg1->p00, pLocal4, pArg2, 3, 0x3F11, &pLocal4, nArg3, 100);
    if (!pLocal4)
        return 0;
    if (!sub_0000000140C98E50(2, 131, pArg2->n00, pArg2->n04, pArg1->p00, (UNIT*)pLocal4, 1, 0, 0, nullptr))
        return 0;
    DUNGEON_ToggleHasPortalFlag(pLocal4, 0);
    int nLocal5 = sub_0000000140F25DD0(pArg1);
    if (0)
        sub_0000000140DFE360(&nLocal5);
#line 1045 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q2.cpp"
    D2_ASSERT_TEXT(nLocal5 != 0, "success");
#line 1046 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q2.cpp"
    D2_ASSERT_TEXT(UNITS_GetUnitMode((UNIT const*)pArg1->p08), "UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL");
    return 1;
}
