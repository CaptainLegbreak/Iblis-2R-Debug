// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2SeedStrc;
struct Object_140ECEF90;
struct Object_140ECEF90_1;
struct UNIT;
struct Object_140ECEF90_1
{
    char _unk0x00[0x96];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
};
struct Object_140ECEF90
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x14];
    int n34;                                // 0x34
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    int n40;                                // 0x40
    char _unk0x44[0x24];
};

D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140E8E9D0(void*, void*, void*, void*, int);   // 0x0000000140E8E9D0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140ECEE10(void*, void*, void*, void*);   // 0x0000000140ECEE10
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140ECEF90
void* sub_0000000140ECEF90(void* pArg1, UNIT* pArg2, Object_140ECEF90_1* pArg3, void* pArg4, unsigned char nArg5)
{
    D2SeedStrc* pLocal1 = UNITS_GetSeed(pArg2);
    Object_140ECEF90 tLocal2 = {};
    tLocal2.p00 = nullptr;
    tLocal2.p08 = nullptr;
    tLocal2.p10 = nullptr;
    tLocal2.n18 = 0x7FFFFFFF;
    tLocal2.n1C = 0x7FFFFFFF;
    tLocal2.n34 = 0;
    tLocal2.n38 = 0x7FFFFFFF;
    tLocal2.n40 = 0;
    sub_0000000140E8E9D0(pArg1, pArg2, &tLocal2, (void*)sub_0000000140ECEE10, 1);
    if (tLocal2.p10 && sub_0000000140491090((D2SeedStrc*)pLocal1, 100) < pArg3->an96[(unsigned long long)(unsigned int)nArg5])
        return tLocal2.p10;
    if (tLocal2.p08 && sub_0000000140491090((D2SeedStrc*)pLocal1, 100) < pArg3->an9C[(unsigned long long)(unsigned int)nArg5])
        return tLocal2.p08;
    return pArg4;
}
