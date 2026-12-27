// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140EDD030;
struct UNIT;
struct Object_140EDD030
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
};

D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140CC8380(D2GameStrc*, UNIT*, UNIT*, unsigned short);   // 0x0000000140CC8380
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(void*, void*, int);   // 0x0000000140CC9980
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140EDD030
void sub_0000000140EDD030(D2GameStrc* pArg1, UNIT* pArg2, Object_140EDD030* pArg3)
{
    UNIT* pLocal1 = pArg3->p10;
    int nLocal2 = pArg3->n20;
    int nLocal3 = pArg3->n24;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    if (nLocal3 != 0)
    {
        if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 80)
        {
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal1);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 50)
    {
        sub_0000000140CC8380(pArg1, pArg2, pLocal1, 7);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 10);
}
