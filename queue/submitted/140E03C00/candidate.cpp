// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E03C00;
struct Object_140E03C00
{
    char _unk0x00[0x68];
    int n68;                                // 0x68
};

void* sub_0000000140618EF0(void*);   // 0x0000000140618EF0

// 0x0000000140E03C00
int sub_0000000140E03C00(void* pArg1)
{
    Object_140E03C00* pLocal1 = (Object_140E03C00*)sub_0000000140618EF0(pArg1);
    if (!pLocal1)
        return 1;
    return pLocal1->n68;
}
