// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MISSILE = 3,
};
struct D2GameStrc;
struct D2SkillsTxt;
struct Object_1401B5340;
struct Object_140C42520;
struct Record_1400C5F30;
struct UNIT;
struct Object_140C42520
{
    char _unk0x00[0x12C];
    int n12C;                               // 0x12C
    char _unk0x130[0x14];
    int n144;                               // 0x144
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};
struct Record_1400C5F30
{
    char _unk0x00[0x9C];
    int an9C[1];                            // 0x9C
};
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int an190[1];                           // 0x190
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140AE7590(unsigned char, Object_1401B5340*, int, int, int);   // 0x0000000140AE7590
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50

// 0x0000000140C42520
void sub_0000000140C42520(D2GameStrc* pArg1, UNIT* hMissile, void* pArg3, Object_140C42520* pArg4)
{
#line 6231 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    int nLocal1 = UNITS_GetUnitClassId(hMissile, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1858);
    unsigned char nLocal2 = pArg1->nDataSet;
    Record_1400C5F30* pLocal3 = sub_00000001403A81B0(nLocal2, nLocal1);
    if (!pLocal3)
        return;
    int nLocal4 = pLocal3->an9C[0];
    if (nLocal4 <= 0)
    {
        int nLocal5 = sub_0000000140AF0260(hMissile);
        D2SkillsTxt* pLocal6 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->nDataSet, nLocal5);
        if (pLocal6)
        {
            int nLocal7 = sub_0000000140AF0030(hMissile);
            UNIT* pLocal8 = SUNIT_GetOwner(pArg1, hMissile);
            nLocal4 = sub_0000000140AE7590(pArg1->nDataSet, (Object_1401B5340*)pLocal8, pLocal6->an190[1], nLocal5, nLocal7);
        }
    }
    pArg4->n12C = nLocal4;
    pArg4->n144 = 96;
}
