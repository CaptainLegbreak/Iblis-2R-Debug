// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2GameStrc;
struct D2SkillsTxt;
struct UNIT;
struct Object_1409D5AE0;
struct Object_140EF5820;
struct Object_140EF5820_1;
struct Object_140EF5820_2;
struct Object_140EF5820_2
{
    char _unk0x00[0x1C4];
    short an1C4[1];                         // 0x1C4
};
struct Object_140EF5820_1
{
    Object_140EF5820* p00;                  // 0x00
    char _unk0x08[0x20];
    Object_140EF5820_2* p28;                // 0x28
};
struct Object_140EF5820
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int a190[1];                        // 0x190
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitIsInTown(void*);   // 0x0000000140391EC0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
void sub_0000000140CC97A0(D2GameStrc*, UNIT*, int, int, int);   // 0x0000000140CC97A0

// 0x0000000140EF5820
int sub_0000000140EF5820(D2GameStrc* pArg1, UNIT* pArg2, Object_140EF5820_1* pArg3, int nArg4)
{
    void* pLocal1 = AIGENERAL_GetMinionOwner(pArg2);
    if (!pLocal1)
    {
        sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
        return 1;
    }
    if (UnitIsInTown(pLocal1))
    {
        sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
        return 1;
    }
    Object_140EF5820* pLocal2 = pArg3->p00;
    if (pLocal2->n48 < 0)
    {
        int nLocal3 = pArg3->p28->an1C4[0];
        D2SkillsTxt* ptSkill = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal3);
#line 2393 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp"
        D2_ASSERT(ptSkill);
        if (!ptSkill)
        {
            sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
            return 1;
        }
        Object_1409D5AE0* pLocal4 = (Object_1409D5AE0*)sub_00000001409D4A80(pArg2, nLocal3, 0);
        if (!pLocal4)
        {
            sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
            return 1;
        }
        int nLocal5 = SkillsGetLevel(pArg2, pLocal4, 1, 0);
        Object_140EF5820* pLocal6 = pArg3->p00;
        pLocal6->n48 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, ptSkill->a190[3], nLocal3, nLocal5);
    }
    if (pLocal2->n48 <= 0)
    {
        sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
        return 1;
    }
    if (nArg4 != 0)
        --pLocal2->n48;
    return 0;
}
