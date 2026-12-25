// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2GameStrc;
struct D2SkillStrc;
struct D2SkillsTxt;
struct Object_1401B5340;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int an190[1];                           // 0x190
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};
struct D2SkillStrc
{
    char _unk0x00[0x24];
    int nParam1;                            // 0x24
    char _unk0x28[0x4];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int sub_0000000140AE7590(unsigned char, Object_1401B5340*, int, int, int);   // 0x0000000140AE7590
void* sub_0000000140BF3790(void*, void*, int, int, int, int, int, void*);   // 0x0000000140BF3790
int sub_0000000140BF7820(void*);   // 0x0000000140BF7820
UNIT* Validate(D2GameStrc*, UNIT*);   // 0x0000000140C9B350

// 0x0000000140E25B60
int sub_0000000140E25B60(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->nDataSet, nArg3);
    if (!pLocal1)
        return 0;
    D2SkillStrc* hSkill = UNITS_GetUsedSkill(pArg2);
#line 373 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
    D2_ASSERT(hSkill);
    if (!hSkill)
        return 0;
    D2SkillStrc* pLocal2 = hSkill;
    int nLocal3 = sub_0000000140BF7820(pArg2);
    UNIT* pLocal4 = Validate(pArg1, pArg2);
    if (!pLocal4)
    {
        pLocal4 = (UNIT*)sub_0000000140BF3790(pArg1, pArg2, 0, 0, nLocal3, 0x20003, -1, nullptr);
        if (!pLocal4)
        {
            pLocal2->nParam1 = 0;
            return 1;
        }
    }
    int nLocal5 = sub_0000000140AE7590(pArg1->nDataSet, (Object_1401B5340*)pArg2, pLocal1->an190[0], nArg3, nArg4);
    pLocal2->nParam1 = nLocal5;
    pLocal2->n2C = UnitGetType(pLocal4);
    pLocal2->n30 = UNITS_GetUnitId(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp", 396);
    return 1;
}
