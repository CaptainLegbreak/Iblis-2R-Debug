// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410E9690;
struct Object_1410E9690_1;
struct Object_1410E9690_1
{
    char _unk0x00[0xB8];
};
struct Object_1410E9690
{
    Object_1410E9690_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0
void* sub_0000000140867AC0(void*);   // 0x0000000140867AC0
void sub_00000001408689A0(void*, void*);   // 0x00000001408689A0

// 0x00000001410E9690
void* sub_00000001410E9690(Object_1410E9690* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001408689A0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1410E9690_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)184, pLocal1);
    void* pLocal3 = sub_0000000140867AC0(pArg2);
    sub_000000014052EDD0(pLocal2, pLocal3);
    ++pArg1->n08;
    return pLocal1;
}
