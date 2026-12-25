// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435E3000;
struct Object_1435E3000
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x27];
};

void sub_00000001435E31E0(void*);   // 0x00000001435E31E0
void* sub_00000001435E31F0(void*, void*);   // 0x00000001435E31F0
void PathJoin(char*, void*, char*, char*);   // 0x000000014378E7B0
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" unsigned long long strlen(const char*);

// 0x00000001435E3000
int sub_00000001435E3000(void* pArg1, unsigned int nArg2, void* pArg3, void* pArg4)
{
    unsigned int nLocal1 = (unsigned int)strlen((const char*)pArg3);
    if (nLocal1 > 0 && (char)((unsigned char*)pArg3)[nLocal1 - 1] != 47 && (char)((unsigned char*)pArg3)[nLocal1 - 1] != 92)
    {
        ++nLocal1;
    }
    Object_1435E3000 tLocal2;
    tLocal2.n08 = 32;
    unsigned int nLocal3 = nLocal1 + 38;
    if (!pArg1 || !nArg2)
    {
        return nLocal3;
    }
    if (nArg2 <= nLocal3)
    {
        ((unsigned char*)pArg1)[0] = 0;
        return nLocal3;
    }
    tLocal2.p00 = sub_00000001435E31F0(&tLocal2.n10, pArg4);
#line 38 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index_ops.cpp"
    D2_ASSERT_TEXT(tLocal2.p00 == (void*)32, "hexLen == KeyHexLen");
    if (false)
    {
        sub_00000001435E31E0(&tLocal2);
    }
    memcpy((char*)&tLocal2 + 48, (const void*)".index", 7);
    PathJoin((char*)pArg1, (void*)(unsigned long long)nArg2, (char*)pArg3, (char*)(&tLocal2.n10));
    return nLocal3;
}
