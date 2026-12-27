// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct pmTextureDesc;
struct D3D11_TEXTURE2D_DESC;
struct D3D11_TEXTURE2D_DESC
{
    int Width;                              // 0x00
    int Height;                             // 0x04
    int MipLevels;                          // 0x08
    int ArraySize;                          // 0x0C
    int Format;                             // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x4];
    int Usage;                              // 0x1C
    int BindFlags;                          // 0x20
    char _unk0x24[0x4];
    int MiscFlags;                          // 0x28
};
struct pmTextureDesc
{
    unsigned char type;                     // 0x00
    char _unk0x01[0x13];
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int arrayLayers;                        // 0x20
    int mipLevels;                          // 0x24
    unsigned char sampleCount;              // 0x28
};

namespace pm_dxgi {
int GetTextureFormat(void*);   // 0x00000001432EA110
// iblis: differs the types here are placeholders, and the code is the same
}
namespace pm_dx11 {
int GetBindFlags(pmTextureDesc*);   // 0x00000001432EA880
}
unsigned char pmIsCubeType(unsigned char);   // 0x00000001433CB2B0
int pmGetSliceCount(unsigned char, int);   // 0x00000001433CB450

// 0x00000001432EAA20
void sub_00000001432EAA20(D3D11_TEXTURE2D_DESC* d3dDesc, pmTextureDesc* pArg2)
{
#line 311 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_conversion.h"
    D2_ASSERT_TEXT(Byte(pArg2->type) == Byte(2) || Byte(pArg2->type) == Byte(3) || Byte(pArg2->type) == Byte(4) || Byte(pArg2->type) == Byte(5) || Byte(pArg2->type) == Byte(6) || Byte(pArg2->type) == Byte(7), "desc.type == pmTextureType::_2D || desc.type == pmTextureType::_2DArray || desc.type == pmTextureType::_2DMultisample || desc.type == pmTextureType::_2DMultisampleArray || desc.type == pmTextureType::Cube || desc.type == pmTextureType::CubeArray");
    d3dDesc->Width = pArg2->n14;
    d3dDesc->Height = pArg2->n18;
    d3dDesc->MipLevels = pArg2->mipLevels;
    d3dDesc->ArraySize = pmGetSliceCount(pArg2->type, pArg2->arrayLayers);
    d3dDesc->Format = pm_dxgi::GetTextureFormat(pArg2);
    d3dDesc->n14 = 1 << pArg2->sampleCount;
    d3dDesc->Usage = 0;
    d3dDesc->BindFlags = pm_dx11::GetBindFlags(pArg2);
    d3dDesc->MiscFlags = 0;
    if (pmIsCubeType(pArg2->type))
        d3dDesc->MiscFlags |= 4;
}
