// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437ABF30;
struct Object_1437ABF30_1;
struct Object_1437ABF30_1
{
    char _unk0x00[0x8];
    int an08[1];                            // 0x08
};
struct Object_1437ABF30
{
    int an00[1];                            // 0x00
    char _unk0x04[0x3C];
};

extern unsigned char g_000000014826F710[];   // 0x000000014826F710
extern unsigned char g_000000014826F750[];   // 0x000000014826F750
extern int g_000000014826F790[];   // 0x000000014826F790
int sub_00000001437AC390(void*);   // 0x00000001437AC390
int sub_00000001437AC3F0(int, int);   // 0x00000001437AC3F0

// 0x00000001437ABF30
void sub_00000001437ABF30(Object_1437ABF30_1* pArg1, long long nArg2)
{
    unsigned int nLocal1 = 0;
    Object_1437ABF30 tLocal2;
    for (; nLocal1 < 16; ++nLocal1)
    {
        tLocal2.an00[(unsigned long long)nLocal1] = sub_00000001437AC390((void*)(nArg2 + (unsigned long long)(nLocal1 << 2)));
    }
    int nLocal3 = pArg1->an08[0];
    int nLocal4 = pArg1->an08[1];
    int nLocal5 = pArg1->an08[2];
    int nLocal6 = pArg1->an08[3];
    nLocal1 = 0;
    int nLocal7;
    for (; nLocal1 < 16; ++nLocal1)
    {
        nLocal3 = nLocal3 + (nLocal6 ^ nLocal4 & (nLocal5 ^ nLocal6)) + tLocal2.an00[(unsigned long long)(unsigned int)g_000000014826F710[(unsigned long long)nLocal1]] + g_000000014826F790[(unsigned long long)nLocal1];
        nLocal3 = sub_00000001437AC3F0(nLocal3, g_000000014826F750[(unsigned long long)nLocal1]) + nLocal4;
        nLocal7 = nLocal6;
        nLocal6 = nLocal5;
        nLocal5 = nLocal4;
        nLocal4 = nLocal3;
        nLocal3 = nLocal7;
    }
    for (; nLocal1 < 32; ++nLocal1)
    {
        nLocal3 = nLocal3 + (nLocal5 ^ nLocal6 & (nLocal5 ^ nLocal4)) + tLocal2.an00[(unsigned long long)(unsigned int)g_000000014826F710[(unsigned long long)nLocal1]] + g_000000014826F790[(unsigned long long)nLocal1];
        nLocal3 = sub_00000001437AC3F0(nLocal3, g_000000014826F750[(unsigned long long)nLocal1]) + nLocal4;
        nLocal7 = nLocal6;
        nLocal6 = nLocal5;
        nLocal5 = nLocal4;
        nLocal4 = nLocal3;
        nLocal3 = nLocal7;
    }
    for (; nLocal1 < 48; ++nLocal1)
    {
        nLocal3 = nLocal3 + (nLocal4 ^ nLocal5 ^ nLocal6) + tLocal2.an00[(unsigned long long)(unsigned int)g_000000014826F710[(unsigned long long)nLocal1]] + g_000000014826F790[(unsigned long long)nLocal1];
        nLocal3 = sub_00000001437AC3F0(nLocal3, g_000000014826F750[(unsigned long long)nLocal1]) + nLocal4;
        nLocal7 = nLocal6;
        nLocal6 = nLocal5;
        nLocal5 = nLocal4;
        nLocal4 = nLocal3;
        nLocal3 = nLocal7;
    }
    for (; nLocal1 < 64; ++nLocal1)
    {
        nLocal3 = nLocal3 + (nLocal5 ^ (nLocal4 | ~nLocal6)) + tLocal2.an00[(unsigned long long)(unsigned int)g_000000014826F710[(unsigned long long)nLocal1]] + g_000000014826F790[(unsigned long long)nLocal1];
        nLocal3 = sub_00000001437AC3F0(nLocal3, g_000000014826F750[(unsigned long long)nLocal1]) + nLocal4;
        nLocal7 = nLocal6;
        nLocal6 = nLocal5;
        nLocal5 = nLocal4;
        nLocal4 = nLocal3;
        nLocal3 = nLocal7;
    }
    pArg1->an08[0] += nLocal3;
    pArg1->an08[1] += nLocal4;
    pArg1->an08[2] += nLocal5;
    pArg1->an08[3] += nLocal6;
}
