// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct UNIT;
struct Object_140CAD1F0;
struct Object_140CAD1F0_1;
struct Object_140CAD1F0_2;
struct Object_140CAD1F0_3;
struct Object_140CAD1F0
{
    int _unk0x00[3];
};
struct Object_140CAD1F0_1
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
    void* _unk0x08[1];
    unsigned char n10;                  // 0x10
};
struct Object_140CAD1F0_2
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};
struct Object_140CAD1F0_3
{
    char _unk0x00[0x68];
    short n68;                          // 0x68
};

void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
short sub_00000001403A8E10(unsigned char, int);   // 0x00000001403A8E10
int sub_00000001403A8EA0(UNIT*);   // 0x00000001403A8EA0
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
void* DATATBLS_GetDifficultyLevelsTxtRecord(unsigned char, int);   // 0x0000000140924E60
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140C99B60(void*, void*, void*);   // 0x0000000140C99B60
// iblis: differs structs passed by value are written the way the compiler passes them
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
int sub_0000000140CAB0B0(unsigned char, int);   // 0x0000000140CAB0B0

// 0x0000000140CAD1F0
void MONSTERUNIQUE_ApplyMonsterPenalty(void* pArg1, int nArg2, int nArg3)
{
#line 1086 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT_TEXT(pArg1 && UnitGetType((UNIT*)pArg1) == 1, "hUnit && UnitGetType(hUnit) == UNIT_MONSTER");
    if (!pArg1 || UnitGetType((UNIT*)pArg1) != 1)
    {
        return;
    }
    void* ptGame = SUNIT_GetGameFromUnit((UNIT*)pArg1);
#line 1093 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
    if (!ptGame)
    {
        return;
    }
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140CAD1F0_3* pLocal3 = (Object_140CAD1F0_3*)sub_00000001403A85A0(nLocal2, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp", 0x44D));
    if (!pLocal3)
    {
        return;
    }
    if (!nArg3)
    {
        return;
    }
    Object_140CAD1F0_1 tLocal4;
    *(Object_140CAD1F0*)(&tLocal4) = *(Object_140CAD1F0*)sub_0000000140C99B60(&tLocal4.n10, ptGame, pArg1);
    unsigned char nLocal5 = tLocal4.n00;
    int nLocal6 = sub_0000000140CAB0B0(nLocal2, 11);
    int nLocal7 = sub_0000000140CAB0B0(nLocal2, 10);
    Object_140CAD1F0_2* pLocal8 = (Object_140CAD1F0_2*)DATATBLS_GetDifficultyLevelsTxtRecord(nLocal2, nLocal5);
    if (pLocal8)
    {
        nLocal6 = nLocal6 * pLocal8->n28 / 100;
        nLocal7 = nLocal7 * pLocal8->n28 / 100;
        short nLocal9 = sub_00000001403A8E10(nLocal2, sub_00000001403A8EA0((UNIT*)pArg1));
        if (nLocal9 == 118)
        {
            nLocal6 = nLocal6 / 2;
        }
    }
    sub_0000000140912830((UNIT*)pArg1, 25, nLocal6, 0);
    sub_0000000140912830((UNIT*)pArg1, 119, nLocal7, 0);
    if (pLocal3->n68 > 0 && nArg2 != 36)
    {
        switch (nArg2)
        {
        case 36:
            sub_0000000140912830((UNIT*)pArg1, 67, -33, 0);
            return;
        case 37:
        {
            int nLocal10 = 0x800 / pLocal3->n68 - 128;
            nLocal10 = (nLocal10 > 10 ? nLocal10 : 10) < 100 ? (nLocal10 > 10 ? nLocal10 : 10) : 100;
            sub_0000000140912830((UNIT*)pArg1, 67, nLocal10, 0);
            return;
        }
        default:
            sub_0000000140912830((UNIT*)pArg1, 67, 20, 0);
        }
    }
}
