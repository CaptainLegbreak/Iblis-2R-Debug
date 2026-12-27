// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace pm_dx12 { struct DescriptorMemoryStreamPage; }
struct Object_1433A2AD0_1;
struct Object_1433A2AD0_1
{
    pm_dx12::DescriptorMemoryStreamPage* p00; // 0x00
};
namespace pm_dx12 {
struct DescriptorMemoryStreamPage
{
    DescriptorMemoryStreamPage* p00;        // 0x00
};
}

// 0x00000001433A2AD0
void sub_00000001433A2AD0(Object_1433A2AD0_1* pArg1, pm_dx12::DescriptorMemoryStreamPage* item)
{
    pm_dx12::DescriptorMemoryStreamPage* entry = item;
    entry->p00 = pArg1->p00;
    pArg1->p00 = entry;
}
