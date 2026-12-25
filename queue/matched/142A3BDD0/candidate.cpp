// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_142A3BDD0;
struct Object_142A3BDD0
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
};

void sub_0000000142A3B260(void*);   // 0x0000000142A3B260
void* sub_0000000142A3B4F0(void*, unsigned int, int, void*);   // 0x0000000142A3B4F0

// 0x0000000142A3BDD0
void sub_0000000142A3BDD0(Object_142A3BDD0* pArg1, long long nArg2, unsigned int nArg3)
{
    sub_0000000142A3B260(pArg1);
    unsigned int nLocal1 = nArg3;
    long long nLocal2 = nArg2;
    while (nLocal1 > 0)
    {
        unsigned int nLocal3;
        void* pLocal4 = sub_0000000142A3B4F0(pArg1, 1, nLocal1, &nLocal3);
        memcpy(pLocal4, (const void*)nLocal2, nLocal3);
        nLocal2 = nLocal2 + (unsigned long long)nLocal3;
        nLocal1 -= nLocal3;
        pArg1->n1C = pArg1->n1C + nLocal3;
    }
}
