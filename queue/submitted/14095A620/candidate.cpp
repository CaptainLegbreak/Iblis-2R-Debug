// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14093FAB0;
struct Object_14095A620;
struct Object_14095A620
{
    Object_14093FAB0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_14093FAB0
{
    char _unk0x00[0x84];
};

void sub_000000014093FAB0(Object_14093FAB0*, Object_14093FAB0*, unsigned char);   // 0x000000014093FAB0
void* sub_00000001409408B0(void*);   // 0x00000001409408B0
void* sub_0000000140941E60(void*);   // 0x0000000140941E60
void sub_000000014095B4B0(void*, void*);   // 0x000000014095B4B0

// 0x000000014095A620
void sub_000000014095A620(Object_14095A620* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_14093FAB0*)sub_00000001409408B0(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_000000014095B4B0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_14093FAB0* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_14093FAB0* pLocal5 = (Object_14093FAB0*)sub_0000000140941E60(&pArg1->p00[nLocal1]);
        sub_000000014093FAB0(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        Object_14093FAB0* pLocal8 = (Object_14093FAB0*)sub_0000000140941E60(pArg2);
        sub_000000014093FAB0(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}
