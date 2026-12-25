// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A17110;
struct Object_140A17110_1;
struct Object_140A17110_1
{
    char _unk0x00[0x6F8];
};
struct Object_140A17110
{
    Object_140A17110_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140A17830(void*);   // 0x0000000140A17830
void* sub_0000000140A1A2C0(void*, void*);   // 0x0000000140A1A2C0
void sub_0000000140A258D0(void*, void*);   // 0x0000000140A258D0

// 0x0000000140A17110
void* sub_0000000140A17110(Object_140A17110* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140A258D0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140A17110_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)0x6F8, pLocal1);
    void* pLocal3 = sub_0000000140A17830(pArg2);
    sub_0000000140A1A2C0(pLocal2, pLocal3);
    ++pArg1->n08;
    return pLocal1;
}
