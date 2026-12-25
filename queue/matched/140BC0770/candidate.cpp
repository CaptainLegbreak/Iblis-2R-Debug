// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BC0770;
struct Object_140BC0770
{
    int* p00;                               // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140485570(void*);   // 0x0000000140485570
void sub_000000014099D800(void*, void*);   // 0x000000014099D800

// 0x0000000140BC0770
void* sub_0000000140BC0770(Object_140BC0770* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_000000014099D800(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    void* pLocal1 = &pArg1->p00[pArg1->n08];
    int* pLocal2 = (int*)sub_0000000140335550((void*)4, pLocal1);
    *pLocal2 = *(int*)sub_0000000140485570(pArg2);
    ++pArg1->n08;
    return pLocal1;
}
