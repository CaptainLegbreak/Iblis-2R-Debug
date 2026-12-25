// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140504CC0;
struct Object_140504CC0_1;
struct Object_140504CC0
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x3];
    int n20;                            // 0x20
    unsigned char n24;                  // 0x24
    char _unk0x25[0x1];
    unsigned short n26;                 // 0x26
    unsigned short n28;                 // 0x28
    char _unk0x2A[0x2];
    int n2C;                            // 0x2C
    unsigned char n30;                  // 0x30
    unsigned char n31;                  // 0x31
    unsigned char n32;                  // 0x32
    char _unk0x33[0x1];
    int n34;                            // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3];
    int n44;                            // 0x44
    int n48;                            // 0x48
    unsigned char n4C;                  // 0x4C
};
struct Object_140504CC0_1
{
    void* _unk0x00[2];
};


// 0x0000000140504CC0
void* sub_0000000140504CC0(Object_140504CC0* pArg1, unsigned short nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, unsigned char nArg9, int nArg10, unsigned char nArg11, unsigned short nArg12, unsigned short nArg13, int nArg14, unsigned char nArg15, unsigned char nArg16, unsigned char nArg17, int nArg18, int nArg19, int nArg20, unsigned char nArg21, int nArg22, int nArg23, void* pArg24)
{
    pArg1->n00 = nArg2;
    pArg1->n04 = nArg3;
    pArg1->n08 = nArg4;
    pArg1->n0C = nArg5;
    pArg1->n10 = nArg6;
    pArg1->n14 = nArg7;
    pArg1->n18 = nArg8;
    pArg1->n1C = nArg9;
    pArg1->n20 = nArg10;
    pArg1->n24 = nArg11;
    pArg1->n26 = nArg12;
    pArg1->n28 = nArg13;
    pArg1->n2C = nArg14;
    pArg1->n30 = nArg15;
    pArg1->n31 = nArg16;
    pArg1->n32 = nArg17;
    pArg1->n34 = nArg18;
    pArg1->n38 = nArg19;
    pArg1->n3C = nArg20;
    pArg1->n40 = nArg21;
    pArg1->n44 = nArg22;
    pArg1->n48 = nArg23;
    *(Object_140504CC0_1*)(&pArg1->n4C) = *(Object_140504CC0_1*)pArg24;
    return pArg1;
}
