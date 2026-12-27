// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143387D90;
struct Object_143387D90
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x30];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x6F];
    void* pB8;                              // 0xB8
};

int sub_00000001415A5A80(int);   // 0x00000001415A5A80
namespace pmD3DX12Residency { namespace Internal { namespace ResidencyManagerInternal {
void* DequeueAsyncWork(void*);   // 0x00000001433911B0
// iblis: differs the types here are placeholders, and the code is the same
} } }
void sub_00000001433A1E90(void*, void*);   // 0x00000001433A1E90
// iblis: differs the types here are placeholders, and the code is the same
extern "C" __declspec(dllimport) int GetLastError();
extern "C" __declspec(dllimport) int ResetEvent(void*);
extern "C" __declspec(dllimport) int SetEvent(void*);
extern "C" __declspec(dllimport) void WaitForSingleObject(void*, int);

// 0x0000000143387D90
int sub_0000000143387D90(Object_143387D90* pArg1)
{
    Object_143387D90* pLocal1 = pArg1;
    while (true)
    {
        void* pLocal2 = pmD3DX12Residency::Internal::ResidencyManagerInternal::DequeueAsyncWork(pLocal1);
        while (pLocal2)
        {
            sub_00000001433A1E90(pLocal1, pLocal2);
            if (!SetEvent(pLocal1->pB8))
                sub_00000001415A5A80(GetLastError());
            pLocal2 = pmD3DX12Residency::Internal::ResidencyManagerInternal::DequeueAsyncWork(pLocal1);
        }
        WaitForSingleObject(pLocal1->p10, -1);
        if (!ResetEvent(pLocal1->p10))
            sub_00000001415A5A80(GetLastError());
        if (*(volatile bool*)&pLocal1->n48)
            return 0;
    }
    return 0;
}
