// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct Object_1415A31F0;
struct Object_1415A31F0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

// 0x00000001415A31F0
void sub_00000001415A31F0(Object_1415A31F0* pArg1)
{
    if (pArg1->p00)
    {
        for (int nLocal1 = 0; nLocal1 < pArg1->n08; ++nLocal1)
        {
        }
        free(pArg1->p00);
        pArg1->p00 = nullptr;
    }
    pArg1->n08 = 0;
    pArg1->n0C = 0;
}
