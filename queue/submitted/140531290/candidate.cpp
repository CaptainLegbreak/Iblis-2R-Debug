// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140531290;
struct Object_140531290_1;
struct Object_140531290_2;
struct Object_140531290_3;
struct Object_140531290_4;
struct Object_140531290_5;
struct Object_140531290_6;
struct Object_140531290_7;
struct Object_140531290_8;
struct Object_140531290_8
{
    char _unk0x00[0x28];
};
struct Object_140531290_7
{
    char _unk0x00[0x8];
};
struct Object_140531290_6
{
    char _unk0x00[0x8];
};
struct Object_140531290_5
{
    char _unk0x00[0x8];
};
struct Object_140531290_4
{
    char _unk0x00[0x8];
};
struct Object_140531290_3
{
    char _unk0x00[0x8];
};
struct Object_140531290_2
{
    char _unk0x00[0x8];
};
#pragma pack(push, 1)
struct Object_140531290_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    Object_140531290_2 t04;                 // 0x04
    Object_140531290_3 t0C;                 // 0x0C
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3];
    int n24;                                // 0x24
    int n28;                                // 0x28
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x7];
    unsigned char n34;                      // 0x34
    char _unk0x35[0x7];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    unsigned char n44;                      // 0x44
    char _unk0x45[0x3];
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    int n50;                                // 0x50
    Object_140531290_4 t54;                 // 0x54
    char _unk0x5C[0x4];
    Object_140531290_5 t60;                 // 0x60
    int n68;                                // 0x68
    unsigned char n6C;                      // 0x6C
    unsigned char n6D;                      // 0x6D
    char _unk0x6E[0x2];
    Object_140531290_6 t70;                 // 0x70
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    Object_140531290_7 t80;                 // 0x80
    int n88;                                // 0x88
    Object_140531290_8 t8C;                 // 0x8C
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140531290
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    Object_140531290_2 t04;                 // 0x04
    Object_140531290_3 t0C;                 // 0x0C
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3];
    int n24;                                // 0x24
    int n28;                                // 0x28
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x7];
    unsigned char n34;                      // 0x34
    char _unk0x35[0x7];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    unsigned char n44;                      // 0x44
    char _unk0x45[0x3];
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    int n50;                                // 0x50
    Object_140531290_4 t54;                 // 0x54
    char _unk0x5C[0x4];
    Object_140531290_5 t60;                 // 0x60
    int n68;                                // 0x68
    unsigned char n6C;                      // 0x6C
    unsigned char n6D;                      // 0x6D
    char _unk0x6E[0x2];
    Object_140531290_6 t70;                 // 0x70
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    Object_140531290_7 t80;                 // 0x80
    int n88;                                // 0x88
    Object_140531290_8 t8C;                 // 0x8C
};
#pragma pack(pop)

void sub_0000000140531120(void*, void*);   // 0x0000000140531120

// 0x0000000140531290
void* sub_0000000140531290(Object_140531290* pArg1, Object_140531290_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n01 = pArg2->n01;
    pArg1->n02 = pArg2->n02;
    pArg1->t04 = pArg2->t04;
    pArg1->t0C = pArg2->t0C;
    pArg1->n14 = pArg2->n14;
    pArg1->n18 = pArg2->n18;
    pArg1->n1C = pArg2->n1C;
    pArg1->n20 = pArg2->n20;
    pArg1->n24 = pArg2->n24;
    pArg1->n28 = pArg2->n28;
    sub_0000000140531120(&pArg1->n2C, &pArg2->n2C);
    sub_0000000140531120(&pArg1->n34, &pArg2->n34);
    pArg1->n3C = pArg2->n3C;
    pArg1->n40 = pArg2->n40;
    pArg1->n44 = pArg2->n44;
    pArg1->n48 = pArg2->n48;
    pArg1->n4C = pArg2->n4C;
    pArg1->n50 = pArg2->n50;
    pArg1->t54 = pArg2->t54;
    pArg1->t60 = pArg2->t60;
    pArg1->n68 = pArg2->n68;
    pArg1->n6C = pArg2->n6C;
    pArg1->n6D = pArg2->n6D;
    pArg1->t70 = pArg2->t70;
    pArg1->n78 = pArg2->n78;
    pArg1->t80 = pArg2->t80;
    pArg1->n88 = pArg2->n88;
    pArg1->t8C = pArg2->t8C;
    return pArg1;
}
