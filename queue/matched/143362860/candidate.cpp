// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143362860;
struct Object_143362860
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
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
    Object_143362860* gpuFence = (Object_143362860*)gpuFence_;
    void* d3dFence = gpuFence->p10;
    ((Interface_143362860*)d3dFence)->vf8();
}
