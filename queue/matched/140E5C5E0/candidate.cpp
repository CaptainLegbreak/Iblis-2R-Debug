// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2GameStrc;
struct D2SkillStrc;
struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int a190[1];                        // 0x190
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void sub_00000001409F45B0(void*, int);   // 0x00000001409F45B0
void UNITS_SetSequenceSpeed(UNIT*, int);   // 0x00000001409F5560
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140BF38C0(UNIT*, int, int, int, void*, void*, void*);   // 0x0000000140BF38C0
void sub_0000000140C1F650(D2GameStrc*, UNIT*, UNIT*, int);   // 0x0000000140C1F650
void* sub_0000000140CA4040(void*, void*, int, int, int, unsigned short);   // 0x0000000140CA4040
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E5C5E0
int sub_0000000140E5C5E0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nLocal2;
    int nMonster = sub_0000000140BF38C0(pArg2, 1, nArg3, nArg4, &nLocal2, nullptr, nullptr);
#line 116 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    D2_ASSERT(nMonster >= 0);
    if (nMonster < 0)
        return 0;
    D2SkillStrc* pLocal3 = UNITS_GetUsedSkill(pArg2);
    if (!pLocal3)
        return 0;
    UNITS_SetSequenceSpeed(pArg2, 0);
    int nLocal4 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal1->a190[0], nArg3, nArg4);
    if (nLocal4 > 0)
    {
        int nLocal5 = 0;
        void* pLocal6 = sub_0000000140CA4040(pArg1, pArg2, (short)(unsigned short)nMonster, nLocal2, -1, 0);
        if (pLocal6)
        {
            sub_00000001409F45B0(pLocal6, 1);
            ++nLocal5;
        }
        int nLocal7 = 1;
        int nLocal8 = 0;
        while (nLocal5 < nLocal4 && nLocal7 < 5 && nLocal8 < nLocal4 << 1)
        {
            pLocal6 = sub_0000000140CA4040(pArg1, pArg2, (short)(unsigned short)nMonster, 8, nLocal7, 0);
            if (pLocal6)
            {
                sub_00000001409F45B0(pLocal6, 1);
                ++nLocal5;
            }
            else
                ++nLocal7;
            ++nLocal8;
        }
    }
    sub_0000000140C1F650(pArg1, pArg2, pArg2, 1);
    return 1;
}
