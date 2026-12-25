// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142973300;
struct Object_142973300
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    unsigned char n0D;                      // 0x0D
    unsigned char n0E;                      // 0x0E
    unsigned char n0F;                      // 0x0F
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    float f14;                              // 0x14
    char _unk0x18[0xDFE];
    short nE16;                             // 0xE16
    short nE18;                             // 0xE18
    char _unk0xE1A[0x2];
    int nE1C;                               // 0xE1C
    int nE20;                               // 0xE20
};

// 0x0000000142973300
void sub_0000000142973300(Object_142973300* pArg1, int nArg2)
{
    pArg1->nE16 = 0;
    pArg1->nE1C = 0;
    pArg1->nE18 = 99;
    pArg1->nE20 = 999;
    pArg1->n04 = 0;
    pArg1->n08 = 0;
    pArg1->n00 = 0;
    pArg1->n0F = 0;
    pArg1->f14 = 0.0f;
    pArg1->n0D = 0;
    pArg1->n0E = 1;
    pArg1->n10 = (unsigned char)nArg2;
    pArg1->n0C = 0;
}
