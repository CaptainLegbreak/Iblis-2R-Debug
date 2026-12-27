// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409A5930;
struct Object_14337FCE0;
struct Object_143398F10;
struct Object_143398F10_1;
struct _LIST_ENTRY;
namespace pmD3DX12Residency { namespace Internal { struct Fence; }}
struct Object_143398F10_4;
struct Object_143398F10_4
{
    pmD3DX12Residency::Internal::Fence* p00; // 0x00
    void* p08;                              // 0x08
};
namespace pmD3DX12Residency { namespace Internal {
struct Fence
{
    char _unk0x00[0x8];
    void* FenceValue;                       // 0x08
};
}}
struct _LIST_ENTRY
{
    _LIST_ENTRY* Flink;                     // 0x00
};
struct Object_143398F10_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    Object_143398F10_4 at20[1];             // 0x20
};
struct Object_143398F10
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3F];
    _LIST_ENTRY* p60;                       // 0x60
    char _unk0x68[0x8];
    int n70;                                // 0x70
    char _unk0x74[0x24];
    unsigned char n98;                      // 0x98
    char _unk0x99[0xF];
    void* pA8;                              // 0xA8
    char _unk0xB0[0x10];
    Object_1409A5930* pC0;                  // 0xC0
};

void* sub_000000014337DC80(void*, void*);   // 0x000000014337DC80
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014337FCE0(Object_14337FCE0**);   // 0x000000014337FCE0
void* sub_00000001433910C0(Object_1409A5930*, int, void*);   // 0x00000001433910C0
namespace pmD3DX12Residency { namespace Internal {
void InsertTailList(void*, void*);   // 0x00000001433A0370
// iblis: differs the types here are placeholders, and the code is the same
} }

// 0x0000000143398F10
int sub_0000000143398F10(Object_143398F10* pArg1)
{
    void* Lock;
    sub_000000014337DC80(&Lock, &pArg1->n20);
    Object_143398F10_1* pPoint = (Object_143398F10_1*)sub_00000001433910C0(pArg1->pC0, pArg1->n70, pArg1->pA8);
    if (!pPoint)
    {
        int nLocal3 = 0x8007000E;
        sub_000000014337FCE0((Object_14337FCE0**)(&Lock));
        return nLocal3;
    }
    unsigned int i = 0;
    _LIST_ENTRY* pFenceEntry = pArg1->p60;
    while ((void*)pFenceEntry != (void*)(&pArg1->p60))
    {
        pmD3DX12Residency::Internal::Fence* pFence = (pmD3DX12Residency::Internal::Fence*)((char*)pFenceEntry - 16);
        pFenceEntry = pFenceEntry->Flink;
        pPoint->at20[(unsigned long long)i].p00 = pFence;
        pPoint->at20[(unsigned long long)i].p08 = (char*)pFence->FenceValue - 1;
        ++i;
    }
    pmD3DX12Residency::Internal::InsertTailList(&pArg1->n98, &pPoint->n10);
    int nLocal7 = 0;
    sub_000000014337FCE0((Object_14337FCE0**)(&Lock));
    return nLocal7;
}
