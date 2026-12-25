// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143939560;
struct Object_143939560_1;
struct Object_143939560_2;
struct Object_143939560_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x23];
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    void* p30;                              // 0x30
};
struct Object_143939560_1
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x1F];
    int n50;                                // 0x50
    char _unk0x54[0x60];
    int nB4;                                // 0xB4
    Object_143939560_2* pB8;                // 0xB8
    char _unk0xC0[0x10];
    void* pD0;                              // 0xD0
};
struct Object_143939560
{
    char _unk0x00[0x8];
    Object_143939560_1* p08;                // 0x08
};

void* sub_000000014383FA50(void*, void*);   // 0x000000014383FA50
void sub_0000000143938C40(void*);   // 0x0000000143938C40

// 0x0000000143939560
void sub_0000000143939560(Object_143939560* pArg1, Object_143939560_2* pArg2)
{
    pArg1->p08->pD0 = pArg2->p30;
    pArg1->p08->n50 = pArg2->n28;
    sub_000000014383FA50(&pArg1->p08->n30, &pArg2->n00);
    pArg1->p08->nB4 = pArg2->n24;
    pArg1->p08->pB8 = pArg2;
    sub_0000000143938C40(pArg1);
}
