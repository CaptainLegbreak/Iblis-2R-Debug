// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct UNIT;

int sub_0000000140491100(void*, int);   // 0x0000000140491100
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140CC9E70(D2GameStrc*, UNIT*, UNIT*, int, int, int, unsigned char, unsigned short);   // 0x0000000140CC9E70
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140CC86D0
int sub_0000000140CC86D0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, unsigned char nArg4)
{
    int nLocal1 = UnitGetGameX(pArg2);
    int nLocal2 = UnitGetGameY(pArg2);
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    int nLocal4;
    int nLocal5;
    if ((int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)pLocal3, 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiTactics.cpp"), 672)))
    {
        nLocal5 = nArg4;
        nLocal4 = sub_0000000140491100(pLocal3, nArg4);
    }
    else
    {
        nLocal5 = sub_0000000140491100(pLocal3, nArg4);
        nLocal4 = nArg4;
    }
    if ((int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)pLocal3, 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiTactics.cpp"), 683)))
        nLocal5 = -nLocal5;
    if ((int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)pLocal3, 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiTactics.cpp"), 685)))
        nLocal4 = -nLocal4;
    nLocal1 += nLocal5;
    nLocal2 += nLocal4;
    return sub_0000000140CC9E70(pArg1, pArg2, nullptr, 2, nLocal1, nLocal2, 1, 0);
}
