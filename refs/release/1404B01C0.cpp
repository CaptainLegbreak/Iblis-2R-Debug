// Starting point from Iblis-2R, Release 0x14011BD20 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct Entry_000000014011BD20
{
    unsigned int nValue;                    // 0x00
    unsigned int nUnused;                   // 0x04
};

extern Entry_000000014011BD20 g_00000001418F8254[];

struct Object_000000014011BD20
{
    char unk0x00[0x68];
    short nDivisor;                         // 0x68
};

// 0x00000001404B01C0
unsigned int sub_00000001404B01C0(Object_000000014011BD20* pObject, int nIndex)
{
    nIndex &= 0xF;
    D2_ASSERT(nIndex < 14);
    D2_ASSERT(pObject);
    int nDivisor = pObject->nDivisor;
    if (!nDivisor)
        nDivisor = 1;
    return ((g_00000001418F8254[nIndex].nValue << 8) + 128) / nDivisor;
}
