// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14336D7E0;
struct Object_14336D7E0_1;
struct Object_14336D7E0_2;
struct Object_14337FCE0;
struct Object_143381B30;
struct Object_14339E460;
struct Object_14336D7E0_2
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    void* p80;                              // 0x80
    char _unk0x88[0x20];
    void* pA8;                              // 0xA8
    char _unk0xB0[0x20];
    void* pD0;                              // 0xD0
    void* pD8;                              // 0xD8
    char _unk0xE0[0x68];
    unsigned char n148;                     // 0x148
};
struct Object_14336D7E0_1
{
    void* _unk0x00[2];
};
struct Object_14336D7E0
{
    void* _unk0x00[4];
};

void* sub_0000000143376A80(void*, void*);   // 0x0000000143376A80
void* sub_0000000143377FF0(void*, void*, void*);   // 0x0000000143377FF0
void* sub_000000014337DC80(void*, void*);   // 0x000000014337DC80
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014337EA20(void*);   // 0x000000014337EA20
void sub_000000014337FCE0(Object_14337FCE0**);   // 0x000000014337FCE0
void sub_0000000143381B30(Object_143381B30*);   // 0x0000000143381B30
namespace pmD3DX12Residency { namespace Internal { namespace ResidencyManagerInternal {
void* DequeueAsyncWork(void*);   // 0x00000001433911B0
// iblis: differs the types here are placeholders, and the code is the same
} } }
void sub_00000001433917C0(void*);   // 0x00000001433917C0
int sub_0000000143398D80(void*, void*, void*, void*);   // 0x0000000143398D80
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014339D3E0(void*, void*);   // 0x000000014339D3E0
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014339D740(void*, void*, void*);   // 0x000000014339D740
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014339E460(Object_14339E460*);   // 0x000000014339E460
void sub_00000001433A1E90(void*, void*);   // 0x00000001433A1E90
// iblis: differs the types here are placeholders, and the code is the same
namespace pmD3DX12Residency { namespace Internal { namespace ResidencyManagerInternal {
int SignalFence(void*, void*, void*);   // 0x00000001433ACEF0
// iblis: differs the types here are placeholders, and the code is the same
} } }

// 0x000000014336D7E0
int sub_000000014336D7E0(Object_14336D7E0_2* pArg1, void* Queue, void* pMasterSet, Object_143381B30* func)
{
    Object_14336D7E0 guard;
    Object_14336D7E0_1 tLocal2;
    sub_0000000143376A80(&guard, sub_0000000143377FF0(&tLocal2, pArg1, &pMasterSet));
    int hr = 0;
    void* QueueFence = nullptr;
    hr = sub_000000014339D740(pArg1, Queue, &QueueFence);
    if (hr >= 0)
    {
        void* Lock;
        sub_000000014337DC80(&Lock, &pArg1->n148);
        sub_00000001433917C0(&guard);
        hr = sub_0000000143398D80(pArg1, pMasterSet, pArg1->p80, pArg1->pA8);
        if (pArg1->pD0 || pArg1->pD8)
        {
            void* pWorkload = pmD3DX12Residency::Internal::ResidencyManagerInternal::DequeueAsyncWork(pArg1);
            sub_00000001433A1E90(pArg1, pWorkload);
        }
        if (hr >= 0)
        {
            hr = sub_000000014339D3E0(&pArg1->n78, Queue);
            if (!pArg1->pD0)
                sub_000000014339E460((Object_14339E460*)(&pArg1->n78));
        }
        sub_0000000143381B30(func);
        if (hr >= 0)
            hr = pmD3DX12Residency::Internal::ResidencyManagerInternal::SignalFence(pArg1, Queue, QueueFence);
        sub_000000014337FCE0((Object_14337FCE0**)(&Lock));
    }
    int nLocal7 = hr;
    sub_000000014337EA20(&guard);
    return nLocal7;
}
