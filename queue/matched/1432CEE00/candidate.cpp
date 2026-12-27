// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

extern "C" __declspec(dllimport) void* __stdcall GetForegroundWindow();
extern "C" __declspec(dllimport) void __stdcall ShowWindow(void*, int);
extern "C" __declspec(dllimport) void __stdcall GetClientRect(void*, void*);
struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1432D39B0;
namespace pm_dxgi { struct SwapChain; }
struct Object_1432D3A50_4;
struct Object_1432CEE00;
struct Object_1432CEE00_1;
struct Object_1432CEE00_2;
struct Object_1432CEE00_3;
struct Object_1432CEE00_4;
struct Object_1432CEE00_5;
struct Object_1432CEE00_6;
struct Object_1432CEE00_7;
struct Object_1432CEE00_8;
struct Object_1432CEE00
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
    unsigned char n39;                      // 0x39
    char _unk0x3A[0x2];
    int n3C;                                // 0x3C
    unsigned char n40;                      // 0x40
    char _unk0x41[0xF];
    int n50;                                // 0x50
    unsigned char n54;                      // 0x54
};
struct Object_1432CEE00_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    unsigned char n24;                      // 0x24
    unsigned char n25;                      // 0x25
    char _unk0x26[0x2];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    unsigned char n34;                      // 0x34
};
struct Object_1432CEE00_2
{
    void* p00;                              // 0x00
    Object_1432CEE00_6* p08;                // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_1432CEE00_3
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    char _unk0x60[0x18];
    int n78;                                // 0x78
    char _unk0x7C[0x4];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x57];
    unsigned char nD8;                      // 0xD8
    unsigned char nD9;                      // 0xD9
};
struct Object_1432CEE00_4
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    void* p40;                              // 0x40
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    int n50;                                // 0x50
    char _unk0x54[0xC];
    int n60;                                // 0x60
    int n64;                                // 0x64
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    int n70;                                // 0x70
    int n74;                                // 0x74
    int n78;                                // 0x78
    int n7C;                                // 0x7C
    int n80;                                // 0x80
    int n84;                                // 0x84
    int n88;                                // 0x88
    int n8C;                                // 0x8C
};
struct Object_1432CEE00_5
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
};
struct Object_1432CEE00_6
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x8];
    unsigned char n28;                      // 0x28
};
struct Object_1432CEE00_7
{
    void* p00;                              // 0x00
};
struct Object_1432CEE00_8
{
    int _unk0x00[7];
};
struct Interface_1432CEE00
{
    virtual int vf0(void*, void*);
};
struct Interface_1432CEE00_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Interface_1432CEE00_2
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
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual int vf15(void*, void*, void*, void*, void*, void*);
};
struct Interface_1432CEE00_3
{
    virtual void vf0(void*, void*);
    virtual void vf1();
};
struct Interface_1432CEE00_4
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(void*, int);
    virtual void vf9();
    virtual int vf10(void*, void*, void*);
};
struct Interface_1432CEE00_5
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
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual int vf31(int);
    virtual void vf32();
    virtual void* vf33();
};

extern char g_0000000148198388[];   // 0x0000000148198388
extern char g_00000001481983A0[];   // 0x00000001481983A0
extern char g_00000001481983B8[];   // 0x00000001481983B8
extern char g_00000001481983D0[];   // 0x00000001481983D0
extern char g_00000001481983E8[];   // 0x00000001481983E8
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
int sub_00000001430C3A80(int);   // 0x00000001430C3A80
int sub_00000001430C3AB0(int, int);   // 0x00000001430C3AB0
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
void sub_00000001432D39B0(void*, Object_1432D39B0*, unsigned char);   // 0x00000001432D39B0
void sub_00000001432D3A50(void*, pm_dxgi::SwapChain*, Object_1432D3A50_4*);   // 0x00000001432D3A50
void* D2Value140ABE9B0Strc(void*, int);   // 0x00000001432D3CE0
namespace pm_dxgi {
int GetSwapChainFormat(unsigned char);   // 0x00000001432D3DC0
}
void* sub_00000001432D5930(void*);   // 0x00000001432D5930
void* sub_00000001432D5A10(void*);   // 0x00000001432D5A10
void* sub_00000001432D5A20(void*);   // 0x00000001432D5A20
void* sub_00000001432D5A30(void*);   // 0x00000001432D5A30
void* sub_00000001432D5A40(void*);   // 0x00000001432D5A40
int sub_00000001432D92A0(int);   // 0x00000001432D92A0
int sub_00000001432D92B0(int, int);   // 0x00000001432D92B0
namespace pm_dxgi { namespace Instance {
void* GetPresentFunc(void*, void***);   // 0x00000001432DA0C0
} }
extern "C" void* memcpy(void*, const void*, unsigned long long);

extern int g_0000000148197C38[];   // 0x0000000148197C38

// 0x00000001432CEE00
void* sub_00000001432CEE00(Object_1432CEE00_3* pArg1, void* pArg2, Object_1432CEE00* swapChain, Object_1432CEE00_1* desc, void* deviceOrCmdQueue, int nArg6)
{
    swapChain->p08 = desc->p00;
    swapChain->n50 = desc->n2C;
    Object_1432CEE00_2 device;
    device.p08 = (Object_1432CEE00_6*)desc->p08;
    swapChain->n3C = pArg1->n78;
    swapChain->n38 = desc->p08 != 0 ? 1 : 0;
    device.p00 = 0;
    swapChain->n39 = ((Interface_1432CEE00*)deviceOrCmdQueue)->vf0(g_0000000148198388, sub_00000001432D5930(&device)) < 0 ? 1 : 0;
    if (device.p00)
    {
        ((Interface_1432CEE00_1*)device.p00)->vf2();
        device.p00 = 0;
    }
    int bufferUsage = 32;
    if (sub_00000001430C3A80(sub_00000001430C3AB0(desc->n30, 1)))
    {
        bufferUsage |= 16;
    }
    if (sub_00000001430C3A80(sub_00000001430C3AB0(desc->n30, 2)))
    {
        bufferUsage |= 0x400;
    }
    unsigned char waitableObject = 0;
    if (pArg1->p58 && swapChain->n39)
    {
        waitableObject = 1;
    }
    Object_1432CEE00_4 tLocal6;
    if (pArg1->p50)
    {
        int swapEffect = pArg1->n80 && swapChain->n39 ? 4 : 0;
        int scaling = g_0000000148197C38[(unsigned int)desc->n34];
        if (swapEffect != 4 && swapEffect != 3)
        {
            scaling = 0;
        }
        __stosb((unsigned char*)(&tLocal6.n60), 0, 48);
        tLocal6.n60 = desc->n18;
        tLocal6.n64 = desc->n1C;
        tLocal6.n68 = pm_dxgi::GetSwapChainFormat(desc->n24);
        tLocal6.n6C = 0;
        tLocal6.n70 = 1;
        tLocal6.n74 = 0;
        tLocal6.n78 = bufferUsage;
        tLocal6.n7C = desc->n28;
        tLocal6.n80 = scaling;
        tLocal6.n88 = 0;
        tLocal6.n84 = swapEffect;
        tLocal6.n8C = 0;
        if (sub_00000001432D92A0(sub_00000001432D92B0(desc->n20, 1)))
        {
            tLocal6.n8C |= 2;
        }
        if (waitableObject)
        {
            tLocal6.n8C |= 64;
        }
        if (pArg1->n80 && swapEffect == 4)
        {
            tLocal6.n8C |= 0x800;
        }
        Object_1432CEE00_5 dxgiFullscreenDesc;
        if (device.p08)
        {
            dxgiFullscreenDesc.n10 = 0;
            device.n10 = device.p08->n18;
            device.n14 = device.p08->n1C;
            dxgiFullscreenDesc.p00 = (void*)(*(long long*)((char*)&device + 16));
            dxgiFullscreenDesc.n0C = 0;
            dxgiFullscreenDesc.n08 = 0;
            if (GetForegroundWindow() != desc->p00)
            {
                ShowWindow(desc->p00, 6);
                ShowWindow(desc->p00, 9);
            }
        }
        void* pLocal8;
        if (desc->p08)
        {
            pLocal8 = &dxgiFullscreenDesc;
        }
        else
        {
            pLocal8 = 0;
        }
        int nLocal9 = ((Interface_1432CEE00_2*)pArg1->p50)->vf15(deviceOrCmdQueue, desc->p00, &tLocal6.n60, pLocal8, 0, &swapChain->p10);
        if (nLocal9 < 0)
        {
            void* pLocal10;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dxgi::Instance::InitSwapChain", ((Object_1432CEE00_7*)D2Value140ABE9B0Strc(&pLocal10, nLocal9))->p00, (void*)"CreateSwapChainForHwnd Failed");
            return pArg2;
        }
        if (!pArg1->nD8)
        {
            memcpy(&pArg1->nD9, pm_dxgi::Instance::GetPresentFunc(pArg1, (void***)swapChain->p10), 32);
            pArg1->nD8 = 1;
        }
        swapChain->p00 = swapChain->p10;
        ((Interface_1432CEE00_3*)swapChain->p00)->vf1();
    }
    else
    {
        __stosb((unsigned char*)(&tLocal6.n10), 0, 72);
        tLocal6.n2C = 1;
        tLocal6.n30 = 0;
        tLocal6.n34 = bufferUsage;
        tLocal6.n38 = desc->n28;
        tLocal6.p40 = desc->p00;
        tLocal6.n4C = 0;
        tLocal6.n50 = 0;
        if (sub_00000001432D92A0(sub_00000001432D92B0(desc->n20, 1)))
        {
            tLocal6.n50 |= 2;
        }
        if (device.p08)
        {
            *(Object_1432CEE00_8*)(&tLocal6.n10) = *(Object_1432CEE00_8*)(&device.p08->n28);
            tLocal6.n48 = 0;
        }
        else
        {
            tLocal6.n20 = pm_dxgi::GetSwapChainFormat(desc->n24);
            tLocal6.n48 = 1;
        }
        int nLocal11 = ((Interface_1432CEE00_4*)pArg1->p48)->vf10(deviceOrCmdQueue, &tLocal6.n10, &swapChain->p00);
        if (nLocal11 < 0)
        {
            void* pLocal12;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dxgi::Instance::InitSwapChain", ((Object_1432CEE00_7*)D2Value140ABE9B0Strc(&pLocal12, nLocal11))->p00, (void*)"CreateSwapChain Failed");
            return pArg2;
        }
        if (!pArg1->nD8)
        {
            memcpy(&pArg1->nD9, pm_dxgi::Instance::GetPresentFunc(pArg1, (void***)swapChain->p00), 32);
            pArg1->nD8 = 1;
        }
        ((Interface_1432CEE00_3*)swapChain->p00)->vf0(g_00000001481983A0, sub_00000001432D5A10(&swapChain->p10));
    }
    ((Interface_1432CEE00_3*)swapChain->p00)->vf0(g_00000001481983B8, sub_00000001432D5A20(&swapChain->p18));
    ((Interface_1432CEE00_3*)swapChain->p00)->vf0(g_00000001481983D0, sub_00000001432D5A30(&swapChain->n20));
    ((Interface_1432CEE00_3*)swapChain->p00)->vf0(g_00000001481983E8, sub_00000001432D5A40(&swapChain->n28));
    ((Interface_1432CEE00_4*)pArg1->p48)->vf8(desc->p00, 6);
    if (waitableObject)
    {
        swapChain->p30 = ((Interface_1432CEE00_5*)swapChain->p18)->vf33();
    }
    if (swapChain->p30)
    {
        int nLocal13 = ((Interface_1432CEE00_5*)swapChain->p18)->vf31(nArg6);
        if (nLocal13 < 0)
        {
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dxgi::Instance::InitSwapChain", ((Object_1432CEE00_7*)D2Value140ABE9B0Strc(&tLocal6, nLocal13))->p00, (void*)"SetMaximumFrameLatency Failed");
            return pArg2;
        }
    }
    GetClientRect(swapChain->p08, &swapChain->n40);
    sub_00000001432D39B0(pArg1, (Object_1432D39B0*)swapChain, desc->n25);
    sub_00000001432D3A50(pArg1, (pm_dxgi::SwapChain*)swapChain, (Object_1432D3A50_4*)(&swapChain->n54));
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    return pArg2;
}
