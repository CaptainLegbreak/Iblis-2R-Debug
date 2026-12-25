// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140398920;
struct Object_140398920
{
    int* p00;                               // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};

void sub_000000014037FB20(void*, void*, unsigned char);   // 0x000000014037FB20
void* sub_00000001403802B0(void*);   // 0x00000001403802B0
void* sub_0000000140381F70(void*);   // 0x0000000140381F70
void sub_0000000140399830(void*, void*);   // 0x0000000140399830

// 0x0000000140398920
void sub_0000000140398920(Object_140398920* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (int*)sub_00000001403802B0(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140399830(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    void* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        void* pLocal5 = sub_0000000140381F70(&pArg1->p00[nLocal1]);
        sub_000000014037FB20(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        void* pLocal8 = sub_0000000140381F70(pArg2);
        sub_000000014037FB20(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}
