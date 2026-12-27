// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14338F590;
struct Object_14338F590
{
    char _unk0x00[0x8];
    void** ppSet;                           // 0x08
    char _unk0x10[0x4];
    int CurrentSetSize;                     // 0x14
    unsigned char IsOpen;                   // 0x18
    unsigned char OutOfMemory;              // 0x19
};

namespace pmD3DX12Residency { namespace ResidencySet {
void Remove(void*, void*);   // 0x00000001433A3830
// iblis: differs the types here are placeholders, and the code is the same
} }
void sub_00000001433A4260(void*);   // 0x00000001433A4260
// iblis: differs the types here are placeholders, and the code is the same

namespace pmD3DX12Residency { namespace ResidencySet { int Close(Object_14338F590* pArg1); } }

// 0x000000014338F590
int pmD3DX12Residency::ResidencySet::Close(Object_14338F590* pArg1)
{
    if (!pArg1->IsOpen)
        return 0x80070057;
    if (pArg1->OutOfMemory == 1)
        return 0x8007000E;
    for (int i = 0; i < pArg1->CurrentSetSize; ++i)
    {
        pmD3DX12Residency::ResidencySet::Remove(pArg1, pArg1->ppSet[i]);
    }
    sub_00000001433A4260(pArg1);
    pArg1->IsOpen = 0;
    return 0;
}
