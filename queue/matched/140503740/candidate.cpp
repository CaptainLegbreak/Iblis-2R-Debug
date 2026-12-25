// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140503740;
struct Object_140503740_1;
struct Object_140503740_1
{
    char _unk0x00[0x64];
};
struct Object_140503740
{
    Object_140503740_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_00000001405038E0(void*);   // 0x00000001405038E0
void* sub_0000000140503900(void*);   // 0x0000000140503900
void* sub_0000000140504F40(void*, void*, int, int);   // 0x0000000140504F40
void sub_000000014050A150(void*, void*);   // 0x000000014050A150

// 0x0000000140503740
void* sub_0000000140503740(Object_140503740* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_000000014050A150(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140503740_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)100, pLocal1);
    int nLocal3 = *(int*)sub_0000000140472AD0(pArg4);
    int nLocal4 = *(int*)sub_00000001405038E0(pArg3);
    void* pLocal5 = sub_0000000140503900(pArg2);
    sub_0000000140504F40(pLocal2, pLocal5, nLocal4, nLocal3);
    ++pArg1->n08;
    return pLocal1;
}
