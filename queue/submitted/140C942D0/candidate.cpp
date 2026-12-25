// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C942D0;
struct Object_140C942D0_1;
struct Object_140C942D0_2;
struct Object_140C942D0_2
{
    Object_140C942D0_1* p00;                // 0x00
    long long n08;                          // 0x08
};
struct Object_140C942D0_1
{
    char _unk0x00[0x790];
};
struct Object_140C942D0
{
    char _unk0x00[0x790];
    unsigned char n790;                     // 0x790
};

void sub_000000014037F7A0(void*, void*, unsigned char);   // 0x000000014037F7A0
void* sub_0000000140C92BB0(void*, void*, void*);   // 0x0000000140C92BB0

// 0x0000000140C942D0
void* sub_0000000140C942D0(Object_140C942D0_2* pArg1, Object_140C942D0* pArg2)
{
    Object_140C942D0* pLocal1 = pArg2;
    void* pLocal2 = sub_0000000140C92BB0(&pLocal1->n790, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal3;
    sub_000000014037F7A0(pLocal2, &pArg1->p00[pArg1->n08], nLocal3);
    --pArg1->n08;
    return pLocal1;
}
