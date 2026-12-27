// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct UNIT;
struct Object_140EC4BC0;
struct Object_140EC4BC0_1;
struct Object_140EC4BC0_2;
struct Object_140EC4BC0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    char _unk0x18[0x10];
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_140EC4BC0_1
{
    char _unk0x00[0x90];
    unsigned short a90[3];
    unsigned short a96[151];
    unsigned short a1C4[8];
    unsigned char a1D4[1];
};
struct Object_140EC4BC0_2
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
};

D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_0000000140C1F650(D2GameStrc*, UNIT*, UNIT*, int);   // 0x0000000140C1F650
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
void sub_0000000140CC98F0(void*, void*, int);   // 0x0000000140CC98F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980

// 0x0000000140EC4BC0
void sub_0000000140EC4BC0(void* pArg1, void* pArg2, Object_140EC4BC0* pArg3)
{
    void* pLocal1 = pArg3->p10;
    void* pLocal2 = UNITS_GetSeed((UNIT*)pArg2);
    Object_140EC4BC0_1* pLocal3 = (Object_140EC4BC0_1*)pArg3->p28;
    Object_140EC4BC0_2* pLocal4 = (Object_140EC4BC0_2*)pArg3->p00;
    unsigned char nLocal5 = pArg3->n38;
    if ((short)pLocal3->a1C4[0] >= 0 && pLocal4->n44 != 1 && sub_0000000140491090((D2SeedStrc*)pLocal2, 100) < (short)pLocal3->a96[nLocal5])
    {
        sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal3->a1D4[0], (short)pLocal3->a1C4[0], pLocal1, 0, 0, 0);
        sub_0000000140CC98F0(pArg1, pArg2, (short)pLocal3->a90[nLocal5]);
        pLocal4->n44 = 1;
        return;
    }
    if (pLocal4->n44 == 1)
    {
        sub_0000000140C1F650((D2GameStrc*)pArg1, (UNIT*)pArg2, SUNIT_GetTargetUnit((D2GameStrc*)pArg1, (UNIT*)pArg2), 1);
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)pLocal3->a90[nLocal5]);
}
