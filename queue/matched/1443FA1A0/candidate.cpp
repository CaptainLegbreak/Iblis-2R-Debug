// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443F9D20;
struct Object_1443F9D20_1;
struct Object_1443F9D20_2;
struct Object_1443FA1A0;
struct Object_1443FA1A0_1;
struct Object_1443FA1A0_2;
struct Object_1443FA1A0_3;
struct Object_1443FA1A0_4;
struct Object_1443FA1A0_5;
struct Object_1443FA1A0_6;
struct Object_1443FA1A0_7;
struct Object_1443FA1A0_8;
struct Object_1443FA1A0_9;
struct Object_1443FA1A0_10;
struct Object_1443FA1A0
{
    char _unk0x00[0x6150];
    unsigned char n6150;                // 0x6150
    char _unk0x6151[0xDF8F];
    int n140E0;                         // 0x140E0
    char _unk0x140E4[0xAC];
    void* p14190;                       // 0x14190
};
struct Object_1443FA1A0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x206F];
};
struct Object_1443FA1A0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7F];
};
struct Object_1443FA1A0_3
{
    char _unk0x00[0xB2200];
    int nB2200;                         // 0xB2200
};
struct Object_1443FA1A0_4
{
    char _unk0x00[0x2008];
    void* p2008;                        // 0x2008
    void* p2010;                        // 0x2010
    void* p2018;                        // 0x2018
    int n2020;                          // 0x2020
};
struct Object_1443FA1A0_5
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x5C];
    void* p78;                          // 0x78
};
struct Object_1443FA1A0_6
{
    void* p00;                          // 0x00
};
struct Object_1443FA1A0_7
{
    void* p00;                          // 0x00
};
struct Object_1443FA1A0_8
{
    char _unk0x00[0x1A8];
    void* p1A8;                         // 0x1A8
};
struct Object_1443FA1A0_9
{
    unsigned short n00;                 // 0x00
};
struct Object_1443FA1A0_10
{
    long long _unk0x00[128];
};

extern unsigned char g_0000000148A32930[];   // 0x0000000148A32930
extern unsigned char g_0000000148A32A64[];   // 0x0000000148A32A64
extern void* g_000000014B8A0F10;   // 0x000000014B8A0F10
extern void* g_000000014B8A1198;   // 0x000000014B8A1198
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_00000001443B82A0(void*, void*, int, int);   // 0x00000001443B82A0
void sub_00000001443B8320(void*, void*, int, int);   // 0x00000001443B8320
void sub_00000001443B83A0(void*, void*, int, int);   // 0x00000001443B83A0
int sub_00000001443F0C00(void*);   // 0x00000001443F0C00
int sub_00000001443F9D20(Object_1443F9D20_2*, Object_1443F9D20*, Object_1443F9D20_1*, long long, int, long long, int, int, int, unsigned char, unsigned char);   // 0x00000001443F9D20

// 0x00000001443FA1A0
void sub_00000001443FA1A0(Object_1443FA1A0_3* pArg1, Object_1443FA1A0* pArg2, int nArg3, unsigned char nArg4, int nArg5, int nArg6, int nArg7, unsigned char nArg8, Object_1443FA1A0_6* pArg9, Object_1443FA1A0_7* pArg10)
{
    Object_1443FA1A0_8* pLocal1 = (Object_1443FA1A0_8*)(&pArg2->n6150);
    Object_1443FA1A0_4* pLocal2 = (Object_1443FA1A0_4*)(&((Object_1443FA1A0_1*)pArg2)[nArg3].n00);
    Object_1443FA1A0_5* pLocal3 = (Object_1443FA1A0_5*)(&((Object_1443FA1A0_2*)pLocal1)[nArg3].n00);
    if (pArg1->nB2200)
    {
        int nLocal4 = nArg8 << 1;
        int nLocal5 = nArg8 == 3 ? 0 : 2;
        void* pLocal6 = (short*)pLocal2->p2008 + (nArg5 * 16);
        void* pLocal7 = (short*)pLocal3->p00 + (nArg5 * 16);
        long long nLocal8;
        pArg9->p00 = (void*)((long long)((void* (*)(void*, void*, void*, void*))g_000000014B8A0F10)(pLocal6, pLocal7, (void*)(long long)(16 << nLocal4), &nLocal8) >> nLocal5);
        pArg10->p00 = (void*)(nLocal8 >> nLocal5);
        if (pArg2->n140E0 && !sub_00000001443F0C00((void*)((long long*)pLocal1->p1A8)[0]))
        {
            long long nLocal9 = (long long)((short)((unsigned short*)pLocal3->p78)[1] * (short)((unsigned short*)pLocal3->p78)[1] * (1 << nLocal4) >> nLocal5 + 2);
            pArg9->p00 = (void*)((nLocal9 >> 4) + (long long)pArg9->p00);
            pArg10->p00 = (void*)((long long)pArg10->p00 + nLocal9);
        }
        return;
    }
    unsigned char nLocal10 = ((unsigned char*)g_0000000148A32A64)[(unsigned int)nArg8];
    int nLocal11 = ((unsigned char*)g_0000000148A32930)[(unsigned int)nLocal10] << 2;
    int nLocal12 = pLocal2->n2020;
    int nLocal13 = pLocal3->n18;
    int nLocal14 = nArg6 * nLocal12 + nArg7 << 2;
    int nLocal15 = nArg6 * nLocal13 + nArg7 << 2;
    void* pLocal16 = &((char*)pLocal2->p2018)[nLocal14];
    void* pLocal17 = &((char*)pLocal3->p10)[nLocal15];
    void* pLocal18 = (short*)pLocal3->p00 + (nArg5 * 16);
    Object_1443FA1A0_9* pLocal19 = (Object_1443FA1A0_9*)((short*)pLocal2->p2010 + nArg5);
    unsigned int nLocal20 = sub_00000001443F9D20((Object_1443F9D20_2*)pArg1, (Object_1443F9D20*)pLocal1, (Object_1443F9D20_1*)pLocal3, (long long)pLocal16, nLocal12, (long long)pLocal17, nLocal13, nArg6, nArg7, nArg4, nLocal10);
    pArg10->p00 = (void*)((unsigned long long)nLocal20 * 16);
    if (pLocal19->n00)
    {
        Object_1443FA1A0_10 tLocal21;
        ((void (*)(void*, void*, void*, int, void*, int, void*, int, int, int))g_000000014B8A1198)(pLocal17, (void*)(long long)nLocal13, &tLocal21, 32, 0, 0, 0, 0, nLocal11, nLocal11);
        switch (nArg8)
        {
        case 3:
            sub_00000001443B83A0(pLocal18, &tLocal21, 32, pLocal19->n00);
            break;
        case 2:
            sub_00000001443B8320(pLocal18, &tLocal21, 32, pLocal19->n00);
            break;
        case 1:
            sub_00000001443B82A0(pLocal18, &tLocal21, 32, pLocal19->n00);
            break;
        case 0:
            ((void (*)(void*, void*, int, int))pArg2->p14190)(pLocal18, &tLocal21, 32, pLocal19->n00);
            break;
        default:
            false || (_wassert(L"0 && \"Invalid transform size\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_rdopt.c", 630), 0);
        }
        nLocal20 = sub_00000001443F9D20((Object_1443F9D20_2*)pArg1, (Object_1443F9D20*)pLocal1, (Object_1443F9D20_1*)pLocal3, (long long)pLocal16, nLocal12, (long long)(&tLocal21), 32, nArg6, nArg7, nArg4, nLocal10);
    }
    pArg9->p00 = (void*)((unsigned long long)nLocal20 * 16);
}
