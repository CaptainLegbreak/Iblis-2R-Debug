// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "malloc.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14356B010_1;
struct Object_1435DDEA0;
struct Object_1435DDEA0_1;
struct Object_1435DDEA0
{
    char _unk0x00[0x1F];
    unsigned char n1F;                  // 0x1F
    char _unk0x20[0xC];
    unsigned int n2C;                   // 0x2C
    char _unk0x30[0x8];
    unsigned int n38;                   // 0x38
    unsigned int n3C;                   // 0x3C
    char _unk0x40[0x8];
    void* p48;                          // 0x48
};
struct Object_1435DDEA0_1
{
    long long _unk0x00[2];
};

void sub_000000014041A880(void*);   // 0x000000014041A880
bool sub_0000000140FB2D00(void*, void*, unsigned long long);   // 0x0000000140FB2D00
void sub_000000014356B010(Object_14356B010_1*, void*, void*);   // 0x000000014356B010
namespace cas {
long long ToHexString(void*, unsigned long long, void*, unsigned long long);   // 0x0000000143776E70
}
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001435DDEA0
unsigned char sub_00000001435DDEA0(Object_1435DDEA0* pArg1, void* pArg2, unsigned int nArg3)
{
#line 952 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp"
    D2_ASSERT_TEXT(pArg1->p48, "m_tableData");
#line 953 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp"
    D2_ASSERT_TEXT(nArg3 >= pArg1->n2C * pArg1->n38, "dataSize >= m_blockSize * m_blockCount");
    if (false)
    {
        sub_000000014041A880(&nArg3);
    }
    void* pLocal1 = (char*)pArg1->p48 + pArg1->n3C;
    void* pLocal2 = pArg2;
    unsigned int nLocal3 = 0;
    for (; nLocal3 < pArg1->n38; ++nLocal3)
    {
        void* pLocal4 = &((char*)pLocal1)[nLocal3 * pArg1->n1F];
        void* pLocal5 = &((char*)pLocal2)[nLocal3 * pArg1->n2C];
        Object_1435DDEA0_1 tLocal6;
        sub_000000014356B010((Object_14356B010_1*)(&tLocal6), pLocal5, (void*)(unsigned long long)pArg1->n2C);
        if (!sub_0000000140FB2D00(pLocal4, &tLocal6, (unsigned long long)(unsigned int)pArg1->n1F))
        {
            unsigned int nLocal7 = pArg1->n1F * 2 + 1;
            void* pLocal8 = _alloca((unsigned long long)nLocal7);
            cas::ToHexString(pLocal8, (unsigned long long)nLocal7, pLocal4, (unsigned long long)(unsigned int)pArg1->n1F);
            void* pLocal9 = _alloca((unsigned long long)nLocal7);
            cas::ToHexString(pLocal9, (unsigned long long)nLocal7, &tLocal6, (unsigned long long)(unsigned int)pArg1->n1F);
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp", 977, "CDN Index block %u failed hash verification. Expected %s, but got %s", nLocal3, pLocal8, pLocal9);
            }
            return 8;
        }
    }
    return 0;
}
