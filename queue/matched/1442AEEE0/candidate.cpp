// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef int (*Fn_1442AEEE0)(void*, int);
struct Object_1442AEAB0;
struct Object_1442AEEE0;
struct Object_1442AEEE0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    Fn_1442AEEE0 p10;                       // 0x10
};
struct Object_1442AEAB0
{
    void* p00;                              // 0x00
    Object_1442AEEE0* p08;                  // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    int n20;                                // 0x20
    char _unk0x24[0x4];
    void* p28;                              // 0x28
    void** p30;                             // 0x30
};

int sub_00000001442AEAB0(Object_1442AEAB0*);   // 0x00000001442AEAB0

// 0x00000001442AEEE0
int sub_00000001442AEEE0(Object_1442AEAB0* pArg1, Object_1442AEEE0* pArg2, void* pArg3, int nArg4, int nArg5)
{
    int nLocal1;
    if (nArg5 != 10)
        nLocal1 = 3;
    else if (!pArg1 || !pArg2)
        nLocal1 = 8;
    else if (pArg2->n08 != 5)
        nLocal1 = 3;
    else if (nArg4 & 0x10000 && !(pArg2->n0C & 0x40000))
        nLocal1 = 4;
    else if (nArg4 & 0x20000 && !(pArg2->n0C & 0x80000))
        nLocal1 = 4;
    else if (nArg4 & 0x40000 && !(pArg2->n0C & 0x100000))
        nLocal1 = 4;
    else if (!(pArg2->n0C & 1))
        nLocal1 = 4;
    else
    {
        memset(pArg1, 0, 56);
        pArg1->p08 = pArg2;
        pArg1->p00 = pArg2->p00;
        pArg1->p30 = nullptr;
        pArg1->n20 = nArg4;
        pArg1->p28 = pArg3;
        nLocal1 = pArg1->p08->p10(pArg1, 0);
        if (nLocal1 != 0)
        {
            pArg1->p18 = pArg1->p30 ? *pArg1->p30 : nullptr;
            sub_00000001442AEAB0(pArg1);
        }
    }
    int nLocal2;
    if (pArg1)
    {
        pArg1->n10 = nLocal1;
        nLocal2 = nLocal1;
    }
    else
        nLocal2 = nLocal1;
    return nLocal2;
}
