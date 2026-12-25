// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1432422D0;
struct Object_1432422D0_1;
struct Object_1432422D0_1
{
    char _unk0x00[0x5C];
    unsigned char n5C;                      // 0x5C
    char _unk0x5D[0x2EB];
    unsigned int n348;                      // 0x348
    char _unk0x34C[0x4];
    int n350;                               // 0x350
    char _unk0x354[0x4];
    long long* p358;                        // 0x358
    char _unk0x360[0x38];
    int n398;                               // 0x398
    char _unk0x39C[0x4];
    unsigned int* p3A0;                     // 0x3A0
};
struct Object_1432422D0
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    long long n10;                          // 0x10
    long long n18;                          // 0x18
};

// 0x00000001432422D0
int sub_00000001432422D0(Object_1432422D0_1* pArg1, int nArg2, Object_1432422D0* pArg3)
{
    do
    {
    } while (0);
    memset(pArg3, 0, 32);
    unsigned int nLocal1 = nArg2 + pArg1->n350;
    if (nLocal1 >= pArg1->n348)
        return 1;
    do
    {
    } while (0);
    pArg3->n08 = pArg1->p358[(unsigned long long)nLocal1];
    if (pArg1->n5C)
    {
        if (pArg1->p3A0)
            pArg3->n10 = (unsigned long long)pArg1->p3A0[(unsigned long long)nLocal1] + pArg3->n08;
        else
        {
            pArg3->n08 = (long long)(pArg1->n398 >= 0 ? pArg1->n398 : 0) + pArg3->n08;
            pArg3->n10 = pArg1->p358[(unsigned long long)(nLocal1 + 1)];
        }
        if (pArg3->n08 == 0)
        {
            do
            {
            } while (0);
        }
    }
    else
        pArg3->n10 = pArg1->p358[(unsigned long long)(nLocal1 + 1)];
    pArg3->n18 = pArg3->n08;
    return 0;
}
