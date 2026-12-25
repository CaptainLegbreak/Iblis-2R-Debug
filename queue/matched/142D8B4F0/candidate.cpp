// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D8B4F0;
struct Object_142D8B4F0_1;
struct Object_142D8B4F0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x17];
    int nD0;                                // 0xD0
};
struct Object_142D8B4F0
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x17];
    int nD0;                                // 0xD0
};

void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0
void* sub_0000000142D8D9D0(void*, void*);   // 0x0000000142D8D9D0

// 0x0000000142D8B4F0
void* sub_0000000142D8B4F0(Object_142D8B4F0* pArg1, Object_142D8B4F0_1* pArg2)
{
    Object_142D8B4F0* pLocal1 = pArg1;
    sub_000000014052EDD0(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->nB8;
    sub_0000000142D8D9D0(pLocal2, &pArg2->nB8);
    pArg1->nD0 = pArg2->nD0;
    return pArg1;
}
