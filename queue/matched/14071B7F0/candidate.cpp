// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2SkillStrc;
struct D2SkillsTxt;
struct Object_14071B7F0;
struct UNIT;
struct Object_14071B7F0
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x8];
};
struct UNIT
{
    char _unk0x00[0x5C];
    int nSeqCurrentFramePrecise;            // 0x5C
    int n60;                                // 0x60
};
struct D2SkillsTxt
{
    char _unk0x00[0x140];
    short an140[1];                         // 0x140
};
struct D2SkillStrc
{
    char _unk0x00[0x24];
    int nParam1;                            // 0x24
    int n28;                                // 0x28
};

extern Object_14071B7F0 g_0000000145C7FED0[];   // 0x0000000145C7FED0
extern unsigned char g_0000000145C7FF28[];   // 0x0000000145C7FF28
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014061BDA0(UNIT*, int, int, int, int, int, int, int, int);   // 0x000000014061BDA0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
bool sub_00000001409FBDE0(void*, int, int);   // 0x00000001409FBDE0
bool sub_0000000140ADBB00(unsigned char);   // 0x0000000140ADBB00
void sub_0000000140ADBB40(unsigned char, void*, void*);   // 0x0000000140ADBB40

// 0x000000014071B7F0
int sub_000000014071B7F0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = pLocal1->an140[0];
#line 176 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    D2SkillStrc* pLocal2 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal2)
        return 0;
    D2SkillStrc* pLocal3 = pLocal2;
    int nLocal4 = pLocal3->nParam1;
    int nLocal5 = pLocal3->n28;
    if ((nLocal4 == 0 || nLocal5 == 0) && !sub_0000000140704960(pArg1, &nLocal4, &nLocal5))
        return 0;
    unsigned char nLocal6 = sub_00000001409FBDE0(pArg1, nLocal4, nLocal5);
    nLocal6 = (unsigned char)(sub_0000000140ADBB00(nLocal6) & 7);
    nLocal4 = UnitGetGameX(pArg1);
    nLocal5 = UnitGetGameY(pArg1);
    int nLocal7;
    int nLocal8;
    sub_0000000140ADBB40(g_0000000145C7FF28[(unsigned long long)(unsigned int)nLocal6], &nLocal8, &nLocal7);
    nLocal4 += nLocal8;
    nLocal5 += nLocal7;
    int nLocal9 = pArg1->n60 >> 8;
    int nLocal10 = pArg1->nSeqCurrentFramePrecise >> 8;
    for (int nLocal11 = nLocal9 + 1; nLocal11 <= nLocal10; ++nLocal11)
    {
        int nLocal12 = nLocal11 - 4;
        if (nLocal12 >= 0 && nLocal12 < 9)
        {
            unsigned char nLocal13 = (&g_0000000145C7FED0[(unsigned long long)(unsigned int)nLocal6])->an00[nLocal12];
            if (nLocal13 != 99)
            {
                sub_0000000140ADBB40(nLocal13, &nLocal8, &nLocal7);
                nLocal4 += nLocal8;
                nLocal5 += nLocal7;
            }
            int nLocal14 = GetUnitCastId(pArg1);
            int nLocal15 = nLocal5;
            int nLocal16 = nLocal4;
            sub_000000014061BDA0(pArg1, nMissile, nLocal16, nLocal15, nArg2, nArg3, nLocal14, 0, 0);
        }
    }
    return 1;
}
