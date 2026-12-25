// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CC97F0;
struct Object_143CC97F0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

// 0x0000000143CC97F0
bool sub_0000000143CC97F0(Object_143CC97F0* pArg1, void** pArg2)
{
    *pArg2 = pArg1->p18 == (void*)-1 ? nullptr : pArg1->p18;
    return *pArg2 != nullptr;
}
