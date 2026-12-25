// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EA2860;
struct Object_142EA2860
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x57];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x57];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x20F];
    unsigned char n318;                     // 0x318
    char _unk0x319[0x83];
    float f39C;                             // 0x39C
    float f3A0;                             // 0x3A0
    unsigned char n3A4;                     // 0x3A4
    unsigned char n3A5;                     // 0x3A5
    unsigned char n3A6;                     // 0x3A6
    char _unk0x3A7[0x1];
    int n3A8;                               // 0x3A8
    int n3AC;                               // 0x3AC
    int n3B0;                               // 0x3B0
};

void* sub_00000001405715E0(void*);   // 0x00000001405715E0
float sub_0000000141061040(void*);   // 0x0000000141061040
void* sub_000000014144E0D0(void*);   // 0x000000014144E0D0

// 0x0000000142EA2860
void* sub_0000000142EA2860(Object_142EA2860* pArg1)
{
    sub_00000001405715E0(&pArg1->n00);
    sub_00000001405715E0(&pArg1->n58);
    sub_00000001405715E0(&pArg1->nB0);
    sub_000000014144E0D0(&pArg1->n108);
    sub_0000000141061040(&pArg1->n318);
    pArg1->f39C = 0.0f;
    pArg1->f3A0 = 1.0f;
    pArg1->n3A4 = 0;
    pArg1->n3A5 = 0;
    pArg1->n3A6 = 0;
    pArg1->n3A8 = -1;
    pArg1->n3AC = -1;
    pArg1->n3B0 = -1;
    return pArg1;
}
