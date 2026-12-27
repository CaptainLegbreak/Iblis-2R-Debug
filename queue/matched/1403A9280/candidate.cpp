// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2R/Seed.h"



// 0x00000001403A9280
unsigned int SEED_RollRandomNumber(D2SeedStrc* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)pArg1->dwLow * 0x6AC690C5 + (unsigned long long)pArg1->dwHigh);
    pArg1->dwHigh = *(int*)((char*)&pLocal1 + 4);
    pArg1->dwLow = *(int*)((char*)&pLocal1 + 0);
    ++pArg1->n08;
    return pArg1->dwLow;
}
