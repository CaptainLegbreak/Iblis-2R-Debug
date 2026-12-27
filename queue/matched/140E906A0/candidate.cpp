// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2MonStatsTxt;
struct UNIT;
struct D2MonStatsTxt
{
    char _unk0x00[0x1C4];
    short an1C4[1];                         // 0x1C4
};


// 0x0000000140E906A0
int AiHasSkill(UNIT* pArg1, int nArg2)
{
    if (!pArg1 || UnitGetType(pArg1) != 1)
        return 0;
    int nLocal1 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp"), 0x6C7);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MonStatsTxt* pLocal3 = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal2, nLocal1));
    if (!pLocal3)
        return 0;
    for (int nLocal4 = 0; nLocal4 < 8; ++nLocal4)
    {
        if (pLocal3->an1C4[nLocal4] == nArg2)
            return 1;
    }
    return 0;
}
