// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct D2DataTablesStrc;
struct D2SeedStrc;
struct Object_140A94DD0;
struct UNIT;
struct Object_140A94DD0
{
    char _unk0x00[0x18];
};
struct D2DataTablesStrc
{
    char _unk0x00[0x1950];
    Object_140A94DD0 at1950[1];             // 0x1950
};

int sub_0000000140491100(void*, int);   // 0x0000000140491100
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void* sub_0000000140ABC610(void*, void*);   // 0x0000000140ABC610
void* sub_0000000140AD1DF0(void*);   // 0x0000000140AD1DF0

// 0x0000000140A94DD0
int sub_0000000140A94DD0(unsigned char nArg1, void* pArg2, int nArg3)
{
    if (!pArg2)
        return 0;
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    void* pLocal2 = sub_0000000140AD1DF0(&pLocal1->at1950[nArg3]);
    if (!pLocal2)
        return 0;
    int nLocal3 = sub_0000000140382210((unsigned long long)pLocal2);
    D2SeedStrc* pLocal4 = UNITS_GetSeed((UNIT*)pArg2);
    unsigned int nLocal5 = sub_0000000140491100(pLocal4, nLocal3);
    Object_140A94DD0* pLocal6 = &pLocal1->at1950[nArg3];
    if (!*(unsigned short*)sub_0000000140ABC610(pLocal6, (void*)(unsigned long long)nLocal5))
        return 0;
    return *(unsigned short*)sub_0000000140ABC610(pLocal6, (void*)(unsigned long long)nLocal5);
}
