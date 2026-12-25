// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MISSILE = 3,
};
struct Object_140C41F90;
struct Object_140C41F90_1;
struct Record_1400C5F30;
struct UNIT;
struct Object_140C41F90_1
{
    char _unk0x00[0x118];
    int n118;                               // 0x118
    int n11C;                               // 0x11C
};
struct Object_140C41F90
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters

// 0x0000000140C41F90
void sub_0000000140C41F90(Object_140C41F90* pArg1, UNIT* hMissile, void* pArg3, Object_140C41F90_1* pArg4)
{
#line 6103 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    int nLocal1 = UNITS_GetUnitClassId(hMissile, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x17D8);
    unsigned char nLocal2 = pArg1->n106;
    Record_1400C5F30* pLocal3 = sub_00000001403A81B0(nLocal2, nLocal1);
    if (!pLocal3)
        return;
    pArg4->n11C = pArg4->n118;
}
