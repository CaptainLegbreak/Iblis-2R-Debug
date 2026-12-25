// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143003610;
struct Object_143003610_1;
struct Object_143003610_1
{
    char _unk0x00[0xC8];
};
struct Object_143003610
{
    Object_143003610_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143003770(void*);   // 0x0000000143003770
void* sub_0000000143003C10(void*, void*);   // 0x0000000143003C10
void sub_00000001430058D0(void*, void*);   // 0x00000001430058D0

// 0x0000000143003610
void* sub_0000000143003610(Object_143003610* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001430058D0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_143003610_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)200, pLocal1);
    void* pLocal3 = sub_0000000143003770(pArg2);
    sub_0000000143003C10(pLocal2, pLocal3);
    ++pArg1->n08;
    return pLocal1;
}
