// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"
#include "D2Common/CmnRand.h"


void DRLGOUTDOORS_SpawnRandomOutdoorDS1(unsigned char, void*, int, int);   // 0x0000000140B63180
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000140B864C0
void sub_0000000140B864C0(unsigned char nArg1, DRLG_LEVEL* pArg2, int nArg3, int nArg4)
{
    if ((int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(&pArg2->tSeed), 4, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutWild.cpp"), 606)))
    {
        DRLGOUTDOORS_SpawnRandomOutdoorDS1(nArg1, pArg2, nArg3, -1);
        if (nArg4 != 0 && (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(&pArg2->tSeed), 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutWild.cpp"), 610)))
            DRLGOUTDOORS_SpawnRandomOutdoorDS1(nArg1, pArg2, 49, -1);
        return;
    }
    DRLGOUTDOORS_SpawnRandomOutdoorDS1(nArg1, pArg2, nArg3, -1);
    DRLGOUTDOORS_SpawnRandomOutdoorDS1(nArg1, pArg2, nArg3, -1);
}
