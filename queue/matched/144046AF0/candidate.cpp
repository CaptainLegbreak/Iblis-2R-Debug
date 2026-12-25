// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144046AF0;
struct Object_144046AF0_1;
struct Object_144046AF0_1
{
    char _unk0x00[0x10];
};
struct Object_144046AF0
{
    Object_144046AF0_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000144044710(void*, void*, void*);   // 0x0000000144044710
void* sub_0000000144046D50(void*);   // 0x0000000144046D50
void sub_000000014404F740(void*, void*);   // 0x000000014404F740

// 0x0000000144046AF0
void* sub_0000000144046AF0(Object_144046AF0* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_000000014404F740(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_144046AF0_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)16, pLocal1);
    void* pLocal3 = sub_0000000144046D50(pArg2);
    sub_0000000144044710(pLocal2, pLocal3, nullptr);
    ++pArg1->n08;
    return pLocal1;
}
