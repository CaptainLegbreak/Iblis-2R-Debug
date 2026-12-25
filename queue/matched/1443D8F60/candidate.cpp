// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443D8F60;
struct Object_1443D8F60_1;
struct Object_1443D8F60_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x3C];
    long long n48;                          // 0x48
    long long n50;                          // 0x50
    char _unk0x58[0x70];
};
struct Object_1443D8F60
{
    char _unk0x00[0x1CB7C];
    int n1CB7C;                             // 0x1CB7C
    char _unk0x1CB80[0x50];
    long long n1CBD0;                       // 0x1CBD0
    char _unk0x1CBD8[0x8C];
    int n1CC64;                             // 0x1CC64
    unsigned int an1CC68[1];                // 0x1CC68
    char _unk0x1CC6C[0x3C];
    unsigned int an1CCA8[1];                // 0x1CCA8
    char _unk0x1CCAC[0x43EC];
    double d21098;                          // 0x21098
    char _unk0x210A0[0x4CA8];
    int n25D48;                             // 0x25D48
    char _unk0x25D4C[0x4];
    Object_1443D8F60_1 at25D50[1];          // 0x25D50
};

void* sub_00000001443D8730(void*);   // 0x00000001443D8730
void* sub_00000001443D89C0(void*, int);   // 0x00000001443D89C0
void sub_00000001443D8C90(void*, void*, int, double);   // 0x00000001443D8C90

// 0x00000001443D8F60
void sub_00000001443D8F60(Object_1443D8F60* pArg1, void* pArg2, int nArg3)
{
    double dLocal1 = 0.0;
    int nLocal2 = pArg1->n1CC64;
    if (nArg3 == 1)
    {
        pArg1->n25D48 = 0;
        sub_00000001443D8730(pArg1);
    }
    for (int nLocal3 = 0; nLocal3 < nLocal2; ++nLocal3)
    {
        Object_1443D8F60_1* pLocal4 = &pArg1->at25D50[nLocal3];
        if (nLocal3 >= nArg3)
            sub_00000001443D8C90(pArg1, pArg2, nLocal3, dLocal1);
        pLocal4->n48 = pArg1->n1CBD0 * (unsigned long long)pArg1->an1CC68[nLocal3];
        pLocal4->n50 = pLocal4->n48;
        if (nLocal2 == 1)
        {
            pLocal4->n08 = pArg1->n1CB7C;
            pLocal4->n48 = pArg1->n1CBD0 * (long long)pLocal4->n08 / 1000;
            pLocal4->n50 = pLocal4->n48;
            sub_00000001443D89C0(pArg1, 0);
        }
        dLocal1 = pArg1->d21098 / (double)pArg1->an1CCA8[nLocal3];
    }
}
