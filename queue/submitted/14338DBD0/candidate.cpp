// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace pm_dx12 { struct CpuDescriptorHandle; }
struct Object_14338DBD0;
struct Object_14338DBD0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    char _unk0x20[0x38];
    unsigned char n58;                      // 0x58
};

namespace pm_dx12 { namespace DescriptorHeapAllocator {
void Free(void*, pm_dx12::CpuDescriptorHandle*);   // 0x0000000143354060
} }

// 0x000000014338DBD0
void sub_000000014338DBD0(Object_14338DBD0* pArg1)
{
    pm_dx12::DescriptorHeapAllocator::Free(pArg1->p18, (pm_dx12::CpuDescriptorHandle*)(&pArg1->n58));
}
