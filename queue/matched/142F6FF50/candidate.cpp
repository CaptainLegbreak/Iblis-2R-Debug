// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F6FF50;
struct Object_142F6FF50_1;
struct Object_142F6FF50_1
{
    Object_142F6FF50* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_142F6FF50
{
    char _unk0x00[0x80];
};

void* sub_0000000142F6A5B0(void*, void*, unsigned char);   // 0x0000000142F6A5B0
void* sub_0000000142F6AA60(void*);   // 0x0000000142F6AA60
void* sub_0000000142F6AE80(void*);   // 0x0000000142F6AE80
void sub_0000000142F70430(void*, void*);   // 0x0000000142F70430

// 0x0000000142F6FF50
void sub_0000000142F6FF50(Object_142F6FF50_1* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_142F6FF50*)sub_0000000142F6AA60(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000142F70430(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_142F6FF50* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        void* pLocal5 = sub_0000000142F6AE80(&pArg1->p00[nLocal1]);
        sub_0000000142F6A5B0(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        void* pLocal8 = sub_0000000142F6AE80(pArg2);
        sub_0000000142F6A5B0(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}
