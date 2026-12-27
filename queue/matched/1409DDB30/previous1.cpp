// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2SkillListStrc;
struct Object_1409DDB30;
struct UNIT;
struct Object_1409DDB30
{
    short* p00;                             // 0x00
    Object_1409DDB30* p08;                  // 0x08
    char _unk0x10[0x30];
    int n40;                                // 0x40
    char _unk0x44[0x8];
    int n4C;                                // 0x4C
    char _unk0x50[0x4];
    int n54;                                // 0x54
};
struct D2SkillListStrc
{
    Object_1409DDB30* p00;                  // 0x00
};

D2SkillListStrc* UNITS_GetSkillList(UNIT*);   // 0x00000001409F5D10

// 0x00000001409DDB30
void* sub_00000001409DDB30(UNIT* pArg1, int nArg2, unsigned char nArg3)
{
    D2SkillListStrc* ptInfo = UNITS_GetSkillList(pArg1);
#line 610 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(ptInfo);
    if (!ptInfo)
        return nullptr;
    Object_1409DDB30* pLocal1 = ptInfo->p00;
    if (!pLocal1)
        return nullptr;
    Object_1409DDB30* pLocal2 = nullptr;
    while (pLocal1)
    {
        if (*pLocal1->p00 == nArg2 && (nArg3 || pLocal1->n54 == 0))
        {
            if (!pLocal2)
                pLocal2 = pLocal1;
            else if (pLocal1->n4C == -1)
                pLocal2 = pLocal1;
            else if (pLocal2->n4C != -1 && pLocal1->n40 > pLocal2->n40)
                pLocal2 = pLocal1;
        }
        pLocal1 = pLocal1->p08;
    }
    return pLocal2;
}
