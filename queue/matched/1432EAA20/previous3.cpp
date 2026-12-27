// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_1432EA880;
struct Object_1432EAA20;
struct Object_1432EAA20
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x4];
    int n28;                                // 0x28
};
struct Object_1432EA880
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x13];
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    int n24;                                // 0x24
    unsigned char n28;                      // 0x28
};

namespace pm_dxgi {
int GetTextureFormat(void*);   // 0x00000001432EA110
// iblis: differs the types here are placeholders, and the code is the same
}
namespace pm_dx11 {
int GetBindFlags(Object_1432EA880*);   // 0x00000001432EA880
}
unsigned char pmIsCubeType(unsigned char);   // 0x00000001433CB2B0
int pmGetSliceCount(unsigned char, int);   // 0x00000001433CB450

// 0x00000001432EAA20
void sub_00000001432EAA20(Object_1432EAA20* d3dDesc, Object_1432EA880* pArg2)
{
#line 311 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_conversion.h"
    D2_ASSERT_TEXT(Byte(pArg2->n00) == Byte(2) || Byte(pArg2->n00) == Byte(3) || Byte(pArg2->n00) == Byte(4) || Byte(pArg2->n00) == Byte(5) || Byte(pArg2->n00) == Byte(6) || Byte(pArg2->n00) == Byte(7), "desc.type == pmTextureType::_2D || desc.type == pmTextureType::_2DArray || desc.type == pmTextureType::_2DMultisample || desc.type == pmTextureType::_2DMultisampleArray || desc.type == pmTextureType::Cube || desc.type == pmTextureType::CubeArray");
    d3dDesc->n00 = pArg2->n14;
    d3dDesc->n04 = pArg2->n18;
    d3dDesc->n08 = pArg2->n24;
    d3dDesc->n0C = pmGetSliceCount(pArg2->n00, pArg2->n20);
    d3dDesc->n10 = pm_dxgi::GetTextureFormat(pArg2);
    d3dDesc->n14 = 1 << pArg2->n28;
    d3dDesc->n1C = 0;
    d3dDesc->n20 = pm_dx11::GetBindFlags(pArg2);
    d3dDesc->n28 = 0;
    if (pmIsCubeType(pArg2->n00))
        d3dDesc->n28 |= 4;
}
