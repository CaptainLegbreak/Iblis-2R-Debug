// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1443D6710;
struct Object_1443D6710
{
    char _unk0x00[0x1B354];
    int n1B354;                             // 0x1B354
    int n1B358;                             // 0x1B358
    char _unk0x1B35C[0x8854];
    void* p23BB0;                           // 0x23BB0
    int n23BB8;                             // 0x23BB8
};

// 0x00000001443D6710
int sub_00000001443D6710(Object_1443D6710* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (nArg3 == pArg1->n1B354 && nArg4 == pArg1->n1B358)
    {
        if (pArg2)
        {
            memcpy(pArg1->p23BB0, pArg2, (unsigned long long)(unsigned int)(nArg3 * nArg4));
            pArg1->n23BB8 = 1;
        }
        else
            pArg1->n23BB8 = 0;
        return 0;
    }
    else
        return -1;
}
