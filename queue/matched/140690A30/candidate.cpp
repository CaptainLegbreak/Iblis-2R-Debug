// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140690A30;
struct Object_140690A30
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
    char _unk0x18[0x1440];
    short n1458;                            // 0x1458
    short n145A;                            // 0x145A
    short n145C;                            // 0x145C
    short n145E;                            // 0x145E
};

// 0x0000000140690A30
void sub_0000000140690A30(Object_140690A30* pArg1, int nArg2)
{
    pArg1->n1458 = 0;
    pArg1->n145C = 0;
    pArg1->n145A = 99;
    pArg1->n145E = 999;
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
