// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Common/CmnAccess.h"

struct D2SeedStrc;
struct Object_140E03990;
struct Object_140E03990_1;
struct UNIT;
struct Object_140E03990_1
{
    unsigned char n00;                      // 0x00
};
struct Object_140E03990
{
    char _unk0x00[0x3];
    unsigned char n03;                      // 0x03
    unsigned char n04;                      // 0x04
    char _unk0x05[0xB];
};

int sub_0000000140491100(void*, int);   // 0x0000000140491100
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140B196D0(void*, unsigned int);   // 0x0000000140B196D0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E03990
void sub_0000000140E03990(Object_140E03990* pArg1, UNIT* pArg2)
{
    if (!pArg2 || UnitGetType(pArg2) != 1)
        return;
    if (pArg1 && pArg1->n03 > 0)
    {
        int nLocal1 = pArg1->n03;
        D2SeedStrc* pLocal2 = UNITS_GetSeed(pArg2);
        int nLocal3 = sub_0000000140491100(pLocal2, nLocal1);
        Object_140E03990_1* pLocal4 = (Object_140E03990_1*)(&pArg1[nLocal3].n04);
        void* pLocal5 = ((void*)sub_00000001403A8F70(pArg2));
        if (pLocal5)
            memcpy(pLocal5, (const void*)(&pLocal4->n00), 16);
        return;
    }
    D2SeedStrc* pLocal6 = UNITS_GetSeed(pArg2);
    unsigned char* pLocal7 = (unsigned char*)((void*)sub_00000001403A8F70(pArg2));
    for (unsigned char nLocal8 = 0; nLocal8 < 16; ++nLocal8)
    {
        int nLocal9 = sub_0000000140B196D0(pArg2, nLocal8);
        pLocal7[(unsigned long long)(unsigned int)nLocal8] = sub_0000000140491100(pLocal6, nLocal9);
    }
}
