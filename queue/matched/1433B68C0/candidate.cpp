// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433B68C0;
struct Object_1433B68C0_1;
struct Object_1433B68C0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1433B68C0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};

namespace pm_dx11 { namespace Extension { void ReleaseDeviceAndContext(void* pArg1, Object_1433B68C0* device, Object_1433B68C0_1* immediateContext); } }

// 0x00000001433B68C0
void pm_dx11::Extension::ReleaseDeviceAndContext(void* pArg1, Object_1433B68C0* device, Object_1433B68C0_1* immediateContext)
{
    if (device)
    {
        device->Slot2();
        device = nullptr;
    }
    if (immediateContext)
    {
        immediateContext->Slot2();
        immediateContext = nullptr;
    }
}
