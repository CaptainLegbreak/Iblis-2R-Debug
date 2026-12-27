// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_1403A3380;
struct Object_1403A3380
{
    char _unk0x00[0xDC];
    short nDC;                          // 0xDC
};


// 0x00000001403A3380
int sub_00000001403A3380(unsigned char nArg1, int nArg2)
{
    int nLocal1 = 0;
    Object_1403A3380* pLocal2 = (Object_1403A3380*)((void*)sub_00000001403A86A0(nArg1, nArg2));
    if (pLocal2 && pLocal2->nDC >= 0)
    {
        nLocal1 = pLocal2->nDC;
    }
    return nLocal1;
}
