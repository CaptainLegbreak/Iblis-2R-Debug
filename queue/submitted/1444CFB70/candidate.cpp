// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444CFB70;
struct Object_1444CFB70_1;
struct Object_1444CFB70_2;
struct Object_1444CFB70_2
{
    char _unk0x00[0x60];
    int n60;                                // 0x60
    int n64;                                // 0x64
    int n68;                                // 0x68
};
struct Object_1444CFB70_1
{
    char _unk0x00[0x2D3B0];
    unsigned char n2D3B0;                   // 0x2D3B0
    char _unk0x2D3B1[0x84CDF];
    double dB2090;                          // 0xB2090
};
struct Object_1444CFB70
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x34];
    int n44;                                // 0x44
    char _unk0x48[0x8];
    int n50;                                // 0x50
    int n54;                                // 0x54
    char _unk0x58[0xE4];
    int n13C;                               // 0x13C
    int n140;                               // 0x140
};

int sub_00000001444CD970(int, int, double);   // 0x00000001444CD970
int sub_00000001444CDA50(double, int);   // 0x00000001444CDA50
int sub_00000001444D1350(void*);   // 0x00000001444D1350

// 0x00000001444CFB70
void sub_00000001444CFB70(Object_1444CFB70_1* pArg1, Object_1444CFB70_2* pArg2)
{
    Object_1444CFB70* pLocal1 = (Object_1444CFB70*)(&pArg1->n2D3B0);
    if (pLocal1->n44 == 0 && pLocal1->n54 == 3)
    {
        pArg2->n64 = 8;
        pArg2->n60 = 8;
        pArg2->n68 = 8;
        return;
    }
    pArg2->n64 = pLocal1->n140;
    pArg2->n60 = pLocal1->n13C;
    if (pArg2->n60 == 0)
        pArg2->n60 = sub_00000001444CD970(pLocal1->n08, pLocal1->n0C, pArg1->dB2090);
    if (pArg2->n64 == 0)
        pArg2->n64 = sub_00000001444CDA50(pArg1->dB2090, pArg2->n60);
    pArg2->n68 = 50;
    if (sub_00000001444D1350(pArg1) && pArg2->n68 > pLocal1->n50 - 1)
        pArg2->n68 = pLocal1->n50 - 1;
    if (pArg2->n64 > pArg2->n68)
        pArg2->n64 = pArg2->n68;
    pArg2->n60 = pArg2->n60 < pArg2->n64 ? pArg2->n60 : pArg2->n64;
}
