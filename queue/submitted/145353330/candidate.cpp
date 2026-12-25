// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_145353330;
struct Object_145353330_1;
struct Object_145353330_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    char* p08;                              // 0x08
};
struct Object_145353330
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    Object_145353330_1* p08;                // 0x08
};

int sub_00000001453532C0(void*, void*);   // 0x00000001453532C0

// 0x0000000145353330
int sub_0000000145353330(Object_145353330* pArg1, char* pArg2, int* pArg3)
{
    unsigned int nLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3 = strlen(pArg2);
    for (unsigned int nLocal4 = 0; nLocal4 < pArg1->n00; ++nLocal4)
    {
        int nLocal5 = sub_00000001453532C0(pArg2, pArg1->p08[(unsigned long long)nLocal4].p08);
        if (nLocal5 > nLocal2 && !pArg1->p08[(unsigned long long)nLocal4].p08[nLocal5])
        {
            if (nLocal3 == nLocal5)
                return pArg1->p08[(unsigned long long)nLocal4].n00;
            nLocal2 = nLocal5;
            nLocal1 = nLocal4;
        }
    }
    if ((pArg2[nLocal2] == 95 || pArg2[nLocal2] == 64) && !pArg1->p08[(int)nLocal1].p08[nLocal2])
    {
        *pArg3 = -128;
        return pArg1->p08[(int)nLocal1].n00;
    }
    *pArg3 = 1;
    return pArg1->p08->n00;
}
