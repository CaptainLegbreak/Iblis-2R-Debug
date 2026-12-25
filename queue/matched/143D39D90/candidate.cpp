// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D39D90;
struct Object_143D39D90_1;
struct Object_143D39D90_1
{
    char _unk0x00[0x228];
};
struct Object_143D39D90
{
    Object_143D39D90_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143D3A560(void*);   // 0x0000000143D3A560
void* sub_0000000143D3DE00(void*, void*);   // 0x0000000143D3DE00
void sub_0000000143D4D410(void*, void*);   // 0x0000000143D4D410

// 0x0000000143D39D90
void* sub_0000000143D39D90(Object_143D39D90* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000143D4D410(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_143D39D90_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)552, pLocal1);
    void* pLocal3 = sub_0000000143D3A560(pArg2);
    sub_0000000143D3DE00(pLocal2, pLocal3);
    ++pArg1->n08;
    return pLocal1;
}
