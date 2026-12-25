// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444CF9D0;
struct Object_1444CF9D0_1;
struct Object_1444CF9D0_2;
struct Object_1444CF9D0_3;
struct Object_1444CF9D0_3
{
    char _unk0x00[0x90];
    int n90;                                // 0x90
    int n94;                                // 0x94
    int n98;                                // 0x98
};
struct Object_1444CF9D0_2
{
    char _unk0x00[0x20];
    long long n20;                          // 0x20
    char _unk0x28[0x80];
    int nA8;                                // 0xA8
    int nAC;                                // 0xAC
};
struct Object_1444CF9D0_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x459F];
    unsigned char n2D3B0;                   // 0x2D3B0
    char _unk0x2D3B1[0x84A77];
    unsigned char nB1E28;                   // 0xB1E28
    char _unk0xB1E29[0x267];
    double dB2090;                          // 0xB2090
};
struct Object_1444CF9D0
{
    char _unk0x00[0x354];
    int n354;                               // 0x354
};

void sub_00000001444CFB70(void*, void*);   // 0x00000001444CFB70

// 0x00000001444CF9D0
void sub_00000001444CF9D0(Object_1444CF9D0_1* pArg1)
{
    Object_1444CF9D0* pLocal1 = (Object_1444CF9D0*)(&pArg1->n28E10);
    Object_1444CF9D0_2* pLocal2 = (Object_1444CF9D0_2*)(&pArg1->n2D3B0);
    Object_1444CF9D0_3* pLocal3 = (Object_1444CF9D0_3*)(&pArg1->nB1E28);
    pLocal3->n90 = (int)((double)pLocal2->n20 / pArg1->dB2090);
    pLocal3->n94 = pLocal3->n90 * pLocal2->nA8 / 100;
    pLocal3->n94 = pLocal3->n94 > 200 ? pLocal3->n94 : 200;
    int nLocal4 = (int)((long long)pLocal3->n90 * (long long)pLocal2->nAC / 100);
    pLocal3->n98 = (pLocal1->n354 * 250 > 0x1EE628 ? pLocal1->n354 * 250 : 0x1EE628) > nLocal4 ? pLocal1->n354 * 250 > 0x1EE628 ? pLocal1->n354 * 250 : 0x1EE628 : nLocal4;
    sub_00000001444CFB70(pArg1, pLocal3);
}
