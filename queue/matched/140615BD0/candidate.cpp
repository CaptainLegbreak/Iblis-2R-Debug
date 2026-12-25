// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MONSTER = 1,
};
struct Object_140615BD0;
struct UNIT;
struct Object_140615BD0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct UNIT
{
    char _unk0x00[0xC];
    int dwAnimMode;                         // 0x0C
    char _unk0x10[0x4C];
    int nSeqCurrentFramePrecise;            // 0x5C
    char _unk0x60[0x4];
    int dwFrameCountPrecise;                // 0x64
};

float sub_0000000140369130();   // 0x0000000140369130
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_00000001409F4840(void*, int);   // 0x00000001409F4840
void sub_00000001409F9590(void*, float);   // 0x00000001409F9590
int sub_00000001409FB4E0(UNIT*);   // 0x00000001409FB4E0

// 0x0000000140615BD0
void sub_0000000140615BD0(UNIT* ptUnit, Object_140615BD0* ptModeTbl)
{
#line 1371 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp"
    D2_ASSERT(ptUnit && UnitGetType(ptUnit) == UNIT_MONSTER && ptModeTbl);
    switch (ptModeTbl->n04)
    {
    case 0:
        sub_00000001409F9590(ptUnit, sub_0000000140369130());
        break;
    case 1:
        if (!sub_00000001409FB4E0(ptUnit))
            sub_00000001409F9590(ptUnit, sub_0000000140369130());
        break;
    case 2:
        if (sub_00000001409FB4E0(ptUnit))
        {
            ptUnit->nSeqCurrentFramePrecise = ptUnit->dwFrameCountPrecise - 256;
            if (ptUnit->dwAnimMode == 0)
                sub_00000001409F4840(ptUnit, 1);
        }
        else
            sub_00000001409F9590(ptUnit, sub_0000000140369130());
        break;
    case 3:
        ptUnit->nSeqCurrentFramePrecise = 256;
    }
}
