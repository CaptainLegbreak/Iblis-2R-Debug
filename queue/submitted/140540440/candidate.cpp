// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct UNIT;

void sub_000000014053A100(void*);   // 0x000000014053A100
void sub_000000014053BAC0(void*, unsigned char);   // 0x000000014053BAC0
void sub_0000000140540260(void*, int);   // 0x0000000140540260
// iblis: differs the types here are placeholders, and the code is the same
void D2COMMON_11013_ConvertMode(void*, void*, void*, void*, void*, int);   // 0x00000001409D7940
// iblis: differs the types here are placeholders, and the code is the same
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20

// 0x0000000140540440
void sub_0000000140540440(UNIT* pArg1, int nArg2, int nArg3, int nArg4)
{
    int nLocal1 = UnitGetType(pArg1);
    int nLocal2 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp"), 0x5C9);
    int nLocal3 = UNITS_GetAnimOrSeqMode(pArg1);
    D2COMMON_11013_ConvertMode(pArg1, &nLocal1, &nLocal2, &nLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x5CB);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    if (nArg2 == 14)
        nArg2 = nLocal3;
    if (!sub_000000014049F0B0(nLocal4, nLocal2, nArg2))
        return;
    if (nArg2 == 12)
    {
        sub_000000014053A100(pArg1);
        sub_000000014053BAC0(pArg1, 0);
        sub_0000000140540260(pArg1, 12);
        return;
    }
    if (nArg2 == 14)
        nArg2 = nLocal3;
    sub_0000000140540260(pArg1, nArg2);
}
