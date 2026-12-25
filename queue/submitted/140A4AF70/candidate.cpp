// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_ITEM = 4,
};
struct Object_140A4AF70;
struct UNIT;
struct Object_140A4AF70
{
    char _unk0x00[0x32];
    short n32;                              // 0x32
};

void* sub_000000014040F000(unsigned char, int);   // 0x000000014040F000
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920

// 0x0000000140A4AF70
int sub_0000000140A4AF70(UNIT* hItem)
{
#line 8637 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return -1;
    if (sub_0000000140A3F7E0(hItem) != 5)
        return -1;
    int nLocal1 = sub_0000000140A40920(hItem);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    Object_140A4AF70* pLocal3 = (Object_140A4AF70*)sub_000000014040F000(nLocal2, nLocal1);
    if (!pLocal3)
        return -1;
    return pLocal3->n32;
}
