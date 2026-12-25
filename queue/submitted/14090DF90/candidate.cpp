// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090DF90;
struct Object_14090DF90
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};

// 0x000000014090DF90
void* sub_000000014090DF90(Object_14090DF90* pArg1)
{
    Object_14090DF90* pLocal1 = pArg1;
    if (pLocal1)
        return &pLocal1->nA0;
    else
        return nullptr;
}
