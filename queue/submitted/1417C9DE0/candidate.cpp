// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417C9DE0;
struct Object_1417C9DE0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xBB];
    int nBC;                                // 0xBC
    int nC0;                                // 0xC0
    int nC4;                                // 0xC4
    unsigned char nC8;                      // 0xC8
    unsigned char nC9;                      // 0xC9
    unsigned char nCA;                      // 0xCA
    unsigned char nCB;                      // 0xCB
    unsigned char nCC;                      // 0xCC
};

void* sub_000000014052EE80(void*);   // 0x000000014052EE80

// 0x00000001417C9DE0
void* sub_00000001417C9DE0(Object_1417C9DE0* pArg1)
{
    sub_000000014052EE80(&pArg1->n00);
    pArg1->nBC = 0;
    pArg1->nC0 = 0;
    pArg1->nC4 = 0;
    pArg1->nC8 = 0;
    pArg1->nC9 = 1;
    pArg1->nCA = 255;
    pArg1->nCB = 255;
    pArg1->nCC = 0;
    return pArg1;
}
