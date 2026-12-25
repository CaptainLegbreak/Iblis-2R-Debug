// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1441BCCB0;
struct Object_1441BCCB0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x14];
    void** p20;                             // 0x20
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    void** p30;                             // 0x30
};

void sub_0000000144153600(void*, void*);   // 0x0000000144153600

// 0x00000001441BCCB0
void sub_00000001441BCCB0(void* pArg1, Object_1441BCCB0* pArg2)
{
    if (pArg2)
    {
        Object_1441BCCB0* pLocal1 = pArg2;
        int nLocal2 = 0;
        for (; nLocal2 < pLocal1->n08; ++nLocal2)
        {
            if (pLocal1->p20[nLocal2])
                sub_0000000144153600(pArg1, pLocal1->p20[nLocal2]);
        }
        sub_0000000144153600(pArg1, pLocal1->p20);
        nLocal2 = 0;
        for (; nLocal2 < pLocal1->n28; ++nLocal2)
        {
            sub_0000000144153600(pArg1, pLocal1->p30[nLocal2]);
        }
        sub_0000000144153600(pArg1, pLocal1->p30);
        memset(pLocal1, 0, 72);
        sub_0000000144153600(pArg1, pLocal1);
    }
}
