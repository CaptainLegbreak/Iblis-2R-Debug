// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14367BC60;
struct Object_14367BC60_1;
struct Object_14367BC60_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
    char _unk0x30[0x24];
    int n54;                                // 0x54
};
struct Object_14367BC60
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
    char _unk0x30[0x24];
    int n54;                                // 0x54
};

// 0x000000014367BC60
int sub_000000014367BC60(Object_14367BC60** pArg1, Object_14367BC60_1** pArg2)
{
    Object_14367BC60* pLocal1 = *pArg1;
    Object_14367BC60_1* pLocal2 = *pArg2;
    void* pLocal3 = pLocal1->p18 ? (void*)strlen((const char*)pLocal1->p18) : nullptr;
    void* pLocal4 = pLocal2->p18 ? (void*)strlen((const char*)pLocal2->p18) : nullptr;
    if (pLocal3 != pLocal4)
        return pLocal4 > pLocal3 ? 1 : -1;
    pLocal3 = pLocal1->p28 ? (void*)strlen((const char*)pLocal1->p28) : nullptr;
    pLocal4 = pLocal2->p28 ? (void*)strlen((const char*)pLocal2->p28) : nullptr;
    if (pLocal3 != pLocal4)
        return pLocal4 > pLocal3 ? 1 : -1;
    pLocal3 = pLocal1->p08 ? (void*)strlen((const char*)pLocal1->p08) : nullptr;
    pLocal4 = pLocal2->p08 ? (void*)strlen((const char*)pLocal2->p08) : nullptr;
    if (pLocal3 != pLocal4)
        return pLocal4 > pLocal3 ? 1 : -1;
    return pLocal2->n54 > pLocal1->n54 ? 1 : -1;
}
