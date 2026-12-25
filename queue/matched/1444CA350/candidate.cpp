// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444CA350;
struct Object_1444CA350_1;
struct Object_1444CA350_2;
struct Object_1444CA350_3;
struct Object_1444CA350_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
    char _unk0x10[0x30];
    short n40;                              // 0x40
    char _unk0x42[0x6];
    double d48;                             // 0x48
    int n50;                                // 0x50
    char _unk0x54[0x18];
    int n6C;                                // 0x6C
};
struct Object_1444CA350_2
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
    int n16C;                               // 0x16C
};
struct Object_1444CA350_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x45F3];
    int n2D404;                             // 0x2D404
    char _unk0x2D408[0x2C0];
    int n2D6C8;                             // 0x2D6C8
    char _unk0x2D6CC[0x8475C];
    unsigned char nB1E28;                   // 0xB1E28
    char _unk0xB1E29[0x5A7];
    Object_1444CA350_3* pB23D0;             // 0xB23D0
    char _unk0xB23D8[0xA40];
    int nB2E18;                             // 0xB2E18
    char _unk0xB2E1C[0x8];
    int nB2E24;                             // 0xB2E24
    char _unk0xB2E28[0x98B4];
    int nBC6DC;                             // 0xBC6DC
    int nBC6E0;                             // 0xBC6E0
};
struct Object_1444CA350
{
    char _unk0x00[0x78];
    int n78;                                // 0x78
    char _unk0x7C[0x14];
    int n90;                                // 0x90
};

// 0x00000001444CA350
void sub_00000001444CA350(Object_1444CA350_1* pArg1)
{
    Object_1444CA350* pLocal1 = (Object_1444CA350*)(&pArg1->nB1E28);
    Object_1444CA350_2* pLocal2 = (Object_1444CA350_2*)(&pArg1->n28E10);
    Object_1444CA350_3* pLocal3 = pArg1->pB23D0;
    pLocal3->n00 = 10;
    if (pLocal3->n6C != 0)
        pLocal3->n00 = 5;
    pLocal3->n04 = 50;
    pLocal3->n0C = 0;
    pLocal3->n40 = 32;
    pLocal3->n50 = 15;
    int nLocal4;
    if (pLocal3->n00 > 0 && pLocal1->n78 < (nLocal4 = pArg1->nB2E24 << 2) * (100 / pLocal3->n00))
        pLocal3->d48 = 3.0;
    else
    {
        pLocal3->d48 = 2.0;
        if (pArg1->nBC6DC != 0 && pArg1->nBC6E0 >= 2)
        {
            pLocal3->d48 = 1.7;
            pLocal3->n50 = 13;
        }
    }
    if (pLocal2->n168 <= 352 && pLocal2->n16C <= 288 && pLocal1->n90 < 0xD48)
    {
        pLocal3->n40 = 4;
        pLocal3->n50 = 10;
    }
    if (pArg1->nB2E18 > 0)
    {
        pLocal3->n40 = 4;
        pLocal3->n50 = 12;
    }
    if (pArg1->n2D404 == 0)
    {
        pLocal3->n00 = 10;
        pLocal3->d48 = 1.5;
        pLocal3->n50 = 10;
        if (pArg1->n2D6C8 == 1)
        {
            pLocal3->n00 = 0;
            pLocal3->d48 = 1.0;
        }
    }
}
