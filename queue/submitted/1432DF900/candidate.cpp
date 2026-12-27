// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001432E6850(void*, void*);   // 0x00000001432E6850

namespace pm_dx11 { namespace Device { int AllocateHeapMemory(void* pArg1, void* desc, void* request); } }

// 0x00000001432DF900
int pm_dx11::Device::AllocateHeapMemory(void* pArg1, void* desc, void* request)
{
    if (0 != 0)
        sub_00000001432E6850(desc, &request);
    return 0;
}
