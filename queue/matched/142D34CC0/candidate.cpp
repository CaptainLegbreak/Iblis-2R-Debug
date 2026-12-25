// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D34CC0;
struct Object_142D34CC0
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};

void* sub_000000014052EE20(void*, void*);   // 0x000000014052EE20
void* sub_0000000142C86DF0(void*, void*);   // 0x0000000142C86DF0

// 0x0000000142D34CC0
void* sub_0000000142D34CC0(Object_142D34CC0* pArg1, void* pArg2, void* pArg3)
{
    Object_142D34CC0* pLocal1 = pArg1;
    sub_000000014052EE20(pLocal1, pArg2);
    void* pLocal2 = &pArg1->nB8;
    sub_0000000142C86DF0(pLocal2, pArg3);
    return pArg1;
}
