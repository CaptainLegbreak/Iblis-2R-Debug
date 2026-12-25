// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct Object_142A0C900;
struct Object_142A0C900
{
    char _unk0x00[0x100];
    int n100;                               // 0x100
};

void* sub_0000000142A0C400(void*, int);   // 0x0000000142A0C400
void sub_0000000142A0EF80(void*);   // 0x0000000142A0EF80

// 0x0000000142A0C900
void sub_0000000142A0C900(Object_142A0C900* pArg1)
{
    for (int nLocal1 = 0; nLocal1 < pArg1->n100; ++nLocal1)
    {
        void* pLocal2 = &pArg1->n100;
        free(*(void**)sub_0000000142A0C400(pLocal2, nLocal1));
    }
    sub_0000000142A0EF80(&pArg1->n100);
}
