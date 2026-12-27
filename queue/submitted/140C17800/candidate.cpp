// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct UNIT;
struct Object_140C17800;
struct Object_140C17800_1;
struct Object_140C17800_2;
struct Object_140C17800_3;
struct Object_140C17800
{
    int _unk0x00[3];
};
struct Object_140C17800_1
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
    void* _unk0x08[1];
    unsigned char n10;                  // 0x10
};
struct Object_140C17800_2
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140C17800_3
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct UNIT
{
    char _unk0x00[0x1B4];
    unsigned char n1B4;                 // 0x1B4
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void* DATATBLS_GetDifficultyLevelsTxtRecord(unsigned char, int);   // 0x0000000140924E60
int sub_00000001409F5900(void*);   // 0x00000001409F5900
// iblis: differs the result is used here
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140ADB7C0(UNIT*, int);   // 0x0000000140ADB7C0
UNIT* sub_0000000140BF0E50(D2GameStrc*, int, UNIT*, int, int, int, int, int, int, int, int);   // 0x0000000140BF0E50
void MONSTERMODE_FireMissileVolley(void*, void*, int);   // 0x0000000140C191D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140C99B60(void*, void*, void*);   // 0x0000000140C99B60
// iblis: differs structs passed by value are written the way the compiler passes them

// 0x0000000140C17800
int sub_0000000140C17800(Object_140C17800_2* pArg1, void* hUnit, int nArg3)
{
#line 850 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    if (!hUnit)
    {
        return 0;
    }
    int nLocal1 = sub_0000000140ADB7C0((UNIT*)hUnit, nArg3);
    if (nLocal1 < 0)
    {
        return 0;
    }
    Object_140C17800_1 tLocal2;
    *(Object_140C17800*)(&tLocal2) = *(Object_140C17800*)sub_0000000140C99B60(&tLocal2.n10, pArg1, hUnit);
    unsigned char nLocal3 = tLocal2.n00;
    Object_140C17800_3* pLocal4 = (Object_140C17800_3*)DATATBLS_GetDifficultyLevelsTxtRecord(pArg1->n106, nLocal3);
    int nLocal5 = pLocal4->n0C + 1;
    if (sub_00000001409F5900(hUnit))
    {
        nLocal5 = StatsGetCurrentStat((UNIT*)hUnit, 12, 0);
    }
    UNIT* pLocal6 = (UNIT*)sub_0000000140BF0E50((D2GameStrc*)pArg1, nLocal1, (UNIT*)hUnit, 0, nLocal5, GetUnitCastId((UNIT*)hUnit), 0, 0, 0, 0, 1);
    if (pLocal6)
    {
        if (nLocal1 != 238 && nLocal1 != 239 && nLocal1 != 406)
        {
            pLocal6->n1B4 = 1;
        }
        MONSTERMODE_FireMissileVolley(pArg1, hUnit, nLocal1);
    }
    return 1;
}
