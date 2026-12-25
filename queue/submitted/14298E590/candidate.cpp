// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14298E590;
struct Object_14298E590
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
};

void* sub_000000014299C2E0(void*);   // 0x000000014299C2E0
void sub_000000014299C340(void*);   // 0x000000014299C340

// 0x000000014298E590
void sub_000000014298E590(Object_14298E590* pArg1, int nArg2)
{
    if (nArg2 <= pArg1->n04)
        return;
    void* pLocal1 = sub_000000014299C2E0((void*)((long long)nArg2 * 128));
    if (pArg1->p08)
    {
        memcpy(pLocal1, pArg1->p08, (long long)pArg1->n00 * 128);
        sub_000000014299C340(pArg1->p08);
    }
    pArg1->p08 = pLocal1;
    pArg1->n04 = nArg2;
}
