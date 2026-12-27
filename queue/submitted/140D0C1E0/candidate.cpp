// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2PlayerDataStrc;
struct D2UnitStrc;
struct Object_140C9ED20;
struct D2GameStrc;
struct ROOM;
struct UNIT;
struct Unit;
struct Object_140D0C1E0;
struct Object_140D0C1E0_1;
struct Object_140D0C1E0_2;
struct Object_140D0C1E0_3;
struct Object_140D0C1E0
{
    char _unk0x00[0xA4];
    unsigned char nA4;                  // 0xA4
};
struct Object_140D0C1E0_1
{
    void* p00;                          // 0x00
};
struct Object_140D0C1E0_2
{
    Object_140D0C1E0_3* p00;            // 0x00
    Object_140D0C1E0_1* p08;            // 0x08
};
struct Object_140D0C1E0_3
{
    void* p00;                          // 0x00
};

void DUNGEON_ToggleHasPortalFlag(ROOM*, int);   // 0x000000014090DBA0
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140C72660(void*, void*);   // 0x0000000140C72660
void sub_0000000140C98F80(D2GameStrc*, D2UnitStrc*);   // 0x0000000140C98F80
// iblis: differs the types here are placeholders, and the code is the same
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void* sub_0000000140C9B580(Object_140C9ED20*, Unit*);   // 0x0000000140C9B580

// 0x0000000140D0C1E0
void sub_0000000140D0C1E0(Object_140D0C1E0_2* pArg1)
{
    int nLocal1 = -1;
    int nLocal2 = sub_0000000140C72660(&((Object_140D0C1E0*)UnitGetPlayerInfo((UNIT*)pArg1->p08->p00))->nA4, &nLocal1);
    void* pLocal3 = pArg1->p00->p00;
    void* pLocal4 = SUNIT_GetServerUnit((Object_140C9ED20*)pLocal3, 2, nLocal2);
    if (!pLocal4)
    {
        return;
    }
    void* other = sub_0000000140C9B580((Object_140C9ED20*)pArg1->p00->p00, (Unit*)pLocal4);
#line 5357 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT(other, "other");
#line 5358 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT(other != pLocal4, "other != portal");
    DUNGEON_ToggleHasPortalFlag(UnitGetRoom((UNIT*)pLocal4), 1);
    DUNGEON_ToggleHasPortalFlag(UnitGetRoom((UNIT*)other), 1);
    sub_0000000140C98F80((D2GameStrc*)pArg1->p00->p00, (D2UnitStrc*)pLocal4);
    sub_0000000140C98F80((D2GameStrc*)pArg1->p00->p00, (D2UnitStrc*)other);
}
