// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414B6830;
struct Object_1414B6830_1;
struct Object_1414B6830_2;
struct Object_1414B6830_2
{
    char _unk0x00[0x60];
};
struct Object_1414B6830_1
{
    char _unk0x00[0x60];
};
struct Object_1414B6830
{
    Object_1414B6830_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001414B6ED0(void*);   // 0x00000001414B6ED0
void sub_00000001414D97D0(void*, void*);   // 0x00000001414D97D0

// 0x00000001414B6830
void* sub_00000001414B6830(Object_1414B6830* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001414D97D0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1414B6830_1* pLocal1 = &pArg1->p00[pArg1->n08];
    Object_1414B6830_2* pLocal2 = (Object_1414B6830_2*)sub_0000000140335550((void*)96, pLocal1);
    *pLocal2 = *(Object_1414B6830_2*)sub_00000001414B6ED0(pArg2);
    ++pArg1->n08;
    return pLocal1;
}
