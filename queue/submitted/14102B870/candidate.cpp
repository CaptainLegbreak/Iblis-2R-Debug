// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141015E20;
struct Object_14102B870;
struct Object_14102B870
{
    Object_141015E20* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_141015E20
{
    char _unk0x00[0x50];
};

void sub_0000000141015E20(Object_141015E20*, Object_141015E20*, unsigned char);   // 0x0000000141015E20
void* sub_00000001403387C0(void*);   // 0x00000001403387C0
void* sub_0000000140F65F90(void*);   // 0x0000000140F65F90
void Reserve(void*, void*);   // 0x0000000140F6C160

// 0x000000014102B870
void sub_000000014102B870(Object_14102B870* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_141015E20*)sub_00000001403387C0(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        Reserve(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_141015E20* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_141015E20* pLocal5 = (Object_141015E20*)sub_0000000140F65F90(&pArg1->p00[nLocal1]);
        sub_0000000141015E20(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        Object_141015E20* pLocal8 = (Object_141015E20*)sub_0000000140F65F90(pArg2);
        sub_0000000141015E20(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}
