// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_ITEM = 4,
};
struct D2GameStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

void* sub_0000000140912D10(UNIT*, int, int);   // 0x0000000140912D10
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409160B0(UNIT*, void*);   // 0x00000001409160B0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_0000000140A3FBE0(UNIT*, short, int);   // 0x0000000140A3FBE0
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A40370(void*);   // 0x0000000140A40370
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C09C10
void sub_0000000140C09C10(D2GameStrc* pArg1, UNIT* hItem)
{
#line 4816 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return;
    if (!(sub_0000000140A40370(hItem) & 0x4000000))
        return;
    ItemSetFlags(hItem, 0x4000000, 0);
    sub_0000000140A3FBE0(hItem, 0, 0);
    void* pLocal1 = sub_0000000140912D10(hItem, 171, 64);
    if (pLocal1)
    {
        sub_00000001409160B0(hItem, pLocal1);
        sub_00000001409147C0(pArg1->gameVersion, pLocal1);
    }
}
