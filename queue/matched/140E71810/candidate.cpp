// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DynamicPathStrc;
struct D2GameStrc;
struct D2SkillStrc;
struct D2SkillsTxt;
struct Game;
struct MissileParams;
struct Object_14057F5D0;
struct Object_1409E8EF0;
struct Record_1400C5F30;
struct UNIT;
struct Unit;
struct Object_140E71810_1;
struct Object_140E71810_2;
struct Object_140E71810_3;
struct Object_140E71810_4;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
};
struct Object_140E71810_1
{
    char _unk0x00[0x68];
    unsigned short a68[148];
    int a190[1];
};
struct Object_140E71810_2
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
struct Object_140E71810_3
{
    char _unk0x00[0x5C];
    int a5C[2];                         // 0x5C
    char _unk0x64[0x5C];
    unsigned char nC0;                  // 0xC0
    unsigned char nC1;                  // 0xC1
};
struct Object_140E71810_4
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
void sub_00000001409E8EF0(Object_1409E8EF0*, unsigned int, unsigned int);   // 0x00000001409E8EF0
void PATH_SetNewDistance(void*, unsigned char);   // 0x00000001409E9710
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_00000001409F5770(void*);   // 0x00000001409F5770
int sub_00000001409F57A0(void*);   // 0x00000001409F57A0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
void sub_00000001409F7A00(UNIT*, void*);   // 0x00000001409F7A00
int sub_0000000140AE7590(unsigned char, void*, unsigned int, int, int);   // 0x0000000140AE7590
void sub_0000000140AF0330(UNIT*, int);   // 0x0000000140AF0330
void sub_0000000140AF0560(UNIT*, int);   // 0x0000000140AF0560
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
UNIT* SUNIT_GetTargetUnit(void*, void*);   // 0x0000000140C9B350
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0
void sub_0000000140E5C1A0(D2SkillsTxt*, UNIT*);   // 0x0000000140E5C1A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E74190(D2GameStrc*, UNIT*);   // 0x0000000140E74190
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140E71810
int SKILLITEM_HandleItemEffectSkill(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4)
{
    Object_140E71810_1* pLocal1 = (Object_140E71810_1*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
    {
        return 0;
    }
    int nLocal2 = (short)pLocal1->a68[0];
    if (nLocal2 <= 0 || nLocal2 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
    {
        return 0;
    }
    Object_140E71810_3* pLocal3 = (Object_140E71810_3*)sub_00000001403A81B0(pArg1->gameVersion, nLocal2);
    if (!pLocal3)
    {
        return 0;
    }
    void* pLocal4 = UNITS_GetUsedSkill((UNIT*)pArg2);
    if (!pLocal4)
    {
        return 0;
    }
    Object_140E71810_4* pLocal5 = (Object_140E71810_4*)pLocal4;
    void* pLocal6 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (pLocal6)
    {
        void* hPath = sub_00000001409F41F0((UNIT*)pArg2);
#line 147 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillEMonst.cpp"
        D2_ASSERT_TEXT(hPath, "hPath");
        if (hPath)
        {
            unsigned int nLocal8 = UnitGetGameY((UNIT*)pLocal6);
            unsigned int nLocal9 = UnitGetGameX((UNIT*)pLocal6);
            sub_00000001409E8EF0((Object_1409E8EF0*)hPath, nLocal9, nLocal8);
            sub_00000001409F7A00((UNIT*)pArg2, pLocal6);
        }
    }
    Object_140E71810_2 tLocal10;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal10));
    memset(&tLocal10, 0, 152);
    tLocal10.n00 = 37;
    tLocal10.p08 = pArg2;
    tLocal10.n24 = UnitGetGameX((UNIT*)pArg2);
    tLocal10.n28 = UnitGetGameY((UNIT*)pArg2);
    tLocal10.n3C = nArg3;
    tLocal10.n40 = nArg4;
    tLocal10.n20 = nLocal2;
    tLocal10.n38 = pLocal3->nC0 + pLocal3->nC1 * nArg4 / 8;
    tLocal10.n2C = sub_00000001409F5770(pArg2);
    tLocal10.n30 = sub_00000001409F57A0(pArg2);
    void* pLocal12 = MISSILES_CreateMissileFromParams((D2GameStrc*)pArg1, (MissileParams*)(&tLocal10));
    if (pLocal12)
    {
        int nLocal14 = pLocal3->a5C[1] + sub_0000000140AE7590(pArg1->gameVersion, pArg2, pLocal1->a190[1], nArg3, nArg4);
        PATH_SetNewDistance(sub_00000001409F41F0((UNIT*)pLocal12), *(unsigned char*)((char*)&nLocal14 + 0));
        sub_0000000140AF0330((UNIT*)pLocal12, nLocal14);
        sub_0000000140AF0560((UNIT*)pLocal12, nLocal14);
    }
    sub_0000000140E5C1A0((D2SkillsTxt*)pLocal1, (UNIT*)pArg2);
    if (pArg1->nFrame < pLocal5->n24 && StatsGetState_1409D1C80(pArg2, 12))
    {
        EVENT_DeleteEvent((D2GameStrc*)pArg1, (UNIT*)pArg2, 1, 0);
        EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 0, pArg1->nFrame + 3, 0, 0, 0);
    }
    else
    {
        sub_0000000140E74190((D2GameStrc*)pArg1, (UNIT*)pArg2);
    }
    return 1;
}
