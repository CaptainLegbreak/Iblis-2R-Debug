// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Pool_1412635A0;
struct Pool_1412635A0
{
    int n00;                                // 0x00
    char _unk0x04[0x64];
    long long n68;                          // 0x68
};

void* sub_0000000144F6E650(Pool_1412635A0*, unsigned long long);   // 0x0000000144F6E650

// 0x0000000144F6E320
int sub_0000000144F6E320(Pool_1412635A0* pArg1, void* pArg2, int nArg3)
{
    do
    {
        if (pArg1->n00 != 0)
            return pArg1->n00;
    } while (0);
    unsigned char* pLocal1 = (unsigned char*)sub_0000000144F6E650(pArg1, nArg3 + 1);
    do
    {
        if (!pLocal1)
            return pArg1->n00;
    } while (0);
    *pLocal1 = (unsigned char)nArg3;
    ++pLocal1;
    pArg1->n68 = (long long)nArg3 + pArg1->n68;
    memcpy(pLocal1, pArg2, nArg3);
    return 0;
}
