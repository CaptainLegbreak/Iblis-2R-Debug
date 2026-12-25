// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000143175090(D2AssertSite*, const char*, ...);   // 0x0000000143175090
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000143175090(&site, message); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_14334D470;
struct Object_14334D470_1;
struct Object_14334D470_1
{
    char _unk0x00[0x10];
    Object_14334D470* p10;                  // 0x10
    int n18;                                // 0x18
};
struct Object_14334D470
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_000000014330BA10(void*, int);   // 0x000000014330BA10

// 0x000000014334D470
void sub_000000014334D470(void* pArg1, Object_14334D470* pArg2, int nArg3)
{
    Object_14334D470* pLocal1 = pArg2;
    if (Byte(pLocal1->n10) == Byte(1))
    {
        Object_14334D470* pLocal2 = pArg2;
        Object_14334D470_1* pLocal3 = (Object_14334D470_1*)sub_000000014330BA10((char*)pArg1 - 32, 57);
        pLocal3->p10 = pLocal2;
        pLocal3->n18 = nArg3;
        return;
    }
#line 6360 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
    D2_ASSERT_MESSAGE(false, "not implemented");
}
