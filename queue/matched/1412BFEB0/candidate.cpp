// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412BFEB0;
struct Object_1412BFEB0_1;
struct Object_1412BFEB0_10;
struct Object_1412BFEB0_11;
struct Object_1412BFEB0_2;
struct Object_1412BFEB0_3;
struct Object_1412BFEB0_4;
struct Object_1412BFEB0_5;
struct Object_1412BFEB0_6;
struct Object_1412BFEB0_7;
struct Object_1412BFEB0_8;
struct Object_1412BFEB0_9;
struct Object_1412BFEB0_11
{
    char _unk0x00[0xC];
};
struct Object_1412BFEB0_10
{
    char _unk0x00[0xC];
};
struct Object_1412BFEB0_9
{
    char _unk0x00[0xC];
};
struct Object_1412BFEB0_8
{
    char _unk0x00[0xC];
};
struct Object_1412BFEB0_7
{
    char _unk0x00[0xC];
};
struct Object_1412BFEB0_6
{
    char _unk0x00[0xC];
};
struct Object_1412BFEB0_5
{
    char _unk0x00[0xC];
};
struct Object_1412BFEB0_4
{
    char _unk0x00[0xC];
};
struct Object_1412BFEB0_3
{
    char _unk0x00[0x84];
};
struct Object_1412BFEB0_2
{
    char _unk0x00[0x210];
};
struct Object_1412BFEB0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x57];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x57];
    Object_1412BFEB0_2 t108;                // 0x108
    Object_1412BFEB0_3 t318;                // 0x318
    float f39C;                             // 0x39C
    float f3A0;                             // 0x3A0
    unsigned char n3A4;                     // 0x3A4
    unsigned char n3A5;                     // 0x3A5
    unsigned char n3A6;                     // 0x3A6
    char _unk0x3A7[0x1];
    int n3A8;                               // 0x3A8
    int n3AC;                               // 0x3AC
    int n3B0;                               // 0x3B0
    Object_1412BFEB0_4 t3B4;                // 0x3B4
    Object_1412BFEB0_5 t3C0;                // 0x3C0
    Object_1412BFEB0_6 t3CC;                // 0x3CC
    Object_1412BFEB0_7 t3D8;                // 0x3D8
    Object_1412BFEB0_8 t3E4;                // 0x3E4
    Object_1412BFEB0_9 t3F0;                // 0x3F0
    Object_1412BFEB0_10 t3FC;               // 0x3FC
    Object_1412BFEB0_11 t408;               // 0x408
    unsigned char n414;                     // 0x414
};
struct Object_1412BFEB0
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x57];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x57];
    Object_1412BFEB0_2 t108;                // 0x108
    Object_1412BFEB0_3 t318;                // 0x318
    float f39C;                             // 0x39C
    float f3A0;                             // 0x3A0
    unsigned char n3A4;                     // 0x3A4
    unsigned char n3A5;                     // 0x3A5
    unsigned char n3A6;                     // 0x3A6
    char _unk0x3A7[0x1];
    int n3A8;                               // 0x3A8
    int n3AC;                               // 0x3AC
    int n3B0;                               // 0x3B0
    Object_1412BFEB0_4 t3B4;                // 0x3B4
    Object_1412BFEB0_5 t3C0;                // 0x3C0
    Object_1412BFEB0_6 t3CC;                // 0x3CC
    Object_1412BFEB0_7 t3D8;                // 0x3D8
    Object_1412BFEB0_8 t3E4;                // 0x3E4
    Object_1412BFEB0_9 t3F0;                // 0x3F0
    Object_1412BFEB0_10 t3FC;               // 0x3FC
    Object_1412BFEB0_11 t408;               // 0x408
    unsigned char n414;                     // 0x414
};

void* sub_00000001405D8620(void*, void*);   // 0x00000001405D8620

// 0x00000001412BFEB0
void* sub_00000001412BFEB0(Object_1412BFEB0* pArg1, Object_1412BFEB0_1* pArg2)
{
    Object_1412BFEB0* pLocal1 = pArg1;
    sub_00000001405D8620(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n58;
    sub_00000001405D8620(pLocal2, &pArg2->n58);
    void* pLocal3 = &pArg1->nB0;
    sub_00000001405D8620(pLocal3, &pArg2->nB0);
    pArg1->t108 = pArg2->t108;
    pArg1->t318 = pArg2->t318;
    pArg1->f39C = pArg2->f39C;
    pArg1->f3A0 = pArg2->f3A0;
    pArg1->n3A4 = pArg2->n3A4;
    pArg1->n3A5 = pArg2->n3A5;
    pArg1->n3A6 = pArg2->n3A6;
    pArg1->n3A8 = pArg2->n3A8;
    pArg1->n3AC = pArg2->n3AC;
    pArg1->n3B0 = pArg2->n3B0;
    pArg1->t3B4 = pArg2->t3B4;
    pArg1->t3C0 = pArg2->t3C0;
    pArg1->t3CC = pArg2->t3CC;
    pArg1->t3D8 = pArg2->t3D8;
    pArg1->t3E4 = pArg2->t3E4;
    pArg1->t3F0 = pArg2->t3F0;
    pArg1->t3FC = pArg2->t3FC;
    pArg1->t408 = pArg2->t408;
    pArg1->n414 = pArg2->n414;
    return pArg1;
}
