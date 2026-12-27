// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

namespace pm_dx12 { struct GpuFence; }
namespace pm_dx12 {
struct GpuFence
{
    char _unk0x00[0x10];
    void* d3dFence;                         // 0x10
};
}
struct Interface_143362860
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};


namespace pm_dx12 { namespace Device { void GetFenceValue(void* pArg1, void* gpuFence_); } }

// 0x0000000143362860
void pm_dx12::Device::GetFenceValue(void* pArg1, void* gpuFence_)
{
    pm_dx12::GpuFence* gpuFence = (pm_dx12::GpuFence*)gpuFence_;
    void* d3dFence = gpuFence->d3dFence;
    ((Interface_143362860*)d3dFence)->vf8();
}
