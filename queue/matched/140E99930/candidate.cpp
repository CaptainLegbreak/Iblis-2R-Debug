// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140E99930;
struct Object_140E99930_1;
struct Object_140E99930_2;
struct UNIT;
struct Object_140E99930_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
};
struct Object_140E99930_1
{
    char _unk0x00[0x28];
    Object_140E99930* p28;                  // 0x28
};
struct Object_140E99930
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    Object_140E99930_2 atA2[1];             // 0xA2
};

int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
int sub_0000000140CC88D0(void*, UNIT*, UNIT*, unsigned char, int);   // 0x0000000140CC88D0
int sub_0000000140CC8B30(void*, void*, void*, unsigned char);   // 0x0000000140CC8B30
int sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
// iblis: differs the result is used here
void sub_0000000140CC98F0(void*, void*, int);   // 0x0000000140CC98F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
int sub_0000000140E9A1D0(UNIT*, UNIT*);   // 0x0000000140E9A1D0
void* AIBAAL_GetTarget(void*, void*, void*, void*, void*, void*);   // 0x0000000140EE88D0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E99930
void sub_0000000140E99930(D2GameStrc* pArg1, UNIT* pArg2, Object_140E99930_1* pArg3)
{
    Object_140E99930* pLocal1 = pArg3->p28;
    D2SeedStrc* pLocal2 = UNITS_GetSeed(pArg2);
    int nLocal3;
    int nLocal4;
    UNIT* pLocal5 = (UNIT*)AIBAAL_GetTarget(pArg1, pArg2, &nLocal3, &nLocal4, nullptr, (void*)sub_0000000140E9A1D0);
    if (!pLocal5)
    {
        sub_0000000140CC9980(pArg1, pArg2, 25);
        return;
    }
    int nLocal6 = sub_00000001409FDE50(pArg2, pLocal5, 0, nullptr);
    int nLocal7 = sub_00000001409A26A0(pArg2, pLocal5);
    if (nLocal6 != 0 && sub_0000000140491090((D2SeedStrc*)pLocal2, 100) < pLocal1->an9C[2] && sub_0000000140CC88D0(pArg1, pArg2, pLocal5, pLocal1->atA2[2].n00, 1))
    {
        sub_0000000140CC98F0(pArg1, pArg2, 25);
        return;
    }
    if (nLocal7 < pLocal1->an90[2] && sub_0000000140491090((D2SeedStrc*)pLocal2, 100) < pLocal1->an96[2] && sub_0000000140CC9740(pArg1, pArg2, 4, pLocal5))
        return;
    if (nLocal7 >= pLocal1->an90[2] && sub_0000000140CC8B30(pArg1, pArg2, pLocal5, (unsigned char)(nLocal7 - pLocal1->an90[2])))
        return;
    sub_0000000140CC9980(pArg1, pArg2, 10);
}
