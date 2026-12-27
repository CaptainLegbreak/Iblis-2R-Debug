// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2SeedStrc;
struct UNIT;
struct Object_140EEF830;
struct Object_140EEF830_1;
struct Object_140EEF830_2;
struct Object_140EEF830
{
    void* p00;                          // 0x00
    char _unk0x08[0x20];
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_140EEF830_1
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
};
struct Object_140EEF830_2
{
    char _unk0x00[0x9C];
    unsigned short a9C[1];
};

D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40

// 0x0000000140EEF830
void AITHINK_InitializeRaven(void* pArg1, void* pArg2, Object_140EEF830* pArg3)
{
    Object_140EEF830_2* pLocal1 = (Object_140EEF830_2*)pArg3->p28;
    Object_140EEF830_1* pLocal2 = (Object_140EEF830_1*)pArg3->p00;
    unsigned char nLocal3 = pArg3->n38;
    pLocal2->n44 = -1;
    pLocal2->n48 = (short)pLocal1->a9C[nLocal3] + 1;
    pLocal2->n4C = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed((UNIT*)pArg2)), 2);
}
