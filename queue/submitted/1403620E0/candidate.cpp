// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140336000;
struct Object_140336000
{
    long long p00;                          // 0x00
    unsigned long long p08;                 // 0x08
};

void sub_0000000140336000(Object_140336000*, void*);   // 0x0000000140336000
void* sub_0000000140336210(void*, void*, void*);   // 0x0000000140336210
void sub_0000000140336510(void*, void*);   // 0x0000000140336510
void* sub_000000014033EB20(void*, void*, void*);   // 0x000000014033EB20

// 0x00000001403620E0
void* sub_00000001403620E0(Object_140336000* pArg1, long long nArg2, void* pArg3)
{
    unsigned long long nLocal1 = nArg2 - pArg1->p00;
    sub_0000000140336510(pArg1, pArg3);
    long long nLocal2 = pArg1->p00;
    if (nLocal1 < pArg1->p08)
        sub_000000014033EB20((void*)nLocal2, (void*)(nLocal2 + nLocal1), pArg3);
    else
        sub_0000000140336210((void*)nLocal2, (void*)nArg2, pArg3);
    sub_0000000140336000(pArg1, pArg3);
    return pArg1;
}
