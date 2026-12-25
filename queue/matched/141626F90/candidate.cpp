// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141626F90;
struct Object_141626F90
{
    void** p00;                             // 0x00
    int n08;                                // 0x08
};

void* sub_000000014162A000(void*);   // 0x000000014162A000
void sub_000000014162D6D0(void*);   // 0x000000014162D6D0

// 0x0000000141626F90
void sub_0000000141626F90(Object_141626F90* pArg1)
{
    for (int nLocal1 = 0; nLocal1 < pArg1->n08; ++nLocal1)
    {
        sub_000000014162D6D0(sub_000000014162A000(pArg1->p00[nLocal1]));
    }
    pArg1->n08 = 0;
}
