// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140980930;
struct Object_14099C2D0;
struct Object_14099C2D0
{
    Object_140980930* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_140980930
{
    char _unk0x00[0x22];
};

void sub_0000000140980930(Object_140980930*, Object_140980930*, unsigned char);   // 0x0000000140980930
void* sub_0000000140982300(void*);   // 0x0000000140982300
void* sub_0000000140984490(void*);   // 0x0000000140984490
void sub_000000014099E040(void*, void*);   // 0x000000014099E040

// 0x000000014099C2D0
void sub_000000014099C2D0(Object_14099C2D0* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_140980930*)sub_0000000140982300(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_000000014099E040(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140980930* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_140980930* pLocal5 = (Object_140980930*)sub_0000000140984490(&pArg1->p00[nLocal1]);
        sub_0000000140980930(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        Object_140980930* pLocal8 = (Object_140980930*)sub_0000000140984490(pArg2);
        sub_0000000140980930(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}
