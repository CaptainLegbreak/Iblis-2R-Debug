// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412BFDE0;
struct Object_1412BFDE0_1;
struct Object_1412BFDE0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x47];
    unsigned char n108;                     // 0x108
};
struct Object_1412BFDE0
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x47];
    unsigned char n108;                     // 0x108
};

void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0
void* sub_00000001412ABCD0(void*, void*);   // 0x00000001412ABCD0
void* sub_00000001412AC020(void*, void*);   // 0x00000001412AC020

// 0x00000001412BFDE0
void* sub_00000001412BFDE0(Object_1412BFDE0* pArg1, Object_1412BFDE0_1* pArg2)
{
    Object_1412BFDE0* pLocal1 = pArg1;
    sub_000000014052EDD0(pLocal1, &pArg2->n00);
    pArg1->nB8 = pArg2->nB8;
    void* pLocal2 = &pArg1->nC0;
    sub_00000001412AC020(pLocal2, &pArg2->nC0);
    void* pLocal3 = &pArg1->n108;
    sub_00000001412ABCD0(pLocal3, &pArg2->n108);
    return pArg1;
}
