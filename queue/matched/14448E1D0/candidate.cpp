// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14448E010_1;
struct Object_14448E1D0;
struct Object_14448E1D0_1;
struct Object_14448E1D0
{
    char _unk0x00[0x1B350];
    int n1B350;                         // 0x1B350
    char _unk0x1B354[0x1668];
    int n1C9BC;                         // 0x1C9BC
    char _unk0x1C9C0[0x1C8];
    int n1CB88;                         // 0x1CB88
    char _unk0x1CB8C[0x34];
    void* p1CBC0;                       // 0x1CBC0
    char _unk0x1CBC8[0x44];
    int n1CC0C;                         // 0x1CC0C
    char _unk0x1CC10[0x44D8];
    void* p210E8;                       // 0x210E8
    char _unk0x210F0[0x10];
    int n21100;                         // 0x21100
    int n21104;                         // 0x21104
    char _unk0x21108[0x2994];
    int n23A9C;                         // 0x23A9C
};
struct Object_14448E1D0_1
{
    long long _unk0x00[64];
};

extern Object_14448E010_1 g_0000000148A45450[];   // 0x0000000148A45450
extern char g_0000000149CB88DC[];   // 0x0000000149CB88DC
extern char g_0000000149CB88F8[];   // 0x0000000149CB88F8
extern char g_0000000149CB8908[];   // 0x0000000149CB8908
int sub_0000000140905B70(void*, void*, ...);   // 0x0000000140905B70
extern "C" int fclose(void*);
void* sub_0000000143AE7850(void*, void*);   // 0x0000000143AE7850
double sub_000000014448D620(double, double, double, double, int);   // 0x000000014448D620

// 0x000000014448E1D0
int sub_000000014448E1D0(Object_14448E1D0* pArg1, double fArg2, int nArg3, double fArg4)
{
    int nLocal2 = pArg1->n1B350;
    int nLocal3 = nArg3 * 512 / nLocal2;
    double fLocal4 = fArg2 / (double)nLocal2;
    double fLocal5 = 1.0;
    double fLocal6 = 1.0;
    double fLocal7 = 0.6 > (double)pArg1->n1CC0C / 100.0 ? (double)pArg1->n1CC0C / 100.0 + 0.3 : 0.9;
    double fLocal8 = 0.7 > (double)pArg1->n1CC0C / 100.0 ? (double)pArg1->n1CC0C / 100.0 + 0.1 : 0.8;
    double fLocal9 = 1.0;
    if (nLocal3 <= 0)
    {
        return 254;
    }
    if (pArg1->n21100 <= 0)
    {
        fLocal6 = 10.0;
    }
    else
    {
        fLocal6 = (double)pArg1->n21104 / (double)pArg1->n21100;
        fLocal6 = fLocal6 > 10.0 ? 10.0 : (0.1 > fLocal6 ? 0.1 : fLocal6);
    }
    fLocal9 = 1.0 - (fArg4 - 6.0) * 0.1;
    if (0.5 > fLocal9)
    {
        fLocal9 = 0.5;
    }
    if (pArg1->n23A9C == 3 || pArg1->n23A9C == 1)
    {
        if (pArg1->n1CB88 <= 5)
        {
            fLocal5 = 1.04 + (double)pArg1->n1CB88 * 0.04;
        }
        else
        {
            fLocal5 = 1.25;
        }
    }
    double fLocal10 = fLocal5 * fLocal9 * fLocal6;
    int nLocal1 = 0;
    double fLocal11;
    int nLocal12;
    for (; nLocal1 < 127; ++nLocal1)
    {
        fLocal11 = sub_000000014448D620(fLocal4, 150.0, fLocal8, fLocal7, nLocal1);
        nLocal12 = (int)(0.5 + fLocal11 * fLocal10 * (double)((int*)(&((Object_14448E1D0_1*)g_0000000148A45450)[1]))[nLocal1]);
        if (nLocal12 <= nLocal3)
        {
            break;
        }
    }
    while (nLocal12 > nLocal3 && nLocal1 < 254)
    {
        nLocal12 = (int)(0.96 * (double)nLocal12);
        ++nLocal1;
    }
    if (false)
    {
        void* pLocal13 = sub_0000000143AE7850(g_0000000149CB88F8, g_0000000149CB88DC);
        sub_0000000140905B70(pLocal13, g_0000000149CB8908, pArg1->n1C9BC, nLocal12, nLocal3, fLocal4, fLocal11, fLocal6, fArg4, fLocal9, (double)(long long)pArg1->p210E8 / (double)(long long)pArg1->p1CBC0, nLocal1);
        fclose(pLocal13);
    }
    return nLocal1;
}
