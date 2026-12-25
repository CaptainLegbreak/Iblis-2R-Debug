// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_141481810;
struct UNIT;
struct Object_141481810
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x0000000141481810
int sub_0000000141481810(UNIT* pArg1)
{
    int nLocal1 = 1;
    if (UnitGetType(pArg1) == 1)
    {
        int nLocal2 = UNITS_GetUnitClassId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\HDOnly\\AttackFX.cpp", 981);
        unsigned char nLocal3 = UNITS_GetDataSet((UNIT const*)pArg1);
        Object_141481810* monStats2 = (Object_141481810*)sub_00000001403A83B0(nLocal3, nLocal2);
#line 982 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\HDOnly\\AttackFX.cpp"
        D2_ASSERT(monStats2 != nullptr);
        if (monStats2->an04[1] & gdwBitMasks[3])
            nLocal1 = 2;
        else if (monStats2->an04[1] & gdwBitMasks[2])
            nLocal1 = 0;
    }
    else if (!UnitGetType(pArg1))
        nLocal1 = 3;
    return nLocal1;
}
