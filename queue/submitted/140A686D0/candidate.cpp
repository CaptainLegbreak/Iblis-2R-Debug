// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct UNIT;
struct D2DynamicPathStrc
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_00000001409F4340(void*);   // 0x00000001409F4340
// iblis: differs the result is used here

// 0x0000000140A686D0
int sub_0000000140A686D0(UNIT* pArg1, D2DynamicPathStrc* pArg2)
{
    switch (UnitGetType(pArg1))
    {
    case 1:
        if (pArg2->n48 & 0x10 && !sub_00000001409F4340(pArg1))
            return 0;
        break;
    case 0:
        if (!(pArg2->n48 & 0x10))
            return 0;
    }
    return 1;
}
