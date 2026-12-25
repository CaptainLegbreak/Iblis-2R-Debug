// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14144D430;
struct Object_14144D430_1;
struct Object_14144D430_1
{
    char _unk0x00[0x540];
};
struct Object_14144D430
{
    Object_14144D430_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014101AFD0(void*, void*);   // 0x000000014101AFD0
void* sub_000000014144D760(void*);   // 0x000000014144D760
void sub_0000000141451600(void*, void*);   // 0x0000000141451600

// 0x000000014144D430
void* sub_000000014144D430(Object_14144D430* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000141451600(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_14144D430_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)0x540, pLocal1);
    void* pLocal3 = sub_000000014144D760(pArg2);
    sub_000000014101AFD0(pLocal2, pLocal3);
    ++pArg1->n08;
    return pLocal1;
}
