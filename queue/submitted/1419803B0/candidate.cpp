// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419803B0;
struct Object_1419803B0_1;
struct Object_1419803B0_1
{
    char _unk0x00[0x58];
};
struct Object_1419803B0
{
    Object_1419803B0_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001408FC0C0(void*, void*, void*);   // 0x00000001408FC0C0
void* sub_0000000140F7EAB0(void*);   // 0x0000000140F7EAB0
void sub_00000001414404D0(void*, void*);   // 0x00000001414404D0

// 0x00000001419803B0
void* sub_00000001419803B0(Object_1419803B0* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001414404D0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1419803B0_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)88, pLocal1);
    unsigned char nLocal3;
    void* pLocal4 = sub_0000000140335370(&nLocal3);
    void* pLocal5 = *(void**)sub_0000000140F7EAB0(pArg2);
    sub_00000001408FC0C0(pLocal2, pLocal5, pLocal4);
    ++pArg1->n08;
    return pLocal1;
}
