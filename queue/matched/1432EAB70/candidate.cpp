// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_1432EA880;
struct Object_1432EAB70;
struct Object_1432EAB70
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
};
struct Object_1432EA880
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x13];
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x4];
    int n24;                                // 0x24
};

namespace pm_dxgi {
int GetTextureFormat(void*);   // 0x00000001432EA110
// iblis: differs the types here are placeholders, and the code is the same
}
namespace pm_dx11 {
int GetBindFlags(Object_1432EA880*);   // 0x00000001432EA880
}

// 0x00000001432EAB70
void sub_00000001432EAB70(Object_1432EAB70* d3dDesc, Object_1432EA880* pArg2)
{
#line 329 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_conversion.h"
    D2_ASSERT_TEXT(Byte(pArg2->n00) == Byte(8), "desc.type == pmTextureType::_3D");
    d3dDesc->n00 = pArg2->n14;
    d3dDesc->n04 = pArg2->n18;
    d3dDesc->n08 = pArg2->n1C;
    d3dDesc->n0C = pArg2->n24;
    d3dDesc->n10 = pm_dxgi::GetTextureFormat(pArg2);
    d3dDesc->n14 = 0;
    d3dDesc->n18 = pm_dx11::GetBindFlags(pArg2);
}
