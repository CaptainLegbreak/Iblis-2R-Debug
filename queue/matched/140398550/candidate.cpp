// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14037F3F0;
struct Object_140398550;
struct Object_140398550
{
    Object_14037F3F0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_14037F3F0
{
    char _unk0x00[0x14];
};

void sub_000000014037F3F0(Object_14037F3F0*, Object_14037F3F0*, unsigned char);   // 0x000000014037F3F0
void* sub_0000000140380210(void*);   // 0x0000000140380210
void sub_0000000140399530(void*, void*);   // 0x0000000140399530

// 0x0000000140398550
void sub_0000000140398550(Object_140398550* pArg1, Object_14037F3F0* pArg2)
{
    unsigned long long nLocal1 = (Object_14037F3F0*)sub_0000000140380210(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140399530(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_14037F3F0* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        sub_000000014037F3F0(pLocal2, &pArg1->p00[nLocal1], nLocal3);
    }
    else
    {
        unsigned char nLocal4;
        sub_000000014037F3F0(pLocal2, pArg2, nLocal4);
    }
    ++pArg1->n08;
}
