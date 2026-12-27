// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace pm_dx12 { struct DescriptorTable; }
namespace pm_dx12 { struct BufferView; }
namespace pm_dx12 {
struct BufferView
{
    char _unk0x00[0x48];
    void* managedObject;                    // 0x48
};
}
namespace pm_dx12 {
struct DescriptorTable
{
    char _unk0x00[0x50];
    void** managedObjects;                  // 0x50
};
}

// 0x000000014336DBD0
void sub_000000014336DBD0(pm_dx12::DescriptorTable* table, int nArg2, pm_dx12::BufferView* pArg3)
{
    table->managedObjects[(unsigned long long)(unsigned int)nArg2] = pArg3->managedObject;
}
