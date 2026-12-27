// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443C3A50;
struct Object_1443F1600_1;
struct Object_1443F1600_2;
struct Object_1444A4050_1;
struct Object_1444A6F30;
struct Object_1444A6F30_1;
struct Object_1444A6F30_2;
struct Object_1444A6F30_3;
struct Object_1444A6F30_4;
struct Object_1444A6F30_5;
struct Object_1444A6F30_6;
struct Object_1444A6F30_7;
struct Object_1444A6F30_8;
struct Object_1444A6F30_9;
struct Object_1444A6F30_10;
struct Object_1444A6F30_11;
struct Object_1444A6F30_12;
struct Object_1444A6F30_13;
struct Object_1444A6F30_14;
struct Object_1444A6F30_15;
struct Object_1444A6F30_16;
struct Object_1444A6F30
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    Object_1444A6F30_16* p20;           // 0x20
};
struct Object_1444A6F30_1
{
    char _unk0x00[0x6150];
    unsigned char n6150;                // 0x6150
    char _unk0x6151[0x277];
    int n63C8;                          // 0x63C8
    char _unk0x63CC[0x4];
    int n63D0;                          // 0x63D0
    char _unk0x63D4[0xDD08];
    int n140DC;                         // 0x140DC
    int n140E0;                         // 0x140E0
    char _unk0x140E4[0xA4];
    void* p14188;                       // 0x14188
    void* p14190;                       // 0x14190
};
struct Object_1444A6F30_2
{
    char _unk0x00[0x1A8];
    void* p1A8;                         // 0x1A8
};
struct Object_1444A6F30_3
{
    long long _unk0x00[1038];
};
struct Object_1444A6F30_4
{
    long long _unk0x00[16];
};
struct Object_1444A6F30_5
{
    char _unk0x00[0x2000];
    void* p2000;                        // 0x2000
    void* p2008;                        // 0x2008
    void* p2010;                        // 0x2010
    void* p2018;                        // 0x2018
    int n2020;                          // 0x2020
    char _unk0x2024[0x14];
    void* p2038;                        // 0x2038
    void* p2040;                        // 0x2040
    void* p2048;                        // 0x2048
    void* p2050;                        // 0x2050
};
struct Object_1444A6F30_6
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x5C];
    void* p78;                          // 0x78
};
struct Object_1444A6F30_7
{
    unsigned char n00;                  // 0x00
};
struct Object_1444A6F30_8
{
    unsigned char n00;                  // 0x00
};
struct Object_1444A6F30_9
{
    long long _unk0x00[3];
};
struct Object_1444A6F30_10
{
    long long _unk0x00[12];
};
struct Object_1444A6F30_11
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0x4];
    unsigned char n06;                  // 0x06
};
struct Object_1444A6F30_12
{
    long long _unk0x00[3];
};
struct Object_1444A6F30_13
{
    long long _unk0x00[3];
};
struct Object_1444A6F30_14
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1444A6F30_15
{
    unsigned short n00;                 // 0x00
};
struct Object_1444A6F30_16
{
    unsigned char n00;                  // 0x00
};

extern Object_1443F1600_1 vp9_default_scan_orders[];   // 0x0000000148A32B80
extern Object_1443F1600_2 vp9_scan_orders[];   // 0x0000000148A32BE0
extern void* g_000000014B8A0EC8;   // 0x000000014B8A0EC8
extern void* g_000000014B8A0EE8;   // 0x000000014B8A0EE8
extern void* vp9_fht4x4;   // 0x000000014B8A0EF0
// iblis: differs the types here are placeholders, and the code is the same
extern void* g_000000014B8A0EF8;   // 0x000000014B8A0EF8
extern char g_000000014B8A12A0[];   // 0x000000014B8A12A0
// iblis: differs only its bytes are used here
extern void* g_000000014B8A1510;   // 0x000000014B8A1510
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void vpx_quantize_b_32x32_c(void*, void*, int, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x00000001443A2EF0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001443B83A0(void*, void*, int, int);   // 0x00000001443B83A0
void vp9_iht8x8_add(int, void*, void*, int, int);   // 0x00000001443B84A0
void vp9_iht16x16_add(int, void*, void*, int, int);   // 0x00000001443B8500
void sub_00000001443C3A50(Object_1443C3A50*, int, unsigned char, unsigned char, void*, int, void*, int, int, int, int);   // 0x00000001443C3A50
int sub_00000001444A3F30(unsigned char, unsigned char);   // 0x00000001444A3F30
bool sub_00000001444A3F90(void*, int);   // 0x00000001444A3F90
int sub_00000001444A4020(int);   // 0x00000001444A4020
int sub_00000001444A4050(int, Object_1444A4050_1*);   // 0x00000001444A4050
int sub_00000001444A40C0(int, void*, int);   // 0x00000001444A40C0
int vp9_optimize_b(void*, int, int, unsigned char, int);   // 0x00000001444A4390
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001444A8210(int, void*, void*, int);   // 0x00000001444A8210

extern unsigned char b_width_log2_lookup[];   // 0x0000000148A328D0

// 0x00000001444A6F30
void sub_00000001444A6F30(int nArg1, int nArg2, int nArg3, int nArg4, unsigned char nArg5, unsigned char nArg6, void* pArg7)
{
    Object_1444A6F30* pLocal1 = (Object_1444A6F30*)pArg7;
    Object_1444A6F30_1* pLocal2 = (Object_1444A6F30_1*)pLocal1->p00;
    Object_1444A6F30_2* pLocal3 = (Object_1444A6F30_2*)(&pLocal2->n6150);
    Object_1444A6F30_11* pLocal4 = (Object_1444A6F30_11*)((long long*)pLocal3->p1A8)[0];
    Object_1444A6F30_5* pLocal5 = (Object_1444A6F30_5*)(&((Object_1444A6F30_3*)pLocal2)[nArg1]);
    Object_1444A6F30_6* pLocal6 = (Object_1444A6F30_6*)(&((Object_1444A6F30_4*)pLocal3)[nArg1]);
    void* pLocal7 = (short*)pLocal5->p2008 + (nArg2 * 16);
    void* pLocal8 = (short*)pLocal5->p2000 + (nArg2 * 16);
    void* pLocal9 = (short*)pLocal6->p00 + (nArg2 * 16);
    int nLocal10 = 0;
    int nLocal11 = b_width_log2_lookup[(unsigned int)nArg5];
    int nLocal12 = 1 << nLocal11 << 2;
    Object_1444A6F30_15* pLocal13 = (Object_1444A6F30_15*)((short*)pLocal5->p2010 + nArg2);
    int nLocal14 = pLocal5->n2020;
    int nLocal15 = pLocal6->n18;
    Object_1444A6F30_7* pLocal16 = 0;
    Object_1444A6F30_8* pLocal17 = 0;
    int nLocal18 = 0;
    void* pLocal19 = &((char*)pLocal6->p10)[nArg3 * nLocal15 + nArg4 << 2];
    void* pLocal20 = &((char*)pLocal5->p2018)[nArg3 * nLocal14 + nArg4 << 2];
    void* pLocal21 = (short*)pLocal5 + (nArg3 * nLocal12 + nArg4 << 2);
    if (pLocal1->n08)
    {
        pLocal16 = (Object_1444A6F30_7*)(&((char*)pLocal1->p10)[nArg4]);
        pLocal17 = (Object_1444A6F30_8*)(&((char*)pLocal1->p18)[nArg3]);
        nLocal18 = sub_00000001444A3F30(pLocal16->n00, pLocal17->n00);
    }
    Object_1444A6F30_14* pLocal22;
    unsigned char nLocal24;
    if (!nArg6)
    {
        nLocal10 = sub_00000001444A40C0(sub_00000001444A4020(nArg1), pLocal3, nArg2);
        pLocal22 = (Object_1444A6F30_14*)((Object_1444A6F30_9*)(&((Object_1444A6F30_10*)vp9_scan_orders)[0]) + nLocal10);
        int nLocal23;
        if (!nArg1)
        {
            nLocal23 = sub_00000001444A3F90((void*)((long long*)pLocal3->p1A8)[0], nArg2);
        }
        else
        {
            nLocal23 = pLocal4->n06;
        }
        nLocal24 = *(unsigned char*)((char*)&nLocal23 + 0);
    }
    else
    {
        int nLocal25;
        if (!nArg1)
        {
            nLocal25 = pLocal4->n01;
        }
        else
        {
            nLocal25 = pLocal4->n06;
        }
        nLocal24 = *(unsigned char*)((char*)&nLocal25 + 0);
        if (nArg6 == 3)
        {
            pLocal22 = (Object_1444A6F30_14*)(&((Object_1444A6F30_12*)vp9_default_scan_orders)[3]);
        }
        else
        {
            nLocal10 = sub_00000001444A4050(sub_00000001444A4020(nArg1), (Object_1444A4050_1*)pLocal3);
            pLocal22 = (Object_1444A6F30_14*)((Object_1444A6F30_13*)((Object_1444A6F30_10*)vp9_scan_orders + ((unsigned int)nArg6)) + nLocal10);
        }
    }
    sub_00000001443C3A50((Object_1443C3A50*)pLocal3, nLocal11, nArg6, nLocal24, pLocal2->n140E0 ? pLocal20 : pLocal19, pLocal2->n140E0 ? nLocal14 : nLocal15, pLocal19, nLocal15, nArg4, nArg3, nArg1);
    switch (nArg6)
    {
    case 3:
    {
        if (!pLocal2->n63D0)
        {
            ((void (*)(int, int, void*, void*, void*, void*, void*, void*))((void*)(*(long long*)g_000000014B8A12A0)))(32, 32, pLocal21, (void*)(long long)nLocal12, pLocal20, (void*)(long long)nLocal14, pLocal19, (void*)(long long)nLocal15);
            sub_00000001444A8210(pLocal2->n140DC, pLocal21, pLocal7, nLocal12);
            vpx_quantize_b_32x32_c(pLocal7, (void*)1024, pLocal2->n63C8, pLocal5->p2048, pLocal5->p2050, pLocal5->p2038, pLocal5->p2040, pLocal8, pLocal9, pLocal6->p78, pLocal13, pLocal22->p00, pLocal22->p08);
        }
        if (pLocal1->n08 && !pLocal2->n63D0)
        {
                int nLocal26;
            if (vp9_optimize_b(pLocal2, nArg1, nArg2, nArg6, nLocal18) > 0)
            {
                nLocal26 = 1;
            }
            else
            {
                nLocal26 = 0;
            }
            pLocal17->n00 = *(unsigned char*)((char*)&nLocal26 + 0);
            pLocal16->n00 = *(unsigned char*)((char*)&nLocal26 + 0);
        }
        if (!pLocal2->n140E0 && pLocal13->n00)
        {
            sub_00000001443B83A0(pLocal9, pLocal19, nLocal15, pLocal13->n00);
        }
        break;
    }
    case 2:
    {
        if (!pLocal2->n63D0)
        {
            ((void (*)(int, int, void*, void*, void*, void*, void*, void*))((void*)(*(long long*)g_000000014B8A12A0)))(16, 16, pLocal21, (void*)(long long)nLocal12, pLocal20, (void*)(long long)nLocal14, pLocal19, (void*)(long long)nLocal15);
            ((void (*)(void*, void*, int, int))g_000000014B8A0EF8)(pLocal21, pLocal7, nLocal12, nLocal10);
            ((void (*)(void*, int, int, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*))g_000000014B8A1510)(pLocal7, 256, pLocal2->n63C8, pLocal5->p2048, pLocal5->p2050, pLocal5->p2038, pLocal5->p2040, pLocal8, pLocal9, pLocal6->p78, pLocal13, pLocal22->p00, pLocal22->p08);
        }
        if (pLocal1->n08 && !pLocal2->n63D0)
        {
                int nLocal27;
            if (vp9_optimize_b(pLocal2, nArg1, nArg2, nArg6, nLocal18) > 0)
            {
                nLocal27 = 1;
            }
            else
            {
                nLocal27 = 0;
            }
            pLocal17->n00 = *(unsigned char*)((char*)&nLocal27 + 0);
            pLocal16->n00 = *(unsigned char*)((char*)&nLocal27 + 0);
        }
        if (!pLocal2->n140E0 && pLocal13->n00)
        {
            vp9_iht16x16_add(nLocal10, pLocal9, pLocal19, nLocal15, pLocal13->n00);
        }
        break;
    }
    case 1:
    {
        if (!pLocal2->n63D0)
        {
            ((void (*)(int, int, void*, void*, void*, void*, void*, void*))((void*)(*(long long*)g_000000014B8A12A0)))(8, 8, pLocal21, (void*)(long long)nLocal12, pLocal20, (void*)(long long)nLocal14, pLocal19, (void*)(long long)nLocal15);
            ((void (*)(void*, void*, int, int))g_000000014B8A0EE8)(pLocal21, pLocal7, nLocal12, nLocal10);
            ((void (*)(void*, int, int, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*))g_000000014B8A1510)(pLocal7, 64, pLocal2->n63C8, pLocal5->p2048, pLocal5->p2050, pLocal5->p2038, pLocal5->p2040, pLocal8, pLocal9, pLocal6->p78, pLocal13, pLocal22->p00, pLocal22->p08);
        }
        if (pLocal1->n08 && !pLocal2->n63D0)
        {
                int nLocal28;
            if (vp9_optimize_b(pLocal2, nArg1, nArg2, nArg6, nLocal18) > 0)
            {
                nLocal28 = 1;
            }
            else
            {
                nLocal28 = 0;
            }
            pLocal17->n00 = *(unsigned char*)((char*)&nLocal28 + 0);
            pLocal16->n00 = *(unsigned char*)((char*)&nLocal28 + 0);
        }
        if (!pLocal2->n140E0 && pLocal13->n00)
        {
            vp9_iht8x8_add(nLocal10, pLocal9, pLocal19, nLocal15, pLocal13->n00);
        }
        break;
    }
    case 0:
    {
        if (!pLocal2->n63D0)
        {
            ((void (*)(int, int, void*, void*, void*, void*, void*, void*))((void*)(*(long long*)g_000000014B8A12A0)))(4, 4, pLocal21, (void*)(long long)nLocal12, pLocal20, (void*)(long long)nLocal14, pLocal19, (void*)(long long)nLocal15);
            if (nLocal10)
            {
                ((void (*)(void*, void*, int, int))vp9_fht4x4)(pLocal21, pLocal7, nLocal12, nLocal10);
            }
            else
            {
                ((void (*)(void*, void*, int))pLocal2->p14188)(pLocal21, pLocal7, nLocal12);
            }
            ((void (*)(void*, int, int, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*))g_000000014B8A1510)(pLocal7, 16, pLocal2->n63C8, pLocal5->p2048, pLocal5->p2050, pLocal5->p2038, pLocal5->p2040, pLocal8, pLocal9, pLocal6->p78, pLocal13, pLocal22->p00, pLocal22->p08);
        }
        if (pLocal1->n08 && !pLocal2->n63D0)
        {
                int nLocal29;
            if (vp9_optimize_b(pLocal2, nArg1, nArg2, nArg6, nLocal18) > 0)
            {
                nLocal29 = 1;
            }
            else
            {
                nLocal29 = 0;
            }
            pLocal17->n00 = *(unsigned char*)((char*)&nLocal29 + 0);
            pLocal16->n00 = *(unsigned char*)((char*)&nLocal29 + 0);
        }
        if (!pLocal2->n140E0 && pLocal13->n00)
        {
            if (!nLocal10)
            {
                ((void (*)(void*, void*, int, int))pLocal2->p14190)(pLocal9, pLocal19, nLocal15, pLocal13->n00);
            }
            else
            {
                ((void (*)(void*, void*, int, int))g_000000014B8A0EC8)(pLocal9, pLocal19, nLocal15, nLocal10);
            }
        }
        break;
    }
    default:
        false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_encodemb.c", 952), 0);
    }
    if (pLocal13->n00)
    {
        pLocal1->p20->n00 = 0;
    }
}
