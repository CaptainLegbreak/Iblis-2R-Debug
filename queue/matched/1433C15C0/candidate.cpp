// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14101D360;
struct Object_143363500;
struct Object_143363500_1;
struct Object_1433C15C0;
struct Object_1433C15C0_1;
struct Object_1433C15C0_2;
struct Object_1433C15C0_3;
struct Object_1433C15C0_4;
struct Object_1433C15C0_5;
struct Object_1433C15C0_6;
struct Object_1433C15C0_7;
struct Object_1433C15C0_8;
struct Object_1433C15C0_8
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_1433C15C0_7
{
    void* _unk0x00[2];
};
struct Object_1433C15C0_6
{
    char _unk0x00[0x28];
};
struct Object_1433C15C0_5
{
    void* _unk0x00[9];
};
struct Object_1433C15C0_4
{
    char _unk0x00[0x28];
};
struct Object_1433C15C0_3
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
    virtual void Slot10(void*);
};
struct Object_1433C15C0_2
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    int n18;                                // 0x18
    char _unk0x1C[0x1C];
};
struct Object_1433C15C0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1433C15C0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0xC];
    int n2C;                                // 0x2C
};
struct Object_143363500
{
    char _unk0x00[0x30];
    Object_1433C15C0_8* p30;                // 0x30
    char _unk0x38[0x38];
    void* p70;                              // 0x70
};
struct Object_143363500_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    void* p18;                              // 0x18
    char _unk0x20[0x30];
    unsigned char n50;                      // 0x50
    char _unk0x51[0xF];
    int n60;                                // 0x60
    char _unk0x64[0x48];
    unsigned int bufferCount;               // 0xAC
    char _unk0xB0[0x10];
    Object_1433C15C0_3* pC0;                // 0xC0
    char _unk0xC8[0xB0];
};
struct sub_00000001433C4870_Value
{
    sub_00000001433C4870_Value();
    void* _unk0x00[9];
};

void sub_0000000140356560(void*);   // 0x0000000140356560
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
namespace pm_dxgi { namespace Instance {
void UpdateSwapChain(void*, void*, void*, void*, void*, void*);   // 0x00000001432D06C0
// iblis: differs the types here are placeholders, and the code is the same
} }
void sub_0000000143322130(void*);   // 0x0000000143322130
void* sub_0000000143362EB0(void*, void*, void*, void*);   // 0x0000000143362EB0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000143363500(Object_143363500*, Object_143363500_1*);   // 0x0000000143363500
void* sub_00000001433C3F60(void*, void*);   // 0x00000001433C3F60
void* sub_00000001433C4090(void*, void*);   // 0x00000001433C4090
sub_00000001433C4870_Value sub_00000001433C4870(void*, void*, void*);   // 0x00000001433C4870
// iblis: differs the class is given back by value
void* sub_00000001433C4910(void*, void*, void*);   // 0x00000001433C4910
extern "C" __declspec(dllimport) void GetClientRect(void*, void*);

// 0x00000001433C15C0
void* sub_00000001433C15C0(Object_143363500* pArg1, Object_14101D360* pArg2, Object_143363500_1* pArg3, Object_1433C15C0* pArg4)
{
    Object_143363500_1* swapChain = pArg3;
    if (pArg1->p70)
    {
        swapChain->n60 = pArg4->n2C;
        int nLocal1 = 0;
        int nLocal2 = 0;
        if (pArg4->n18 != 0 && pArg4->n1C != 0)
        {
            nLocal1 = pArg4->n18;
            nLocal2 = pArg4->n1C;
        }
        else
        {
            Object_1433C15C0_1 tLocal3;
            GetClientRect(swapChain->p18, &tLocal3);
            nLocal1 = tLocal3.n08 - tLocal3.n00;
            nLocal2 = tLocal3.n0C - tLocal3.n04;
        }
#line 107 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_device.win32.cpp"
        D2_ASSERT(swapChain->bufferCount > 0);
        Object_1433C15C0_2 tLocal4;
        swapChain[0].pC0->Slot10(&tLocal4);
        int nLocal5 = tLocal4.n10;
        int nLocal6 = tLocal4.n18;
        if (nLocal5 == nLocal1 && nLocal6 == nLocal2)
        {
            sub_000000014101D360(pArg2, 0);
            return pArg2;
        }
        GetClientRect(swapChain->p18, &swapChain->n50);
        sub_0000000143363500(pArg1, swapChain);
        sub_0000000143362EB0(pArg1, pArg2, swapChain, pArg4);
        return pArg2;
    }
    else
    {
        Object_1433C15C0_4 tLocal7;
        sub_00000001433C3F60(&tLocal7, (void*)&static_cast<const sub_00000001433C4870_Value&>(sub_00000001433C4870(pArg1, &swapChain, pArg4)));
        Object_1433C15C0_6 tLocal9;
        Object_1433C15C0_7 tLocal10;
        sub_00000001433C4090(&tLocal9, sub_00000001433C4910(&tLocal10, pArg1, &swapChain));
        pm_dxgi::Instance::UpdateSwapChain(pArg1->p30->p20, pArg2, &swapChain->n10, pArg4, &tLocal9, &tLocal7);
        sub_0000000140356560(&tLocal9);
        sub_0000000143322130(&tLocal7);
        return pArg2;
    }
}
