// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144479480;
struct Object_144479480_1;
struct Object_144479480_2;
struct Object_144479480_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int an04[1];                            // 0x04
};
struct Object_144479480_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x45E3];
    int n2D3F4;                             // 0x2D3F4
    char _unk0x2D3F8[0x2D4];
    int n2D6CC;                             // 0x2D6CC
    char _unk0x2D6D0[0x847E0];
    int nB1EB0;                             // 0xB1EB0
    char _unk0xB1EB4[0xBA8];
    unsigned char nB2A5C;                   // 0xB2A5C
    char _unk0xB2A5D[0x9C4B];
    int nBC6A8;                             // 0xBC6A8
};
struct Object_144479480
{
    char _unk0x00[0x10A4];
    int an10A4[1];                          // 0x10A4
};

// 0x0000000144479480
void sub_0000000144479480(Object_144479480_1* pArg1)
{
    Object_144479480* pLocal1 = (Object_144479480*)(&pArg1->n28E10);
    int nLocal2;
    if (pArg1->n2D3F4 == 2 && pArg1->nBC6A8 != 0)
    {
        Object_144479480_2* pLocal3 = (Object_144479480_2*)(&pArg1->nB2A5C);
        nLocal2 = pArg1->nB1EB0 != 0 && (pArg1->n2D6CC == 0 || pLocal3->an04[(unsigned long long)(unsigned int)pLocal3->n00] == 2) ? 1 : 0;
    }
    else
        nLocal2 = pArg1->nB1EB0 != 0 && pArg1->n2D6CC == 0 ? 1 : 0;
    pLocal1->an10A4[3] = nLocal2;
}
