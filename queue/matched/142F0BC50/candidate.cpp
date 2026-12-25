// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F0BC50;
struct Object_142F0BC50_1;
struct Object_142F0BC50_1
{
    char _unk0x00[0x20];
};
struct Object_142F0BC50
{
    Object_142F0BC50_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140344420(void*);   // 0x0000000140344420
void* sub_0000000142F0C390(void*);   // 0x0000000142F0C390
void* sub_0000000142F0C3B0(void*);   // 0x0000000142F0C3B0
void* sub_0000000142F0E250(void*, void*, int, void*);   // 0x0000000142F0E250
void sub_0000000142F15B90(void*, void*);   // 0x0000000142F15B90

// 0x0000000142F0BC50
void* sub_0000000142F0BC50(Object_142F0BC50* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000142F15B90(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_142F0BC50_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)32, pLocal1);
    void* pLocal3 = *(void**)sub_0000000142F0C3B0(pArg4);
    int nLocal4 = *(int*)sub_0000000140344420(pArg3);
    void* pLocal5 = sub_0000000142F0C390(pArg2);
    sub_0000000142F0E250(pLocal2, pLocal5, nLocal4, pLocal3);
    ++pArg1->n08;
    return pLocal1;
}
