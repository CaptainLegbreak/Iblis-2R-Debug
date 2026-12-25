// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_1433C2E20;
struct Object_1433C2E20_1;
struct Object_1433C2E20_1
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};
struct Object_1433C2E20
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};

// 0x00000001433C2E20
void sub_00000001433C2E20(void* pArg1, Object_1433C2E20_1* pArg2, Object_1433C2E20* pArg3)
{
#line 457 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_device.win32.cpp"
    D2_ASSERT_TEXT(Byte(pArg3->n00) == Byte(0), "textureLayout.type == pmTextureLayoutType::Common");
    pArg2->n24 = pArg3->n01;
}
