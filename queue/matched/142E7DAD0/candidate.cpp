// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E7DAD0;
struct Object_142E7DAD0_1;
struct Object_142E7DAD0_2;
struct Object_142E7DAD0_2
{
    char _unk0x00[0x18];
};
struct Object_142E7DAD0_1
{
    char _unk0x00[0x18];
};
struct Object_142E7DAD0
{
    Object_142E7DAD0_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142E7DD00(void*);   // 0x0000000142E7DD00
void sub_0000000142E860A0(void*, void*);   // 0x0000000142E860A0

// 0x0000000142E7DAD0
void* sub_0000000142E7DAD0(Object_142E7DAD0* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000142E860A0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_142E7DAD0_1* pLocal1 = &pArg1->p00[pArg1->n08];
    Object_142E7DAD0_2* pLocal2 = (Object_142E7DAD0_2*)sub_0000000140335550((void*)24, pLocal1);
    *pLocal2 = *(Object_142E7DAD0_2*)sub_0000000142E7DD00(pArg2);
    ++pArg1->n08;
    return pLocal1;
}
