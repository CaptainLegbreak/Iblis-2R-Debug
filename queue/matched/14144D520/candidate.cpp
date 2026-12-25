// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14144D520;
struct Object_14144D520_1;
struct Object_14144D520_2;
struct Object_14144D520_2
{
    char _unk0x00[0x110];
};
struct Object_14144D520_1
{
    char _unk0x00[0x110];
};
struct Object_14144D520
{
    Object_14144D520_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014144D770(void*);   // 0x000000014144D770
void sub_0000000141451840(void*, void*);   // 0x0000000141451840

// 0x000000014144D520
void* sub_000000014144D520(Object_14144D520* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000141451840(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_14144D520_1* pLocal1 = &pArg1->p00[pArg1->n08];
    Object_14144D520_2* pLocal2 = (Object_14144D520_2*)sub_0000000140335550((void*)272, pLocal1);
    *pLocal2 = *(Object_14144D520_2*)sub_000000014144D770(pArg2);
    ++pArg1->n08;
    return pLocal1;
}
