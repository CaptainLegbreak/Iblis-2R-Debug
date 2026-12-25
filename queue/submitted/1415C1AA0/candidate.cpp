// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415C1AA0;
struct Object_1415C1AA0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xBA2F7];
    unsigned char nBA300;                   // 0xBA300
    char _unk0xBA301[0x2017];
    unsigned char nBC318;                   // 0xBC318
    char _unk0xBC319[0x3747];
    unsigned char nBFA60;                   // 0xBFA60
    char _unk0xBFA61[0x3747];
    unsigned char nC31A8;                   // 0xC31A8
    char _unk0xC31A9[0x8C7];
    unsigned char nC3A70;                   // 0xC3A70
    char _unk0xC3A71[0x1F];
    unsigned char nC3A90;                   // 0xC3A90
    char _unk0xC3A91[0x17];
    unsigned char nC3AA8;                   // 0xC3AA8
    char _unk0xC3AA9[0x17];
    int nC3AC0;                             // 0xC3AC0
    char _unk0xC3AC4[0x4];
    unsigned char nC3AC8;                   // 0xC3AC8
    char _unk0xC3AC9[0x27];
    unsigned char nC3AF0;                   // 0xC3AF0
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014159F7A0(void*);   // 0x000000014159F7A0
void* sub_00000001415C1210(void*);   // 0x00000001415C1210
void* sub_00000001415C1240(void*);   // 0x00000001415C1240
void* sub_00000001415C1270(void*);   // 0x00000001415C1270
void* sub_00000001415C15F0(void*);   // 0x00000001415C15F0
void* sub_00000001415C1660(void*);   // 0x00000001415C1660

// 0x00000001415C1AA0
void* sub_00000001415C1AA0(Object_1415C1AA0* pArg1)
{
    pArg1->n00 = 8;
    sub_00000001415C1270(&pArg1->n08);
    sub_00000001415C15F0(&pArg1->nBA300);
    sub_00000001415C1240(&pArg1->nBC318);
    sub_00000001415C1240(&pArg1->nBFA60);
    sub_00000001415C1210(&pArg1->nC31A8);
    sub_000000014159F7A0(&pArg1->nC3A70);
    sub_00000001415C1660(&pArg1->nC3A90);
    sub_00000001415C1660(&pArg1->nC3AA8);
    pArg1->nC3AC0 = 0;
    InlineString16(&pArg1->nC3AC8);
    pArg1->nC3AF0 = 0;
    return pArg1;
}
