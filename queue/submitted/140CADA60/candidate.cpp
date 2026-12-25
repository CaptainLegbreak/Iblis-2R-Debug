// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct UNIT;
struct Object_140CADA60;
struct Object_140CADA60_1;
struct Object_140CADA60;
struct Object_140CADA60_3;
struct Object_140CADA60_4;
struct Object_140CADA60
{
    Object_140CADA60() = default; Object_140CADA60(int);
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
    int _unk0x08;
};
struct Object_140CADA60_1
{
    void* _unk0x00[3];
};
struct Object_140CADA60_3
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140CADA60_4
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};

short sub_00000001403A8E10(unsigned char, int);   // 0x00000001403A8E10
int sub_00000001403A8EA0(UNIT*);   // 0x00000001403A8EA0
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
void* DATATBLS_GetDifficultyLevelsTxtRecord(unsigned char, int);   // 0x0000000140924E60
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_0000000140C99B60(void*, void*, void*);   // 0x0000000140C99B60
// iblis: differs structs passed by value are written the way the compiler passes them
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
void sub_0000000140CACE40(void*, int);   // 0x0000000140CACE40

// 0x0000000140CADA60
void MONSTERUNIQUE_UModChampion(void* pArg1, int nArg2, int nArg3)
{
#line 1267 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT_TEXT(pArg1 && UnitGetType((UNIT*)pArg1) == 1, "hUnit && UnitGetType(hUnit) == UNIT_MONSTER");
    if (!pArg1 || UnitGetType((UNIT*)pArg1) != 1)
    {
        return;
    }
    Object_140CADA60_3* ptGame = (Object_140CADA60_3*)SUNIT_GetGameFromUnit((UNIT*)pArg1);
#line 1274 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
    if (!ptGame)
    {
        return;
    }
    if (!nArg3)
    {
        return;
    }
    Object_140CADA60 tLocal3;
    Object_140CADA60_1 tLocal2;
    tLocal3 = *(Object_140CADA60*)sub_0000000140C99B60(&tLocal2, ptGame, pArg1);
    unsigned char nLocal4 = tLocal3.n00;
    sub_0000000140CACE40(pArg1, -75);
    int nLocal5 = 300;
    int nLocal6 = 300;
    Object_140CADA60_4* pLocal7 = (Object_140CADA60_4*)DATATBLS_GetDifficultyLevelsTxtRecord(ptGame->n106, nLocal4);
    if (pLocal7)
    {
        nLocal5 = nLocal5 * pLocal7->n28 / 100;
        nLocal6 = nLocal6 * pLocal7->n28 / 100;
        int nLocal8 = sub_00000001403A8EA0((UNIT*)pArg1);
        unsigned char nLocal9 = ptGame->n106;
        short nLocal10 = sub_00000001403A8E10(nLocal9, nLocal8);
        if (nLocal10 == 118)
        {
            nLocal5 = nLocal5 / 2;
        }
    }
    sub_0000000140912830((UNIT*)pArg1, 25, nLocal5, 0);
    sub_0000000140912830((UNIT*)pArg1, 119, nLocal6, 0);
}
