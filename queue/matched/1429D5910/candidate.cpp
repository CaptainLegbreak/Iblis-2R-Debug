// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429F1450;
struct Object_1429D5910;
struct Object_1429D5910_1;
struct Object_1429D5910_2;
struct Object_1429D5910_3;
struct Bits32_0_31 { unsigned int b : 31; };
struct Bits32_31_1 { unsigned int : 31; unsigned int b : 1; };
struct Object_1429D5910
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    char _unk0x2C[0x1C];
    Object_1429D5910_3* p48;            // 0x48
    Object_1429D5910_2* p50;            // 0x50
    char _unk0x58[0x6];
    unsigned char n5E;                  // 0x5E
    char _unk0x5F[0xD];
    int n6C;                            // 0x6C
};
struct Object_1429D5910_1
{
    int n00;                            // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    float f20;                          // 0x20
    float f24;                          // 0x24
};
struct Object_1429D5910_2
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    float f24;                          // 0x24
};
struct Object_1429D5910_3
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};

void* sub_00000001429F1450(Object_1429F1450*);   // 0x00000001429F1450
void sub_00000001429F2BD0(void*, int);   // 0x00000001429F2BD0

// 0x00000001429D5910
void sub_00000001429D5910(Object_1429D5910* pArg1, unsigned short nArg2, float fArg3, float fArg4, float fArg5, float fArg6, float fArg7, float fArg8, float fArg9, float fArg10, float fArg11)
{
    void* pLocal1 = &pArg1->n28;
    sub_00000001429F2BD0(pLocal1, pArg1->n28 + 1);
    Object_1429D5910_1* pLocal2 = (Object_1429D5910_1*)sub_00000001429F1450((Object_1429F1450*)(&pArg1->n28));
    ((Bits32_0_31*)&pLocal2->n00)->b = nArg2;
    ((Bits32_31_1*)&pLocal2->n00)->b = fArg3 != fArg5 && fArg4 != fArg6;
    pLocal2->f08 = fArg3;
    pLocal2->f0C = fArg4;
    pLocal2->f10 = fArg5;
    pLocal2->f14 = fArg6;
    pLocal2->f18 = fArg7;
    pLocal2->f1C = fArg8;
    pLocal2->f20 = fArg9;
    pLocal2->f24 = fArg10;
    pLocal2->f04 = fArg11 + pArg1->p50->f24;
    if (pArg1->p50->n20)
    {
        pLocal2->f04 = (float)(int)(pLocal2->f04 + 0.5f);
    }
    pArg1->n5E = 1;
    pArg1->n6C = (int)((pLocal2->f20 - pLocal2->f18) * (float)pArg1->p48->n28 + 1.99000001f) * (int)((pLocal2->f24 - pLocal2->f1C) * (float)pArg1->p48->n2C + 1.99000001f) + pArg1->n6C;
}
