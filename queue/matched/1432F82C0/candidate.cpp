// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432F82C0;
struct Object_1432F82C0_1;
struct Object_1432F82C0_2;
struct Object_1432F82C0_3;
struct Object_1432F82C0_4;
struct Object_1432F82C0_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432F82C0_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432F82C0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432F82C0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432F82C0
{
    char _unk0x00[0xA8];
    Object_1432F82C0_1* pA8;                // 0xA8
    char _unk0xB0[0x28];
    Object_1432F82C0_2* pD8;                // 0xD8
    char _unk0xE0[0x30];
    Object_1432F82C0_3* p110;               // 0x110
    char _unk0x118[0x18];
    Object_1432F82C0_4* p130;               // 0x130
};

namespace pm_dx11 { namespace Device { void DestroySwapChainResources(void* pArg1, void* swapChain); } }

// 0x00000001432F82C0
void pm_dx11::Device::DestroySwapChainResources(void* pArg1, void* swapChain)
{
    if (((Object_1432F82C0*)swapChain)->pA8)
    {
        ((Object_1432F82C0*)swapChain)->pA8->Slot2();
        ((Object_1432F82C0*)swapChain)->pA8 = nullptr;
    }
    if (((Object_1432F82C0*)swapChain)->pD8)
    {
        ((Object_1432F82C0*)swapChain)->pD8->Slot2();
        ((Object_1432F82C0*)swapChain)->pD8 = nullptr;
    }
    if (((Object_1432F82C0*)swapChain)->p110)
    {
        ((Object_1432F82C0*)swapChain)->p110->Slot2();
        ((Object_1432F82C0*)swapChain)->p110 = nullptr;
    }
    if (((Object_1432F82C0*)swapChain)->p130)
    {
        ((Object_1432F82C0*)swapChain)->p130->Slot2();
        ((Object_1432F82C0*)swapChain)->p130 = nullptr;
    }
}
