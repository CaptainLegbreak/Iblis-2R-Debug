// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140648AC0;
struct Object_140648AC0_1;
struct Object_140648AC0_2;
struct Object_140648AC0_2
{
    Object_140648AC0_1* p00;                // 0x00
    long long n08;                          // 0x08
};
struct Object_140648AC0_1
{
    char _unk0x00[0x108];
};
struct Object_140648AC0
{
    char _unk0x00[0x108];
    unsigned char n108;                     // 0x108
};

void sub_0000000140471D70(void*, void*, unsigned char);   // 0x0000000140471D70
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140644E60(void*, void*, void*);   // 0x0000000140644E60

// 0x0000000140648AC0
void* sub_0000000140648AC0(Object_140648AC0_2* pArg1, Object_140648AC0* pArg2)
{
    Object_140648AC0* pLocal1 = pArg2;
    void* pLocal2 = sub_0000000140644E60(&pLocal1->n108, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal3;
    sub_0000000140471D70(pLocal2, &pArg1->p00[pArg1->n08], nLocal3);
    --pArg1->n08;
    return pLocal1;
}
