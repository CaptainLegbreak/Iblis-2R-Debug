// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct UNIT;
struct D2MonStatsTxt;
struct D2MonStatsTxt
{
    char _unk0x00[0x89];
    unsigned char nThreat;              // 0x89
};


// 0x0000000140E8F300
int sub_0000000140E8F300(void* pArg1)
{
    if (!pArg1)
    {
        return 0;
    }
    switch (UnitGetType((UNIT*)pArg1))
    {
    case 0:
        return 14;
    case 1:
    {
        int nLocal1 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp", 545);
        unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
        D2MonStatsTxt* pLocal3 = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal2, nLocal1));
        if (!pLocal3)
        {
            return 0;
        }
        return pLocal3->nThreat;
    }
    }
    return 0;
}
