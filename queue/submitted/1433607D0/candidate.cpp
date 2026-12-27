// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433607D0;
struct Object_1433607D0_1;
struct Object_1433607D0_2;
namespace pm_dx12 { struct Device; }
namespace pm_dx12 {
struct Device
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
}
struct Object_1433607D0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1433607D0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1433607D0
{
    char _unk0x00[0x10];
    Object_1433607D0_2* p10;                // 0x10
    Object_1433607D0_1* p18;                // 0x18
};

void sub_000000014336CEA0(void*, void*);   // 0x000000014336CEA0

// 0x00000001433607D0
void sub_00000001433607D0(pm_dx12::Device* pArg1, Object_1433607D0* gpuFence_)
{
    Object_1433607D0* gpuFence = gpuFence_;
    if (gpuFence)
    {
        if (gpuFence->p18)
        {
            gpuFence->p18->Slot2();
            gpuFence->p18 = nullptr;
        }
        if (gpuFence->p10)
        {
            gpuFence->p10->Slot2();
            gpuFence->p10 = nullptr;
        }
        sub_000000014336CEA0(pArg1->p10, gpuFence);
    }
}
