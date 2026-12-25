// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140959EF0;
struct Object_140959EF0
{
    short* p00;                             // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};

void* sub_000000014041B870(void*);   // 0x000000014041B870
void sub_000000014093F9C0(short*, short*, unsigned char);   // 0x000000014093F9C0
void* sub_0000000140940860(void*);   // 0x0000000140940860
void sub_000000014095B030(void*, void*);   // 0x000000014095B030

// 0x0000000140959EF0
void sub_0000000140959EF0(Object_140959EF0* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (short*)sub_0000000140940860(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_000000014095B030(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    void* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        void* pLocal5 = sub_000000014041B870(&pArg1->p00[nLocal1]);
        sub_000000014093F9C0((short*)pLocal2, (short*)pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        void* pLocal8 = sub_000000014041B870(pArg2);
        sub_000000014093F9C0((short*)pLocal2, (short*)pLocal8, nLocal7);
    }
    ++pArg1->n08;
}
