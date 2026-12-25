// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A1A5F0;
struct Object_141A1A5F0
{
    char _unk0x00[0x68];
    void* p68;                              // 0x68
    void* p70;                              // 0x70
};

// 0x0000000141A1A5F0
void* sub_0000000141A1A5F0(Object_141A1A5F0* pArg1, void** pArg2)
{
    *pArg2 = pArg1->p70;
    return pArg1->p68;
}
