// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443F1600_1;
struct Object_144507E60;
struct Object_144507E60_1;
struct Object_144507E60_2;
struct Object_144507E60_3;
struct Object_144507E60_4;
struct Object_144507E60_5;
struct Object_144507E60_6;
struct Object_144507E60_7;
struct Object_144507E60_8;
struct Object_144507E60_9;
struct Object_144507E60_10;
struct Object_144507E60_11;
struct Object_144507E60_12;
struct Object_144507E60
{
    char _unk0x00[0x6150];
    unsigned char n6150;                // 0x6150
    char _unk0x6151[0x277];
    int n63C8;                          // 0x63C8
    char _unk0x63CC[0xDDBC];
    void* p14188;                       // 0x14188
};
struct Object_144507E60_1
{
    void* _unk0x00[16];
};
struct Object_144507E60_2
{
    void* _unk0x00[1038];
};
struct Object_144507E60_3
{
    char _unk0x00[0x1D4];
    int n1D4;                           // 0x1D4
    char _unk0x1D8[0x4];
    int n1DC;                           // 0x1DC
};
struct Object_144507E60_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1FFF];
    void* p2000;                        // 0x2000
    void* p2008;                        // 0x2008
    void* p2010;                        // 0x2010
    void* p2018;                        // 0x2018
    int n2020;                          // 0x2020
    char _unk0x2024[0x4];
    void* p2028;                        // 0x2028
    void* p2030;                        // 0x2030
    char _unk0x2038[0x8];
    void* p2040;                        // 0x2040
    void* p2048;                        // 0x2048
};
struct Object_144507E60_5
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x5C];
    void* p78;                          // 0x78
};
struct Object_144507E60_6
{
    int n00;                            // 0x00
};
struct Object_144507E60_7
{
    void* _unk0x00[3];
};
struct Object_144507E60_8
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_144507E60_9
{
    unsigned short n00;                 // 0x00
};
struct Object_144507E60_10
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_144507E60_11
{
    void* p00;                          // 0x00
};
struct Object_144507E60_12
{
    unsigned short n00;                 // 0x00
};

extern unsigned char g_0000000148A32920[];   // 0x0000000148A32920
extern unsigned char g_0000000148A32930[];   // 0x0000000148A32930
extern Object_1443F1600_1 g_0000000148A32B80[];   // 0x0000000148A32B80
extern void* g_000000014B8A0EB8;   // 0x000000014B8A0EB8
extern void* g_000000014B8A0F08;   // 0x000000014B8A0F08
extern char g_000000014B8A12A0[];   // 0x000000014B8A12A0
// iblis: differs only its bytes are used here
extern void* g_000000014B8A1380;   // 0x000000014B8A1380
extern void* g_000000014B8A1638;   // 0x000000014B8A1638
extern void* g_000000014B8A1640;   // 0x000000014B8A1640
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0

// 0x0000000144507E60
void sub_0000000144507E60(void* pArg1, Object_144507E60* pArg2, Object_144507E60_10* pArg3, Object_144507E60_6* pArg4, Object_144507E60_11* pArg5, unsigned char nArg6, unsigned char nArg7)
{
    Object_144507E60_3* pLocal1 = (Object_144507E60_3*)(&pArg2->n6150);
    Object_144507E60_5* pLocal2 = (Object_144507E60_5*)(&((Object_144507E60_1*)pLocal1)[0]);
    Object_144507E60_4* pLocal3 = (Object_144507E60_4*)(&((Object_144507E60_2*)pArg2)[0]);
    int nLocal4 = ((unsigned char*)g_0000000148A32930)[nArg6];
    int nLocal5 = ((unsigned char*)g_0000000148A32920)[nArg6];
    int nLocal6 = 1 << (nArg7 << 1);
    int nLocal7 = 1 << nArg7;
    int nLocal8 = 0;
    int nLocal9 = nLocal4 + (pLocal1->n1D4 >= 0 ? 0 : pLocal1->n1D4 >> 5);
    int nLocal10 = nLocal5 + (pLocal1->n1DC >= 0 ? 0 : pLocal1->n1DC >> 5);
    int nLocal11 = 0;
    int nLocal12 = nLocal4 << 2;
    int nLocal13 = nLocal5 << 2;
    nArg7 != 3 || (_wassert(L"tx_size != TX_32X32", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_pickmode.c", 630), 0);
    ((void (*)(int, int, void*, void*, void*, void*, void*, void*))((void*)(*(long long*)g_000000014B8A12A0)))(nLocal13, nLocal12, &pLocal3->n00, (void*)(long long)nLocal12, pLocal3->p2018, (void*)(long long)pLocal3->n2020, pLocal2->p10, (void*)(long long)pLocal2->n18);
    pArg4->n00 = 1;
    int nLocal14 = 0;
    int nLocal15;
    for (; nLocal14 < nLocal10; nLocal14 += nLocal7)
    {
        nLocal15 = 0;
        for (; nLocal15 < nLocal4; nLocal15 += nLocal7)
        {
            if (nLocal15 < nLocal9)
            {
                Object_144507E60_8* pLocal16 = (Object_144507E60_8*)((Object_144507E60_7*)g_0000000148A32B80 + (nArg7));
                void* pLocal17 = (short*)pLocal3->p2008 + (nLocal8 * 16);
                void* pLocal18 = (short*)pLocal3->p2000 + (nLocal8 * 16);
                void* pLocal19 = (short*)pLocal2->p00 + (nLocal8 * 16);
                Object_144507E60_9* pLocal20 = (Object_144507E60_9*)((short*)pLocal3->p2010 + nLocal8);
                int nLocal21 = nLocal12;
                void* pLocal22 = (short*)pLocal3 + (nLocal14 * nLocal21 + nLocal15 << 2);
                switch (nArg7)
                {
                case 2:
                    ((void (*)(void*, int, void*))g_000000014B8A1640)(pLocal22, nLocal21, pLocal17);
                    ((void (*)(void*, int, int, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*))g_000000014B8A0EB8)(pLocal17, 256, pArg2->n63C8, pLocal3->p2048, pLocal3->p2030, pLocal3->p2028, pLocal3->p2040, pLocal18, pLocal19, pLocal2->p78, pLocal20, pLocal16->p00, pLocal16->p08);
                    break;
                case 1:
                    ((void (*)(void*, int, void*))g_000000014B8A1638)(pLocal22, nLocal21, pLocal17);
                    ((void (*)(void*, int, int, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*))g_000000014B8A0EB8)(pLocal17, 64, pArg2->n63C8, pLocal3->p2048, pLocal3->p2030, pLocal3->p2028, pLocal3->p2040, pLocal18, pLocal19, pLocal2->p78, pLocal20, pLocal16->p00, pLocal16->p08);
                    break;
                case 0:
                    ((void (*)(void*, void*, int))pArg2->p14188)(pLocal22, pLocal17, nLocal21);
                    ((void (*)(void*, int, int, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*))g_000000014B8A0EB8)(pLocal17, 16, pArg2->n63C8, pLocal3->p2048, pLocal3->p2030, pLocal3->p2028, pLocal3->p2040, pLocal18, pLocal19, pLocal2->p78, pLocal20, pLocal16->p00, pLocal16->p08);
                    break;
                default:
                    false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_pickmode.c", 671), 0);
                }
                pArg4->n00 &= !pLocal20->n00;
                ++nLocal11;
            }
            nLocal8 += nLocal6;
        }
    }
    pArg3->n00 = 0;
    if ((long long)pArg5->p00 < 0x7FFFFFFFFFFFFFFFLL)
    {
        pArg5->p00 = (void*)((long long)pArg5->p00 << 6 >> 2);
        if (pArg4->n00)
        {
            pArg3->p08 = pArg5->p00;
            return;
        }
    }
    nLocal8 = 0;
    pArg3->p08 = 0;
    nLocal14 = 0;
    for (; nLocal14 < nLocal10; nLocal14 += nLocal7)
    {
        nLocal15 = 0;
        for (; nLocal15 < nLocal4; nLocal15 += nLocal7)
        {
            if (nLocal15 < nLocal9)
            {
                void* pLocal23 = (short*)pLocal3->p2008 + (nLocal8 * 16);
                void* pLocal24 = (short*)pLocal3->p2000 + (nLocal8 * 16);
                void* pLocal25 = (short*)pLocal2->p00 + (nLocal8 * 16);
                Object_144507E60_12* pLocal26 = (Object_144507E60_12*)((short*)pLocal3->p2010 + nLocal8);
                if (pLocal26->n00 == 1)
                {
                    pArg3->n00 = sub_0000000143AAECE0((short)((unsigned short*)pLocal24)[0]) + pArg3->n00;
                }
                else
                {
                    if (pLocal26->n00 > 1)
                    {
                        pArg3->n00 = ((int (*)(void*, int))g_000000014B8A1380)(pLocal24, nLocal6 << 4) + pArg3->n00;
                    }
                }
                pArg3->p08 = (void*)(((long long)((void* (*)(void*, void*, int))g_000000014B8A0F08)(pLocal23, pLocal25, nLocal6 << 4) >> 2) + (long long)pArg3->p08);
            }
            nLocal8 += nLocal6;
        }
    }
    pArg3->n00 <<= 11;
    pArg3->n00 = (nLocal11 << 9) + pArg3->n00;
}
