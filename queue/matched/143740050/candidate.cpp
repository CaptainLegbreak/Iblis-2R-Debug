// The code of 0x0000000143740250 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143740050;
struct Object_143740050_1;
struct Object_143740050_2;
struct Object_143740050
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};
struct Object_143740050_1
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
};
struct Object_143740050_2
{
    void* p00;                          // 0x00
};

void* sub_0000000140503460(void*, void*);   // 0x0000000140503460
void* sub_00000001435093F0(void*, void*);   // 0x00000001435093F0
void* sub_0000000143509FA0(void*, void*, void*);   // 0x0000000143509FA0
void* sub_0000000143742940(void*);   // 0x0000000143742940

// 0x0000000143740050
void* sub_0000000143740050(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = 0;
    Object_143740050_1* pLocal2;
    void* pLocal3;
    while ((pLocal2 = (Object_143740050_1*)sub_0000000143742940(pArg1), pLocal3 = sub_00000001435093F0(pArg2, sub_0000000140503460(((Object_143740050*)sub_0000000143742940(pArg1))->p38, pLocal2->p48)), pLocal3))
    {
        unsigned long long nLocal4 = (unsigned long long)sub_0000000143509FA0(pArg3, ((Object_143740050*)sub_0000000143742940(pArg1))->p38, pLocal3);
        if (!nLocal4)
        {
            break;
        }
#line 420 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\stdext\\10.9\\src\\stream.cpp"
        D2_ASSERT_TEXT((void*)nLocal4 <= pLocal3, "chunk_size <= read_size");
        Object_143740050_2* pLocal5 = (Object_143740050_2*)(&((Object_143740050*)sub_0000000143742940(pArg1))->p38);
        pLocal5->p00 = (char*)pLocal5->p00 + nLocal4;
        pLocal1 = (char*)pLocal1 + nLocal4;
        pArg2 = (char*)pArg2 - nLocal4;
    }
    return pLocal1;
}
