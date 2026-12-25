// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140D79DD0;
struct Object_140D79DD0_1;
struct Object_140D79DD0_1
{
    char _unk0x00[0x4];
    int max;                                // 0x04
    int current;                            // 0x08
    char _unk0x0C[0x4];
    Object_140D79DD0* p10;                  // 0x10
};
struct Object_140D79DD0
{
    char _unk0x00[0x8];
    int nCurrent;                           // 0x08
    int nMax;                               // 0x0C
    Object_140D79DD0_1* p10;                // 0x10
    Object_140D79DD0* p18;                  // 0x18
};

void sub_0000000140D79640(void*, void*, void*, int);   // 0x0000000140D79640

// 0x0000000140D79DD0
void sub_0000000140D79DD0(void* pArg1, void* pArg2, Object_140D79DD0* ptSet)
{
    if (ptSet->p10)
    {
        Object_140D79DD0_1* ptPool = ptSet->p10;
        if (ptSet->nCurrent >= ptSet->nMax || ptPool->current >= ptPool->max)
        {
            int nLocal1 = -1;
            sub_0000000140D79640(pArg1, pArg2, ptSet, -1);
            Object_140D79DD0* pLocal2 = ptPool->p10;
            while (pLocal2 && ptPool->current >= ptPool->max)
            {
                if (pLocal2 != ptSet)
                    sub_0000000140D79640(pArg1, pArg2, pLocal2, -1);
                pLocal2 = pLocal2->p18;
            }
#line 789 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
            D2_ASSERT(ptSet->nCurrent < ptSet->nMax && ptPool->current < ptPool->max);
        }
        return;
    }
    if (ptSet->nCurrent >= ptSet->nMax)
    {
        int nLocal3 = -1;
        sub_0000000140D79640(pArg1, pArg2, ptSet, -1);
#line 799 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
        D2_ASSERT(ptSet->nCurrent < ptSet->nMax);
    }
}
