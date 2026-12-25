// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410338A0;
struct Object_1410338A0_1;
struct Object_1410338A0_1
{
    char _unk0x00[0x70];
};
struct Object_1410338A0
{
    Object_1410338A0_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000141033A20(void*);   // 0x0000000141033A20
void* sub_0000000141034AA0(void*, void*);   // 0x0000000141034AA0
void sub_000000014103C2E0(void*, void*);   // 0x000000014103C2E0

// 0x00000001410338A0
void* sub_00000001410338A0(Object_1410338A0* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_000000014103C2E0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1410338A0_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)112, pLocal1);
    void* pLocal3 = sub_0000000141033A20(pArg2);
    sub_0000000141034AA0(pLocal2, pLocal3);
    ++pArg1->n08;
    return pLocal1;
}
