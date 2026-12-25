// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143594FE0;
struct Object_143594D80;
struct Object_143594D80_1;
struct Object_143594D80
{
    float f00;                          // 0x00
    char _unk0x04[0x4];
    unsigned long long n08;             // 0x08
    unsigned int n10;                   // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x17];
    int n30;                            // 0x30
    char _unk0x34[0x4];
    void* p38;                          // 0x38
    unsigned long long n40;             // 0x40
};
struct Object_143594D80_1
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
};

void sub_0000000143594FE0(Object_143594FE0*, void*, unsigned int);   // 0x0000000143594FE0
void* sub_0000000143595C30(void*, int);   // 0x0000000143595C30
bool sub_0000000143596030(void*);   // 0x0000000143596030

// 0x0000000143594D80
void sub_0000000143594D80(Object_143594D80* pArg1, void* pArg2, unsigned int nArg3)
{
    if (!nArg3)
    {
        return;
    }
    if (sub_0000000143596030(&pArg1->n18))
    {
        sub_0000000143594FE0((Object_143594FE0*)pArg1, pArg2, nArg3);
        return;
    }
    Object_143594D80_1* pLocal1 = (Object_143594D80_1*)sub_0000000143595C30(&pArg1->n18, pArg1->n30);
#line 152 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_state_utils.cpp"
    D2_ASSERT_TEXT((char*)pLocal1->p00 + pLocal1->n08 <= pArg2, "currentSpan.offset + currentSpan.size <= offset");
    void* pLocal2 = (void*)((char*)pArg2 - (char*)(&((char*)pLocal1->p00)[pLocal1->n08]));
    void* pLocal3 = (char*)pLocal2 + pArg1->n40;
    unsigned long long nLocal4 = (unsigned long long)((char*)pArg1->p38 + nArg3);
    float fLocal5 = (float)(unsigned long long)pLocal3 / (float)nLocal4;
    void* pLocal6 = (char*)pLocal3 + nLocal4;
    if (fLocal5 > pArg1->f00 || pLocal2 > (void*)pArg1->n08 || pLocal6 > (void*)(unsigned long long)pArg1->n10)
    {
        sub_0000000143594FE0((Object_143594FE0*)pArg1, pArg2, nArg3);
        return;
    }
    pArg1->p38 = (char*)pArg1->p38 + nArg3;
    pArg1->n40 += (unsigned long long)pLocal2;
    void* pLocal7 = (void*)((char*)(&((char*)pArg2)[nArg3]) - (char*)pLocal1->p00);
#line 171 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_state_utils.cpp"
    D2_ASSERT_TEXT(pLocal7 < (void*)(unsigned long long)pArg1->n10, "newSize < m_maxSize");
    pLocal1->n08 = *(int*)((char*)&pLocal7 + 0);
}
