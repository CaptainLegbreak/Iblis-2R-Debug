// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14055B8A0;
struct Object_14055B8A0
{
    void** p00;                             // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_000000014048D700(void*, void*);   // 0x000000014048D700
void* sub_000000014055BBC0(void*);   // 0x000000014055BBC0

// 0x000000014055B8A0
void* sub_000000014055B8A0(Object_14055B8A0* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_000000014048D700(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    void* pLocal1 = &pArg1->p00[pArg1->n08];
    void** pLocal2 = (void**)sub_0000000140335550((void*)8, pLocal1);
    *pLocal2 = *(void**)sub_000000014055BBC0(pArg2);
    ++pArg1->n08;
    return pLocal1;
}
