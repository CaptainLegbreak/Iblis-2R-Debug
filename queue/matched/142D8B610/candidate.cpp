// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D8B610;
struct Object_142D8DA30;
struct Object_142D8B610
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x17];
    int nD0;                                // 0xD0
};

void* sub_000000014052EE20(void*, void*);   // 0x000000014052EE20
void* sub_0000000142D8DA30(void*, Object_142D8DA30*);   // 0x0000000142D8DA30

// 0x0000000142D8B610
void* sub_0000000142D8B610(Object_142D8B610* pArg1, void* pArg2, void* pArg3, int* pArg4)
{
    Object_142D8B610* pLocal1 = pArg1;
    sub_000000014052EE20(pLocal1, pArg2);
    void* pLocal2 = &pArg1->nB8;
    sub_0000000142D8DA30(pLocal2, (Object_142D8DA30*)pArg3);
    pArg1->nD0 = *pArg4;
    return pArg1;
}
