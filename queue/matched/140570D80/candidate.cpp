// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140570D80;
struct Object_140570D80_1;
struct Object_140570D80_2;
struct Object_140570D80_2
{
    char _unk0x00[0x10];
};
struct Object_140570D80_1
{
    char _unk0x00[0x10];
};
struct Object_140570D80
{
    Object_140570D80_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140570FE0(void*);   // 0x0000000140570FE0
void sub_0000000140577FC0(void*, void*);   // 0x0000000140577FC0

// 0x0000000140570D80
void* sub_0000000140570D80(Object_140570D80* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140577FC0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140570D80_1* pLocal1 = &pArg1->p00[pArg1->n08];
    Object_140570D80_2* pLocal2 = (Object_140570D80_2*)sub_0000000140335550((void*)16, pLocal1);
    *pLocal2 = *(Object_140570D80_2*)sub_0000000140570FE0(pArg2);
    ++pArg1->n08;
    return pLocal1;
}
