// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001403B2FD0(D2AssertSite*, const char*, ...);   // 0x00000001403B2FD0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403B2FD0(&site, message); }() && (__debugbreak(), 0))))

struct Object_1410C8550_Arg2;
struct Object_1410C8550_Arg3;
struct Object_1410C8550_Arg3
{
    char _unk0x00[0x10];
};
struct Object_1410C8550_Arg2
{
    char _unk0x00[0x10];
};

bool sub_00000001410C8550(void*, Object_1410C8550_Arg2, Object_1410C8550_Arg3);   // 0x00000001410C8550

// 0x00000001410CDF30
unsigned char sub_00000001410CDF30(unsigned char nArg1, void* pArg2, void* pArg3)
{
    if (sub_00000001410C8550(&nArg1, *(Object_1410C8550_Arg2*)pArg2, *(Object_1410C8550_Arg3*)pArg3))
    {
#line 67 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\sort.h"
        D2_ASSERT_TEXT_MESSAGE(!sub_00000001410C8550(&nArg1, *(Object_1410C8550_Arg2*)pArg3, *(Object_1410C8550_Arg3*)pArg2), "!comp(y, x)", "Not a valid strict weak ordering");
        return 1;
    }
    return 0;
}
