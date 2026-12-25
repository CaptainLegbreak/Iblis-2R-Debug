// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D27800;
struct Object_142D27800_1;
struct Object_142D27800_1
{
    char _unk0x00[0xC0];
};
struct Object_142D27800
{
    Object_142D27800_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142D14D10(void*);   // 0x0000000142D14D10
void sub_0000000142D49000(void*, void*);   // 0x0000000142D49000

// 0x0000000142D27800
void* sub_0000000142D27800(Object_142D27800* pArg1)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000142D49000(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_142D27800_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)192, pLocal1);
    sub_0000000142D14D10(pLocal2);
    ++pArg1->n08;
    return pLocal1;
}
