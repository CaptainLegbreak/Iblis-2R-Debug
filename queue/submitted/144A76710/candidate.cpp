// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A76710;
struct Object_144A76710
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x5F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x5F];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x57];
    int n118;                               // 0x118
    unsigned char n11C;                     // 0x11C
    char _unk0x11D[0x3];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x87];
    unsigned char n1A8;                     // 0x1A8
};

void* sub_000000014055D2E0(void*);   // 0x000000014055D2E0
void* sub_0000000140A18E40(void*, int, int);   // 0x0000000140A18E40
void* sub_0000000144A69DB0(void*);   // 0x0000000144A69DB0
void* sub_0000000144A6A0B0(void*);   // 0x0000000144A6A0B0
void* sub_0000000144A82370(void*);   // 0x0000000144A82370

// 0x0000000144A76710
void* sub_0000000144A76710(Object_144A76710* pArg1, unsigned char nArg2)
{
    sub_0000000144A69DB0(&pArg1->n00);
    sub_0000000144A6A0B0(&pArg1->n60);
    sub_0000000144A82370(&pArg1->nC0);
    pArg1->n118 = 0;
    pArg1->n11C = nArg2;
    void* pLocal1 = &pArg1->n120;
    sub_0000000140A18E40(pLocal1, 16, 1);
    sub_000000014055D2E0(&pArg1->n1A8);
    return pArg1;
}
