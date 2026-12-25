// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D8BC20;
struct Object_142D8BC20_1;
struct Object_142D8BC20_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    int nB8;                                // 0xB8
    char _unk0xBC[0x4];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0xF];
    int nD0;                                // 0xD0
    char _unk0xD4[0x4];
    unsigned char nD8;                      // 0xD8
};
struct Object_142D8BC20
{
    char _unk0x00[0xB8];
    int nB8;                                // 0xB8
    char _unk0xBC[0x4];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0xF];
    int nD0;                                // 0xD0
    char _unk0xD4[0x4];
    unsigned char nD8;                      // 0xD8
};

void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0
void* sub_000000014052F3F0(void*, void*);   // 0x000000014052F3F0
void* sub_00000001412AEB50(void*, void*);   // 0x00000001412AEB50

// 0x0000000142D8BC20
void* sub_0000000142D8BC20(Object_142D8BC20* pArg1, Object_142D8BC20_1* pArg2)
{
    Object_142D8BC20* pLocal1 = pArg1;
    sub_000000014052EDD0(pLocal1, &pArg2->n00);
    pArg1->nB8 = pArg2->nB8;
    void* pLocal2 = &pArg1->nC0;
    sub_000000014052F3F0(pLocal2, &pArg2->nC0);
    pArg1->nD0 = pArg2->nD0;
    void* pLocal3 = &pArg1->nD8;
    sub_00000001412AEB50(pLocal3, &pArg2->nD8);
    return pArg1;
}
