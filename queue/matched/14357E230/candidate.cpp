// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14356B010_1;
struct Object_14357E230;
struct Object_14357E230_1;
struct Object_14357E230_2;
struct Object_14357E230_3;
struct Object_14357E230_4;
struct Object_14357E230_5;
struct Object_14357E230_6;
struct Object_14357E230_7;
struct Object_14357E230_8;
struct Object_14357E230_9;
struct Object_14357E230
{
    unsigned int n00;                   // 0x00
};
struct Object_14357E230_1
{
    Object_14357E230_5* p00;            // 0x00
};
struct Object_14357E230_2
{
    void* _unk0x00[2];
};
struct Object_14357E230_3
{
    unsigned char n00;                  // 0x00
};
struct Object_14357E230_4
{
    long long _unk0x00[5];
};
struct Object_14357E230_5
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    void* p10;                          // 0x10
    unsigned int n18;                   // 0x18
};
struct Object_14357E230_6
{
    unsigned char n00;                  // 0x00
};
struct Object_14357E230_7
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                  // 0x18
};
struct Object_14357E230_8
{
    long long _unk0x00[3];
};
struct Object_14357E230_9
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};

bool sub_0000000140FB2D00(void*, void*, unsigned long long);   // 0x0000000140FB2D00
void* sub_0000000143537330();   // 0x0000000143537330
void* sub_000000014355BE40(void*, void*);   // 0x000000014355BE40
void sub_000000014356B010(Object_14356B010_1*, void*, void*);   // 0x000000014356B010
int sub_000000014357D750(int);   // 0x000000014357D750
void* sub_000000014357ED20(void*, void*, int);   // 0x000000014357ED20
void* sub_000000014357EDB0(void*, long long, void*, int);   // 0x000000014357EDB0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014357E230
unsigned char sub_000000014357E230(Object_14357E230_3* pArg1, unsigned char nArg2, void* pArg3, unsigned int nArg4, Object_14357E230_1* pArg5, Object_14357E230* pArg6)
{
    pArg6->n00 = 0;
#line 37 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\encoding_header.cpp"
    D2_ASSERT_TEXT(!pArg5->p00, "!header");
    int nLocal1;
    if (nArg4 < (unsigned int)(nLocal1 = sub_000000014357D750(1)))
    {
        return 7;
    }
    if (!sub_0000000140FB2D00(pArg3, (void*)"BLTE", 4))
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\encoding_header.cpp", 48, "Failed to parse encoding header: invalid BLTE header bytes");
        }
        return 8;
    }
    Object_14357E230_7* pLocal2 = (Object_14357E230_7*)pArg3;
    unsigned int nLocal3 = ((unsigned char*)pLocal2)[4] << 24 | ((unsigned char*)pLocal2)[5] << 16 | ((unsigned char*)pLocal2)[6] << 8 | ((unsigned char*)pLocal2)[7];
    if (((unsigned char*)pLocal2)[8] != 15)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\encoding_header.cpp", 62, "Failed to parse encoding header: invalid encoding header format. Expected %02x, but got %02x", 15, ((unsigned char*)pLocal2)[8]);
        }
        return 8;
    }
    unsigned int nLocal4 = ((unsigned char*)pLocal2)[9] << 16 | ((unsigned char*)pLocal2)[10] << 8 | ((unsigned char*)pLocal2)[11];
    int nLocal5;
    if (nLocal3 != (nLocal5 = sub_000000014357D750(nLocal4)))
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\encoding_header.cpp", 74, "Failed to parse encoding header: invalid header size. Expected %u, but got %u", nLocal5, nLocal3);
        }
        return 8;
    }
    if (nArg4 < nLocal3)
    {
        pArg6->n00 = nLocal3;
        return 7;
    }
#line 87 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\encoding_header.cpp"
    D2_ASSERT_TEXT((unsigned long long)(unsigned int)nArg2 <= 16, "eKeySize <= sizeof(tactKey::data)");
    Object_14357E230_2 tLocal6;
    sub_000000014356B010((Object_14356B010_1*)(&tLocal6), pArg3, (void*)(unsigned long long)nLocal3);
    if (!sub_0000000140FB2D00(&tLocal6, &pArg1->n00, (unsigned long long)(unsigned int)nArg2))
    {
        Object_14357E230_4 tLocal7;
        sub_000000014355BE40(&tLocal7, pArg1);
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\encoding_header.cpp", 94, "Failed to parse encoding header: hash verification failed using e-key %s", &tLocal7);
        }
        return 8;
    }
    pArg5->p00 = (Object_14357E230_5*)sub_000000014357ED20(sub_0000000143537330(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\encoding_header.cpp", 99);
    pArg5->p00->p10 = sub_000000014357EDB0(sub_0000000143537330(), (long long)(&((Object_14357E230_6*)((unsigned long long)nLocal4))->n00), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\encoding_header.cpp", 100);
    pArg5->p00->n18 = nLocal4;
    memcpy(&pArg5->p00->n00, &tLocal6, 16);
    pArg6->n00 = nLocal3;
    pLocal2 = (Object_14357E230_7*)(&pLocal2->n0C);
    unsigned int nLocal8 = 0;
    for (; nLocal8 < nLocal4; ++nLocal8)
    {
        Object_14357E230_9* pLocal9 = (Object_14357E230_9*)((Object_14357E230_8*)pArg5->p00->p10 + nLocal8);
        pLocal9->n04 = ((unsigned char*)pLocal2)[0] << 24 | ((unsigned char*)pLocal2)[1] << 16 | ((unsigned char*)pLocal2)[2] << 8 | ((unsigned char*)pLocal2)[3];
        pLocal9->n00 = ((unsigned char*)pLocal2)[4] << 24 | ((unsigned char*)pLocal2)[5] << 16 | ((unsigned char*)pLocal2)[6] << 8 | ((unsigned char*)pLocal2)[7];
        memcpy(&pLocal9->n08, &pLocal2->n08, 16);
        pLocal2 = (Object_14357E230_7*)(&pLocal2->n18);
    }
#line 125 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\encoding_header.cpp"
    D2_ASSERT_TEXT(pLocal2 >= pArg3, "hdrData >= src");
#line 126 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\encoding_header.cpp"
    D2_ASSERT_TEXT((unsigned int)(int)(long long)((char*)pLocal2 - (char*)pArg3) <= nArg4, "uint32(hdrData - static_cast<const uint8*>(src)) <= srcLen");
    return 0;
}
