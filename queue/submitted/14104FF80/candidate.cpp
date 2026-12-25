// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14104FF80;
struct Object_14104FF80_1;
struct Object_14104FF80_1
{
    unsigned long long n00;                 // 0x00
    void* _unk0x08[1];
};
struct Object_14104FF80
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    void** p18;                             // 0x18
};

void sub_00000001406815E0(void*, void*, void*);   // 0x00000001406815E0
void sub_0000000141050140(void*, void*, void*);   // 0x0000000141050140
void sub_0000000141072040(void*, void*, void*);   // 0x0000000141072040
void* sub_00000001410735D0(void*, void*, void*, unsigned char);   // 0x00000001410735D0

// 0x000000014104FF80
void sub_000000014104FF80(Object_14104FF80* pArg1, unsigned long long nArg2, unsigned char* pArg3)
{
    Object_14104FF80* pLocal1 = pArg1;
    void*** pLocal2 = (void***)(&pLocal1->n08);
    void*** pLocal3 = (void***)(&pLocal1->n10);
    unsigned long long nLocal4 = *pLocal3 - *pLocal2;
    if (nArg2 < nLocal4)
    {
        void** pLocal5 = &(*pLocal2)[nArg2];
        sub_0000000141072040(pArg1, pLocal5, *pLocal3);
        sub_00000001406815E0(pArg1, pLocal5, *pLocal3);
        *pLocal3 = pLocal5;
        return;
    }
    if (nArg2 > nLocal4)
    {
        Object_14104FF80_1 tLocal6;
        if (nArg2 > (tLocal6.n00 = pLocal1->p18 - *pLocal2))
        {
            sub_0000000141050140(pArg1, (void*)nArg2, pArg3);
            return;
        }
        void** pLocal7 = *pLocal3;
        *pLocal3 = (void**)sub_00000001410735D0(pArg1, pLocal7, (void*)(nArg2 - nLocal4), *pArg3);
        sub_0000000141072040(pArg1, pLocal7, pLocal7);
    }
}
