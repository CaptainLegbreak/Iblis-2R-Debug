// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14298E120;
struct Object_1429F27F0;
struct Object_1429F27F0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    short* p08;                             // 0x08
};

int sub_000000014298D0E0(void*, int);   // 0x000000014298D0E0
void sub_000000014298E120(Object_14298E120*, int);   // 0x000000014298E120

// 0x00000001429F27F0
void sub_00000001429F27F0(Object_1429F27F0* pArg1, int nArg2, void* pArg3)
{
    if (nArg2 > pArg1->n04)
        sub_000000014298E120((Object_14298E120*)pArg1, sub_000000014298D0E0(pArg1, nArg2));
    if (nArg2 > pArg1->n00)
    {
        for (int nLocal1 = pArg1->n00; nLocal1 < nArg2; ++nLocal1)
        {
            memcpy(&pArg1->p08[nLocal1], pArg3, 2);
        }
    }
    pArg1->n00 = nArg2;
}
