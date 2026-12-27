// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct UNIT;
struct Object_140EDBA00;
struct Object_140EDBA00_1;
struct Object_140EDBA00
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_140EDBA00_1
{
    char _unk0x00[0x90];
    unsigned short a90[1];
};

D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980

// 0x0000000140EDBA00
void sub_0000000140EDBA00(void* pArg1, void* pArg2, Object_140EDBA00* pArg3)
{
    Object_140EDBA00_1* pLocal1 = (Object_140EDBA00_1*)pArg3->p28;
    unsigned char nLocal2 = pArg3->n38;
    void* pLocal3 = UNITS_GetSeed((UNIT*)pArg2);
    if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < (short)pLocal1->a90[nLocal2])
    {
        sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 4, 0);
        return;
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 15);
}
