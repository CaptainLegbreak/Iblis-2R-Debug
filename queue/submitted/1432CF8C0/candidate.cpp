// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432CF8C0;
struct Object_1432CF8C0_1;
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
struct Object_1432CF8C0_1
{
    Object_1432CF8C0* p00;                  // 0x00
    char _unk0x08[0x8];
    Object_1432CF8C0_2* p10;                // 0x10
    Object_1432CF8C0_3* p18;                // 0x18
    Object_1432CF8C0_4* p20;                // 0x20
    Object_1432CF8C0_5* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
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
void sub_00000001432CF8C0(void* pArg1, Object_1432CF8C0_1* swapChain)
{
    Object_1432CF8C0* dxgiSwapChain = swapChain->p00;
    if (swapChain->n38 && dxgiSwapChain)
        dxgiSwapChain->Slot10(0, 0);
    if (swapChain->p10)
    {
        swapChain->p10->Slot2();
        swapChain->p10 = nullptr;
    }
    if (swapChain->p18)
    {
        swapChain->p18->Slot2();
        swapChain->p18 = nullptr;
    }
    if (swapChain->p20)
    {
        swapChain->p20->Slot2();
        swapChain->p20 = nullptr;
    }
    if (swapChain->p28)
    {
        swapChain->p28->Slot2();
        swapChain->p28 = nullptr;
    }
    if (swapChain->p00)
    {
        swapChain->p00->Slot2();
        swapChain->p00 = nullptr;
    }
}
