// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct D2DynamicPathStrc D2DynamicPathStrc;
typedef struct UNIT UNIT;
struct D2DynamicPathStrc
{
    char _unk0x00[0x34];
    int n34;                                // 0x34
    char _unk0x38[0x10];
    int n48;                                // 0x48
    char _unk0x4C[0x1C];
    short n68;                              // 0x68
    char _unk0x6A[0x36];
    int nA0;                                // 0xA0
};

D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_0000000140A67B00(void*);   // 0x0000000140A67B00

// 0x0000000140A68390
void* sub_0000000140A68390(UNIT* pArg1)
{
    D2DynamicPathStrc* pLocal1 = sub_00000001409F41F0(pArg1);
    if (!pLocal1)
        return 0;
    pLocal1->n48 &= -9;
    if (pLocal1->n48 & 0x40000)
        pLocal1->n68 = 0;
    if (!(pLocal1->n48 & 0x20))
    {
        goto Label14;
        goto Label14;
    }
    if (pLocal1->n34 <= 0)
    {
        goto Label14;
        goto Label14;
    }
    if (pLocal1->nA0 == 0)
    {
        goto Label14;
        goto Label14;
    }
    return pLocal1;
Label14:
    sub_0000000140A67B00(pLocal1);
    return 0;
}
