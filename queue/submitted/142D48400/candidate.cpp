// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D1CDE0;
struct Object_142D48400;
struct Object_142D48400
{
    Object_142D1CDE0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_142D1CDE0
{
    char _unk0x00[0x98];
};

void sub_0000000142D1CDE0(Object_142D1CDE0*, Object_142D1CDE0*, unsigned char);   // 0x0000000142D1CDE0
void* sub_0000000142D1D690(void*);   // 0x0000000142D1D690
void* sub_0000000140F7EFD0(void*);   // 0x0000000140F7EFD0
void Reserve(void*, void*);   // 0x0000000142D49300

// 0x0000000142D48400
void sub_0000000142D48400(Object_142D48400* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_142D1CDE0*)sub_0000000142D1D690(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        Reserve(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_142D1CDE0* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_142D1CDE0* pLocal5 = (Object_142D1CDE0*)sub_0000000140F7EFD0(&pArg1->p00[nLocal1]);
        sub_0000000142D1CDE0(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        Object_142D1CDE0* pLocal8 = (Object_142D1CDE0*)sub_0000000140F7EFD0(pArg2);
        sub_0000000142D1CDE0(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}
