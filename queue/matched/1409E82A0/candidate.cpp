// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct ROOM;
struct UNIT;
struct D2DynamicPathStrc
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
};

void sub_00000001409E9FC0(UNIT*, int);   // 0x00000001409E9FC0
void sub_00000001409EA330(void*);   // 0x00000001409EA330
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_00000001409EA510(UNIT*, int);   // 0x00000001409EA510
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_00000001409EA9B0(void*, int);   // 0x00000001409EA9B0
// iblis: differs this caller does not show the class behind the pointer
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x00000001409E82A0
void sub_00000001409E82A0(UNIT* pArg1)
{
    D2DynamicPathStrc* pLocal1 = sub_00000001409F41F0(pArg1);
    if (!pLocal1)
        return;
    if (UnitGetRoom(pArg1))
    {
        sub_00000001409EA510(pArg1, 1);
        sub_00000001409E9FC0(pArg1, sub_00000001409EA9B0(pArg1, pLocal1->n58));
        sub_00000001409EA330(pArg1);
        return;
    }
    sub_00000001409E9FC0(pArg1, sub_00000001409EA9B0(pArg1, pLocal1->n58));
}
