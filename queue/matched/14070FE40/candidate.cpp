// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2GfxLightStrc;
struct Object_14070FE40;
struct Object_14070FE40_1;
struct UNIT;
struct Object_14070FE40_1
{
    char _unk0x00[0x21];
    unsigned char n21;                      // 0x21
    unsigned char an22[1];                  // 0x22
};
struct Object_14070FE40
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_0000000140469030(void*, unsigned char, unsigned char, unsigned char);   // 0x0000000140469030
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
D2GfxLightStrc* UNITS_GetLight(UNIT const*);   // 0x00000001409F5380
void sub_00000001409F5B10(void*, int);   // 0x00000001409F5B10

// 0x000000014070FE40
void sub_000000014070FE40(UNIT* pArg1)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    unsigned char nLocal2 = 0;
    int nLocal3 = -1;
    for (int nLocal4 = 0; nLocal4 < DataTablesGetNumStates(nLocal1); ++nLocal4)
    {
        Object_14070FE40* pLocal5 = (Object_14070FE40*)((void*)sub_000000014070C680(nLocal1, nLocal4));
        if (!pLocal5 || !StatsGetState_1409D1C80(pArg1, nLocal4))
            continue;
        if (pLocal5->n20 > nLocal2)
        {
            nLocal3 = nLocal4;
            nLocal2 = pLocal5->n20;
        }
    }
    if (nLocal3 > 0)
    {
        Object_14070FE40_1* pLocal6 = (Object_14070FE40_1*)((void*)sub_000000014070C680(nLocal1, nLocal3));
        if (!pLocal6)
            return;
        sub_00000001409F5B10(pArg1, pLocal6->n21);
        if (pArg1 == UnitGetControl(sub_0000000140367E00()) && UNITS_GetLight((UNIT const*)pArg1))
        {
            unsigned char nLocal7 = pLocal6->an22[2];
            unsigned char nLocal8 = pLocal6->an22[1];
            unsigned char nLocal9 = pLocal6->an22[0];
            D2GfxLightStrc* pLocal10 = UNITS_GetLight((UNIT const*)pArg1);
            sub_0000000140469030(pLocal10, nLocal9, nLocal8, nLocal7);
        }
        return;
    }
    sub_00000001409F5B10(pArg1, 0);
    if (pArg1 == UnitGetControl(sub_0000000140367E00()) && UNITS_GetLight((UNIT const*)pArg1))
        sub_0000000140469030(UNITS_GetLight((UNIT const*)pArg1), 255, 255, 255);
}
