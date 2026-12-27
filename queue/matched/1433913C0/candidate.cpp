// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall CloseHandle(void*);
extern "C" __declspec(dllimport) int __stdcall SetEvent(void*);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
extern "C" __declspec(dllimport) void __stdcall WaitForSingleObject(void*, int);
struct Object_14336D6E0;
struct Object_14336D6E0_1;
struct Object_143391340;
struct Object_1433A0600;
struct Object_1433913C0;
struct Object_1433913C0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x28];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x17];
    void* p60;                              // 0x60
    char _unk0x68[0x10];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x1F];
    void* p98;                              // 0x98
    char _unk0xA0[0x10];
    void* pB0;                              // 0xB0
    void* pB8;                              // 0xB8
    void* pC0;                              // 0xC0
    char _unk0xC8[0x8];
    void* pD0;                              // 0xD0
    void* pD8;                              // 0xD8
};
struct Interface_1433913C0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Interface_1433913C0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

void sub_00000001409A5810(void*, void*);   // 0x00000001409A5810
int sub_00000001415A5A80(int);   // 0x00000001415A5A80
void sub_000000014336CE60(void*, void*);   // 0x000000014336CE60
void sub_000000014336D6E0(Object_14336D6E0_1*, Object_14336D6E0*);   // 0x000000014336D6E0
namespace pmD3DX12Residency { namespace Internal { namespace ResidencyManagerInternal {
void* DequeueAsyncWork(void*);   // 0x00000001433911B0
// iblis: differs the types here are placeholders, and the code is the same
} } }
namespace pmD3DX12Residency { namespace Internal { namespace Fence {
void Destroy(Object_143391340*);   // 0x0000000143391340
} } }
namespace pmD3DX12Residency { namespace Internal {
bool IsListEmpty(Object_1433A0600*);   // 0x00000001433A0600
} }
void* sub_00000001433A3900(void**);   // 0x00000001433A3900

// 0x00000001433913C0
void sub_00000001433913C0(Object_1433913C0* pArg1)
{
    pmD3DX12Residency::Internal::Fence::Destroy((Object_143391340*)(&pArg1->n78));
    if (pArg1->pB0 != (void*)-1)
    {
        CloseHandle(pArg1->pB0);
        pArg1->pB0 = (void*)0xFFFFFFFFFFFFFFFFULL;
    }
    void* pWork = pmD3DX12Residency::Internal::ResidencyManagerInternal::DequeueAsyncWork(pArg1);
    while (pWork)
    {
        pWork = pmD3DX12Residency::Internal::ResidencyManagerInternal::DequeueAsyncWork(pArg1);
    }
    pArg1->n48 = 1;
    if (!SetEvent(pArg1->p10))
    {
        sub_00000001415A5A80(GetLastError());
    }
    if (pArg1->p18 != (void*)-1)
    {
        WaitForSingleObject(pArg1->p18, -1);
        CloseHandle(pArg1->p18);
        pArg1->p18 = (void*)0xFFFFFFFFFFFFFFFFULL;
    }
    if (pArg1->p10 != (void*)-1)
    {
        CloseHandle(pArg1->p10);
        pArg1->p10 = (void*)0xFFFFFFFFFFFFFFFFULL;
    }
    if (pArg1->pB8 != (void*)-1)
    {
        CloseHandle(pArg1->pB8);
        pArg1->pB8 = (void*)0xFFFFFFFFFFFFFFFFULL;
    }
    while (!pmD3DX12Residency::Internal::IsListEmpty((Object_1433A0600*)(&pArg1->p60)))
    {
        void* pObject = (char*)pArg1->p60 - 16;
        pmD3DX12Residency::Internal::Fence::Destroy((Object_143391340*)pObject);
        sub_00000001433A3900(&pArg1->p60);
        sub_000000014336CE60(pArg1->pC0, pObject);
    }
    if (pArg1->pD0)
    {
        __try
        {
            ((Interface_1433913C0*)pArg1->pD0)->vf2();
        }
        __except (1)
        {
        }
        pArg1->pD0 = 0;
    }
    if (pArg1->pD8)
    {
        __try
        {
            ((Interface_1433913C0_1*)pArg1->pD8)->vf2();
        }
        __except (1)
        {
        }
        pArg1->pD8 = 0;
    }
    while (!pmD3DX12Residency::Internal::IsListEmpty((Object_1433A0600*)(&pArg1->p98)))
    {
        void* pPoint = (char*)pArg1->p98 - 16;
        sub_00000001433A3900(&pArg1->p98);
        sub_00000001409A5810(pArg1->pC0, pPoint);
    }
    sub_000000014336D6E0((Object_14336D6E0_1*)pArg1->pC0, (Object_14336D6E0*)pArg1->p08);
    pArg1->p08 = 0;
}
