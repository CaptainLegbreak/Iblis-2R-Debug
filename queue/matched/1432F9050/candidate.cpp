// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1432F9240_1;
struct Object_1432F9240_2;
struct Object_1432F9050;
struct Object_1432F9050_1;
struct Object_1432F9050
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};
struct Object_1432F9050_1
{
    void* p00;                          // 0x00
    void* _unk0x08[11];
};

void sub_00000001432F9240(Object_1432F9240_1*, unsigned char, int, void*, Object_1432F9240_2*);   // 0x00000001432F9240
void* sub_0000000143321080(void*);   // 0x0000000143321080
void sub_0000000143322DB0(void*);   // 0x0000000143322DB0

// 0x00000001432F9050
void sub_00000001432F9050(void* pArg1, int nArg2, void* pArg3, Object_1432F9050* pArg4)
{
#line 3518 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
    D2_ASSERT_TEXT(pArg4->n18 != 1, "fence->state != CpuFenceState::InFlight");
    pArg4->n18 = 1;
    Object_1432F9050_1 tLocal1;
    sub_0000000143321080(&tLocal1);
    tLocal1.p00 = pArg4;
    sub_00000001432F9240((Object_1432F9240_1*)pArg1, 2, nArg2, pArg3, (Object_1432F9240_2*)(&tLocal1));
    sub_0000000143322DB0(&tLocal1);
}
