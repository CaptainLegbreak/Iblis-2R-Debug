// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416DC7C0;
struct Object_1416DC7C0_1;
struct Object_1416DC7C0_1
{
    char _unk0x00[0x10];
};
struct Object_1416DC7C0
{
    Object_1416DC7C0_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014040D610(void*, int, int, int, int);   // 0x000000014040D610
void* sub_00000001405038E0(void*);   // 0x00000001405038E0
void sub_00000001415F63F0(void*, void*);   // 0x00000001415F63F0

// 0x00000001416DC7C0
void* sub_00000001416DC7C0(Object_1416DC7C0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001415F63F0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1416DC7C0_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)16, pLocal1);
    int nLocal3 = *(int*)sub_00000001405038E0(pArg5);
    int nLocal4 = *(int*)sub_00000001405038E0(pArg4);
    int nLocal5 = *(int*)sub_00000001405038E0(pArg3);
    int nLocal6 = *(int*)sub_00000001405038E0(pArg2);
    sub_000000014040D610(pLocal2, nLocal6, nLocal5, nLocal4, nLocal3);
    ++pArg1->n08;
    return pLocal1;
}
