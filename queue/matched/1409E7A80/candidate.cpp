// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct UNIT;
#pragma pack(push, 1)
struct D2DynamicPathStrc
{
    char _unk0x00[0x34];
    int n34;                                // 0x34
    char _unk0x38[0x5E];
    int n96;                                // 0x96
    int n9A;                                // 0x9A
};
#pragma pack(pop)

void sub_00000001409D15D0(void*, void*);   // 0x00000001409D15D0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_00000001409F68C0(void*);   // 0x00000001409F68C0

// 0x00000001409E7A80
void sub_00000001409E7A80(UNIT* pArg1, int* pArg2, int* pArg3)
{
    if (!pArg1 || !sub_00000001409F68C0(pArg1))
    {
        *pArg2 = 0;
        *pArg3 = 0;
        return;
    }
    D2DynamicPathStrc* pLocal1 = sub_00000001409F41F0(pArg1);
    D2DynamicPathStrc* pLocal2 = pLocal1;
    if (pLocal2->n34 != 0)
    {
        *pArg2 = pLocal2->n96;
        *pArg3 = pLocal2->n9A;
        *pArg2 >>= 11;
        *pArg3 >>= 11;
        sub_00000001409D15D0(pArg2, pArg3);
        return;
    }
    *pArg2 = 0;
    *pArg3 = 0;
}
