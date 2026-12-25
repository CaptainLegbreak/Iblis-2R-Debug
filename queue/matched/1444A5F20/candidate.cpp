// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443F1600_1;
struct Object_1444A5F20;
struct Object_1444A5F20_1;
struct Object_1444A5F20_2;
struct Object_1444A5F20_3;
struct Object_1444A5F20_4;
struct Object_1444A5F20_5;
struct Object_1444A5F20_6;
struct Object_1444A5F20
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
struct Object_1444A5F20_1
{
    long long _unk0x00[1038];
};
struct Object_1444A5F20_2
{
    long long _unk0x00[16];
};
struct Object_1444A5F20_3
{
    long long _unk0x00[3];
};
struct Object_1444A5F20_4
{
    char _unk0x00[0x2000];
    void* p2000;                        // 0x2000
    void* p2008;                        // 0x2008
    void* p2010;                        // 0x2010
    char _unk0x2018[0x10];
    void* p2028;                        // 0x2028
    void* p2030;                        // 0x2030
    char _unk0x2038[0x8];
    void* p2040;                        // 0x2040
    void* p2048;                        // 0x2048
};
struct Object_1444A5F20_5
{
    void* p00;                          // 0x00
    char _unk0x08[0x70];
    void* p78;                          // 0x78
};
struct Object_1444A5F20_6
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

extern unsigned char g_0000000148A32930[];   // 0x0000000148A32930
extern Object_1443F1600_1 g_0000000148A32B80[];   // 0x0000000148A32B80
extern void* g_000000014B8A0EB8;   // 0x000000014B8A0EB8
extern void* g_000000014B8A0F00;   // 0x000000014B8A0F00
extern void* g_000000014B8A1090;   // 0x000000014B8A1090
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_000000014446C2E0(short*, long long, int, void*, short*, short*, void*, short*, short*, short*, short*, short*, void*);   // 0x000000014446C2E0
// iblis: differs the caller passes 13 arguments
void sub_00000001444A8210(int, void*, void*, int);   // 0x00000001444A8210

// 0x00000001444A5F20
void sub_00000001444A5F20(Object_1444A5F20* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, unsigned char nArg6, unsigned char nArg7)
{
    void* pLocal1 = &pArg1->n6150;
    Object_1444A5F20_4* pLocal2 = (Object_1444A5F20_4*)(&((Object_1444A5F20_1*)pArg1)[nArg2]);
    Object_1444A5F20_5* pLocal3 = (Object_1444A5F20_5*)(&((Object_1444A5F20_2*)pLocal1)[nArg2]);
    Object_1444A5F20_6* pLocal4 = (Object_1444A5F20_6*)((Object_1444A5F20_3*)g_0000000148A32B80 + ((unsigned int)nArg7));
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
        sub_000000014446C2E0((short*)pLocal5, 0x400, pArg1->n63C8, pLocal2->p2048, (short*)pLocal2->p2030, (short*)pLocal2->p2028, pLocal2->p2040, (short*)pLocal6, (short*)pLocal7, (short*)pLocal3->p78, (short*)pLocal8, (short*)pLocal4->p00, pLocal4->p08);
        return;
    case 2:
        ((void (*)(void*, void*, int))g_000000014B8A1090)(pLocal10, pLocal5, nLocal9);
        ((void (*)(void*, int, int, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*))g_000000014B8A0EB8)(pLocal5, 256, pArg1->n63C8, pLocal2->p2048, pLocal2->p2030, pLocal2->p2028, pLocal2->p2040, pLocal6, pLocal7, pLocal3->p78, pLocal8, pLocal4->p00, pLocal4->p08);
        return;
    case 1:
        ((void (*)(void*, int, void*, int, int, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*))g_000000014B8A0F00)(pLocal10, nLocal9, pLocal5, 64, pArg1->n63C8, pLocal2->p2048, pLocal2->p2030, pLocal2->p2028, pLocal2->p2040, pLocal6, pLocal7, pLocal3->p78, pLocal8, pLocal4->p00, pLocal4->p08);
        return;
    case 0:
        ((void (*)(void*, void*, int))pArg1->p14188)(pLocal10, pLocal5, nLocal9);
        ((void (*)(void*, int, int, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*))g_000000014B8A0EB8)(pLocal5, 16, pArg1->n63C8, pLocal2->p2048, pLocal2->p2030, pLocal2->p2028, pLocal2->p2040, pLocal6, pLocal7, pLocal3->p78, pLocal8, pLocal4->p00, pLocal4->p08);
        return;
    default:
        false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_encodemb.c", 415), 0);
    }
}
