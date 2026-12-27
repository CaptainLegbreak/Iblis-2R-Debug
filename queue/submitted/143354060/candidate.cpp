// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace pm_dx12 { struct CpuDescriptorHandle; }
namespace pm_dx12 {
struct CpuDescriptorHandle
{
    char _unk0x00[0x8];
    void* allocatorHandle;                  // 0x08
};
}

namespace LibAlloc {
void FreeHandle(void*, void*);   // 0x00000001432C5C20
// iblis: differs the types here are placeholders, and the code is the same
}

namespace pm_dx12 { namespace DescriptorHeapAllocator { void Free(void* pArg1, pm_dx12::CpuDescriptorHandle* cpuHandle); } }

// 0x0000000143354060
void pm_dx12::DescriptorHeapAllocator::Free(void* pArg1, pm_dx12::CpuDescriptorHandle* cpuHandle)
{
    LibAlloc::FreeHandle(pArg1, cpuHandle->allocatorHandle);
}
