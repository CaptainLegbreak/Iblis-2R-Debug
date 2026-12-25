// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14450E960;
struct Object_14450E960
{
    int an00[1];                            // 0x00
    char _unk0x04[0xC];
    unsigned char n10;                      // 0x10
};

extern void* g_0000000148A2EF20[];   // 0x0000000148A2EF20
extern unsigned short g_0000000148A48AC0[];   // 0x0000000148A48AC0
extern char g_0000000149CC0920[];   // 0x0000000149CC0920
extern char g_0000000149CC09B8[];   // 0x0000000149CC09B8
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_000000014450E670(void*, unsigned char);   // 0x000000014450E670
int sub_000000014450ECE0(unsigned char, unsigned char);   // 0x000000014450ECE0

// 0x000000014450E960
int sub_000000014450E960(Object_14450E960* pArg1, unsigned char nArg2, unsigned char* pArg3, unsigned char nArg4, int nArg5)
{
    int nLocal1 = *pArg3 > nArg2 ? -1 : 1;
    int nLocal2 = nArg5 * nLocal1;
    int nLocal3 = g_0000000148A48AC0[256 - nArg4] - g_0000000148A48AC0[(unsigned long long)(unsigned int)nArg4];
    unsigned char* pLocal4 = (unsigned char*)(&g_0000000148A2EF20[nArg2 - 1]);
    int nLocal5 = sub_000000014450E670(&pArg1->n10, nArg2);
    int nLocal6 = 3;
    for (; nLocal6 < 11; ++nLocal6)
    {
        nLocal5 += sub_000000014450E670(&pArg1->an00[nLocal6 << 1], pLocal4[nLocal6 - 3]);
    }
    int nLocal7 = 0;
    unsigned char nLocal8 = nArg2;
    (void)(nArg5 > 0 || (_wassert((wchar_t const*)g_0000000149CC09B8, (wchar_t const*)g_0000000149CC0920, 158), 0));
    if (nLocal5 > nLocal3 + 0xA00)
    {
        for (int nLocal9 = *pArg3; (nLocal9 - nArg2) * nLocal1 < 0; nLocal9 += nLocal2)
        {
            if (nLocal9 < 1 || nLocal9 > 255)
                continue;
            unsigned char* pLocal10 = (unsigned char*)(&g_0000000148A2EF20[nLocal9 - 1]);
            int nLocal11 = sub_000000014450E670(&pArg1->n10, (unsigned char)nLocal9);
            nLocal6 = 3;
            for (; nLocal6 < 11; ++nLocal6)
            {
                nLocal11 += sub_000000014450E670(&pArg1->an00[nLocal6 << 1], pLocal10[nLocal6 - 3]);
            }
            int nLocal12 = sub_000000014450ECE0((unsigned char)nLocal9, nArg2) + nLocal3;
            int nLocal13 = nLocal5 - nLocal11 - nLocal12;
            if (nLocal13 > nLocal7)
            {
                nLocal7 = nLocal13;
                nLocal8 = (unsigned char)nLocal9;
            }
        }
    }
    *pArg3 = nLocal8;
    return nLocal7;
}
