// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2PlayerDataStrc;
struct Object_140C9ED20;
struct UNIT;
struct Unit;
struct Object_140C63D40;
struct Object_140C63D40
{
    char _unk0x00[0xA4];
    unsigned char nA4;                  // 0xA4
};

D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void PLAYER_SetUniqueIdInPlayerData(void*, int);   // 0x0000000140BE1D40
void sub_0000000140BE1E70(Object_140C9ED20*, UNIT*);   // 0x0000000140BE1E70
int sub_0000000140C72660(void*, void*);   // 0x0000000140C72660
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
void* sub_0000000140C9B580(Object_140C9ED20*, Unit*);   // 0x0000000140C9B580
void sub_0000000140D8FA40(UNIT*, int);   // 0x0000000140D8FA40
void sub_0000000140E0B8A0(void*, void*);   // 0x0000000140E0B8A0

// 0x0000000140C63D40
void sub_0000000140C63D40(void* pArg1, void* pArg2)
{
    int nLocal1 = -1;
    void* portal = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 2, sub_0000000140C72660(&((Object_140C63D40*)UnitGetPlayerInfo((UNIT*)pArg2))->nA4, &nLocal1));
#line 1944 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT_TEXT(portal, "portal");
    sub_0000000140BE1E70((Object_140C9ED20*)pArg1, (UNIT*)pArg2);
    PLAYER_SetUniqueIdInPlayerData(pArg2, UnitGetIdEx((UNIT*)portal, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x79A));
    sub_0000000140D8FA40((UNIT*)portal, UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x79B));
    int nLocal3 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x79C);
    void* pLocal4 = sub_0000000140C9B580((Object_140C9ED20*)pArg1, (Unit*)portal);
    sub_0000000140D8FA40((UNIT*)pLocal4, nLocal3);
    sub_0000000140E0B8A0(pArg1, sub_0000000140C9B580((Object_140C9ED20*)pArg1, (Unit*)portal));
    sub_0000000140E0B8A0(pArg1, portal);
    SUNIT_AttachSound((UNIT*)pArg2, 7, 0);
}
