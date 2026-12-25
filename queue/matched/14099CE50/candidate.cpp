// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140980AB0;
struct Object_14099CE50;
struct Object_14099CE50
{
    Object_140980AB0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_140980AB0
{
    char _unk0x00[0x144];
};

void sub_0000000140980AB0(Object_140980AB0*, Object_140980AB0*, unsigned char);   // 0x0000000140980AB0
void* sub_0000000140982380(void*);   // 0x0000000140982380
void* sub_0000000140984510(void*);   // 0x0000000140984510
void sub_000000014099E700(void*, void*);   // 0x000000014099E700

// 0x000000014099CE50
void sub_000000014099CE50(Object_14099CE50* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_140980AB0*)sub_0000000140982380(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_000000014099E700(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140980AB0* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_140980AB0* pLocal5 = (Object_140980AB0*)sub_0000000140984510(&pArg1->p00[nLocal1]);
        sub_0000000140980AB0(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        Object_140980AB0* pLocal8 = (Object_140980AB0*)sub_0000000140984510(pArg2);
        sub_0000000140980AB0(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}
