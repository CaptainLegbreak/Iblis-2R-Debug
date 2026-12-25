// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_14148B870;
struct Object_14148B870_1;
struct Object_14148B870_1
{
    char _unk0x00[0x118];
};
struct Object_14148B870
{
    Object_14148B870_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000141490000(void*);   // 0x0000000141490000
void sub_0000000141493AC0(void*, void*);   // 0x0000000141493AC0

// 0x000000014148B870
void* sub_000000014148B870(Object_14148B870* pArg1)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000141493AC0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_14148B870_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)280, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 280);
    sub_0000000141490000(pLocal2);
    ++pArg1->n08;
    return pLocal1;
}
