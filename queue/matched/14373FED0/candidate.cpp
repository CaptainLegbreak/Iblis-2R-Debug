// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14373FED0;
struct Object_14373FED0_1;
struct Object_14373FED0_2;
struct Object_14373FED0
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_14373FED0_1
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_14373FED0_2
{
    void* p00;                          // 0x00
};

void* sub_0000000140941530(void*, void*);   // 0x0000000140941530
void* sub_00000001435093F0(void*, void*);   // 0x00000001435093F0
void* sub_0000000143509FA0(void*, void*, void*);   // 0x0000000143509FA0
void* sub_0000000143742900(void*);   // 0x0000000143742900

// 0x000000014373FED0
void* sub_000000014373FED0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = 0;
    void* pLocal3;
    Object_14373FED0_1* pLocal2;
    while ((pLocal2 = (Object_14373FED0_1*)sub_0000000143742900(pArg1), pLocal3 = sub_00000001435093F0(pArg2, sub_0000000140941530(((Object_14373FED0*)sub_0000000143742900(pArg1))->p20, pLocal2->p30)), pLocal3))
    {
        unsigned long long nLocal4 = (unsigned long long)sub_0000000143509FA0(pArg3, ((Object_14373FED0*)sub_0000000143742900(pArg1))->p20, pLocal3);
        if (!nLocal4)
        {
            break;
        }
#line 420 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\stdext\\10.9\\src\\stream.cpp"
        D2_ASSERT_TEXT((void*)nLocal4 <= pLocal3, "chunk_size <= read_size");
        Object_14373FED0_2* pLocal5 = (Object_14373FED0_2*)(&((Object_14373FED0*)sub_0000000143742900(pArg1))->p20);
        pLocal5->p00 = (char*)pLocal5->p00 + nLocal4;
        pLocal1 = (char*)pLocal1 + nLocal4;
        pArg2 = (char*)pArg2 - nLocal4;
    }
    return pLocal1;
}
