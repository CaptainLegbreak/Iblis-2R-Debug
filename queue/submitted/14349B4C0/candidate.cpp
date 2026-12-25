// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14349B4C0;
struct Object_14349B4C0_1;
struct Object_14349B4C0_2;
struct Object_14349B4C0_2
{
    char _unk0x00[0x8];
    Object_14349B4C0_1* p08;                // 0x08
};
struct Object_14349B4C0_1
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x6];
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x2];
    unsigned char an0C[1];                  // 0x0C
};
struct Object_14349B4C0
{
    char _unk0x00[0x70];
    Object_14349B4C0_2* p70;                // 0x70
    unsigned char n78;                      // 0x78
};

void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660
void sub_000000014349B690(void*);   // 0x000000014349B690
void sub_000000014349B720(void*, void*, void*);   // 0x000000014349B720
char sub_000000014349C000(int);   // 0x000000014349C000

// 0x000000014349B4C0
void* sub_000000014349B4C0(Object_14349B4C0* pArg1, Object_14349B4C0_2* pArg2, int* pArg3)
{
    sub_0000000140C5D660(&pArg1->n78);
    sub_000000014349B690(pArg1);
    if (sub_000000014349C000(*pArg3))
    {
    }
    else
    {
        Object_14349B4C0_1* pLocal1 = pArg2->p08;
        int nLocal2 = pLocal1->n00;
        if (nLocal2 < 20 || pLocal1->n08 || pLocal1->n09 || pLocal1->an0C[0] != 66 || pLocal1->an0C[1] != 114 || pLocal1->an0C[2] != 107 || pLocal1->an0C[3] != 32)
            *pArg3 = 3;
        else
        {
            Object_14349B4C0_1* pLocal3 = pLocal1;
            long long nLocal4 = (long long)pLocal3 + (long long)nLocal2;
            sub_000000014349B720(pArg1, (void*)nLocal4, pArg3);
            pArg1->p70 = pArg2;
        }
    }
    return pArg1;
}
