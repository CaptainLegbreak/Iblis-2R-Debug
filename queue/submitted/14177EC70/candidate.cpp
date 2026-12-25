// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14177EC70;
struct Object_14177EC70_1;
struct Object_14177EC70_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    int nB8;                                // 0xB8
    int nBC;                                // 0xBC
    int nC0;                                // 0xC0
    unsigned char nC4;                      // 0xC4
    unsigned char nC5;                      // 0xC5
    unsigned char nC6;                      // 0xC6
};
struct Object_14177EC70
{
    char _unk0x00[0xB8];
    int nB8;                                // 0xB8
    int nBC;                                // 0xBC
    int nC0;                                // 0xC0
    unsigned char nC4;                      // 0xC4
    unsigned char nC5;                      // 0xC5
    unsigned char nC6;                      // 0xC6
};

void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0

// 0x000000014177EC70
void* sub_000000014177EC70(Object_14177EC70* pArg1, Object_14177EC70_1* pArg2)
{
    Object_14177EC70* pLocal1 = pArg1;
    sub_000000014052EDD0(pLocal1, &pArg2->n00);
    pArg1->nB8 = pArg2->nB8;
    pArg1->nBC = pArg2->nBC;
    pArg1->nC0 = pArg2->nC0;
    pArg1->nC4 = pArg2->nC4;
    pArg1->nC5 = pArg2->nC5;
    pArg1->nC6 = pArg2->nC6;
    return pArg1;
}
