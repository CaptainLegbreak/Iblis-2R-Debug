// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433C7160;
struct Object_1433C7160
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};

namespace pm_dx12 { namespace Extension { void ReleaseDevice(void* pArg1, Object_1433C7160* device); } }

// 0x00000001433C7160
void pm_dx12::Extension::ReleaseDevice(void* pArg1, Object_1433C7160* device)
{
    if (device)
    {
        device->Slot2();
        device = nullptr;
    }
}
