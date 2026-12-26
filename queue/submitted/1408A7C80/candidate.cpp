// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DynamicPathStrc;
struct D2SeedStrc;
struct D2SkillsTxt;
struct Object_14057F5D0;
struct Object_14061AB90;
struct Object_1409E8EF0;
struct Record_1400C5F30;
struct UNIT;
struct Object_1408A7C80;
struct Object_1408A7C80_1;
struct Object_1408A7C80_2;
struct Object_1408A7C80
{
    char _unk0x00[0x140];
    unsigned short a140[22];
    int a16C[1];
};
struct Object_1408A7C80_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0x4];
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x5C];
};
struct Object_1408A7C80_2
{
    char _unk0x00[0x5C];
    int a5C[25];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0xDF];
    unsigned char n1A0;                 // 0x1A0
};

extern char g_0000000145CA6400[];   // 0x0000000145CA6400
float sub_0000000140369130();   // 0x0000000140369130
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* UnitGetEnemy(void*);   // 0x000000014039EF70
void CUNIT_SetPathTargetToTargetUnit(void*, int);   // 0x00000001403A01F0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int sub_00000001405F1100(UNIT*);   // 0x00000001405F1100
void GFXUTIL_SetMotionVectorA(void*, int, int, int);   // 0x00000001405F1200
void sub_00000001405F1270(UNIT*, int, int, int, int);   // 0x00000001405F1270
void sub_00000001405F1790(UNIT*, float);   // 0x00000001405F1790
void* sub_000000014061AB90(Object_14061AB90*, unsigned int);   // 0x000000014061AB90
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
void sub_00000001409E8EF0(Object_1409E8EF0*, unsigned int, unsigned int);   // 0x00000001409E8EF0
void PATH_SetNewDistance(void*, unsigned char);   // 0x00000001409E9710
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_00000001409F9A70(UNIT*, int);   // 0x00000001409F9A70
void sub_00000001409FBA30(UNIT*, int, int);   // 0x00000001409FBA30
int sub_0000000140AE7590(unsigned char, void*, unsigned int, int, int);   // 0x0000000140AE7590
void sub_0000000140AF0330(UNIT*, int);   // 0x0000000140AF0330
void sub_0000000140AF0560(UNIT*, int);   // 0x0000000140AF0560
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001408A7C80
int sub_00000001408A7C80(void* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_1408A7C80* pLocal2 = (Object_1408A7C80*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
    {
        return 0;
    }
    int nLocal3 = (short)pLocal2->a140[0];
#line 80 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp"
    D2_ASSERT_TEXT(nLocal3 >= 0 && nLocal3 < DataTablesGetNumMissileStats(nLocal1), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver)");
    if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumMissileStats(nLocal1))
    {
        return 0;
    }
    Object_1408A7C80_2* pLocal4 = (Object_1408A7C80_2*)sub_00000001403A81B0(nLocal1, nLocal3);
    if (!pLocal4)
    {
        return 0;
    }
    int nLocal5 = (short)pLocal2->a140[1];
    if (nLocal5 < 0 || nLocal5 >= DataTablesGetNumMissileStats(nLocal1))
    {
        nLocal5 = -1;
    }
    void* pLocal6 = UnitGetEnemy(pArg1);
    if (pLocal6)
    {
        unsigned int nLocal7 = UnitGetGameY((UNIT*)pLocal6);
        unsigned int nLocal8 = UnitGetGameX((UNIT*)pLocal6);
        void* pLocal9 = sub_00000001409F41F0((UNIT*)pArg1);
        sub_00000001409E8EF0((Object_1409E8EF0*)pLocal9, nLocal8, nLocal7);
        CUNIT_SetPathTargetToTargetUnit(pArg1, 1);
    }
    int nLocal10;
    int nLocal11;
    if (!sub_0000000140704960((UNIT*)pArg1, &nLocal10, &nLocal11))
    {
        return 0;
    }
    if (!pLocal6)
    {
        sub_00000001409FBA30((UNIT*)pArg1, nLocal10, nLocal11);
    }
    Object_1408A7C80_1 tLocal12;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal12));
    memset(&tLocal12, 0, 152);
    tLocal12.n00 = 37;
    tLocal12.p08 = pArg1;
    tLocal12.n24 = UnitGetGameX((UNIT*)pArg1);
    tLocal12.n28 = UnitGetGameY((UNIT*)pArg1);
    tLocal12.n3C = nArg2;
    tLocal12.n40 = nArg3;
    tLocal12.n2C = nLocal10;
    tLocal12.n30 = nLocal11;
    int nLocal13 = sub_00000001405F1100((UNIT*)pArg1) + sub_0000000140AE7590(nLocal1, pArg1, pLocal2->a16C[0], nArg2, nArg3);
    int nLocal14 = pLocal4->a5C[1] + sub_0000000140AE7590(nLocal1, pArg1, pLocal2->a16C[1], nArg2, nArg3);
    int nLocal15 = pLocal4->n1A0 << 8;
    int nLocal16 = -nLocal13 << 1;
    if (nLocal14)
    {
        nLocal15 = nLocal15 / nLocal14;
        nLocal16 = nLocal16 / nLocal14;
    }
    int nLocal17 = 0;
    for (; nLocal17 < 1; ++nLocal17)
    {
        tLocal12.n20 = nLocal3;
        if (nLocal5 > 0 && sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), 2))
        {
            tLocal12.n20 = nLocal5;
        }
        tLocal12.n38 = pLocal4->nC0 + ((int*)g_0000000145CA6400)[sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), 5)];
        void* pLocal19 = sub_000000014061AB90((Object_14061AB90*)(&tLocal12), 0);
        if (!pLocal19)
        {
            continue;
        }
        PATH_SetNewDistance(sub_00000001409F41F0((UNIT*)pLocal19), *(unsigned char*)((char*)&nLocal14 + 0));
        sub_00000001409F9A70((UNIT*)pLocal19, nLocal15);
        sub_0000000140AF0330((UNIT*)pLocal19, nLocal14);
        sub_0000000140AF0560((UNIT*)pLocal19, nLocal14);
        GFXUTIL_SetMotionVectorA(pLocal19, 0, 0, nLocal13);
        sub_00000001405F1790((UNIT*)pLocal19, sub_0000000140369130());
        sub_00000001405F1270((UNIT*)pLocal19, 0, 0, nLocal16, 1);
    }
    return 1;
}
