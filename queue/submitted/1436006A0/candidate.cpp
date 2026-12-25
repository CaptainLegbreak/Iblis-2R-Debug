// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1436006A0;
struct Object_1436006A0_1;
struct Object_1436006A0_2;
struct Object_1436006A0
{
    char _unk0x00[0xD];
    unsigned char n0D;                  // 0x0D
    char _unk0x0E[0x2];
    void* p10;                          // 0x10
    char _unk0x18[0x98];
    void* pB0;                          // 0xB0
};
struct Object_1436006A0_1
{
    long long _unk0x00[10];
};
struct Object_1436006A0_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x18];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};


// 0x00000001436006A0
void* sub_00000001436006A0(Object_1436006A0* pArg1, unsigned int nArg2, void* pArg3, void* pArg4)
{
    Object_1436006A0_2* pLocal1 = (Object_1436006A0_2*)((Object_1436006A0_1*)pArg1->pB0 + nArg2);
    void* pLocal2 = pLocal1->p00;
    void* pLocal3 = 0;
    pLocal3 = (void*)((long long)pLocal3 | (pArg1->n0D > 0 ? (unsigned long long)nArg2 << (long long)pArg1->p10 : 0));
    pLocal3 = (void*)((long long)pLocal3 | (*(unsigned char*)((char*)&pLocal2 + 0) > 0 ? (long long)pArg3 << (long long)pLocal1->p20 : 0));
    pLocal3 = (void*)((long long)pLocal3 | (*(unsigned char*)((char*)&pLocal2 + 1) > 0 ? (long long)pArg4 << (long long)pLocal1->p28 : 0));
#line 244 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\static.cpp"
    D2_ASSERT_TEXT(!((long long)pLocal3 & 0xFF00000000000000ULL), "(archiveUid & 0xFF00000000000000) == 0");
    return pLocal3;
}
