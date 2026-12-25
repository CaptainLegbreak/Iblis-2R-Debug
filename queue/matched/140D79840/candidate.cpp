// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140D79840;
struct Object_140D79840_1;
struct Object_140D79840_1
{
    char _unk0x00[0x8];
    int nCurrent;                           // 0x08
    int nMax;                               // 0x0C
    Object_140D79840* p10;                  // 0x10
    Object_140D79840_1* p18;                // 0x18
};
struct Object_140D79840
{
    char _unk0x00[0x4];
    int max;                                // 0x04
    int current;                            // 0x08
    char _unk0x0C[0x4];
    Object_140D79840_1* p10;                // 0x10
};

void sub_0000000140D79640(void*, void*, void*, int);   // 0x0000000140D79640
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140D79840
void sub_0000000140D79840(void* pArg1, void* pArg2, Object_140D79840_1* ptSet)
{
    Object_140D79840* ptPool = ptSet->p10;
    sub_0000000140D79640(pArg1, pArg2, ptSet, 0);
#line 436 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
    D2_ASSERT(ptSet->nCurrent <= ptSet->nMax);
    if (ptPool)
    {
        Object_140D79840_1* ptPoolSet = ptPool->p10;
        while (ptPoolSet && ptPool->current > ptPool->max)
        {
            if (ptPoolSet != ptSet)
            {
                sub_0000000140D79640(pArg1, pArg2, ptPoolSet, 0);
#line 447 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
                D2_ASSERT(ptPoolSet->nCurrent <= ptPoolSet->nMax);
#line 448 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
                D2_ASSERT(ptPoolSet->nCurrent <= ptPool->current);
            }
            ptPoolSet = ptPoolSet->p18;
        }
#line 453 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
        D2_ASSERT(ptSet->nCurrent <= ptPool->current);
#line 454 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
        D2_ASSERT(ptPool->current <= ptPool->max);
    }
}
