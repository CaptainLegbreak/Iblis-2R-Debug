// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442BA1C0;
struct Object_1443D8C90;
struct Object_1443D8C90_3;
struct Object_1443D9BD0;
struct Object_1443D9BD0_1;
struct Object_1443D9BD0_2;
struct Object_1443D9BD0_3;
struct Object_1443D9BD0
{
    char _unk0x00[0x1A7A0];
    unsigned char n1A7A0;               // 0x1A7A0
    char _unk0x1A7A1[0x23C7];
    unsigned char n1CB68;               // 0x1CB68
    char _unk0x1CB69[0x4F];
    void* p1CBB8;                       // 0x1CBB8
    char _unk0x1CBC0[0x2C];
    int n1CBEC;                         // 0x1CBEC
    int n1CBF0;                         // 0x1CBF0
    char _unk0x1CBF4[0x70];
    unsigned int n1CC64;                // 0x1CC64
    char _unk0x1CC68[0x40];
    int a1CCA8[4344];
    int n21088;                         // 0x21088
    char _unk0x2108C[0xC];
    double f21098;                      // 0x21098
    char _unk0x210A0[0x24];
    int n210C4;                         // 0x210C4
    char _unk0x210C8[0x10];
    double f210D8;                      // 0x210D8
    double f210E0;                      // 0x210E0
    void* p210E8;                       // 0x210E8
    void* p210F0;                       // 0x210F0
    int n210F8;                         // 0x210F8
    int n210FC;                         // 0x210FC
    int n21100;                         // 0x21100
    int n21104;                         // 0x21104
    void* p21108;                       // 0x21108
    int n21110;                         // 0x21110
    char _unk0x21114[0x4];
    int n21118;                         // 0x21118
    char _unk0x2111C[0x4];
    int n21120;                         // 0x21120
    char _unk0x21124[0x297C];
    int n23AA0;                         // 0x23AA0
    int n23AA4;                         // 0x23AA4
    char _unk0x23AA8[0x4C];
    int n23AF4;                         // 0x23AF4
    char _unk0x23AF8[0x1658];
    int a25150[1];
};
struct Object_1443D9BD0_1
{
    long long _unk0x00[57];
};
struct Object_1443D9BD0_2
{
    char _unk0x00[0x192C];
    int n192C;                          // 0x192C
    int n1930;                          // 0x1930
    char _unk0x1934[0xC];
    int n1940;                          // 0x1940
    char _unk0x1944[0x8DC];
    int n2220;                          // 0x2220
};
struct Object_1443D9BD0_3
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
};

void sub_00000001442BA1C0(Object_1442BA1C0*);   // 0x00000001442BA1C0
void sub_00000001443D4110(void*, void*);   // 0x00000001443D4110
void sub_00000001443D8C90(Object_1443D8C90*, Object_1443D8C90_3*, int, double);   // 0x00000001443D8C90

// 0x00000001443D9BD0
void sub_00000001443D9BD0(Object_1443D9BD0* pArg1, Object_1443D9BD0_3* pArg2)
{
    Object_1443D9BD0_2* pLocal1 = (Object_1443D9BD0_2*)(&pArg1->n1A7A0);
    *(Object_1443D9BD0_1*)(&pArg1->n1CB68) = *(Object_1443D9BD0_1*)pArg2;
    pArg1->n23AA0 = 1;
    pArg1->n23AA4 = 1;
    pLocal1->n2220 = pArg2->n00;
    sub_00000001442BA1C0((Object_1442BA1C0*)pLocal1);
    if (pArg2->n0C > 0)
    {
        pArg1->f210D8 = (double)pArg2->n10 / (double)pArg2->n0C;
    }
    else
    {
        pArg1->f210D8 = 30.0;
    }
    if (pArg1->f210D8 > 180.0)
    {
        pArg1->f210D8 = 30.0;
    }
    pArg1->f210E0 = pArg1->f210D8;
    pArg1->n23AF4 = 7;
    pLocal1->n1930 = 0;
    pLocal1->n192C = 1;
    pLocal1->n1940 = 1;
    sub_00000001443D4110(pArg1, pArg2);
    pArg1->n21118 = pArg1->n1CBEC;
    pArg1->n21120 = pArg1->n1CBF0;
    pArg1->n210C4 = pArg1->n1CBEC;
    pArg1->p210E8 = pArg1->p1CBB8;
    pArg1->p210F0 = pArg1->p1CBB8;
    pArg1->n210F8 = pArg1->n21088;
    pArg1->n210FC = pArg1->n21088;
    pArg1->n21100 = pArg1->n21088;
    pArg1->n21104 = pArg1->n21088;
    pArg1->p21108 = 0;
    pArg1->n21110 = 0;
    if (pArg1->n1CC64 > 1)
    {
        double fLocal2 = 0.0f;
        unsigned int nLocal3 = 0;
        for (; nLocal3 < pArg1->n1CC64; ++nLocal3)
        {
            sub_00000001443D8C90((Object_1443D8C90*)pArg1, (Object_1443D8C90_3*)pArg2, nLocal3, fLocal2);
            fLocal2 = pArg1->f21098 / (double)(unsigned int)pArg1->a1CCA8[nLocal3];
        }
    }
    pArg1->a25150[0] = 0;
    int nLocal4 = 1;
    for (; nLocal4 < 512; ++nLocal4)
    {
        pArg1->a25150[nLocal4] = 0x80000 / nLocal4;
    }
}
