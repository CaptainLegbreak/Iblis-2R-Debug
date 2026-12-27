// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2GameStrc;
struct Object_140C23C10_1;
struct UNIT;
struct Object_140C23C10_1
{
    char _unk0x00[0x1BA];
    char ac1BA[1];                          // 0x1BA
};
struct D2GameStrc
{
    char _unk0x00[0x104];
    unsigned char bDifficultyLevel;     // 0x104
    char _unk0x105[0x1];
    unsigned char gameVersion;          // 0x106
};


// 0x0000000140C23C10
int sub_0000000140C23C10(D2GameStrc* pArg1, UNIT* pArg2)
{
    if (UnitGetType(pArg2) == 1)
    {
        int nLocal1 = UnitGetClassEx(pArg2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"), 539);
        unsigned char nLocal2 = pArg1->gameVersion;
        Object_140C23C10_1* pLocal3 = (Object_140C23C10_1*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal2, nLocal1));
        if (!pLocal3)
            return -50;
        return pLocal3->ac1BA[(unsigned long long)(unsigned int)pArg1->bDifficultyLevel];
    }
    else
        return -50;
}
