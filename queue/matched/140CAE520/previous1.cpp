// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct UNIT;
struct Object_140CAE520;
struct Object_140CAE520_1;
struct Object_140CAE520;
struct Object_140CAE520_3;
struct Object_140CAE520_4;
struct Object_140CAE520
{
    Object_140CAE520() = default; Object_140CAE520(int);
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
    int _unk0x08;
};
struct Object_140CAE520_1
{
    void* _unk0x00[3];
};
struct Object_140CAE520_3
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140CAE520_4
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
int sub_0000000140CAB0B0(unsigned char, int);   // 0x0000000140CAB0B0

// 0x0000000140CAE520
void MONSTERUNIQUE_UMod5_Strong(void* pArg1, int nArg2, int nArg3)
{
#line 1543 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT_TEXT(pArg1 && UnitGetType((UNIT*)pArg1) == 1, "hUnit && UnitGetType(hUnit) == UNIT_MONSTER");
    if (!pArg1 || UnitGetType((UNIT*)pArg1) != 1)
    {
        return;
    }
    Object_140CAE520_3* ptGame = (Object_140CAE520_3*)SUNIT_GetGameFromUnit((UNIT*)pArg1);
#line 1550 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
    if (!ptGame)
    {
        return;
    }
    Object_140CAE520_1 tLocal2;
    Object_140CAE520 tLocal3;
    tLocal3 = *(Object_140CAE520*)sub_0000000140C99B60(&tLocal2, ptGame, pArg1);
    unsigned char nLocal4 = tLocal3.n00;
    int nLocal5 = 0;
    int nLocal6 = 0;
    if (nArg3)
    {
        nLocal5 = sub_0000000140CAB0B0(ptGame->n106, 15);
        nLocal6 = sub_0000000140CAB0B0(ptGame->n106, 13);
    }
    else
    {
        nLocal5 = sub_0000000140CAB0B0(ptGame->n106, 14);
        nLocal6 = sub_0000000140CAB0B0(ptGame->n106, 12);
    }
    Object_140CAE520_4* pLocal7 = (Object_140CAE520_4*)DATATBLS_GetDifficultyLevelsTxtRecord(ptGame->n106, nLocal4);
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
