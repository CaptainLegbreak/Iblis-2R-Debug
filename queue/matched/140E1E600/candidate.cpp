// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2SkillsTxt;
struct MissileParams;
struct Object_14057F5D0;
struct UNIT;
struct Object_140E1E600;
struct Object_140E1E600_1;
struct Object_140E1E600_2;
struct Object_140E1E600
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140E1E600_1
{
    char _unk0x00[0x190];
    int a190[1];
};
struct Object_140E1E600_2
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
    char _unk0x44[0x2C];
    int n70;                            // 0x70
    int n74;                            // 0x74
    char _unk0x78[0x28];
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int sub_0000000140AE7590(unsigned char, void*, unsigned int, int, int);   // 0x0000000140AE7590
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0
int sub_0000000140E47DC0(UNIT*, int);   // 0x0000000140E47DC0
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140E1E600
int SKILLS_SrvDo017_ChargedBolt_BoltSentry(Object_140E1E600* pArg1, void* pArg2, int nArg3, int nArg4)
{
    UNITS_SetUnitFlag40((UNIT*)pArg2, 1);
    Object_140E1E600_1* pLocal1 = (Object_140E1E600_1*)SKILLS_GetSkillsTxtRecord(pArg1->n106, nArg3);
    if (!pLocal1)
    {
        return 0;
    }
    int nLocal2 = sub_0000000140E47DC0((UNIT*)pArg2, nArg3);
#line 356 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0 && nLocal2 < DataTablesGetNumMissileStats(pArg1->n106), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
    if (nLocal2 < 0 || nLocal2 >= DataTablesGetNumMissileStats(pArg1->n106))
    {
        return 0;
    }
    int nLocal3 = sub_0000000140AE7590(pArg1->n106, pArg2, pLocal1->a190[0], nArg3, nArg4);
    Object_140E1E600_2 tLocal4;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal4));
    memset(&tLocal4, 0, 152);
    tLocal4.n00 = 33;
    tLocal4.p08 = pArg2;
    tLocal4.n24 = UnitGetGameX((UNIT*)pArg2);
    tLocal4.n28 = UnitGetGameY((UNIT*)pArg2);
    tLocal4.n3C = nArg3;
    tLocal4.n40 = nArg4;
    tLocal4.n20 = nLocal2;
    tLocal4.n70 = 1;
    int nLocal5 = 0;
    for (; nLocal5 < nLocal3; ++nLocal5)
    {
        tLocal4.n74 = nLocal5;
        if (D2GAME_GetXAndYFromTargetUnit((D2GameStrc*)pArg1, (UNIT*)pArg2, &tLocal4.n2C, &tLocal4.n30))
        {
#line 379 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
            D2_ASSERT_TEXT(tLocal4.n2C && tLocal4.n30, "tMissile.nDX && tMissile.nDY");
            if (tLocal4.n2C && tLocal4.n30)
            {
                MISSILES_CreateMissileFromParams((D2GameStrc*)pArg1, (MissileParams*)(&tLocal4));
            }
        }
    }
    return 1;
}
