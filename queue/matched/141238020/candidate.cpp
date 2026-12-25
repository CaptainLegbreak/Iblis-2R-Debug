// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141238020;
struct Object_141238020_1;
struct Object_141238020_1
{
    char _unk0x00[0x168];
};
struct Object_141238020
{
    Object_141238020_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001412452B0(void*);   // 0x00000001412452B0
void* sub_00000001412C2A70(void*, void*);   // 0x00000001412C2A70
void sub_00000001413FC0A0(void*, void*);   // 0x00000001413FC0A0

// 0x0000000141238020
void* sub_0000000141238020(Object_141238020* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001413FC0A0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_141238020_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)360, pLocal1);
    void* pLocal3 = sub_00000001412452B0(pArg2);
    sub_00000001412C2A70(pLocal2, pLocal3);
    ++pArg1->n08;
    return pLocal1;
}
