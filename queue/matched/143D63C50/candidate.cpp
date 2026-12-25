// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D63C50;
struct Object_143D63C50_1;
struct Object_143D63C50_1
{
    char _unk0x00[0x60];
};
struct Object_143D63C50
{
    Object_143D63C50_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140381610(void*);   // 0x0000000140381610
void* sub_000000014074B3C0(void*);   // 0x000000014074B3C0
void* sub_00000001415C0530(void*);   // 0x00000001415C0530
void sub_0000000143D7BE30(void*, void*);   // 0x0000000143D7BE30
void* sub_0000000143E1F8F0(void*, void*, void*, void*);   // 0x0000000143E1F8F0

// 0x0000000143D63C50
void* sub_0000000143D63C50(Object_143D63C50* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000143D7BE30(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_143D63C50_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)96, pLocal1);
    void* pLocal3 = sub_00000001415C0530(pArg4);
    void* pLocal4 = sub_0000000140381610(pArg3);
    void* pLocal5 = *(void**)sub_000000014074B3C0(pArg2);
    sub_0000000143E1F8F0(pLocal2, pLocal5, pLocal4, pLocal3);
    ++pArg1->n08;
    return pLocal1;
}
