// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145186FB0;
struct Object_145186FB0
{
    char _unk0x00[0x178];
    unsigned char n178;                     // 0x178
};

int sub_000000014519F5D0(void*, void*);   // 0x000000014519F5D0

// 0x0000000145186FB0
int sub_0000000145186FB0(Object_145186FB0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n178;
    return sub_000000014519F5D0(pLocal1, pArg2);
}
