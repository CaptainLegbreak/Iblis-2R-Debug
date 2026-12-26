// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

extern "C" __declspec(dllimport) void __stdcall GetClientRect(void*, void*);
extern "C" __declspec(dllimport) void __stdcall SetFocus(void*);
struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1432D39B0;
struct Object_1432D3A50_2;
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
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x28];
    unsigned char n38;                  // 0x38
    unsigned char n39;                  // 0x39
    char _unk0x3A[0x2];
    int n3C;                            // 0x3C
    unsigned char n40;                  // 0x40
    char _unk0x41[0xF];
    int n50;                            // 0x50
    unsigned char n54;                  // 0x54
};
struct Object_1432D06C0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x4];
    unsigned char n24;                  // 0x24
    unsigned char n25;                  // 0x25
    char _unk0x26[0x2];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};
struct Object_1432D06C0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x57];
    void* p98;                          // 0x98
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x57];
    void* pF8;                          // 0xF8
    int n100;                           // 0x100
    int n104;                           // 0x104
    void* p108;                         // 0x108
    int n110;                           // 0x110
    int n114;                           // 0x114
    int n118;                           // 0x118
    char _unk0x11C[0x4];
    int n120;                           // 0x120
    int n124;                           // 0x124
    int n128;                           // 0x128
    int n12C;                           // 0x12C
    int n130;                           // 0x130
    int n134;                           // 0x134
    char _unk0x138[0x8];
    int n140;                           // 0x140
    char _unk0x144[0x2C];
    int n170;                           // 0x170
    char _unk0x174[0xC];
};
struct Object_1432D06C0_3
{
    void* p00;                          // 0x00
};
struct Object_1432D06C0_4
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};
struct Object_1432D06C0_5
{
    void* p00;                          // 0x00
};
struct Object_1432D06C0_6
{
    char _unk0x00[0x78];
    int n78;                            // 0x78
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
void sub_00000001432D39B0(void*, Object_1432D39B0*, unsigned char);   // 0x00000001432D39B0
void sub_00000001432D3A50(void*, Object_1432D3A50_2*, Object_1432D3A50_4*);   // 0x00000001432D3A50
void* D2Value140ABE9B0Strc(void*, int);   // 0x00000001432D3CE0
int sub_00000001432D3DC0(unsigned char);   // 0x00000001432D3DC0
void* sub_00000001432D9840(void*, void*);   // 0x00000001432D9840
void sub_00000001432D9890(void*);   // 0x00000001432D9890

// 0x00000001432D06C0
void* sub_00000001432D06C0(Object_1432D06C0_6* pArg1, void* pArg2, Object_1432D06C0* pArg3, Object_1432D06C0_1* pArg4, void* pArg5, void* pArg6)
{
    Object_1432D06C0_2 tLocal2;
    if (pArg3->p08 != pArg4->p00)
    {
        void* pLocal1 = &tLocal2;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dxgi::Instance::UpdateSwapChain", ((Object_1432D06C0_3*)sub_000000014101D360((Object_14101D360*)pLocal1, 1))->p00, (void*)"HWND does not match");
        return pArg2;
    }
    unsigned char nLocal3 = 0;
    Object_1432D06C0_4* pLocal4 = (Object_1432D06C0_4*)pArg4->p08;
    int nLocal5 = 0;
    int nLocal6 = 0;
    if (pArg4->n18 && pArg4->n1C)
    {
        nLocal5 = pArg4->n18;
        nLocal6 = pArg4->n1C;
    }
    else
    {
        if (pLocal4)
        {
            nLocal5 = pLocal4->n10;
            nLocal6 = pLocal4->n14;
        }
        else
        {
            GetClientRect(pArg4->p00, &tLocal2.n120);
            nLocal5 = tLocal2.n128 - tLocal2.n120;
            nLocal6 = tLocal2.n12C - tLocal2.n124;
        }
    }
    int nLocal7 = sub_00000001432D3DC0(pArg4->n24);
    __stosb((unsigned char*)(&tLocal2.n130), 0, 72);
    ((Interface_1432D06C0*)pArg3->p00)->vf12(&tLocal2.n130);
    int nLocal8 = tLocal2.n130;
    int nLocal9 = tLocal2.n134;
    int nLocal10 = tLocal2.n140;
    if (nLocal8 != nLocal5 || nLocal9 != nLocal6 || nLocal10 != nLocal7)
    {
        nLocal3 = 1;
    }
    int nLocal11 = 0;
    void* pLocal12 = 0;
    int nLocal13 = ((Interface_1432D06C0*)pArg3->p00)->vf11(&nLocal11, &pLocal12);
    if (nLocal13 < 0)
    {
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dxgi::Instance::UpdateSwapChain", ((Object_1432D06C0_5*)D2Value140ABE9B0Strc(&tLocal2.n08, nLocal13))->p00, (void*)"GetFullscreenState Failed");
        return pArg2;
    }
    bool nLocal14 = pLocal4 != 0;
    bool nLocal15 = (nLocal11 != 0) != nLocal14;
    void* pLocal16 = 0;
    if (nLocal14)
    {
        pLocal16 = sub_00000001432D3540(pArg1, pArg4->p00);
    }
    if (pLocal12)
    {
        if (pLocal16 && !nLocal15)
        {
            ((Interface_1432D06C0_1*)pLocal12)->vf7(&tLocal2.n40);
            ((Interface_1432D06C0_2*)pLocal16)->vf7(&tLocal2.nA0);
            nLocal15 = tLocal2.pF8 != tLocal2.p98;
        }
        ((Interface_1432D06C0_1*)pLocal12)->vf2();
    }
    if (nLocal15 || nLocal14)
    {
        void* pLocal17;
        *(int*)((char*)&pLocal17 + 0) = 0;
        (*(int*)((char*)&pLocal17 + 4)) = 0;
        if (pLocal4)
        {
            void* pLocal19;
            *(int*)((char*)&pLocal19 + 0) = pLocal4->n18;
            (*(int*)((char*)&pLocal19 + 4)) = pLocal4->n1C;
            pLocal17 = pLocal19;
        }
        tLocal2.n100 = nLocal5;
        tLocal2.n104 = nLocal6;
        tLocal2.p108 = pLocal17;
        tLocal2.n110 = sub_00000001432D3DC0(pArg4->n24);
        tLocal2.n118 = 0;
        tLocal2.n114 = 0;
        nLocal13 = ((Interface_1432D06C0*)pArg3->p00)->vf14(&tLocal2.n100);
        if (nLocal13 < 0)
        {
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dxgi::Instance::UpdateSwapChain", ((Object_1432D06C0_5*)D2Value140ABE9B0Strc(&tLocal2.n10, nLocal13))->p00, (void*)"ResizeTarget Failed");
            return pArg2;
        }
        if (nLocal15)
        {
            nLocal3 = 1;
            SetFocus(pArg4->p00);
            nLocal13 = ((Interface_1432D06C0*)pArg3->p00)->vf10(nLocal14, pLocal16);
            if (nLocal13 >= 0)
            {
                if (pArg3->n39)
                {
                    void* pLocal21;
                    *(int*)((char*)&pLocal21 + 0) = 0;
                    (*(int*)((char*)&pLocal21 + 4)) = 0;
                    tLocal2.p108 = pLocal21;
                    nLocal13 = ((Interface_1432D06C0*)pArg3->p00)->vf14(&tLocal2.n100);
                    if (nLocal13 < 0)
                    {
                        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)(&tLocal2.n20), 2, (void*)"pm_dxgi::Instance::UpdateSwapChain", ((Object_1432D06C0_5*)D2Value140ABE9B0Strc(&tLocal2.n18, nLocal13))->p00, (void*)"ResizeTarget Failed");
                    }
                }
            }
            else
            {
                LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dxgi::Instance::UpdateSwapChain", ((Object_1432D06C0_5*)D2Value140ABE9B0Strc(&tLocal2.n28, nLocal13))->p00, (void*)"SetFullscreenState Failed");
                return pArg2;
            }
        }
    }
    if (pLocal16)
    {
        ((Interface_1432D06C0_2*)pLocal16)->vf2();
    }
    if (nLocal3)
    {
        sub_00000001432D9890(pArg5);
        nLocal13 = ((Interface_1432D06C0*)pArg3->p00)->vf13(pArg4->n28, nLocal5, nLocal6, nLocal7, tLocal2.n170);
        if (nLocal13 < 0)
        {
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dxgi::Instance::UpdateSwapChain", ((Object_1432D06C0_5*)D2Value140ABE9B0Strc(&tLocal2.n30, nLocal13))->p00, (void*)"ResizeBuffers Failed");
            return pArg2;
        }
    }
    pArg3->n3C = pArg1->n78;
    pArg3->n38 = pArg4->p08 != 0 ? 1 : 0;
    GetClientRect(pArg3->p08, &pArg3->n40);
    pArg3->n50 = pArg4->n2C;
    sub_00000001432D39B0(pArg1, (Object_1432D39B0*)pArg3, pArg4->n25);
    sub_00000001432D3A50(pArg1, (Object_1432D3A50_2*)pArg3, (Object_1432D3A50_4*)(&pArg3->n54));
    if (nLocal3)
    {
        sub_00000001432D9840(pArg6, pArg2);
        return pArg2;
    }
    else
    {
        sub_000000014101D360((Object_14101D360*)pArg2, 0);
        return pArg2;
    }
}
