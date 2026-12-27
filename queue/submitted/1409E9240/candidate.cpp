// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2DynamicPathStrc
{
    char _unk0x00[0x70];
    void* p70;                              // 0x70
};

// 0x00000001409E9240
void* sub_00000001409E9240(D2DynamicPathStrc* pArg1)
{
    if (!pArg1)
        return nullptr;
    D2DynamicPathStrc* pLocal1 = pArg1;
    return pLocal1->p70;
}
