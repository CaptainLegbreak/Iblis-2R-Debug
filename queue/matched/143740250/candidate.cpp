// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143740250;
struct Object_143740250_1;
struct Object_143740250_2;
struct Object_143740250
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_143740250_1
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_143740250_2
{
    void* p00;                          // 0x00
};

void* sub_0000000140503460(void*, void*);   // 0x0000000140503460
void* sub_00000001435093F0(void*, void*);   // 0x00000001435093F0
void* sub_000000014373F280(void*, void*, void*);   // 0x000000014373F280
void* sub_0000000143742980(void*);   // 0x0000000143742980

// 0x0000000143740250
void* sub_0000000143740250(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = 0;
    Object_143740250_1* pLocal2;
    void* pLocal3;
    while ((pLocal2 = (Object_143740250_1*)sub_0000000143742980(pArg1), pLocal3 = sub_00000001435093F0(pArg2, sub_0000000140503460(((Object_143740250*)sub_0000000143742980(pArg1))->p18, pLocal2->p28)), pLocal3))
    {
        unsigned long long nLocal4 = (unsigned long long)sub_000000014373F280(pArg3, ((Object_143740250*)sub_0000000143742980(pArg1))->p18, pLocal3);
        if (!nLocal4)
        {
            break;
        }
#line 449 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\stdext\\10.9\\src\\stream.cpp"
        D2_ASSERT_TEXT((void*)nLocal4 <= pLocal3, "chunk_size <= write_size");
        Object_143740250_2* pLocal5 = (Object_143740250_2*)(&((Object_143740250*)sub_0000000143742980(pArg1))->p18);
        pLocal5->p00 = (char*)pLocal5->p00 + nLocal4;
        pLocal1 = (char*)pLocal1 + nLocal4;
        pArg2 = (char*)pArg2 - nLocal4;
    }
    return pLocal1;
}
