// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C14B00;
struct Object_140C14B00_1;
struct Object_140C14B00_1
{
    char _unk0x00[0x10];
};
struct Object_140C14B00
{
    Object_140C14B00_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
int* sub_0000000140352C80(void*);   // 0x0000000140352C80
void* sub_0000000140C14790(void*, void*, void*);   // 0x0000000140C14790
void* sub_0000000140C14C70(void*);   // 0x0000000140C14C70
void sub_0000000140C16CD0(void*, void*);   // 0x0000000140C16CD0

// 0x0000000140C14B00
void* sub_0000000140C14B00(Object_140C14B00* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140C16CD0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140C14B00_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)16, pLocal1);
    int* pLocal3 = sub_0000000140352C80(pArg3);
    void* pLocal4 = sub_0000000140C14C70(pArg2);
    sub_0000000140C14790(pLocal2, pLocal4, pLocal3);
    ++pArg1->n08;
    return pLocal1;
}
