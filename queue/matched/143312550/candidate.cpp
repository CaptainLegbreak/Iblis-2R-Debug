// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

namespace pm_dx11 { struct RootSignature; }
namespace pm_dx11 { struct DescriptorRange; }
namespace pm_dx11 { struct SetDescriptorsCommand; }
struct Object_143312550_3;
struct Object_143312550_4;
struct Object_143312550_5;
struct Object_143312550_5
{
    char _unk0x00[0x18];
};
struct Object_143312550_4
{
    char _unk0x00[0x10];
};
struct Object_143312550_3
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
namespace pm_dx11 {
struct SetDescriptorsCommand
{
    char _unk0x00[0x10];
    unsigned char stage;                    // 0x10
    char _unk0x11[0x3];
    int registerIndex;                      // 0x14
    unsigned int count;                     // 0x18
    char _unk0x1C[0x4];
    Object_143312550_4* entries;            // 0x20
};
}
namespace pm_dx11 {
struct DescriptorRange
{
    int op;                                 // 0x00
    unsigned char stage;                    // 0x04
    char _unk0x05[0x3];
    int registerIndex;                      // 0x08
    unsigned int count;                     // 0x0C
    char _unk0x10[0x4];
};
}
namespace pm_dx11 {
struct RootSignature
{
    char _unk0x00[0x14];
    unsigned int rangeCount;                // 0x14
    char _unk0x18[0x8];
    unsigned char* tableOffsets;            // 0x20
    pm_dx11::DescriptorRange* ranges;       // 0x28
};
}

void* sub_0000000143306B30(void*, int);   // 0x0000000143306B30
void* sub_000000014330A610(void*, int);   // 0x000000014330A610
namespace pm_dx11 {
void CopyDescriptor(void*, void*);   // 0x000000014332C790
// iblis: differs the types here are placeholders, and the code is the same
}

// 0x0000000143312550
void sub_0000000143312550(Object_143312550_3* pArg1, pm_dx11::RootSignature* rootSignature, int slot, unsigned int rangeIndex, int nArg5, unsigned int nArg6, Object_143312550_5* objs)
{
    rangeIndex += rootSignature->tableOffsets[(unsigned long long)(unsigned int)slot];
#line 889 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.h"
    D2_ASSERT(rangeIndex < rootSignature->rangeCount);
    pm_dx11::DescriptorRange* pLocal1 = &rootSignature->ranges[(unsigned long long)rangeIndex];
#line 891 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.h"
    D2_ASSERT_TEXT(nArg5 + nArg6 <= pLocal1->count, "descIndex + count <= range.count");
    pm_dx11::SetDescriptorsCommand* cmd = (pm_dx11::SetDescriptorsCommand*)sub_000000014330A610(pArg1, pLocal1->op);
    cmd->stage = pLocal1->stage;
    cmd->registerIndex = pLocal1->registerIndex + nArg5;
    cmd->count = nArg6;
    cmd->entries = (Object_143312550_4*)sub_0000000143306B30(&pArg1->n88, nArg6);
    Object_143312550_4* dst = cmd->entries;
    for (unsigned int i = 0; i < nArg6; ++i)
    {
        pm_dx11::CopyDescriptor(&dst[(unsigned long long)i], &objs[(unsigned long long)i]);
    }
}
