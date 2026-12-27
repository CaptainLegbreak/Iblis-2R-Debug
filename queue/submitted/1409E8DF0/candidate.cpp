// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2DynamicPathStrc
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};

// 0x00000001409E8DF0
void sub_00000001409E8DF0(D2DynamicPathStrc* pArg1)
{
    D2DynamicPathStrc* pLocal1 = pArg1;
    pLocal1->p28 = nullptr;
}
