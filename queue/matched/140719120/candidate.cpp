// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SkillsTxt;
struct Object_14057F5D0;
struct UNIT;
struct Object_140719120_1;
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int a190[1];
};
struct Object_140719120_1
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
    char _unk0x34[0x8];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x5C];
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* UnitGetEnemy(void*);   // 0x000000014039EF70
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
int sub_000000014089F2E0(UNIT*, int);   // 0x000000014089F2E0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int sub_0000000140AE7590(unsigned char, void*, unsigned int, int, int);   // 0x0000000140AE7590
void sub_0000000140AF1CA0(void*, int);   // 0x0000000140AF1CA0
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140719120
int sub_0000000140719120(void* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
    {
        return 0;
    }
    int nLocal3 = sub_000000014089F2E0((UNIT*)pArg1, nArg2);
#line 513 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsSor.cpp"
    D2_ASSERT_TEXT(nLocal3 >= 0 && nLocal3 < DataTablesGetNumMissileStats(nLocal1), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver)");
    if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumMissileStats(nLocal1))
    {
        return 0;
    }
    UNITS_SetUnitFlag40((UNIT*)pArg1, 1);
    int nLocal4 = sub_0000000140AE7590(nLocal1, pArg1, pLocal2->a190[0], nArg2, nArg3);
    int nLocal5 = 0;
    int nLocal6 = 0;
    void* pLocal7 = UnitGetEnemy(pArg1);
    if (pLocal7)
    {
        int nLocal8 = UnitGetGameX((UNIT*)pLocal7);
        nLocal5 = nLocal8 - UnitGetGameX((UNIT*)pArg1);
        int nLocal9 = UnitGetGameY((UNIT*)pLocal7);
        nLocal6 = nLocal9 - UnitGetGameY((UNIT*)pArg1);
    }
    Object_140719120_1 tLocal10;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal10));
    memset(&tLocal10, 0, 152);
    tLocal10.n00 = 33;
    tLocal10.p08 = pArg1;
    tLocal10.n24 = UnitGetGameX((UNIT*)pArg1) + nLocal5;
    tLocal10.n28 = UnitGetGameY((UNIT*)pArg1) + nLocal6;
    tLocal10.n3C = nArg2;
    tLocal10.n40 = nArg3;
    tLocal10.n20 = nLocal3;
    if (!sub_0000000140704960((UNIT*)pArg1, &tLocal10.n2C, &tLocal10.n30))
    {
        return 0;
    }
#line 546 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsSor.cpp"
    D2_ASSERT_TEXT(tLocal10.n2C && tLocal10.n30, "tMissile.nDX && tMissile.nDY");
    if (!tLocal10.n2C || !tLocal10.n30)
    {
        return 0;
    }
    void* pLocal11 = sub_000000014061AB90(&tLocal10, 0);
    if (!pLocal11)
    {
        return 0;
    }
    sub_0000000140AF1CA0(pLocal11, nLocal4);
    return 1;
}
