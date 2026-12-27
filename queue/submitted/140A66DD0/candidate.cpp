// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct UNIT;
struct D2DynamicPathStrc
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
    char _unk0x4C[0x4];
    int n50;                                // 0x50
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140A66DD0
int sub_0000000140A66DD0(D2DynamicPathStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = 0;
    int nLocal2;
    switch (UnitGetType(pArg2))
    {
    case 1:
        nLocal1 = pArg1->n48 & 0x10;
        break;
    case 0:
        nLocal2 = pArg1->n50;
        if (nLocal2 != 8 && nLocal2 != 9 && nLocal2 != 11 && nLocal2 != 17)
        {
        }
        else
            break;
        nLocal1 = 1;
    }
    return nLocal1;
}
