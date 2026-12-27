// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct pmTextureDesc;
struct D3D11_TEXTURE3D_DESC;
struct D3D11_TEXTURE3D_DESC
{
    int Width;                              // 0x00
    int Height;                             // 0x04
    int Depth;                              // 0x08
    int MipLevels;                          // 0x0C
    int Format;                             // 0x10
    int Usage;                              // 0x14
    int BindFlags;                          // 0x18
};
struct pmTextureDesc
{
    unsigned char type;                     // 0x00
    char _unk0x01[0x13];
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x4];
    int mipLevels;                          // 0x24
};

namespace pm_dxgi {
int GetTextureFormat(void*);   // 0x00000001432EA110
// iblis: differs the types here are placeholders, and the code is the same
}
namespace pm_dx11 {
int GetBindFlags(pmTextureDesc*);   // 0x00000001432EA880
}

// 0x00000001432EAB70
void sub_00000001432EAB70(D3D11_TEXTURE3D_DESC* d3dDesc, pmTextureDesc* pArg2)
{
#line 329 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_conversion.h"
    D2_ASSERT_TEXT(Byte(pArg2->type) == Byte(8), "desc.type == pmTextureType::_3D");
    d3dDesc->Width = pArg2->n14;
    d3dDesc->Height = pArg2->n18;
    d3dDesc->Depth = pArg2->n1C;
    d3dDesc->MipLevels = pArg2->mipLevels;
    d3dDesc->Format = pm_dxgi::GetTextureFormat(pArg2);
    d3dDesc->Usage = 0;
    d3dDesc->BindFlags = pm_dx11::GetBindFlags(pArg2);
}
