// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A7FFC0;
struct Object_140A7FFC0
{
    short* p00;                             // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};

void sub_000000014095B030(void*, void*);   // 0x000000014095B030
void sub_0000000140A7B330(void*, void*, unsigned char);   // 0x0000000140A7B330
void* sub_0000000140A7B4A0(void*);   // 0x0000000140A7B4A0

// 0x0000000140A7FFC0
void sub_0000000140A7FFC0(Object_140A7FFC0* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (short*)sub_0000000140A7B4A0(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_000000014095B030(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    void* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        sub_0000000140A7B330(pLocal2, &pArg1->p00[nLocal1], nLocal3);
    }
    else
    {
        unsigned char nLocal4;
        sub_0000000140A7B330(pLocal2, pArg2, nLocal4);
    }
    ++pArg1->n08;
}
