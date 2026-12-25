// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145186EC0;
struct Object_145186EC0
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
};

int sub_000000014519FDE0(void*, void*);   // 0x000000014519FDE0

// 0x0000000145186EC0
int sub_0000000145186EC0(Object_145186EC0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->nD0;
    return sub_000000014519FDE0(pLocal1, &nArg2);
}
