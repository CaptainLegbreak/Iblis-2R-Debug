// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444A64C0;
struct Object_1444A64C0_1;
struct Object_1444A64C0_2;
struct Object_1444A64C0_3;
struct Object_1444A64C0_4;
struct Object_1444A64C0
{
    char _unk0x00[0x6150];
    unsigned char n6150;                // 0x6150
    char _unk0x6151[0x277];
    int n63C8;                          // 0x63C8
    char _unk0x63CC[0xDDBC];
    void* p14188;                       // 0x14188
};
struct Object_1444A64C0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x206F];
};
struct Object_1444A64C0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7F];
};
struct Object_1444A64C0_3
{
    char _unk0x00[0x2000];
    void* p2000;                        // 0x2000
    void* p2008;                        // 0x2008
    void* p2010;                        // 0x2010
    char _unk0x2018[0x10];
    void* p2028;                        // 0x2028
    char _unk0x2030[0x20];
    void* p2050;                        // 0x2050
};
struct Object_1444A64C0_4
{
    void* p00;                          // 0x00
    char _unk0x08[0x70];
    void* p78;                          // 0x78
};

extern unsigned char g_0000000148A32930[];   // 0x0000000148A32930
extern void* g_000000014B8A1078;   // 0x000000014B8A1078
extern void* g_000000014B8A1088;   // 0x000000014B8A1088
extern void* g_000000014B8A1680;   // 0x000000014B8A1680
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_00000001443A32B0(short*, int, int, short*, short, short*, short*, short, short*);   // 0x00000001443A32B0
void sub_00000001443A3420(short*, int, short*, short, short*, short*, short, short*);   // 0x00000001443A3420

// 0x00000001444A64C0
void sub_00000001444A64C0(Object_1444A64C0* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, unsigned char nArg6, unsigned char nArg7)
{
    void* pLocal1 = &pArg1->n6150;
    Object_1444A64C0_3* pLocal2 = (Object_1444A64C0_3*)(&((Object_1444A64C0_1*)pArg1)[nArg2].n00);
    Object_1444A64C0_4* pLocal3 = (Object_1444A64C0_4*)(&((Object_1444A64C0_2*)pLocal1)[nArg2].n00);
    void* pLocal4 = (short*)pLocal2->p2008 + (nArg3 * 16);
    void* pLocal5 = (short*)pLocal2->p2000 + (nArg3 * 16);
    void* pLocal6 = (short*)pLocal3->p00 + (nArg3 * 16);
    void* pLocal7 = (short*)pLocal2->p2010 + nArg3;
    int nLocal8 = ((unsigned char*)g_0000000148A32930)[(unsigned int)nArg6] << 2;
    void* pLocal9 = (short*)pLocal2 + (nArg4 * nLocal8 + nArg5 << 2);
    switch (nArg7)
    {
    case 3:
        ((void (*)(void*, void*, int))g_000000014B8A1078)(pLocal9, pLocal4, nLocal8);
        sub_00000001443A3420((short*)pLocal4, pArg1->n63C8, (short*)pLocal2->p2050, (short)((unsigned short*)pLocal2->p2028)[0], (short*)pLocal5, (short*)pLocal6, (short)((unsigned short*)pLocal3->p78)[0], (short*)pLocal7);
        return;
    case 2:
        ((void (*)(void*, void*, int))g_000000014B8A1088)(pLocal9, pLocal4, nLocal8);
        sub_00000001443A32B0((short*)pLocal4, 256, pArg1->n63C8, (short*)pLocal2->p2050, (short)((unsigned short*)pLocal2->p2028)[0], (short*)pLocal5, (short*)pLocal6, (short)((unsigned short*)pLocal3->p78)[0], (short*)pLocal7);
        return;
    case 1:
        ((void (*)(void*, void*, int))g_000000014B8A1680)(pLocal9, pLocal4, nLocal8);
        sub_00000001443A32B0((short*)pLocal4, 64, pArg1->n63C8, (short*)pLocal2->p2050, (short)((unsigned short*)pLocal2->p2028)[0], (short*)pLocal5, (short*)pLocal6, (short)((unsigned short*)pLocal3->p78)[0], (short*)pLocal7);
        return;
    case 0:
        ((void (*)(void*, void*, int))pArg1->p14188)(pLocal9, pLocal4, nLocal8);
        sub_00000001443A32B0((short*)pLocal4, 16, pArg1->n63C8, (short*)pLocal2->p2050, (short)((unsigned short*)pLocal2->p2028)[0], (short*)pLocal5, (short*)pLocal6, (short)((unsigned short*)pLocal3->p78)[0], (short*)pLocal7);
        return;
    default:
        false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_encodemb.c", 485), 0);
    }
}
