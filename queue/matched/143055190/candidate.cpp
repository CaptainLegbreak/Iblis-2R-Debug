// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143055190;
struct Object_143055190_1;
struct Object_143055190_1
{
    char _unk0x00[0x130];
};
struct Object_143055190
{
    Object_143055190_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014304BF20(void*);   // 0x000000014304BF20
void sub_0000000143068270(void*, void*);   // 0x0000000143068270

// 0x0000000143055190
void* sub_0000000143055190(Object_143055190* pArg1)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000143068270(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_143055190_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)304, pLocal1);
    sub_000000014304BF20(pLocal2);
    ++pArg1->n08;
    return pLocal1;
}
