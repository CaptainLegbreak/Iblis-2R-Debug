// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1429F28C0;
struct Object_1429F28C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int* p08;                               // 0x08
};

int sub_00000001429C5B70(void*, int);   // 0x00000001429C5B70
void sub_00000001429C8270(void*, int);   // 0x00000001429C8270

// 0x00000001429F28C0
void sub_00000001429F28C0(Object_1429F28C0* pArg1, int nArg2, void* pArg3)
{
    if (nArg2 > pArg1->n04)
        sub_00000001429C8270(pArg1, sub_00000001429C5B70(pArg1, nArg2));
    if (nArg2 > pArg1->n00)
    {
        for (int nLocal1 = pArg1->n00; nLocal1 < nArg2; ++nLocal1)
        {
            memcpy(&pArg1->p08[nLocal1], pArg3, 4);
        }
    }
    pArg1->n00 = nArg2;
}
