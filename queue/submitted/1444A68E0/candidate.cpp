// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443F1600_1;
struct Object_1444A68E0;
struct Object_1444A68E0_1;
struct Object_1444A68E0_2;
struct Object_1444A68E0_3;
struct Object_1444A68E0_4;
struct Object_1444A68E0_5;
struct Object_1444A68E0_6;
struct Object_1444A68E0
{
    char _unk0x00[0x6150];
    unsigned char n6150;                // 0x6150
    char _unk0x6151[0x277];
    int n63C8;                          // 0x63C8
    char _unk0x63CC[0xDD10];
    int n140DC;                         // 0x140DC
    char _unk0x140E0[0xA8];
    void* p14188;                       // 0x14188
};
struct Object_1444A68E0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x206F];
};
struct Object_1444A68E0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7F];
};
struct Object_1444A68E0_3
{
    long long _unk0x00[3];
};
struct Object_1444A68E0_4
{
    char _unk0x00[0x2000];
    void* p2000;                        // 0x2000
    void* p2008;                        // 0x2008
    void* p2010;                        // 0x2010
    char _unk0x2018[0x20];
    void* p2038;                        // 0x2038
    void* p2040;                        // 0x2040
    void* p2048;                        // 0x2048
    void* p2050;                        // 0x2050
};
struct Object_1444A68E0_5
{
    void* p00;                          // 0x00
    char _unk0x08[0x70];
    void* p78;                          // 0x78
};
struct Object_1444A68E0_6
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

extern unsigned char g_0000000148A32930[];   // 0x0000000148A32930
extern Object_1443F1600_1 g_0000000148A32B80[];   // 0x0000000148A32B80
extern void* g_000000014B8A1090;   // 0x000000014B8A1090
extern void* g_000000014B8A1510;   // 0x000000014B8A1510
extern void* g_000000014B8A1688;   // 0x000000014B8A1688
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_00000001443A2EF0(void*, void*, int, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x00000001443A2EF0
void sub_00000001444A8210(int, void*, void*, int);   // 0x00000001444A8210

// 0x00000001444A68E0
void sub_00000001444A68E0(Object_1444A68E0* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, unsigned char nArg6, unsigned char nArg7)
{
    void* pLocal1 = &pArg1->n6150;
    Object_1444A68E0_4* pLocal2 = (Object_1444A68E0_4*)(&((Object_1444A68E0_1*)pArg1)[nArg2].n00);
    Object_1444A68E0_5* pLocal3 = (Object_1444A68E0_5*)(&((Object_1444A68E0_2*)pLocal1)[nArg2].n00);
    Object_1444A68E0_6* pLocal4 = (Object_1444A68E0_6*)((Object_1444A68E0_3*)g_0000000148A32B80 + ((unsigned int)nArg7));
    void* pLocal5 = (short*)pLocal2->p2008 + (nArg3 * 16);
    void* pLocal6 = (short*)pLocal2->p2000 + (nArg3 * 16);
    void* pLocal7 = (short*)pLocal3->p00 + (nArg3 * 16);
    void* pLocal8 = (short*)pLocal2->p2010 + nArg3;
    int nLocal9 = ((unsigned char*)g_0000000148A32930)[(unsigned int)nArg6] << 2;
    void* pLocal10 = (short*)pLocal2 + (nArg4 * nLocal9 + nArg5 << 2);
    switch (nArg7)
    {
    case 3:
        sub_00000001444A8210(pArg1->n140DC, pLocal10, pLocal5, nLocal9);
        sub_00000001443A2EF0(pLocal5, (void*)1024, pArg1->n63C8, pLocal2->p2048, pLocal2->p2050, pLocal2->p2038, pLocal2->p2040, pLocal6, pLocal7, pLocal3->p78, pLocal8, pLocal4->p00, pLocal4->p08);
        return;
    case 2:
        ((void (*)(void*, void*, int))g_000000014B8A1090)(pLocal10, pLocal5, nLocal9);
        ((void (*)(void*, int, int, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*))g_000000014B8A1510)(pLocal5, 256, pArg1->n63C8, pLocal2->p2048, pLocal2->p2050, pLocal2->p2038, pLocal2->p2040, pLocal6, pLocal7, pLocal3->p78, pLocal8, pLocal4->p00, pLocal4->p08);
        return;
    case 1:
        ((void (*)(void*, void*, int))g_000000014B8A1688)(pLocal10, pLocal5, nLocal9);
        ((void (*)(void*, int, int, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*))g_000000014B8A1510)(pLocal5, 64, pArg1->n63C8, pLocal2->p2048, pLocal2->p2050, pLocal2->p2038, pLocal2->p2040, pLocal6, pLocal7, pLocal3->p78, pLocal8, pLocal4->p00, pLocal4->p08);
        return;
    case 0:
        ((void (*)(void*, void*, int))pArg1->p14188)(pLocal10, pLocal5, nLocal9);
        ((void (*)(void*, int, int, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*))g_000000014B8A1510)(pLocal5, 16, pArg1->n63C8, pLocal2->p2048, pLocal2->p2050, pLocal2->p2038, pLocal2->p2040, pLocal6, pLocal7, pLocal3->p78, pLocal8, pLocal4->p00, pLocal4->p08);
        return;
    default:
        false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_encodemb.c", 566), 0);
    }
}
