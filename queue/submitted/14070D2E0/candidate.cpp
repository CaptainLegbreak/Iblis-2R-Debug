// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

typedef void (*Fn_14070D2E0)(void*, int);
struct D2StatListStrc;
struct D2UnitStrc;
struct Object_14070D2E0;
struct UNIT;
struct Object_14070D2E0
{
    char _unk0x00[0x1C];
    short n1C;                              // 0x1C
    char _unk0x1E[0x12];
    short n30;                              // 0x30
};

extern Fn_14070D2E0 g_0000000149978410[];   // 0x0000000149978410
void sub_000000014063C2A0(void*, int, int);   // 0x000000014063C2A0
void* sub_000000014070C680(unsigned char, int);   // 0x000000014070C680
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830

// 0x000000014070D2E0
void sub_000000014070D2E0(UNIT* hUnit, int nArg2)
{
#line 1651 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    unsigned char nLocal1 = UNITS_GetDataSet((UNIT const*)hUnit);
    Object_14070D2E0* pLocal2 = (Object_14070D2E0*)sub_000000014070C680(nLocal1, nArg2);
    if (!pLocal2)
        return;
    if (pLocal2->n1C >= 0 && pLocal2->n1C < 30 && g_0000000149978410[pLocal2->n1C])
        g_0000000149978410[pLocal2->n1C](hUnit, nArg2);
    if (pLocal2->n30 >= 0)
    {
        D2StatListStrc* pLocal3;
        if (!(pLocal3 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, nArg2)))
            return;
        sub_000000014063C2A0(hUnit, 1, nArg2);
    }
}
