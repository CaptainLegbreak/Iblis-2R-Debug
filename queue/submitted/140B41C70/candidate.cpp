// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_140A2A9E0_1;
struct D2PresetRegionStrc;
struct D2PresetUnitStrc;
struct D2PresetUnitStrc
{
    char _unk0x00[0x10];
    D2PresetUnitStrc* ptNext;           // 0x10
};
struct D2PresetRegionStrc
{
    char _unk0x00[0x18];
    int nX;                             // 0x18
    int nY;                             // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    char _unk0x28[0x30];
    D2PresetUnitStrc* ptUnits;          // 0x58
};

void sub_00000001409D1630(int*, int*);   // 0x00000001409D1630
void* sub_0000000140A2A9E0(unsigned char, Object_140A2A9E0_1*, int, int, int, int, int);   // 0x0000000140A2A9E0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B41C70
void sub_0000000140B41C70(unsigned char nArg1, D2PresetRegionStrc* pArg2)
{
    int nLocal1 = pArg2->n20 / 2 + pArg2->nX;
    int nLocal2 = pArg2->n24 / 2 + pArg2->nY;
    sub_00000001409D1630(&nLocal1, &nLocal2);
    int nLocal3 = sub_0000000140ADECE0(nArg1, 266);
    D2PresetUnitStrc* pLocal4 = (D2PresetUnitStrc*)sub_0000000140A2A9E0(nArg1, nullptr, 1, nLocal3, 1, nLocal1, nLocal2);
    pLocal4->ptNext = pArg2->ptUnits;
    pArg2->ptUnits = pLocal4;
}
