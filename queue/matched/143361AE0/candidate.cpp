// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143361AE0;
struct Object_143361AE0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

namespace pm_dx12 { namespace Device { void* GetGpuVirtualAddress(void* pArg1, void** pArg2, Object_143361AE0* buffer_); } }

// 0x0000000143361AE0
void* pm_dx12::Device::GetGpuVirtualAddress(void* pArg1, void** pArg2, Object_143361AE0* buffer_)
{
    Object_143361AE0* buffer = buffer_;
    *pArg2 = buffer->p18;
    return pArg2;
}
