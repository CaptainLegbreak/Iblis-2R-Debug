// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435966E0;
struct Object_143596290;
struct Object_143596290_1;
struct Object_143596290
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0xC];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x7];
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    int n50;                            // 0x50
};
struct Object_143596290_1
{
    long long _unk0x00[2];
};

bool sub_00000001435966E0(Object_1435966E0*);   // 0x00000001435966E0

// 0x0000000143596290
void Init_143596290(Object_143596290* pArg1, void* pArg2, unsigned char nArg3, void* pArg4, int nArg5, void* pArg6)
{
#line 17 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_download_request.cpp"
    D2_ASSERT_TEXT(!sub_00000001435966E0((Object_1435966E0*)pArg1), "!IsValid()");
#line 18 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_download_request.cpp"
    D2_ASSERT_TEXT(pArg1->n18 == -1, "m_serverNodeId == tactCdnKeyResolver::InvalidNodeId");
    *(Object_143596290_1*)(&pArg1->n28) = *(Object_143596290_1*)pArg2;
    pArg1->n38 = nArg3;
    pArg1->p40 = pArg4;
    pArg1->p48 = pArg6;
    pArg1->n50 = nArg5;
}
