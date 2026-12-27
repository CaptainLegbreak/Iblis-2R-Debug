// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140EDA120;
struct UNIT;
struct Object_140EDA120
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0xC];
    int n24;                                // 0x24
};

D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140CC8380(D2GameStrc*, UNIT*, UNIT*, unsigned short);   // 0x0000000140CC8380
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980

// 0x0000000140EDA120
void sub_0000000140EDA120(D2GameStrc* pArg1, UNIT* pArg2, Object_140EDA120* pArg3)
{
    int nLocal1 = pArg3->n24;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    if (nLocal1 != 0)
    {
        if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < 95)
        {
            if (sub_0000000140491090((D2SeedStrc*)pLocal3, 1))
                sub_0000000140CC9740(pArg1, pArg2, 4, pLocal2);
            else
                sub_0000000140CC9740(pArg1, pArg2, 5, pLocal2);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < 89)
    {
        sub_0000000140CC8380(pArg1, pArg2, pLocal2, 0);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 10);
}
