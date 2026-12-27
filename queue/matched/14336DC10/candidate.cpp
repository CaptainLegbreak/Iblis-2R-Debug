// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace pm_dx12 { struct DescriptorTable; }
namespace pm_dx12 { struct ConstantBufferView; }
namespace pm_dx12 {
struct ConstantBufferView
{
    char _unk0x00[0x50];
    void* managedObject;                    // 0x50
};
}
namespace pm_dx12 {
struct DescriptorTable
{
    char _unk0x00[0x50];
    void** managedObjects;                  // 0x50
};
}

// 0x000000014336DC10
void sub_000000014336DC10(pm_dx12::DescriptorTable* table, int nArg2, pm_dx12::ConstantBufferView* pArg3)
{
    table->managedObjects[(unsigned long long)(unsigned int)nArg2] = pArg3->managedObject;
}
