// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A18C00;
struct Object_141A18C00
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    unsigned char n18;                      // 0x18
};

int sub_0000000141A17420(void*, void*);   // 0x0000000141A17420

// 0x0000000141A18C00
int sub_0000000141A18C00(Object_141A18C00* pArg1)
{
    void* pLocal1 = &pArg1->n18;
    return sub_0000000141A17420(pLocal1, pArg1->p08);
}
