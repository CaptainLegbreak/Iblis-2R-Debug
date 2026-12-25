// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406AD570;
struct Object_1406AD570_1;
struct Object_1406AD570_1
{
    char _unk0x00[0x4];
};
struct Object_1406AD570
{
    int* p00;                               // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014055BBD0(void*);   // 0x000000014055BBD0
void sub_00000001406B3380(void*, void*);   // 0x00000001406B3380

// 0x00000001406AD570
void* sub_00000001406AD570(Object_1406AD570* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001406B3380(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    void* pLocal1 = &pArg1->p00[pArg1->n08];
    Object_1406AD570_1* pLocal2 = (Object_1406AD570_1*)sub_0000000140335550((void*)4, pLocal1);
    *pLocal2 = *(Object_1406AD570_1*)sub_000000014055BBD0(pArg2);
    ++pArg1->n08;
    return pLocal1;
}
