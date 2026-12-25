// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_1435CCBE0;
struct Object_1435CCBE0_1;
struct Object_1435CCBE0_2;
struct Object_1435CCBE0_2
{
    void* _unk0x00[2];
};
struct Object_1435CCBE0_1
{
    void* _unk0x00[2];
};
struct Object_1435CCBE0
{
    void* p00;                              // 0x00
    unsigned int n08;                       // 0x08
    int n0C;                                // 0x0C
    long long n10;                          // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    void* p20;                              // 0x20
    void* _unk0x28[7];
};

int sub_00000001435CD6C0(unsigned int);   // 0x00000001435CD6C0
bool sub_00000001435CD810(void*, int, int);   // 0x00000001435CD810
void* sub_00000001435CDEE0(void*, void*);   // 0x00000001435CDEE0
void* sub_00000001435CDF70(void*, void*);   // 0x00000001435CDF70
bool sub_00000001435CE080(void*);   // 0x00000001435CE080
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_00000001437F0DF0(void*, int);   // 0x00000001437F0DF0

// 0x00000001435CCBE0
unsigned char sub_00000001435CCBE0(unsigned char* pArg1, unsigned int nArg2, void* pArg3, unsigned int nArg4, int nArg5, int nArg6, unsigned char nArg7, int* pArg8, unsigned char nArg9)
{
    if (nArg2 < 2)
        return 4;
    int nLocal1 = nArg7 ? sub_00000001435CD6C0(nArg4) : nArg6;
    Object_1435CCBE0 tLocal2;
    bool bLocal3 = sub_00000001435CD810(&tLocal2, nArg5, nLocal1);
    if (Byte(bLocal3) != Byte(0))
        return bLocal3;
    Object_1435CCBE0_1 tLocal4;
    Object_1435CCBE0_2 tLocal5;
    sub_00000001435CDEE0(&tLocal5, sub_00000001435CDF70(&tLocal4, &tLocal2));
    unsigned char* pLocal6 = pArg1;
    if (nArg9)
        pLocal6[0] = 90;
    unsigned int nLocal7 = nArg9 ? 1 : 0;
    void* pLocal8 = pArg3;
#line 170 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\codec_zlib.cpp"
    D2_ASSERT_TEXT(tLocal2.n0C == 0 && tLocal2.n1C == 0, "stream.total_in == 0 && stream.total_out == 0");
    tLocal2.p00 = pLocal8;
    tLocal2.n08 = nArg4;
    tLocal2.n10 = (long long)pLocal6 + (unsigned long long)nLocal7;
    tLocal2.n18 = nArg2 - nLocal7;
    int nLocal9 = sub_00000001437F0DF0(&tLocal2, 4);
    if (nLocal9 == 1)
    {
#line 181 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\codec_zlib.cpp"
        D2_ASSERT_TEXT(tLocal2.n08 == 0 && tLocal2.n0C == nArg4, "stream.avail_in == 0 && stream.total_in == srcLen");
#line 182 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\codec_zlib.cpp"
        D2_ASSERT_TEXT(tLocal2.n1C == nArg2 - nLocal7 - tLocal2.n18, "stream.total_out == (dstLen - headerSize) - stream.avail_out");
        *pArg8 = tLocal2.n1C + nLocal7;
        unsigned char nLocal10 = 0;
        sub_00000001435CE080(&tLocal5);
        return nLocal10;
    }
    if (nLocal9 == -2)
    {
        void* pLocal11 = tLocal2.p20 ? tLocal2.p20 : (void*)"error";
        if (0 != 1)
            LogWrite((char const*)"tact", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\codec_zlib.cpp", 190, (char const*)"Potential memory stomp detected during encoding. Error (%d): %s", nLocal9, pLocal11);
    }
    if (nLocal9 != 0)
    {
        void* pLocal12 = tLocal2.p20 ? tLocal2.p20 : (void*)"error";
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\codec_zlib.cpp", 197, (char const*)"Zlib deflate failed. Error (%d): %s", nLocal9, pLocal12);
    }
    unsigned char nLocal13;
    unsigned char nLocal14;
    switch (nLocal9)
    {
    case 0:
#line 203 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\codec_zlib.cpp"
        D2_ASSERT_TEXT(tLocal2.n18 == 0, "stream.avail_out == 0");
        nLocal14 = 4;
        sub_00000001435CE080(&tLocal5);
        return nLocal14;
    case -5:
        if (tLocal2.n18 == 0 && tLocal2.n08 > 0)
        {
            unsigned char nLocal15 = 4;
            sub_00000001435CE080(&tLocal5);
            return nLocal15;
        }
        else
        {
            unsigned char nLocal16 = 3;
            sub_00000001435CE080(&tLocal5);
            return nLocal16;
        }
    case -4:
        nLocal13 = 1;
        sub_00000001435CE080(&tLocal5);
        return nLocal13;
    }
    unsigned char nLocal17 = 1;
    sub_00000001435CE080(&tLocal5);
    return nLocal17;
    return sub_00000001435CE080(&tLocal5);
}
