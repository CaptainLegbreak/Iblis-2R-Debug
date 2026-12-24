// Starting point from Iblis-2R, Release 0x14017C2E0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct Data_14017C2E0
{
    char pad00[0x54];
    int nCounter;                           // 0x54
    char pad58[0x04];
    int nValue;                             // 0x5C
    char pad60[0x0A];
    unsigned char bActive;                  // 0x6A
};

// 0x000000014071C380
int sub_000000014071C380(Data_14017C2E0* pData)
{
    D2_ASSERT(pData);

    if ((pData->nValue >> 8) <= 0)
        pData->nCounter = 0;

    pData->bActive = 0;
    return 1;
}
