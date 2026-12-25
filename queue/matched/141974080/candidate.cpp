// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_0000000149A3EF80[];   // 0x0000000149A3EF80
extern long long g_000000014ADE4BC0[];   // 0x000000014ADE4BC0
extern long long g_000000014ADE53C0;   // 0x000000014ADE53C0
extern long long g_000000014ADE53C8;   // 0x000000014ADE53C8
extern long long g_000000014ADE53D0;   // 0x000000014ADE53D0

// 0x0000000141974080
int sub_0000000141974080(unsigned char* pArg1, int nArg2)
{
    unsigned int nLocal1 = 0;
    unsigned int nLocal2 = nLocal1;
    for (; nLocal1 < nArg2; ++nLocal1)
    {
        unsigned char nLocal3 = pArg1[(unsigned long long)nLocal1];
        ++g_000000014ADE4BC0[(unsigned long long)(unsigned int)nLocal3];
        nLocal2 += g_0000000149A3EF80[(unsigned long long)(unsigned int)nLocal3];
    }
    nLocal2 += 7;
    nLocal2 /= 8;
    unsigned int nLocal4 = 1;
    ++nLocal2;
    if (nLocal2 >= 240)
    {
        ++nLocal2;
        ++nLocal4;
    }
    g_000000014ADE53C0 = g_000000014ADE53C0 + (unsigned long long)(unsigned int)nArg2;
    g_000000014ADE53C8 = g_000000014ADE53C8 + (unsigned long long)nLocal2;
    g_000000014ADE53D0 = g_000000014ADE53D0 + (unsigned long long)nLocal4;
    return nLocal2;
}
