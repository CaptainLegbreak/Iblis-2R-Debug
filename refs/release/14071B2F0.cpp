// Starting point from Iblis-2R, Release 0x14017BE10 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct Record_14017BE10
{
    char pad0[0x54];
    int nValue;   // 0x54
};

// 0x000000014071B2F0
int sub_000000014071B2F0(Record_14017BE10* pRecord)
{
    D2_ASSERT(pRecord);
    pRecord->nValue = 0;
    return 1;
}
