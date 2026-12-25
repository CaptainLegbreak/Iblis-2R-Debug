// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C92980;
struct Object_140C92980_1;
struct Object_140C92980_1
{
    char _unk0x00[0x790];
};
struct Object_140C92980
{
    Object_140C92980_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140C92B60(void*);   // 0x0000000140C92B60
void* sub_0000000140C93020(void*, void*);   // 0x0000000140C93020
void sub_0000000140C94490(void*, void*);   // 0x0000000140C94490

// 0x0000000140C92980
void* sub_0000000140C92980(Object_140C92980* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140C94490(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140C92980_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)0x790, pLocal1);
    void* pLocal3 = sub_0000000140C92B60(pArg2);
    sub_0000000140C93020(pLocal2, pLocal3);
    ++pArg1->n08;
    return pLocal1;
}
