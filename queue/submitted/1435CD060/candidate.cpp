// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_1435CD960;
struct Object_1435CD060;
struct Object_1435CD060_1;
struct Object_1435CD060_2;
struct Object_1435CD060_3;
struct Object_1435CD060_4;
struct Object_1435CD060
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
    unsigned int n18;                   // 0x18
    int n1C;                            // 0x1C
    void* p20;                          // 0x20
    void* _unk0x28[6];
};
struct Object_1435CD060_1
{
    void* _unk0x00[2];
};
struct Object_1435CD060_2
{
    void* _unk0x00[2];
};
struct Object_1435CD060_3
{
    int n00;                            // 0x00
};
struct Object_1435CD060_4
{
    long long _unk0x00[512];
};
struct Interface_1435CD060
{
    virtual void vf0();
    virtual bool vf1(void*, int, void*, int, int);
};

void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
unsigned char sub_00000001435CD960(Object_1435CD960*);   // 0x00000001435CD960
void sub_00000001435CDEA0(void*, void*);   // 0x00000001435CDEA0
void* sub_00000001435CDF40(void*, void*);   // 0x00000001435CDF40
bool sub_00000001435CE040(void*);   // 0x00000001435CE040
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int inflate(void*, int);   // 0x00000001437F8FF0
// iblis: differs structs passed by value are written the way the compiler passes them
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001435CD060
unsigned char sub_00000001435CD060(void* pArg1, unsigned int nArg2, void* pArg3, unsigned int nArg4, unsigned char nArg5, unsigned char nArg6, void* pArg7)
{
    void* pLocal1 = pArg3;
    if (nArg5 && (nArg4 < 2 || ((unsigned char*)pLocal1)[0] != 90))
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\codec_zlib.cpp", 240, "Failed decode zlib: invalid zlib codec '%c'. Expected '%c'", (char)((unsigned char*)pLocal1)[0], 90);
        }
        return 8;
    }
    if (pArg7)
    {
        E8 nLocal2 = (E8)(unsigned char)((Interface_1435CD060*)pArg7)->vf1(pArg1, nArg2, pArg3, nArg4, 1);
        if (nLocal2 == E8())
        {
            return 0;
        }
    }
    unsigned int nLocal3 = nArg5 != 0;
    Object_1435CD060 tLocal5;
    E8 nLocal4 = (E8)sub_00000001435CD960((Object_1435CD960*)(&tLocal5));
    if (nLocal4 != E8())
    {
        return (unsigned char)nLocal4;
    }
    Object_1435CD060_1 tLocal6;
    Object_1435CD060_2 tLocal7;
    sub_00000001435CDEA0(&tLocal6, sub_00000001435CDF40(&tLocal7, &tLocal5));
    pLocal1 = &((char*)pLocal1)[nLocal3];
    nArg4 -= nLocal3;
    int nLocal8 = 0;
    if (nArg6)
    {
        unsigned int nLocal9 = 0;
        unsigned int nLocal10 = 0;
        while ((nLocal9 < nArg2 || nLocal10 < nArg4) && !nLocal8)
        {
            int nLocal11 = 0x1000;
            int nLocal12 = nArg2 - nLocal9;
            unsigned int nLocal13 = ((Object_1435CD060_3*)sub_0000000140344000(&nLocal12, &nLocal11))->n00;
            tLocal5.p00 = &((char*)pLocal1)[nLocal10];
            tLocal5.n08 = nArg4 - nLocal10;
            Object_1435CD060_4 tLocal14;
            tLocal5.p10 = &tLocal14;
            tLocal5.n18 = nLocal13;
            nLocal8 = inflate(&tLocal5, 4);
            if (nLocal8 == -5)
            {
                nLocal8 = 0;
            }
            int nLocal15 = nArg4 - nLocal10 - tLocal5.n08;
            unsigned int nLocal16 = nLocal13 - tLocal5.n18;
            if (nLocal16 > 0)
            {
#line 291 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\codec_zlib.cpp"
                D2_ASSERT_TEXT(nLocal9 + nLocal16 <= nArg2, "outputSize + outputCount <= dstLen");
                memcpy(&((char*)pArg1)[nLocal9], &tLocal14, (unsigned long long)nLocal16);
            }
            nLocal10 += nLocal15;
            nLocal9 += nLocal16;
            if (nLocal8 == 1 || !nLocal16)
            {
                break;
            }
        }
    }
    else
    {
        tLocal5.p00 = pLocal1;
        tLocal5.n08 = nArg4;
        tLocal5.p10 = pArg1;
        tLocal5.n18 = nArg2;
        nLocal8 = inflate(&tLocal5, 4);
    }
    if (nLocal8 == 1)
    {
#line 314 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\codec_zlib.cpp"
        D2_ASSERT_TEXT(!tLocal5.n08 && tLocal5.n0C == nArg4, "stream.avail_in == 0 && stream.total_in == srcLen");
#line 315 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\codec_zlib.cpp"
        D2_ASSERT_TEXT(tLocal5.n1C == nArg2 - tLocal5.n18, "stream.total_out == dstLen - stream.avail_out");
        unsigned char nLocal17 = 0;
        sub_00000001435CE040(&tLocal6);
        return (unsigned char)nLocal17;
    }
    if (nLocal8 == -2)
    {
        void* pLocal18 = tLocal5.p20 ? (void*)tLocal5.p20 : (void*)"error";
        if (true)
        {
            LogWrite("tact", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\codec_zlib.cpp", 322, "Potential memory stomp detected during decoding. Error (%d): %s", nLocal8, pLocal18);
        }
    }
    void* pLocal19 = tLocal5.p20 ? (void*)tLocal5.p20 : (void*)"error";
    if (true)
    {
        LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\codec_zlib.cpp", 327, "Zlib inflate failed. Error (%d): %s", nLocal8, pLocal19);
    }
    switch (nLocal8)
    {
    case 0:
    {
#line 331 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\codec_zlib.cpp"
        D2_ASSERT_TEXT(!tLocal5.n18, "stream.avail_out == 0");
        unsigned char nLocal20 = 3;
        sub_00000001435CE040(&tLocal6);
        return (unsigned char)nLocal20;
    }
    case -5:
    {
        unsigned char nLocal21 = 4;
        sub_00000001435CE040(&tLocal6);
        return (unsigned char)nLocal21;
    }
    case -4:
    {
        unsigned char nLocal22 = 1;
        sub_00000001435CE040(&tLocal6);
        return (unsigned char)nLocal22;
    }
    default:
    {
        unsigned char nLocal23 = 1;
        sub_00000001435CE040(&tLocal6);
        return (unsigned char)nLocal23;
        return (unsigned char)sub_00000001435CE040(&tLocal6);
    }
    }
}
