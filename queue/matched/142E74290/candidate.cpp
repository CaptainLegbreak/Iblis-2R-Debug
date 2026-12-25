// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_142E74290;
struct Object_142E74290
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xC];
    bool b2D;                               // 0x2D
    unsigned char n2E;                      // 0x2E
    unsigned char n2F;                      // 0x2F
    char _unk0x30[0x4];
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    int n50;                                // 0x50
    int n54;                                // 0x54
    char _unk0x58[0x4];
    int n5C;                                // 0x5C
    bool b60;                               // 0x60
    char _unk0x61[0x3];
    int n64;                                // 0x64
    char _unk0x68[0x2B];
    unsigned char n93;                      // 0x93
    float f94;                              // 0x94
    char _unk0x98[0x20];
    int nB8;                                // 0xB8
    char _unk0xBC[0xC];
    int nC8;                                // 0xC8
    int nCC;                                // 0xCC
    int nD0;                                // 0xD0
};

void sub_0000000142D06660();   // 0x0000000142D06660
bool sub_0000000142E74790(unsigned char, unsigned char, int);   // 0x0000000142E74790
bool sub_0000000142E74BD0();   // 0x0000000142E74BD0

// 0x0000000142E74290
void sub_0000000142E74290(Object_142E74290* pArg1, unsigned char nArg2, unsigned char nArg3)
{
    if (Byte(nArg2) == Byte(0))
        return;
    pArg1->n2F = nArg2;
    switch (Byte(nArg2))
    {
    case Byte(4):
        pArg1->n2E = 3;
        pArg1->n20 = 5;
        pArg1->n34 = 4;
        pArg1->n3C = 4;
        pArg1->n40 = 3;
        pArg1->n5C = 9;
        pArg1->n4C = 0x1000;
        pArg1->n50 = 512;
        pArg1->n54 = 256;
        pArg1->n64 = 3;
        pArg1->nB8 = 3;
        pArg1->n08 = 1;
        pArg1->n38 = 2;
        pArg1->n00 = 1;
        pArg1->n04 = pArg1->n00;
        pArg1->n48 = 5;
        pArg1->nC8 = 5;
        pArg1->nCC = 5;
        pArg1->n93 = 1;
        pArg1->f94 = 3e+01f;
        pArg1->nD0 = 5;
        break;
    case Byte(3):
        pArg1->n2E = 2;
        pArg1->n20 = 3;
        pArg1->n34 = 4;
        pArg1->n3C = 4;
        pArg1->n40 = 3;
        pArg1->n5C = 9;
        pArg1->n4C = 0x1000;
        pArg1->n50 = 512;
        pArg1->n54 = 256;
        pArg1->n64 = 3;
        pArg1->nB8 = 3;
        pArg1->n08 = 1;
        pArg1->n38 = 2;
        pArg1->n00 = 1;
        pArg1->n04 = pArg1->n00;
        pArg1->n48 = 4;
        pArg1->nC8 = 4;
        pArg1->nCC = 4;
        pArg1->n93 = 1;
        pArg1->f94 = 3e+01f;
        pArg1->nD0 = 4;
        break;
    case Byte(2):
        pArg1->n2E = 1;
        pArg1->n20 = 1;
        pArg1->n34 = 2;
        pArg1->n3C = 0;
        pArg1->n40 = 0;
        pArg1->n5C = 8;
        pArg1->n4C = 0xC00;
        pArg1->n50 = 512;
        pArg1->n54 = 256;
        pArg1->n64 = 3;
        pArg1->nB8 = 3;
        pArg1->n08 = 0;
        pArg1->n38 = 2;
        pArg1->n00 = 0;
        pArg1->n04 = 0;
        pArg1->n48 = 4;
        pArg1->nC8 = 3;
        pArg1->nCC = 3;
        pArg1->n93 = 1;
        pArg1->f94 = 3e+01f;
        pArg1->nD0 = 3;
        break;
    case Byte(1):
        pArg1->n2E = 0;
        pArg1->n20 = 1;
        pArg1->n34 = 0;
        pArg1->n3C = 0;
        pArg1->n40 = 0;
        pArg1->n5C = 7;
        pArg1->n44 = 0;
        pArg1->n4C = 0x834;
        pArg1->n50 = 256;
        pArg1->n54 = 128;
        pArg1->n64 = 3;
        pArg1->nB8 = 1;
        pArg1->n08 = 0;
        pArg1->n38 = 1;
        pArg1->n00 = 0;
        pArg1->n04 = pArg1->n00;
        pArg1->n48 = 3;
        pArg1->nC8 = 1;
        pArg1->nCC = 2;
        pArg1->n93 = 1;
        pArg1->f94 = 3e+01f;
        pArg1->nD0 = 2;
    }
    pArg1->b2D = sub_0000000142E74790(sub_0000000142E74BD0(), nArg3, 51);
    pArg1->b60 = sub_0000000142E74790(sub_0000000142E74BD0(), nArg3, 960);
    sub_0000000142D06660();
}
