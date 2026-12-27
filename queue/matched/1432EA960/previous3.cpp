// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_1432EA880;
struct Object_1432EA960;
struct Object_1432EA960
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_1432EA880
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x13];
    int n14;                                // 0x14
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
};

namespace pm_dxgi {
int GetTextureFormat(void*);   // 0x00000001432EA110
// iblis: differs the types here are placeholders, and the code is the same
}
namespace pm_dx11 {
int GetBindFlags(Object_1432EA880*);   // 0x00000001432EA880
}

// 0x00000001432EA960
void sub_00000001432EA960(Object_1432EA960* d3dDesc, Object_1432EA880* pArg2)
{
#line 293 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_conversion.h"
    D2_ASSERT_TEXT(Byte(pArg2->n00) == Byte(0) || Byte(pArg2->n00) == Byte(1), "desc.type == pmTextureType::_1D || desc.type == pmTextureType::_1DArray");
    d3dDesc->n00 = pArg2->n14;
    d3dDesc->n04 = pArg2->n24;
    d3dDesc->n08 = pArg2->n20;
    d3dDesc->n0C = pm_dxgi::GetTextureFormat(pArg2);
    d3dDesc->n10 = 0;
    d3dDesc->n14 = pm_dx11::GetBindFlags(pArg2);
}
