// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MISSILE = 3,
};
struct D2SeedStrc;
struct Object_140C41E50;
struct Object_140C41E50_1;
struct Record_1400C5F30;
struct UNIT;
struct Object_140C41E50_1
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
};
struct Object_140C41E50
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Record_1400C5F30
{
    char _unk0x00[0x9C];
    int an9C[1];                            // 0x9C
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40

// 0x0000000140C41E50
void sub_0000000140C41E50(Object_140C41E50* pArg1, UNIT* hMissile, void* pArg3, Object_140C41E50_1* pArg4)
{
#line 6068 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    int nLocal1 = UnitGetClassEx(hMissile, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x17B5);
    unsigned char nLocal2 = pArg1->n106;
    Record_1400C5F30* pLocal3 = sub_00000001403A81B0(nLocal2, nLocal1);
    if (!pLocal3)
        return;
    if ((int)(long long)sub_0000000140490FC0(UNITS_GetSeed(hMissile), 128, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x17BB) < pLocal3->an9C[0])
        pArg4->n04 |= 0x4000;
}
