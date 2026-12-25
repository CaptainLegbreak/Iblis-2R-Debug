// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441CE910;
struct Object_1441CE910
{
    int* p00;                               // 0x00
    int n08;                                // 0x08
    unsigned int n0C;                       // 0x0C
    unsigned int n10;                       // 0x10
    unsigned int n14;                       // 0x14
    unsigned int n18;                       // 0x18
};

extern char g_0000000149C9DE50[];   // 0x0000000149C9DE50
extern char g_0000000149C9DE70[];   // 0x0000000149C9DE70
extern char g_0000000149C9DEB8[];   // 0x0000000149C9DEB8
extern char g_0000000149C9DEC0[];   // 0x0000000149C9DEC0
extern char g_0000000149C9DEC4[];   // 0x0000000149C9DEC4
extern char g_0000000149C9DECC[];   // 0x0000000149C9DECC
extern char g_0000000149C9DED0[];   // 0x0000000149C9DED0
extern char g_0000000149C9DED8[];   // 0x0000000149C9DED8
extern char g_0000000149C9DEDC[];   // 0x0000000149C9DEDC
extern char g_0000000149C9DEE4[];   // 0x0000000149C9DEE4
int sub_0000000140905B70(void*, void*, ...);   // 0x0000000140905B70

// 0x00000001441CE910
int sub_00000001441CE910(Object_1441CE910* pArg1, void* pArg2)
{
    if (!pArg1)
        return sub_0000000140905B70(pArg2, g_0000000149C9DE50);
    sub_0000000140905B70(pArg2, g_0000000149C9DE70, pArg1->n08, pArg1->n0C, pArg1->n10, pArg1->n14, pArg1->n18);
    unsigned int nLocal1 = 0;
    unsigned int nLocal2;
    for (; nLocal1 < pArg1->n0C; ++nLocal1)
    {
        sub_0000000140905B70(pArg2, g_0000000149C9DEB8, nLocal1);
        nLocal2 = 0;
        for (; nLocal2 < 32; ++nLocal2)
        {
            if (nLocal1 < pArg1->n14 || nLocal1 == pArg1->n14 && nLocal2 < pArg1->n18)
                sub_0000000140905B70(pArg2, g_0000000149C9DEC0);
            else
                sub_0000000140905B70(pArg2, g_0000000149C9DEC4, pArg1->p00[(unsigned long long)nLocal1] & 1 << 32 - nLocal2 - 1 ? 1 : 0);
        }
        sub_0000000140905B70(pArg2, g_0000000149C9DECC);
    }
    if (pArg1->n10 > 0)
    {
        sub_0000000140905B70(pArg2, g_0000000149C9DED0, nLocal1);
        nLocal2 = 0;
        for (; nLocal2 < pArg1->n10 << 3; ++nLocal2)
        {
            if (nLocal1 < pArg1->n14 || nLocal1 == pArg1->n14 && nLocal2 < pArg1->n18)
                sub_0000000140905B70(pArg2, g_0000000149C9DED8);
            else
                sub_0000000140905B70(pArg2, g_0000000149C9DEDC, pArg1->p00[(unsigned long long)nLocal1] & 1 << (pArg1->n10 << 3) - nLocal2 - 1 ? 1 : 0);
        }
        return sub_0000000140905B70(pArg2, g_0000000149C9DEE4);
    }
}
