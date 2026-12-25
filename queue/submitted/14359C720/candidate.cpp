// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143596370;
struct Object_14359C980;
struct Object_14359C720;
struct Object_14359C720
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x2C];
    unsigned char n44;                  // 0x44
};

bool sub_00000001403387D0(void*, int);   // 0x00000001403387D0
void sub_0000000140338810(void*, void*);   // 0x0000000140338810
unsigned char sub_0000000143596370(Object_143596370*, void*, int);   // 0x0000000143596370
void* sub_000000014359C980(Object_14359C980*, void*);   // 0x000000014359C980

// 0x000000014359C720
void* sub_000000014359C720(void* pArg1, void* pArg2, void* pArg3, void* userData)
{
#line 125 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp"
    D2_ASSERT_TEXT(userData, "userData");
    Object_14359C720* pLocal1 = (Object_14359C720*)userData;
    if (sub_00000001403387D0(&pLocal1->n44, 5))
    {
        return (void*)268435456;
    }
    sub_000000014359C980((Object_14359C980*)pLocal1->p08, pArg3);
#line 136 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp"
    D2_ASSERT_TEXT(pArg3 < (void*)0xFFFFFFFFLL, "size < UINT32_MAX");
    unsigned char nLocal2 = sub_0000000143596370((Object_143596370*)pLocal1->p10, pArg1, *(int*)&pArg3);
    if (!nLocal2)
    {
        unsigned char nLocal3 = 1;
        sub_0000000140338810(&pLocal1->n44, &nLocal3);
        return (void*)268435456;
    }
    return pArg3;
}
