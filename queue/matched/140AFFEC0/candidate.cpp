// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AFCF70;
struct Object_140AFFEC0;
struct Object_140AFFEC0
{
    Object_140AFCF70* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_140AFCF70
{
    char _unk0x00[0x98];
};

void sub_0000000140AFCF70(Object_140AFCF70*, Object_140AFCF70*, unsigned char);   // 0x0000000140AFCF70
void* sub_0000000140AFD170(void*);   // 0x0000000140AFD170
void sub_0000000140B00000(void*, void*);   // 0x0000000140B00000

// 0x0000000140AFFEC0
void sub_0000000140AFFEC0(Object_140AFFEC0* pArg1, Object_140AFCF70* pArg2)
{
    unsigned long long nLocal1 = (Object_140AFCF70*)sub_0000000140AFD170(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140B00000(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140AFCF70* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        sub_0000000140AFCF70(pLocal2, &pArg1->p00[nLocal1], nLocal3);
    }
    else
    {
        unsigned char nLocal4;
        sub_0000000140AFCF70(pLocal2, pArg2, nLocal4);
    }
    ++pArg1->n08;
}
