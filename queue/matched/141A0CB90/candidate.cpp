// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A0CB90;
struct Object_141A0CB90
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};

// 0x0000000141A0CB90
void* sub_0000000141A0CB90(Object_141A0CB90* pArg1)
{
    if (!pArg1)
        return nullptr;
    Object_141A0CB90* pLocal1 = pArg1;
    return pLocal1->p40;
}
