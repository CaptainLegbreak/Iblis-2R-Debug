// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443FD340;
struct Object_1443FD340_1;
struct Object_1443FD340_2;
struct Object_1443FD340_3;
struct Object_1443FD340_4;
struct Object_1443FD340_5;
struct Object_1443FD340_6;
struct Object_1443FD340_7;
struct Object_1443FD340_8;
struct Object_1443FD340_9;
struct Object_1443FD340_10;
struct Object_1443FD340_11;
struct Object_1443FD340
{
    char _unk0x00[0x6150];
    unsigned char n6150;                // 0x6150
    char _unk0x6151[0x297];
    int n63E8;                          // 0x63E8
    int n63EC;                          // 0x63EC
};
struct Object_1443FD340_1
{
    char _unk0x00[0x1A8];
    void* p1A8;                         // 0x1A8
    void* p1B0;                         // 0x1B0
    void* p1B8;                         // 0x1B8
};
struct Object_1443FD340_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1443FD340_5
{
    long long _unk0x00[50];
};
struct Object_1443FD340_3
{
    char _unk0x00[0x29148];
    int n29148;                         // 0x29148
    char _unk0x2914C[0x920D4];
    unsigned char nBB220;               // 0xBB220
    char _unk0xBB221[0x3B7];
    Object_1443FD340_5 aBB5D8[1];
};
struct Object_1443FD340_4
{
    long long _unk0x00[5];
};
struct Object_1443FD340_6
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    char _unk0x50[0x30];
};
struct Object_1443FD340_8
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
};
struct Object_1443FD340_7
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0x12];
    Object_1443FD340_8 a14[1];
};
struct Object_1443FD340_9
{
    int n00;                            // 0x00
};
struct Object_1443FD340_10
{
    int n00;                            // 0x00
};
struct Object_1443FD340_11
{
    void* p00;                          // 0x00
};

extern unsigned char g_0000000148A32920[];   // 0x0000000148A32920
extern unsigned char g_0000000148A32930[];   // 0x0000000148A32930
bool sub_00000001443B99F0(void*, void*, int);   // 0x00000001443B99F0
bool sub_00000001443B9A90(void*, void*, int);   // 0x00000001443B9A90
void* sub_00000001443FC770(void*, void*, int, int, void*, void*, void*, void*, void*, void*, void*, unsigned char, void*);   // 0x00000001443FC770

// 0x00000001443FD340
void* sub_00000001443FD340(Object_1443FD340_3* pArg1, Object_1443FD340* pArg2, Object_1443FD340_9* pArg3, Object_1443FD340_10* pArg4, Object_1443FD340_11* pArg5, void* pArg6)
{
    Object_1443FD340_1* pLocal2 = (Object_1443FD340_1*)(&pArg2->n6150);
    Object_1443FD340_7* pLocal3 = (Object_1443FD340_7*)((long long*)pLocal2->p1A8)[0];
    void* pLocal4 = pLocal2->p1B8;
    void* pLocal5 = pLocal2->p1B0;
    unsigned char nLocal6 = ((Object_1443FD340_2*)((long long*)pLocal2->p1A8)[0])->n00;
    int nLocal7 = ((unsigned char*)g_0000000148A32930)[nLocal6];
    int nLocal8 = ((unsigned char*)g_0000000148A32920)[nLocal6];
    int nLocal9 = 0;
    void* pLocal1 = 0;
    int nLocal10 = 0;
    void* pLocal11 = 0;
    void* pLocal12 = &pArg1->nBB220;
    int nLocal13 = 0;
    for (; nLocal13 < 2; nLocal13 += nLocal8)
    {
        int nLocal14 = 0;
        for (; nLocal14 < 2; nLocal14 += nLocal7)
        {
            unsigned char nLocal15 = 0;
            int nLocal16 = 0x7FFFFFFF;
            int nLocal17 = 0x7FFFFFFF;
            unsigned long long nLocal18 = 0x7FFFFFFFFFFFFFFFLL;
            long long nLocal19 = 0x7FFFFFFFFFFFFFFFLL;
            int nLocal20 = nLocal14 + nLocal13 * 2;
            if (!pArg1->n29148)
            {
                unsigned char nLocal21 = (unsigned char)sub_00000001443B9A90(pLocal3, pLocal4, nLocal20);
                unsigned char nLocal22 = (unsigned char)sub_00000001443B99F0(pLocal3, pLocal5, nLocal20);
                pLocal12 = (Object_1443FD340_4*)(&pArg1->aBB5D8[nLocal21]) + (nLocal22);
            }
            nLocal19 = (long long)sub_00000001443FC770(pArg1, pArg2, nLocal13, nLocal14, &nLocal15, pLocal12, (char*)((Object_1443FD340_6*)pLocal2)[0].p40 + nLocal14, (char*)((Object_1443FD340_6*)pLocal2)[0].p48 + nLocal13, &nLocal16, &nLocal17, &nLocal18, nLocal6, (void*)((char*)pArg6 - (char*)pLocal11));
            if (nLocal19 >= (long long)((char*)pArg6 - (char*)pLocal11))
            {
                return (void*)0x7FFFFFFFFFFFFFFFULL;
            }
            pLocal11 = (char*)pLocal11 + nLocal19;
            nLocal9 += nLocal16;
            pLocal1 = (char*)pLocal1 + nLocal18;
            nLocal10 += nLocal17;
            pLocal3->a14[nLocal20].n00 = nLocal15;
            int nLocal23 = 1;
            for (; nLocal23 < nLocal8; ++nLocal23)
            {
                pLocal3->a14[nLocal20 + nLocal23 * 2].n00 = nLocal15;
            }
            nLocal23 = 1;
            for (; nLocal23 < nLocal7; ++nLocal23)
            {
                pLocal3->a14[nLocal20 + nLocal23].n00 = nLocal15;
            }
            if ((long long)pLocal11 >= (long long)pArg6)
            {
                return (void*)0x7FFFFFFFFFFFFFFFULL;
            }
        }
    }
    pArg3->n00 = nLocal9;
    pArg4->n00 = nLocal10;
    pArg5->p00 = pLocal1;
    pLocal3->n01 = pLocal3->a14[3].n00;
    return (void*)(((long long)nLocal9 * (long long)pArg2->n63EC + 256 >> 9) + ((long long)pLocal1 << pArg2->n63E8));
}
