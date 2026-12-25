// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443FE340;
struct Object_144426520_1;
struct Object_144426520_2;
struct Object_1443FE3B0;
struct Object_1443FE3B0_1;
struct Object_1443FE3B0_2;
struct Object_1443FE3B0_3;
struct Object_1443FE3B0_4;
struct Object_1443FE3B0_5;
struct Object_1443FE3B0_6;
struct Object_1443FE3B0_7;
struct Object_1443FE3B0_8;
struct Object_1443FE3B0
{
    char _unk0x00[0x1A8];
    void* p1A8;                         // 0x1A8
};
struct Object_1443FE3B0_1
{
    char _unk0x00[0x63B8];
    void* p63B8;                        // 0x63B8
};
struct Object_1443FE3B0_7
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
};
struct Object_1443FE3B0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char a08[12];
    Object_1443FE3B0_7 a14[1];
};
struct Object_1443FE3B0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1443FE3B0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_1443FE3B0_5
{
    long long _unk0x00[2];
};
struct Object_1443FE3B0_6
{
    char _unk0x00[0x4];
    int a04[1];
};
struct Object_1443FE3B0_8
{
    char _unk0x00[0x20];
    unsigned char a20[1];
};

extern unsigned char g_0000000148A32920[];   // 0x0000000148A32920
extern unsigned char g_0000000148A32930[];   // 0x0000000148A32930
extern "C" void* memcpy(void*, const void*, unsigned long long);
int sub_00000001443F0C40(void*);   // 0x00000001443F0C40
int sub_00000001443FE340(Object_1443FE340*, unsigned char, int);   // 0x00000001443FE340
int sub_0000000144426520(Object_144426520_1*, Object_144426520_2*, void*, void*, int);   // 0x0000000144426520

// 0x00000001443FE3B0
int sub_00000001443FE3B0(void* pArg1, Object_1443FE3B0_1* pArg2, Object_1443FE3B0* pArg3, int nArg4, unsigned char nArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10, void* pArg11)
{
    Object_1443FE3B0_2* pLocal2 = (Object_1443FE3B0_2*)((long long*)pArg3->p1A8)[0];
    Object_1443FE3B0_8* pLocal3 = (Object_1443FE3B0_8*)pArg2->p63B8;
    int nLocal1 = 0;
    int nLocal4 = ((unsigned char*)g_0000000148A32930)[(unsigned int)pLocal2->n00];
    int nLocal5 = ((unsigned char*)g_0000000148A32920)[(unsigned int)pLocal2->n00];
    int nLocal6 = sub_00000001443F0C40(pLocal2);
    switch (nArg5)
    {
    case 13:
        ((int*)pArg6)[0] = ((int*)pArg8)[(long long)(char)pLocal2->a08[0]];
        nLocal1 += sub_0000000144426520((Object_144426520_1*)(&((int*)pArg6)[0]), (Object_144426520_2*)(&((Object_1443FE3B0_3*)((long long*)pArg9)[0])->n00), pArg10, pArg11, 120);
        if (nLocal6)
        {
            ((int*)pArg6)[1] = ((int*)pArg8)[(long long)(char)pLocal2->a08[1]];
            nLocal1 += sub_0000000144426520((Object_144426520_1*)(&((int*)pArg6)[1]), (Object_144426520_2*)(&((Object_1443FE3B0_4*)((long long*)pArg9)[1])->n00), pArg10, pArg11, 120);
        }
        break;
    case 10:
    case 11:
        ((int*)pArg6)[0] = ((int*)(&((Object_1443FE3B0_5*)pArg7)[(unsigned int)nArg5]))[(long long)(char)pLocal2->a08[0]];
        if (nLocal6)
        {
            ((int*)pArg6)[1] = ((int*)(&((Object_1443FE3B0_5*)pArg7)[(unsigned int)nArg5]))[(long long)(char)pLocal2->a08[1]];
        }
        break;
    case 12:
        ((int*)pArg6)[0] = 0;
        if (nLocal6)
        {
            ((int*)pArg6)[1] = 0;
        }
    }
    ((Object_1443FE3B0_6*)(&pLocal2->a14[nArg4]))->a04[0] = ((int*)pArg6)[0];
    if (nLocal6)
    {
        ((Object_1443FE3B0_6*)(&pLocal2->a14[nArg4]))->a04[1] = ((int*)pArg6)[1];
    }
    pLocal2->a14[nArg4].n00 = nArg5;
    int nLocal7 = 0;
    for (; nLocal7 < nLocal5; ++nLocal7)
    {
        int nLocal8 = 0;
        for (; nLocal8 < nLocal4; ++nLocal8)
        {
            memcpy(&pLocal2->a14[nArg4 + nLocal7 * 2 + nLocal8], &pLocal2->a14[nArg4], 12);
        }
    }
    return sub_00000001443FE340((Object_1443FE340*)pArg1, nArg5, pLocal3->a20[(long long)(char)pLocal2->a08[0]]) + nLocal1;
}
