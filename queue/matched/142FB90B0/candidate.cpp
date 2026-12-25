// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FB90B0;
struct Object_142FB90B0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    int n20;                                // 0x20
};

void* sub_000000014052F3F0(void*, void*);   // 0x000000014052F3F0
void* sub_00000001410631F0(void*, void*);   // 0x00000001410631F0

// 0x0000000142FB90B0
void* sub_0000000142FB90B0(Object_142FB90B0* pArg1, void* pArg2, void* pArg3, int* pArg4)
{
    Object_142FB90B0* pLocal1 = pArg1;
    sub_00000001410631F0(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n10;
    sub_000000014052F3F0(pLocal2, pArg3);
    pArg1->n20 = *pArg4;
    return pArg1;
}
