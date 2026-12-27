// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1433A3510;
struct Object_1433A3510
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x10];
    void* p28;                              // 0x28
};

void sub_000000014336D660(void*, void*);   // 0x000000014336D660
void* sub_000000014336EC90(void*, void*);   // 0x000000014336EC90

// 0x00000001433A3510
void sub_00000001433A3510(Object_1433A3510* pArg1)
{
    pArg1->n10 = pArg1->n10 == 0 ? 0x1000 : (int)((float)pArg1->n10 + (float)pArg1->n10 / 2.0f);
    void* ppNewAlloc = sub_000000014336EC90(pArg1->p28, (void*)(long long)pArg1->n10);
    if (pArg1->p08 && ppNewAlloc)
    {
        memcpy(ppNewAlloc, pArg1->p08, (long long)pArg1->n14 << 3);
        sub_000000014336D660(pArg1->p28, pArg1->p08);
    }
    pArg1->p08 = ppNewAlloc;
}
