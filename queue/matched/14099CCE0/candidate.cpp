// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140980A80;
struct Object_14099CCE0;
struct Object_14099CCE0
{
    Object_140980A80* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_140980A80
{
    char _unk0x00[0x160];
};

void sub_0000000140980A80(Object_140980A80*, Object_140980A80*, unsigned char);   // 0x0000000140980A80
void* sub_0000000140982370(void*);   // 0x0000000140982370
void* sub_0000000140984500(void*);   // 0x0000000140984500
void sub_000000014099E580(void*, void*);   // 0x000000014099E580

// 0x000000014099CCE0
void sub_000000014099CCE0(Object_14099CCE0* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_140980A80*)sub_0000000140982370(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_000000014099E580(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140980A80* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_140980A80* pLocal5 = (Object_140980A80*)sub_0000000140984500(&pArg1->p00[nLocal1]);
        sub_0000000140980A80(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        Object_140980A80* pLocal8 = (Object_140980A80*)sub_0000000140984500(pArg2);
        sub_0000000140980A80(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}
