// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E2C040;
struct Object_143E2C040
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x117];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x37];
    unsigned char n158;                     // 0x158
    char _unk0x159[0x117];
    unsigned char n270;                     // 0x270
    char _unk0x271[0x117];
    unsigned char n388;                     // 0x388
    char _unk0x389[0x117];
    int n4A0;                               // 0x4A0
    int n4A4;                               // 0x4A4
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140383FB0_Arg(void*, void*, void*);   // 0x0000000140383FB0
void* sub_00000001403D3C30(void*, void*, void*);   // 0x00000001403D3C30

// 0x0000000143E2C040
void* sub_0000000143E2C040(Object_143E2C040* pArg1)
{
    pArg1->n00 = 0;
    void* pLocal1 = &pArg1->n08;
    unsigned char nLocal2;
    sub_0000000140383FB0_Arg(pLocal1, gszEmptyAssertText, sub_0000000140335370(&nLocal2));
    void* pLocal3 = &pArg1->n120;
    unsigned char nLocal4;
    sub_00000001403D3C30(pLocal3, gszEmptyAssertText, sub_0000000140335370(&nLocal4));
    void* pLocal5 = &pArg1->n158;
    unsigned char nLocal6;
    sub_0000000140383FB0_Arg(pLocal5, gszEmptyAssertText, sub_0000000140335370(&nLocal6));
    void* pLocal7 = &pArg1->n270;
    unsigned char nLocal8;
    sub_0000000140383FB0_Arg(pLocal7, gszEmptyAssertText, sub_0000000140335370(&nLocal8));
    void* pLocal9 = &pArg1->n388;
    int nLocal10;
    sub_0000000140383FB0_Arg(pLocal9, gszEmptyAssertText, sub_0000000140335370(&nLocal10));
    pArg1->n4A0 = 0;
    pArg1->n4A4 = 0;
    return pArg1;
}
