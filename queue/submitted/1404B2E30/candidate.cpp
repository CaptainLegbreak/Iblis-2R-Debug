// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct UNIT;

void D2COMMON_11013_ConvertMode(void*, void*, void*, void*, void*, int);   // 0x00000001409D7940
// iblis: differs the types here are placeholders, and the code is the same
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20

// 0x00000001404B2E30
int sub_00000001404B2E30(UNIT* pArg1)
{
    int nLocal1 = UnitGetType(pArg1);
    int nLocal2 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp"), 0xBF4);
    int nLocal3 = UNITS_GetAnimOrSeqMode(pArg1);
    if (nLocal1 == 0)
        D2COMMON_11013_ConvertMode(pArg1, &nLocal1, &nLocal2, &nLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0xBF7);
    else if (nLocal1 == 1)
    {
        int nLocal4 = nLocal2;
        unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pArg1);
        nLocal2 = sub_00000001403A84D0(nLocal5, nLocal4);
    }
    return nLocal2;
}
