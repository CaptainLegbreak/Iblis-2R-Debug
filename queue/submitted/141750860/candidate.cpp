// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141750860;
struct Object_141750860
{
    void** p00;                             // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001410EB160(void*);   // 0x00000001410EB160
void* sub_000000014170E550(void*, void*, void*);   // 0x000000014170E550
void sub_0000000141799920(void*, void*);   // 0x0000000141799920

// 0x0000000141750860
void* sub_0000000141750860(Object_141750860* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000141799920(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    void* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)8, pLocal1);
    void* pLocal3 = sub_00000001410EB160(pArg3);
    void* pLocal4 = sub_00000001410EB160(pArg2);
    sub_000000014170E550(pLocal2, pLocal4, pLocal3);
    ++pArg1->n08;
    return pLocal1;
}
