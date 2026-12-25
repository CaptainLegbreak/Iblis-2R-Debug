// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434DA930;
struct Object_1434DA930_1;
struct Object_1434DA930_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    void* pB8;                              // 0xB8
    int nC0;                                // 0xC0
    char _unk0xC4[0x4];
    void* pC8;                              // 0xC8
};
struct Object_1434DA930
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    void* pB8;                              // 0xB8
    int nC0;                                // 0xC0
    char _unk0xC4[0x4];
    void* pC8;                              // 0xC8
};

void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0

// 0x00000001434DA930
void* sub_00000001434DA930(Object_1434DA930* pArg1, Object_1434DA930_1* pArg2)
{
    sub_000000014052EDD0(&pArg1->n00, &pArg2->n00);
    pArg1->pB8 = pArg2->pB8;
    pArg1->nC0 = pArg2->nC0;
    pArg1->pC8 = pArg2->pC8;
    return pArg1;
}
