// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443B9D00;
struct Object_1443B9D00_1;
struct Object_1443B9D00_2;
struct Object_1443B9D00_3;
struct Object_1443B9D00
{
    long long _unk0x00[16];
};
struct Object_1443B9D00_1
{
    char _unk0x00[0x1A8];
    void* p1A8;                         // 0x1A8
    char _unk0x1B0[0x24];
    int n1D4;                           // 0x1D4
    char _unk0x1D8[0x4];
    int n1DC;                           // 0x1DC
};
struct Object_1443B9D00_2
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_1443B9D00_3
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

extern unsigned char g_0000000148A32920[];   // 0x0000000148A32920
extern unsigned char g_0000000148A32930[];   // 0x0000000148A32930
bool sub_00000001443B9C70(void*, void*);   // 0x00000001443B9C70
bool sub_00000001443B9CC0(unsigned char, void*);   // 0x00000001443B9CC0

// 0x00000001443B9D00
void sub_00000001443B9D00(Object_1443B9D00_1* pArg1, unsigned char nArg2, int nArg3, void* pArg4, void* pArg5)
{
    Object_1443B9D00_3* pLocal1 = (Object_1443B9D00_3*)(&((Object_1443B9D00*)pArg1)[nArg3]);
    Object_1443B9D00_2* pLocal2 = (Object_1443B9D00_2*)((long long*)pArg1->p1A8)[0];
    int nLocal3;
    if (nArg3)
    {
        nLocal3 = sub_00000001443B9C70(pLocal2, pLocal1);
    }
    else
    {
        nLocal3 = pLocal2->n02;
    }
    unsigned char nLocal4 = *(unsigned char*)((char*)&nLocal3 + 0);
    unsigned char nLocal5 = (unsigned char)sub_00000001443B9CC0(nArg2, pLocal1);
    int nLocal6 = ((unsigned char*)g_0000000148A32930)[nLocal5];
    int nLocal7 = ((unsigned char*)g_0000000148A32920)[nLocal5];
    int nLocal8 = 1 << (nLocal4 << 1);
    int nLocal9 = 0;
    int nLocal10 = nLocal6 + (pArg1->n1D4 >= 0 ? 0 : pArg1->n1D4 >> pLocal1->n08 + 5);
    int nLocal11 = nLocal7 + (pArg1->n1DC >= 0 ? 0 : pArg1->n1DC >> pLocal1->n0C + 5);
    int nLocal12 = (nLocal6 - nLocal10 >> nLocal4) * nLocal8;
    int nLocal13 = 0;
    for (; nLocal13 < nLocal11; nLocal13 += 1 << nLocal4)
    {
        int nLocal14 = 0;
        for (; nLocal14 < nLocal10; nLocal14 += 1 << nLocal4)
        {
            ((void (*)(int, int, int, int, unsigned char, unsigned char, void*))pArg4)(nArg3, nLocal9, nLocal13, nLocal14, nLocal5, nLocal4, pArg5);
            nLocal9 += nLocal8;
        }
        nLocal9 += nLocal12;
    }
}
