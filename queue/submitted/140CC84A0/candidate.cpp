// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct UNIT;

D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00
int sub_0000000140CC9E70(D2GameStrc*, UNIT*, void*, int, int, int, unsigned char, unsigned short);   // 0x0000000140CC9E70

// 0x0000000140CC84A0
int sub_0000000140CC84A0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4, int nArg5)
{
    int nLocal1 = 6;
    if ((unsigned int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(UNITS_GetSeed((UNIT*)pArg2)), 256, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiTactics.cpp"), 744)) < 128)
    {
        nLocal1 = 5;
    }
    sub_0000000140CC9B00((UNIT*)pArg2, nLocal1, 0, nArg4);
    return sub_0000000140CC9E70((D2GameStrc*)pArg1, (UNIT*)pArg2, pArg3, 2, 0, 0, 1, nArg5 ? (unsigned short)4 : (unsigned short)0);
}
