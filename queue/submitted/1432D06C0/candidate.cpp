// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

extern "C" __declspec(dllimport) void __stdcall GetClientRect(void*, void*);
extern "C" __declspec(dllimport) void __stdcall SetFocus(void*);
struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1432D39B0;
namespace pm_dxgi { struct SwapChain; }
struct Object_1432D3A50_4;
struct Object_1432D06C0;
struct Object_1432D06C0_1;
struct Object_1432D06C0_2;
struct Object_1432D06C0_3;
struct Object_1432D06C0_4;
struct Object_1432D06C0_5;
struct Object_1432D06C0_6;
struct Object_1432D06C0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x28];
    unsigned char n38;                      // 0x38
    unsigned char n39;                      // 0x39
    char _unk0x3A[0x2];
    int n3C;                                // 0x3C
    unsigned char n40;                      // 0x40
    char _unk0x41[0xF];
    int n50;                                // 0x50
    unsigned char n54;                      // 0x54
};
struct Object_1432D06C0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x4];
    unsigned char n24;                      // 0x24
    unsigned char n25;                      // 0x25
    char _unk0x26[0x2];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};
struct Object_1432D06C0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x57];
    void* p98;                              // 0x98
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x57];
    void* pF8;                              // 0xF8
    int n100;                               // 0x100
    int n104;                               // 0x104
    void* p108;                             // 0x108
    int n110;                               // 0x110
    int n114;                               // 0x114
    int n118;                               // 0x118
    char _unk0x11C[0x4];
    int n120;                               // 0x120
    int n124;                               // 0x124
    int n128;                               // 0x128
    int n12C;                               // 0x12C
    int n130;                               // 0x130
    int n134;                               // 0x134
    char _unk0x138[0x8];
    int n140;                               // 0x140
    char _unk0x144[0x2C];
    int n170;                               // 0x170
    char _unk0x174[0xC];
};
struct Object_1432D06C0_3
{
    void* p00;                              // 0x00
};
struct Object_1432D06C0_4
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct Object_1432D06C0_5
{
    void* p00;                              // 0x00
};
struct Object_1432D06C0_6
{
    char _unk0x00[0x78];
    int n78;                                // 0x78
};
struct Interface_1432D06C0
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
    virtual int vf10(int, void*);
    virtual int vf11(void*, void*);
    virtual void vf12(void*);
    virtual int vf13(int, int, int, int, int);
    virtual int vf14(void*);
};
struct Interface_1432D06C0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*);
};
struct Interface_1432D06C0_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*);
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
void* sub_00000001432D3540(void*, void*);   // 0x00000001432D3540
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001432D39B0(void*, Object_1432D39B0*, unsigned char);   // 0x00000001432D39B0
void sub_00000001432D3A50(void*, pm_dxgi::SwapChain*, Object_1432D3A50_4*);   // 0x00000001432D3A50
void* D2Value140ABE9B0Strc(void*, int);   // 0x00000001432D3CE0
namespace pm_dxgi {
int GetSwapChainFormat(unsigned char);   // 0x00000001432D3DC0
}
void* sub_00000001432D9840(void*, void*);   // 0x00000001432D9840
void sub_00000001432D9890(void*);   // 0x00000001432D9890

namespace pm_dxgi { namespace Instance { void* UpdateSwapChain(Object_1432D06C0_6* pArg1, void* pArg2, Object_1432D06C0* swapChain, Object_1432D06C0_1* desc, void* releaseResources, void* createResources); } }

// 0x00000001432D06C0
void* pm_dxgi::Instance::UpdateSwapChain(Object_1432D06C0_6* pArg1, void* pArg2, Object_1432D06C0* swapChain, Object_1432D06C0_1* desc, void* releaseResources, void* createResources)
{
    Object_1432D06C0_2 tLocal2;
    if (swapChain->p08 != desc->p00)
    {
        void* pLocal1 = &tLocal2;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dxgi::Instance::UpdateSwapChain", ((Object_1432D06C0_3*)sub_000000014101D360((Object_14101D360*)pLocal1, 1))->p00, (void*)"HWND does not match");
        return pArg2;
    }
    unsigned char updated = 0;
    Object_1432D06C0_4* pLocal4 = (Object_1432D06C0_4*)desc->p08;
    int width = 0;
    int height = 0;
    if (desc->n18 && desc->n1C)
    {
        width = desc->n18;
        height = desc->n1C;
    }
    else
    {
        if (pLocal4)
        {
            width = pLocal4->n10;
            height = pLocal4->n14;
        }
        else
        {
            GetClientRect(desc->p00, &tLocal2.n120);
            width = tLocal2.n128 - tLocal2.n120;
            height = tLocal2.n12C - tLocal2.n124;
        }
    }
    int format = pm_dxgi::GetSwapChainFormat(desc->n24);
    __stosb((unsigned char*)(&tLocal2.n130), 0, 72);
    ((Interface_1432D06C0*)swapChain->p00)->vf12(&tLocal2.n130);
    int currentWidth = tLocal2.n130;
    int currentHeight = tLocal2.n134;
    int currentFormat = tLocal2.n140;
    if (currentWidth != width || currentHeight != height || currentFormat != format)
    {
        updated = 1;
    }
    int fullscreen = 0;
    void* currentFullscreenOutput = 0;
    int hr = ((Interface_1432D06C0*)swapChain->p00)->vf11(&fullscreen, &currentFullscreenOutput);
    if (hr < 0)
    {
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dxgi::Instance::UpdateSwapChain", ((Object_1432D06C0_5*)D2Value140ABE9B0Strc(&tLocal2.n08, hr))->p00, (void*)"GetFullscreenState Failed");
        return pArg2;
    }
    bool exclusiveFullscreen = pLocal4 != 0;
    bool needFullscreenUpdate = (fullscreen != 0) != exclusiveFullscreen;
    void* output = 0;
    if (exclusiveFullscreen)
    {
        output = sub_00000001432D3540(pArg1, desc->p00);
    }
    if (currentFullscreenOutput)
    {
        if (output && !needFullscreenUpdate)
        {
            ((Interface_1432D06C0_1*)currentFullscreenOutput)->vf7(&tLocal2.n40);
            ((Interface_1432D06C0_2*)output)->vf7(&tLocal2.nA0);
            needFullscreenUpdate = tLocal2.pF8 != tLocal2.p98;
        }
        ((Interface_1432D06C0_1*)currentFullscreenOutput)->vf2();
    }
    if (needFullscreenUpdate || exclusiveFullscreen)
    {
        void* refreshRate;
        *(int*)((char*)&refreshRate + 0) = 0;
        (*(int*)((char*)&refreshRate + 4)) = 0;
        if (pLocal4)
        {
            void* pLocal19;
            *(int*)((char*)&pLocal19 + 0) = pLocal4->n18;
            (*(int*)((char*)&pLocal19 + 4)) = pLocal4->n1C;
            refreshRate = pLocal19;
        }
        tLocal2.n100 = width;
        tLocal2.n104 = height;
        tLocal2.p108 = refreshRate;
        tLocal2.n110 = pm_dxgi::GetSwapChainFormat(desc->n24);
        tLocal2.n118 = 0;
        tLocal2.n114 = 0;
        hr = ((Interface_1432D06C0*)swapChain->p00)->vf14(&tLocal2.n100);
        if (hr < 0)
        {
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dxgi::Instance::UpdateSwapChain", ((Object_1432D06C0_5*)D2Value140ABE9B0Strc(&tLocal2.n10, hr))->p00, (void*)"ResizeTarget Failed");
            return pArg2;
        }
        if (needFullscreenUpdate)
        {
            updated = 1;
            SetFocus(desc->p00);
            hr = ((Interface_1432D06C0*)swapChain->p00)->vf10(exclusiveFullscreen, output);
            if (hr >= 0)
            {
                if (swapChain->n39)
                {
                    void* pLocal21;
                    *(int*)((char*)&pLocal21 + 0) = 0;
                    (*(int*)((char*)&pLocal21 + 4)) = 0;
                    tLocal2.p108 = pLocal21;
                    hr = ((Interface_1432D06C0*)swapChain->p00)->vf14(&tLocal2.n100);
                    if (hr < 0)
                    {
                        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)(&tLocal2.n20), 2, (void*)"pm_dxgi::Instance::UpdateSwapChain", ((Object_1432D06C0_5*)D2Value140ABE9B0Strc(&tLocal2.n18, hr))->p00, (void*)"ResizeTarget Failed");
                    }
                }
            }
            else
            {
                LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dxgi::Instance::UpdateSwapChain", ((Object_1432D06C0_5*)D2Value140ABE9B0Strc(&tLocal2.n28, hr))->p00, (void*)"SetFullscreenState Failed");
                return pArg2;
            }
        }
    }
    if (output)
    {
        ((Interface_1432D06C0_2*)output)->vf2();
    }
    if (updated)
    {
        sub_00000001432D9890(releaseResources);
        hr = ((Interface_1432D06C0*)swapChain->p00)->vf13(desc->n28, width, height, format, tLocal2.n170);
        if (hr < 0)
        {
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dxgi::Instance::UpdateSwapChain", ((Object_1432D06C0_5*)D2Value140ABE9B0Strc(&tLocal2.n30, hr))->p00, (void*)"ResizeBuffers Failed");
            return pArg2;
        }
    }
    swapChain->n3C = pArg1->n78;
    swapChain->n38 = desc->p08 != 0 ? 1 : 0;
    GetClientRect(swapChain->p08, &swapChain->n40);
    swapChain->n50 = desc->n2C;
    sub_00000001432D39B0(pArg1, (Object_1432D39B0*)swapChain, desc->n25);
    sub_00000001432D3A50(pArg1, (pm_dxgi::SwapChain*)swapChain, (Object_1432D3A50_4*)(&swapChain->n54));
    if (updated)
    {
        sub_00000001432D9840(createResources, pArg2);
        return pArg2;
    }
    else
    {
        sub_000000014101D360((Object_14101D360*)pArg2, 0);
        return pArg2;
    }
}
