// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433627F0;
struct Object_1433627F0_1;
struct Object_1433627F0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void* Slot8();
};
struct Object_1433627F0
{
    char _unk0x00[0x10];
    Object_1433627F0_1* p10;                // 0x10
    char _unk0x18[0x8];
    void* p20;                              // 0x20
};

namespace pm_dx12 { namespace Device { bool IsFenceSignaled(void* pArg1, Object_1433627F0* fence_); } }

// 0x00000001433627F0
bool pm_dx12::Device::IsFenceSignaled(void* pArg1, Object_1433627F0* fence_)
{
    Object_1433627F0* cpuFence = fence_;
    Object_1433627F0_1* d3dFence = cpuFence->p10;
    void* completedValue = d3dFence->Slot8();
    return completedValue >= cpuFence->p20;
}
