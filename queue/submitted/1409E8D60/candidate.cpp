// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2DynamicPathStrc
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};

// 0x00000001409E8D60
void* sub_00000001409E8D60(D2DynamicPathStrc* pArg1)
{
    D2DynamicPathStrc* pLocal1 = pArg1;
    return pLocal1->p20;
}
