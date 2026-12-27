// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000143175090(D2AssertSite*, const char*, ...);   // 0x0000000143175090
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000143175090(&site, message); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_1432F4370;
struct Object_1432F4370
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void sub_00000001432F83D0(void*, void*);   // 0x00000001432F83D0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001432F84F0(void*, void*);   // 0x00000001432F84F0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001432F4370
void sub_00000001432F4370(void* pArg1, Object_1432F4370* queryPool_)
{
    Object_1432F4370* queryPool = queryPool_;
    if (Byte(queryPool->n10) == Byte(0))
    {
        sub_00000001432F83D0(pArg1, queryPool_);
        return;
    }
    if (Byte(queryPool->n10) == Byte(1))
    {
        sub_00000001432F84F0(pArg1, queryPool_);
        return;
    }
#line 2467 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
    D2_ASSERT_MESSAGE(false, "not implemented");
}
