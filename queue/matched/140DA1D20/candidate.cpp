// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140DA1D20;
struct Object_140DA1D20
{
    int n00;                                // 0x00
    char _unk0x04[0xF];
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    char _unk0x16[0x2DA];
    int eFilter;                            // 0x2F0
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180

// 0x0000000140DA1D20
void sub_0000000140DA1D20(Object_140DA1D20* pQuest, unsigned char* pArg2, void* pArg3)
{
    int nLocal1 = sub_00000001409A5180(pArg3, pQuest->eFilter, 14);
    if (pQuest->n14 >= pQuest->n15)
    {
        if (sub_00000001409A5180(pArg3, pQuest->eFilter, 13) == 1)
        {
#line 1078 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
            D2_ASSERT(pQuest->eFilter < (41));
            if (pQuest->eFilter < 41)
                *pArg2 = pQuest->n13;
        }
        else if (pQuest->n00 == 4 && nLocal1 != 0)
        {
            if (pQuest->n14 == 6)
                *pArg2 = 12;
            else
                *pArg2 = pQuest->n13;
        }
        else if (pQuest->n00 == 10)
        {
            if (pQuest->n13 == 4)
                *pArg2 = pQuest->n13;
            else
                *pArg2 = 12;
        }
        else
            *pArg2 = 12;
        return;
    }
    if (nLocal1 != 0)
    {
        *pArg2 = 12;
        return;
    }
    if (pQuest->n00 == 4 && pQuest->n13 == 6 && !sub_00000001409A5180(pArg3, pQuest->eFilter, 13))
    {
        *pArg2 = 12;
        return;
    }
    *pArg2 = pQuest->n13;
}
