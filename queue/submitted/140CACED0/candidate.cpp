// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct UNIT;
struct Object_140CACED0;
struct Object_140CACED0_1;
struct Object_140CACED0
{
    int _unk0x00[3];
};
struct Object_140CACED0_1
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
    void* _unk0x08[1];
    unsigned char n10;                  // 0x10
};

void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
void* sub_0000000140C99B60(void*, void*, void*);   // 0x0000000140C99B60
// iblis: differs structs passed by value are written the way the compiler passes them
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
int sub_0000000140CAB0B0(unsigned char, int);   // 0x0000000140CAB0B0
void sub_0000000140CACE40(void*, int);   // 0x0000000140CACE40

// 0x0000000140CACED0
void MONSTERUNIQUE_UMod2_HealthBonus(void* pArg1, int nArg2, int nArg3)
{
#line 997 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT_TEXT(pArg1 && UnitGetType((UNIT*)pArg1) == 1, "hUnit && UnitGetType(hUnit) == UNIT_MONSTER");
    if (!pArg1 || UnitGetType((UNIT*)pArg1) != 1)
    {
        return;
    }
    void* pLocal1 = SUNIT_GetGameFromUnit((UNIT*)pArg1);
    if (!pLocal1)
    {
        return;
    }
    Object_140CACED0_1 tLocal2;
    *(Object_140CACED0*)(&tLocal2) = *(Object_140CACED0*)sub_0000000140C99B60(&tLocal2.n10, pLocal1, pArg1);
    unsigned char nLocal3 = tLocal2.n00;
    if (nLocal3 >= 3)
    {
        return;
    }
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    if (!nArg3)
    {
        sub_0000000140CACE40(pArg1, sub_0000000140CAB0B0(nLocal4, nLocal3 + 1));
        return;
    }
    if (MonsterUniqueTestFlag((UNIT*)pArg1, 4))
    {
        sub_0000000140CACE40(pArg1, sub_0000000140CAB0B0(nLocal4, nLocal3 + 4));
    }
    else
    {
        sub_0000000140CACE40(pArg1, sub_0000000140CAB0B0(nLocal4, nLocal3 + 7));
    }
    STATLIST_SetUnitStat((UNIT*)pArg1, 74, 0, 0);
}
