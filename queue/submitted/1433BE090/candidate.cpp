// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"

extern "C" __declspec(dllimport) void* __stdcall LoadLibraryW(void*);
extern "C" __declspec(dllimport) void* __stdcall LoadLibraryExW(void*, int, int);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void*, void*);
struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1433BE090;
struct Object_1433BE090_1;
struct Object_1433BE090_2;
struct Object_1433BE090_3;
struct Object_1433BE090_4;
struct Object_1433BE090_5;
struct Object_1433BE090_6;
struct Object_1433BE090_7;
struct Object_1433BE090_8;
struct Object_1433BE090
{
    long long _unk0x00[3];
};
struct Object_1433BE090_1
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
    char _unk0x15[0x3];
    unsigned int n18;                   // 0x18
    unsigned int n1C;                   // 0x1C
    char _unk0x20[0x10];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x1F];
    int n50;                            // 0x50
    char _unk0x54[0x1C];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x7];
    void* p78;                          // 0x78
    unsigned char n80;                  // 0x80
};
struct Object_1433BE090_2
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    char _unk0x58[0x18];
    Object_1433BE090_4* p70;            // 0x70
    unsigned char n78;                  // 0x78
    char _unk0x79[0x17];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x1F];
    int nB0;                            // 0xB0
    char _unk0xB4[0x4];
    unsigned char nB8;                  // 0xB8
};
struct Object_1433BE090_3
{
    long long _unk0x00[4];
};
struct Object_1433BE090_4
{
    char _unk0x00[0x2A0];
    int n2A0;                           // 0x2A0
};
struct Object_1433BE090_5
{
};
struct Object_1433BE090_6
{
    void* p00;                          // 0x00
};
struct Object_1433BE090_7
{
    long long _unk0x00[1];
};
struct Object_1433BE090_8
{
    void* p00;                          // 0x00
};
struct Interface_1433BE090
{
    virtual int vf0(void*, void*);
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Interface_1433BE090_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(int);
};

extern char g_00000001481AC680[];   // 0x00000001481AC680
extern char g_00000001481ACAC0[];   // 0x00000001481ACAC0
extern char g_00000001481ACAD8[];   // 0x00000001481ACAD8
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
int sub_00000001432E80E0(int);   // 0x00000001432E80E0
int sub_00000001432E80F0(int, int);   // 0x00000001432E80F0
namespace pm_dx12 { namespace Instance {
void* MakeResult(void*, void*, int);   // 0x0000000143355190
} }
void* sub_00000001433C0850(void*);   // 0x00000001433C0850
void* sub_00000001433C0860(void*);   // 0x00000001433C0860
void* sub_00000001433C0970(void*, void*, void*);   // 0x00000001433C0970
extern "C" unsigned long long strlen(const char*);

// 0x00000001433BE090
void* sub_00000001433BE090(Object_1433BE090_2* pArg1, void* pArg2, Object_1433BE090_1* pArg3)
{
    *(Object_1433BE090*)(&pArg1->n78) = *(Object_1433BE090*)(&pArg3->n14);
    *(Object_1433BE090_3*)(&pArg1->n90) = *(Object_1433BE090_3*)(&pArg3->n30);
    pArg1->nB0 = pArg3->n50;
    *(Object_1433BE090*)(&pArg1->nB8) = *(Object_1433BE090*)(&pArg3->n70);
    if (pArg1->p70->n2A0 == 3 || pArg1->p70->n2A0 == 4)
    {
        sub_000000014101D360((Object_14101D360*)pArg2, 1);
        return pArg2;
    }
    void* pLocal1;
    if (pArg3->p78)
    {
        pLocal1 = pArg3->p78;
    }
    else
    {
        pLocal1 = (void*)"d3d12.dll";
    }
    void* pLocal2;
    if (pArg3->p78)
    {
        pLocal2 = pArg3->p78;
    }
    else
    {
        pLocal2 = (void*)"d3d12.dll";
    }
    Object_1433BE090_5 tLocal4 = {};
    void* pLocal3 = sub_00000001433C0970(&tLocal4, _alloca(strlen((const char*)pLocal2) * 2 + 2), pLocal1);
    pArg1->p28 = LoadLibraryW(pLocal3);
    if (!pArg1->p28)
    {
        pArg1->p28 = LoadLibraryExW((void*)L"d3d12.dll", 0, 0x800);
        if (!pArg1->p28)
        {
            void* pLocal5;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Instance::Init", ((Object_1433BE090_6*)pm_dx12::Instance::MakeResult(pArg1, &pLocal5, GetLastError()))->p00, (void*)"LoadLibrary(%s) Failed", (void*)"d3d12.dll");
            return pArg2;
        }
    }
    pArg1->p38 = GetProcAddress(pArg1->p28, (void*)"D3D12CreateDevice");
    if (!pArg1->p38)
    {
        void* pLocal6;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Instance::Init", ((Object_1433BE090_6*)pm_dx12::Instance::MakeResult(pArg1, &pLocal6, GetLastError()))->p00, (void*)"GetProcAddress(%s) Failed", (void*)"D3D12CreateDevice");
        return pArg2;
    }
    pArg1->p40 = GetProcAddress(pArg1->p28, (void*)"D3D12SerializeRootSignature");
    pArg1->p48 = GetProcAddress(pArg1->p28, (void*)"D3D12SerializeVersionedRootSignature");
    if (!pArg1->p40 && !pArg1->p48)
    {
        void* pLocal7;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Instance::Init", ((Object_1433BE090_6*)pm_dx12::Instance::MakeResult(pArg1, &pLocal7, GetLastError()))->p00, (void*)"GetProcAddress(%s) Failed", (void*)"D3D12SerializeRootSignature");
        return pArg2;
    }
    pArg1->p50 = GetProcAddress(pArg1->p28, (void*)"D3D12EnableExperimentalFeatures");
    pArg1->p30 = GetProcAddress(pArg1->p28, (void*)"D3D12GetDebugInterface");
    void* pLocal8;
    if (pArg1->p30 && (pArg3->n18 || pArg3->n1C) && ((int (*)(void*, void*))pArg1->p30)(g_00000001481ACAC0, sub_00000001433C0860(&pLocal8)) >= 0)
    {
        if (pArg3->n18 >= 1)
        {
            ((Interface_1433BE090*)pLocal8)->vf3();
        }
        if (pArg3->n1C >= 1)
        {
            if (sub_00000001432E80E0(sub_00000001432E80F0(pArg3->n50, 8)))
            {
                void* pLocal10;
                void* pLocal9 = &pLocal10;
                Object_1433BE090_7 tLocal11;
                LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)(&tLocal11), 1, (void*)"pm_dx12::Instance::Init", ((Object_1433BE090_8*)sub_000000014101D360((Object_14101D360*)pLocal9, 1))->p00, (void*)"Enabling GPU Validation with raytracing may display rendering issues on certain versions of Windows");
            }
            void* pLocal12;
            if (((Interface_1433BE090*)pLocal8)->vf0(g_00000001481ACAD8, sub_00000001433C0850(&pLocal12)) >= 0)
            {
                ((Interface_1433BE090_1*)pLocal12)->vf4(1);
                ((Interface_1433BE090_1*)pLocal12)->vf2();
            }
        }
        ((Interface_1433BE090*)pLocal8)->vf2();
    }
    if (pArg3->n80)
    {
        ((void (*)(int, void*, int, int))pArg1->p50)(1, g_00000001481AC680, 0, 0);
    }
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    return pArg2;
}
