// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143361AE0;
struct Object_143361AE0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

// 0x0000000143361AE0
void* sub_0000000143361AE0(void* pArg1, void** pArg2, Object_143361AE0* pArg3)
{
    Object_143361AE0* pLocal1 = pArg3;
    *pArg2 = pLocal1->p18;
    return pArg2;
}
