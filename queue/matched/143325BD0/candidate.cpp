// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143325BD0;
struct Object_143325BD0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

namespace pm_dx11 { namespace Device {
void DestroySwapChainResources(void*, void*);   // 0x00000001432F82C0
} }

// 0x0000000143325BD0
void sub_0000000143325BD0(Object_143325BD0* pArg1)
{
    pm_dx11::Device::DestroySwapChainResources(pArg1->p00, pArg1->p08);
}
