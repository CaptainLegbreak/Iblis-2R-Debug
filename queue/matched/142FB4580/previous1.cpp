// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Arg_1403BE870;
struct Arg_1410631F0;
struct Object_142FB4580;
struct Object_142FB4580_1;
struct Object_142FBA8B0_This;
struct Object_142FBA8B0_This
{
    void* sub_0000000142FBA8B0(int, Arg_1410631F0, float, Arg_1403BE870);   // 0x0000000142FBA8B0
    char _unk0x00[0x8];
};
struct Arg_1403BE870
{
    Arg_1403BE870(void*);   // 0x00000001403BE870
    Arg_1403BE870(const Arg_1403BE870&);
    char _unk0x00[0x118];
};
struct Arg_1410631F0
{
    Arg_1410631F0(void*);   // 0x00000001410631F0
    Arg_1410631F0(const Arg_1410631F0&);
    char _unk0x00[0x10];
};
struct Object_142FB4580_1
{
    char _unk0x00[0x78];
};
struct Object_142FB4580
{
    Object_142FB4580_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_000000014105A730(void*);   // 0x000000014105A730
void* sub_0000000141586EA0(void*);   // 0x0000000141586EA0
void* sub_0000000142B6C010(void*);   // 0x0000000142B6C010
void sub_0000000142FC19C0(void*, void*);   // 0x0000000142FC19C0

// 0x0000000142FB4580
void* sub_0000000142FB4580(Object_142FB4580* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000142FC19C0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_142FB4580_1* pLocal1 = &pArg1->p00[pArg1->n08];
    ((Object_142FBA8B0_This*)sub_0000000140335550((void*)120, pLocal1))->sub_0000000142FBA8B0(*(int*)sub_0000000140472AD0(pArg2), Arg_1410631F0(sub_000000014105A730(pArg3)), *(float*)sub_0000000141586EA0(pArg4), Arg_1403BE870(sub_0000000142B6C010(pArg5)));
    ++pArg1->n08;
    return pLocal1;
}
