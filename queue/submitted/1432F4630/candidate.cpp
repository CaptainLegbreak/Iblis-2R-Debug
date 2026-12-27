// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432F4630;
struct Object_1432F4630_1;
struct Object_1432F4630_2;
namespace pm_dx11 { struct Device; }
namespace pm_dx11 {
struct Device
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
}
struct Object_1432F4630_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432F4630_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432F4630
{
    char _unk0x00[0x18];
    Object_1432F4630_1* p18;                // 0x18
    char _unk0x20[0x8];
    Object_1432F4630_2* p28;                // 0x28
};

void sub_0000000143300FD0(void*, void*);   // 0x0000000143300FD0

// 0x00000001432F4630
void sub_00000001432F4630(pm_dx11::Device* pArg1, Object_1432F4630* renderTargetView_)
{
    Object_1432F4630* renderTargetView = renderTargetView_;
    if (renderTargetView)
    {
        if (renderTargetView->p18)
        {
            renderTargetView->p18->Slot2();
            renderTargetView->p18 = nullptr;
        }
        if (renderTargetView->p28)
        {
            renderTargetView->p28->Slot2();
            renderTargetView->p28 = nullptr;
        }
        sub_0000000143300FD0(pArg1->p10, renderTargetView);
    }
}
