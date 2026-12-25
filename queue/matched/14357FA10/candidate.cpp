// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_14357FE00_1;
struct Object_14357FA10;
struct Object_14357FA10_1;
struct Object_14357FA10_2;
struct Object_14357FA10_3;
struct Object_14357FA10_4;
struct Object_14357FA10
{
    void* _unk0x00[2];
};
struct Object_14357FA10_1
{
    void* _unk0x00[2];
};
struct Object_14357FA10_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    unsigned int n18;                   // 0x18
};
struct Object_14357FA10_3
{
    long long _unk0x00[3];
};
struct Object_14357FA10_4
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
};

void* sub_000000014357DB80(void*, unsigned char, void*, int, unsigned int*, bool*);   // 0x000000014357DB80
bool sub_000000014357FE00(Object_14357FE00_1*, unsigned char, void*, int);   // 0x000000014357FE00
void sub_0000000143581C70(void*, void*);   // 0x0000000143581C70
void* sub_0000000143581E30(void*, void*);   // 0x0000000143581E30
void sub_00000001435821B0(void*);   // 0x00000001435821B0
int sub_0000000143582860(long long, long long);   // 0x0000000143582860
extern "C" unsigned long long strlen(const char*);

// 0x000000014357FA10
unsigned char sub_000000014357FA10(void* pArg1, int nArg2, void* pArg3, void* pArg4, unsigned char nArg5)
{
    if (!pArg1)
    {
        return 3;
    }
    int nLocal1 = pArg4 && (char)((unsigned char*)pArg4)[0] ? sub_0000000143582860((long long)pArg4, (long long)((char*)pArg4 + strlen((const char*)pArg4))) : 6;
    if (nLocal1 != 6)
    {
        return sub_000000014357FE00((Object_14357FE00_1*)pArg3, nArg5, pArg1, nArg2) ? (unsigned char)0 : (unsigned char)8;
    }
    unsigned int nLocal2 = 0;
    bool nLocal3 = 0;
    Object_14357FA10_2* header = (Object_14357FA10_2*)sub_000000014357DB80(pArg3, nArg5, pArg1, nArg2, &nLocal2, &nLocal3);
    if (*(E8*)&nLocal3 != E8())
    {
        return (unsigned char)nLocal3;
    }
#line 610 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\decoding.cpp"
    D2_ASSERT_TEXT(header, "header");
    Object_14357FA10_1 tLocal6;
    Object_14357FA10 tLocal5;
    sub_0000000143581C70(&tLocal5, sub_0000000143581E30(&tLocal6, &header));
    void* pLocal7 = (Object_14357FA10_3*)header->p10 + header->n18;
    void* pLocal8 = &((char*)pArg1)[nLocal2];
    Object_14357FA10_4* pLocal9 = (Object_14357FA10_4*)header->p10;
    for (; pLocal9 < pLocal7; pLocal9 = (Object_14357FA10_4*)(&pLocal9->n18))
    {
        unsigned int nLocal10 = pLocal9->n04;
        if (!sub_000000014357FE00((Object_14357FE00_1*)(&pLocal9->n08), nArg5, pLocal8, nLocal10))
        {
            unsigned char nLocal11 = 8;
            sub_00000001435821B0(&tLocal5);
            return (unsigned char)nLocal11;
        }
        pLocal8 = &((char*)pLocal8)[nLocal10];
    }
    unsigned char nLocal12 = 0;
    sub_00000001435821B0(&tLocal5);
    return (unsigned char)nLocal12;
}
