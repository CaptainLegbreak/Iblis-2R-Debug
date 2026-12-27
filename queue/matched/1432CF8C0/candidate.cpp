// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432CF8C0;
namespace pm_dxgi { struct SwapChain; }
struct Object_1432CF8C0_2;
struct Object_1432CF8C0_3;
struct Object_1432CF8C0_4;
struct Object_1432CF8C0_5;
struct Object_1432CF8C0_5
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432CF8C0_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432CF8C0_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432CF8C0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
namespace pm_dxgi {
struct SwapChain
{
    Object_1432CF8C0* dxgiSwapChain;        // 0x00
    char _unk0x08[0x8];
    Object_1432CF8C0_2* dxgiSwapChain1;     // 0x10
    Object_1432CF8C0_3* dxgiSwapChain2;     // 0x18
    Object_1432CF8C0_4* dxgiSwapChain3;     // 0x20
    Object_1432CF8C0_5* dxgiSwapChain4;     // 0x28
    char _unk0x30[0x8];
    unsigned char exclusiveFullscreen;      // 0x38
};
}
struct Object_1432CF8C0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10(int, int);
};

// 0x00000001432CF8C0
void sub_00000001432CF8C0(void* pArg1, pm_dxgi::SwapChain* swapChain)
{
    Object_1432CF8C0* dxgiSwapChain = swapChain->dxgiSwapChain;
    if (swapChain->exclusiveFullscreen && dxgiSwapChain)
        dxgiSwapChain->Slot10(0, 0);
    if (swapChain->dxgiSwapChain1)
    {
        swapChain->dxgiSwapChain1->Slot2();
        swapChain->dxgiSwapChain1 = nullptr;
    }
    if (swapChain->dxgiSwapChain2)
    {
        swapChain->dxgiSwapChain2->Slot2();
        swapChain->dxgiSwapChain2 = nullptr;
    }
    if (swapChain->dxgiSwapChain3)
    {
        swapChain->dxgiSwapChain3->Slot2();
        swapChain->dxgiSwapChain3 = nullptr;
    }
    if (swapChain->dxgiSwapChain4)
    {
        swapChain->dxgiSwapChain4->Slot2();
        swapChain->dxgiSwapChain4 = nullptr;
    }
    if (swapChain->dxgiSwapChain)
    {
        swapChain->dxgiSwapChain->Slot2();
        swapChain->dxgiSwapChain = nullptr;
    }
}
