// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140503520;
struct Object_140503520_1;
struct Object_140503520_1
{
    char _unk0x00[0x20];
};
struct Object_140503520
{
    Object_140503520_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001405038E0(void*);   // 0x00000001405038E0
void* sub_0000000140503920(void*);   // 0x0000000140503920
void* sub_0000000140504EE0(void*, int, void*);   // 0x0000000140504EE0
void sub_000000014050A090(void*, void*);   // 0x000000014050A090

// 0x0000000140503520
void* sub_0000000140503520(Object_140503520* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_000000014050A090(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140503520_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)32, pLocal1);
    void* pLocal3 = sub_0000000140503920(pArg3);
    int nLocal4 = *(int*)sub_00000001405038E0(pArg2);
    sub_0000000140504EE0(pLocal2, nLocal4, pLocal3);
    ++pArg1->n08;
    return pLocal1;
}
