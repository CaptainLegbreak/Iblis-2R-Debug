// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1433A3510;
struct Object_1433A3510
{
    char _unk0x00[0x8];
    void* ppSet;                            // 0x08
    int MaxResidencySetSize;                // 0x10
    int CurrentSetSize;                     // 0x14
    char _unk0x18[0x10];
    void* Allocator;                        // 0x28
};

void sub_000000014336D660(void*, void*);   // 0x000000014336D660
void* sub_000000014336EC90(void*, void*);   // 0x000000014336EC90

// 0x00000001433A3510
void sub_00000001433A3510(Object_1433A3510* pArg1)
{
    pArg1->MaxResidencySetSize = pArg1->MaxResidencySetSize == 0 ? 0x1000 : (int)((float)pArg1->MaxResidencySetSize + (float)pArg1->MaxResidencySetSize / 2.0f);
    void* ppNewAlloc = sub_000000014336EC90(pArg1->Allocator, (void*)(long long)pArg1->MaxResidencySetSize);
    if (pArg1->ppSet && ppNewAlloc)
    {
        memcpy(ppNewAlloc, pArg1->ppSet, (long long)pArg1->CurrentSetSize << 3);
        sub_000000014336D660(pArg1->Allocator, pArg1->ppSet);
    }
    pArg1->ppSet = ppNewAlloc;
}
