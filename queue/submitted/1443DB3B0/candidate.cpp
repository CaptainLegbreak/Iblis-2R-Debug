// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1443DB3B0)();
struct Object_1443DB3B0;
struct Object_1443DB3B0_1;
struct Object_1443DB3B0_1
{
    char _unk0x00[0x19648];
    long long n19648;                       // 0x19648
    long long n19650;                       // 0x19650
    char _unk0x19658[0x1148];
    unsigned char n1A7A0;                   // 0x1A7A0
    char _unk0x1A7A1[0x6867];
    long long n21008;                       // 0x21008
    long long n21010;                       // 0x21010
    char _unk0x21018[0x2A5C];
    int n23A74;                             // 0x23A74
    char _unk0x23A78[0x20];
    int n23A98;                             // 0x23A98
    int n23A9C;                             // 0x23A9C
    char _unk0x23AA0[0x4C];
    int n23AEC;                             // 0x23AEC
    int n23AF0;                             // 0x23AF0
    char _unk0x23AF4[0x4];
    int n23AF8;                             // 0x23AF8
};
struct Object_1443DB3B0
{
    char _unk0x00[0xBB0];
    int nBB0;                               // 0xBB0
    char _unk0xBB4[0xD7C];
    int n1930;                              // 0x1930
};

extern Fn_1443DB3B0 g_000000014B8A1810;   // 0x000000014B8A1810
int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0

// 0x00000001443DB3B0
int sub_00000001443DB3B0(Object_1443DB3B0_1* pArg1)
{
    Object_1443DB3B0* pLocal1 = (Object_1443DB3B0*)(&pArg1->n1A7A0);
    int nLocal2 = 0;
    pArg1->n23A74 = 0;
    if (pArg1->n23A98 > 11)
        return 0;
    g_000000014B8A1810();
    if (pArg1->n23A9C == 2 && pArg1->n23A98 >= 5 && pArg1->n23AF8 == 0)
    {
        double dLocal3 = 1.0 * (double)sub_0000000143AAECE0((int)(pArg1->n19650 - pArg1->n21010)) / (double)(pArg1->n21010 + 1);
        double dLocal4 = 1.0 * (double)sub_0000000143AAECE0((int)(pArg1->n19648 - pArg1->n21008)) / (double)(pArg1->n21008 + 1);
        double dLocal5 = (double)(pLocal1->nBB0 * 256);
        pArg1->n21010 = pArg1->n19650;
        pArg1->n21008 = pArg1->n19648;
        if (pArg1->n19650 * 10 / (pArg1->n19648 + 1) < 15 && (double)pArg1->n19648 > dLocal5 && (dLocal3 > 0.25 || dLocal4 > 0.25))
            return 1;
        return 0;
    }
    if (pArg1->n23AEC == 100 && pArg1->n23AEC > pArg1->n23AF0 + 2 || pArg1->n23AEC > 95 && pArg1->n23AEC >= pArg1->n23AF0 + 5)
        nLocal2 = 1;
    else if ((pArg1->n23AEC > 60 && pArg1->n23AEC > pArg1->n23AF0 << 1 || pArg1->n23AEC > 75 && pArg1->n23AEC > pArg1->n23AF0 * 3 / 2 || pArg1->n23AEC > 90 && pArg1->n23AEC > pArg1->n23AF0 + 10) && pLocal1->n1930 == 0)
        nLocal2 = 1;
    return nLocal2;
}
