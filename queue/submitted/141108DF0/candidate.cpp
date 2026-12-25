// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141108DF0;
struct Object_141108DF0_1;
struct Object_141108DF0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7];
    void* pC0;                              // 0xC0
    unsigned char nC8;                      // 0xC8
};
struct Object_141108DF0
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7];
    void* pC0;                              // 0xC0
    unsigned char nC8;                      // 0xC8
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0

// 0x0000000141108DF0
void* sub_0000000141108DF0(Object_141108DF0* pArg1, Object_141108DF0_1* pArg2)
{
    Object_141108DF0* pLocal1 = pArg1;
    sub_000000014052EDD0(pLocal1, &pArg2->n00);
    pArg1->nB8 = pArg2->nB8;
    pArg1->pC0 = pArg2->pC0;
    void* pLocal2 = &pArg1->nC8;
    sub_0000000140335390(pLocal2, &pArg2->nC8);
    return pArg1;
}
