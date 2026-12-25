// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14357D770;
struct Object_14357D770_1;
struct Object_14357D770_2;
struct Object_14357D770
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                  // 0x18
};
struct Object_14357D770_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
};
struct Object_14357D770_2
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    unsigned char n08;                  // 0x08
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014357D770
void sub_000000014357D770(void* dst, void* pArg2, unsigned int nArg3)
{
#line 139 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\encoding_header.cpp"
    D2_ASSERT_TEXT(dst, "dst");
    Object_14357D770* pLocal1 = (Object_14357D770*)dst;
    unsigned int nLocal2 = nArg3 * 24 + 12;
    memcpy(pLocal1, (const void*)"BLTE", 4);
    ((unsigned char*)pLocal1)[4] = (unsigned char)(nLocal2 >> 24);
    ((unsigned char*)pLocal1)[5] = (unsigned char)(nLocal2 >> 16);
    ((unsigned char*)pLocal1)[6] = (unsigned char)(nLocal2 >> 8);
    ((unsigned char*)pLocal1)[7] = *(unsigned char*)((char*)&nLocal2 + 0);
    ((unsigned char*)pLocal1)[8] = 15;
    ((unsigned char*)pLocal1)[9] = (unsigned char)(nArg3 >> 16);
    ((unsigned char*)pLocal1)[10] = (unsigned char)(nArg3 >> 8);
    ((unsigned char*)pLocal1)[11] = *(unsigned char*)&nArg3;
    pLocal1 = (Object_14357D770*)(&pLocal1->n0C);
    unsigned int nLocal3 = 0;
    for (; nLocal3 < nArg3; ++nLocal3)
    {
        Object_14357D770_2* pLocal4 = (Object_14357D770_2*)(&((Object_14357D770_1*)pArg2)[nLocal3].n00);
        ((unsigned char*)pLocal1)[0] = (unsigned char)(pLocal4->n04 >> 24);
        ((unsigned char*)pLocal1)[1] = (unsigned char)(pLocal4->n04 >> 16);
        ((unsigned char*)pLocal1)[2] = (unsigned char)(pLocal4->n04 >> 8);
        ((unsigned char*)pLocal1)[3] = *(unsigned char*)((char*)pLocal4 + 4);
        ((unsigned char*)pLocal1)[4] = (unsigned char)(pLocal4->n00 >> 24);
        ((unsigned char*)pLocal1)[5] = (unsigned char)(pLocal4->n00 >> 16);
        ((unsigned char*)pLocal1)[6] = (unsigned char)(pLocal4->n00 >> 8);
        ((unsigned char*)pLocal1)[7] = *(unsigned char*)((char*)pLocal4 + 0);
        memcpy(&pLocal1->n08, &pLocal4->n08, 16);
        pLocal1 = (Object_14357D770*)(&pLocal1->n18);
    }
#line 176 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\encoding_header.cpp"
    D2_ASSERT_TEXT(pLocal1 == (void*)(&((char*)dst)[nLocal2]), "hdr == static_cast<uint8*>(dst) + headerSize");
}
