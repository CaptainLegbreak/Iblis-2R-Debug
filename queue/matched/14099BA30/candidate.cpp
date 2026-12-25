// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140980810;
struct Object_14099BA30;
struct Object_14099BA30
{
    Object_140980810* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_140980810
{
    char _unk0x00[0xC0];
};

void sub_0000000140980810(Object_140980810*, Object_140980810*, unsigned char);   // 0x0000000140980810
void* sub_00000001409822A0(void*);   // 0x00000001409822A0
void* sub_0000000140984430(void*);   // 0x0000000140984430
void sub_000000014099DBC0(void*, void*);   // 0x000000014099DBC0

// 0x000000014099BA30
void sub_000000014099BA30(Object_14099BA30* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_140980810*)sub_00000001409822A0(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_000000014099DBC0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140980810* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_140980810* pLocal5 = (Object_140980810*)sub_0000000140984430(&pArg1->p00[nLocal1]);
        sub_0000000140980810(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        Object_140980810* pLocal8 = (Object_140980810*)sub_0000000140984430(pArg2);
        sub_0000000140980810(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}
