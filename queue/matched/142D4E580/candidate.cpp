// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D4E580;
struct Object_142D4E580_1;
struct Object_142D4E580_1
{
    char _unk0x00[0x70];
};
struct Object_142D4E580
{
    Object_142D4E580_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142D4CBA0(void*);   // 0x0000000142D4CBA0
void sub_0000000142D54A90(void*, void*);   // 0x0000000142D54A90

// 0x0000000142D4E580
void* sub_0000000142D4E580(Object_142D4E580* pArg1)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000142D54A90(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_142D4E580_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)112, pLocal1);
    sub_0000000142D4CBA0(pLocal2);
    ++pArg1->n08;
    return pLocal1;
}
