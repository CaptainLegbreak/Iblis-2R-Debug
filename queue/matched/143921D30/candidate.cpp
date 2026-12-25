// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143921D30;
struct Object_143921D30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x3];
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x3];
    int n30;                                // 0x30
    unsigned char n34;                      // 0x34
};

void* sub_000000014088A710(void*);   // 0x000000014088A710
void sub_00000001439159F0(void*, unsigned char);   // 0x00000001439159F0
void sub_0000000143915B40(void*, void*);   // 0x0000000143915B40

// 0x0000000143921D30
void sub_0000000143921D30(Object_143921D30* pArg1, void* pArg2)
{
    sub_0000000143915B40(pArg2, sub_000000014088A710(&pArg1->n00));
    unsigned char nLocal1 = 0;
    nLocal1 |= ((unsigned char)(pArg1->n30 + 1) & 0xF) << 4;
    nLocal1 |= (pArg1->n28 & 3) << 2;
    nLocal1 |= pArg1->n34 & 1;
    sub_00000001439159F0(pArg2, nLocal1);
    sub_00000001439159F0(pArg2, pArg1->n2C);
}
