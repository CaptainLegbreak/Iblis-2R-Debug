// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406B2AD0;
struct Object_1406B2AD0
{
    void** p00;                             // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};

void sub_00000001406ACB00(void*, void*, unsigned char);   // 0x00000001406ACB00
void* sub_00000001406ACE90(void*);   // 0x00000001406ACE90
void* sub_00000001406ADF20(void*);   // 0x00000001406ADF20
void sub_00000001406B3140(void*, void*);   // 0x00000001406B3140

// 0x00000001406B2AD0
void sub_00000001406B2AD0(Object_1406B2AD0* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (void**)sub_00000001406ACE90(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001406B3140(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    void* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        void* pLocal5 = sub_00000001406ADF20(&pArg1->p00[nLocal1]);
        sub_00000001406ACB00(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        void* pLocal8 = sub_00000001406ADF20(pArg2);
        sub_00000001406ACB00(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}
