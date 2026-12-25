// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1432EBA40;
struct Object_1432EBA40_1;
struct Object_1432EBA40
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_1432EBA40_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void sub_00000001432D3840(void*, void*);   // 0x00000001432D3840

// 0x00000001432EBA40
void sub_00000001432EBA40(Object_1432EBA40* pArg1, void* swapChain_)
{
#line 229 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
    D2_ASSERT_TEXT(swapChain_, "swapChain_");
    Object_1432EBA40_1* pLocal1 = (Object_1432EBA40_1*)swapChain_;
    sub_00000001432D3840(pArg1->p28, &pLocal1->n10);
}
