// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DynamicPathStrc;
struct D2SkillsTxt;
struct UNIT;
struct Record_1400C5F30;
struct D2SkillsTxt
{
    char _unk0x00[0x140];
    short an140[1];                         // 0x140
    char _unk0x142[0x4E];
    int an190[1];                           // 0x190
};
struct Record_1400C5F30
{
    char _unk0x00[0x5C];
    int an5C[1];                            // 0x5C
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_000000014061BCA0(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BCA0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
void* sub_0000000140705260(UNIT*, int, int, int, int);   // 0x0000000140705260
int sub_00000001409A27E0(void*, int, int);   // 0x00000001409A27E0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E8B00(void*, unsigned char);   // 0x00000001409E8B00
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void sub_00000001409F4060(UNIT*, int);   // 0x00000001409F4060
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_00000001409F9A70(UNIT*, int);   // 0x00000001409F9A70
bool sub_00000001409FBE30(void*);   // 0x00000001409FBE30
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140AF0330(UNIT*, int);   // 0x0000000140AF0330
int sub_0000000140AF0490(UNIT*);   // 0x0000000140AF0490
void sub_0000000140AF0560(UNIT*, int);   // 0x0000000140AF0560
void sub_0000000140AF1490(UNIT*, int);   // 0x0000000140AF1490

// 0x00000001408A8E10
int sub_00000001408A8E10(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = pLocal1->an140[1];
#line 527 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    Record_1400C5F30* pLocal2 = sub_00000001403A81B0(ver, nMissile);
    if (!pLocal2)
        return 0;
    int nLocal3;
    int nLocal4;
    if (!sub_0000000140704960(pArg1, &nLocal4, &nLocal3))
        return 0;
    int nLocal5 = sub_00000001409A27E0(pArg1, nLocal4, nLocal3);
    nLocal5 = nLocal5 < 1 ? 1 : nLocal5;
    int nLocal6 = UnitGetGameX(pArg1);
    int nLocal7 = UnitGetGameY(pArg1);
    int nLocal8 = (nLocal4 - nLocal6) * 100 / nLocal5;
    int nLocal9 = (nLocal3 - nLocal7) * 100 / nLocal5;
    int nLocal10 = pLocal2->an5C[0] < 1 ? 1 : pLocal2->an5C[0];
    int nLocal11 = pLocal2->an5C[1] < 1 ? 1 : pLocal2->an5C[1];
    int nLocal12 = nLocal10;
    int nLocal13 = 0;
    for (; nLocal12 < nLocal5; nLocal12 += nLocal10, ++nLocal13)
    {
        int nLocal14 = nLocal6 + nLocal8 * nLocal12 / 100;
        int nLocal15 = nLocal7 + nLocal9 * nLocal12 / 100;
        UNIT* pLocal16 = (UNIT*)sub_000000014061BCA0(pArg1, nMissile, nLocal14, nLocal15, nArg2, nArg3, GetUnitCastId(pArg1), 0, 0);
        if (!pLocal16)
            continue;
        bool bLocal17 = sub_00000001409FBE30(pArg1);
        D2DynamicPathStrc* pLocal18 = sub_00000001409F41F0(pLocal16);
        sub_00000001409E8B00(pLocal18, bLocal17);
        int nLocal19 = sub_0000000140AF0490(pLocal16);
        sub_0000000140AF0330(pLocal16, nLocal19 + nLocal13 * nLocal11);
        sub_0000000140AF0560(pLocal16, nLocal19 + nLocal13 * nLocal11);
        sub_0000000140AF1490(pLocal16, nLocal19 - nLocal13 * nLocal11);
        sub_00000001409F4060(pLocal16, 1);
    }
    nMissile = pLocal1->an140[0];
#line 573 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp"
    D2_ASSERT_TEXT(nMissile >= -1 && nMissile < DataTablesGetNumMissileStats(ver), "nMissile >= -1 && nMissile < DataTablesGetNumMissileStats(ver)");
    if (nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver))
    {
        UNIT* pLocal20 = (UNIT*)sub_0000000140705260(pArg1, nMissile, nArg2, nArg3, GetUnitCastId(pArg1));
        if (!pLocal20)
            return 0;
        int nLocal21 = sub_0000000140AE7590(ver, (UNIT*)pArg1, pLocal1->an190[0], nArg2, nArg3);
        if (nLocal21 > 0)
            sub_00000001409F9A70(pLocal20, nLocal21);
        int nLocal22 = sub_0000000140AF0490(pLocal20);
        sub_0000000140AF0330(pLocal20, nLocal22 + nLocal13 * nLocal11);
        sub_0000000140AF0560(pLocal20, nLocal22 + nLocal13 * nLocal11);
        sub_0000000140AF1490(pLocal20, nLocal22 - nLocal13 * nLocal11);
        sub_00000001409F4060(pLocal20, 1);
    }
    return 1;
}
