// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef int (*Fn_143201440)(void*, int, void*, int);
struct Object_143201440;
struct Object_143201440
{
    long long n00;                          // 0x00
    unsigned int n08;                       // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
    Fn_143201440 p20;                       // 0x20
};

// 0x0000000143201440
int sub_0000000143201440(void* pArg1, unsigned int nArg2, void* pArg3, unsigned int nArg4)
{
    int nLocal1 = 0;
    if (nArg2 >= ((Object_143201440*)pArg1)->n08)
    {
        do
        {
        } while (0);
        return 85;
    }
    unsigned int nLocal2;
    if (((Object_143201440*)pArg1)->p20)
        nLocal2 = ((Object_143201440*)pArg1)->p20(pArg1, nArg2, pArg3, nArg4);
    else
    {
        nLocal2 = ((Object_143201440*)pArg1)->n08 - nArg2;
        if (nLocal2 > nArg4)
            nLocal2 = nArg4;
        memcpy(pArg3, (const void*)((unsigned long long)nArg2 + ((Object_143201440*)pArg1)->n00), nLocal2);
    }
    ((Object_143201440*)pArg1)->n0C = nArg2 + nLocal2;
    if (nLocal2 < nArg4)
    {
        do
        {
        } while (0);
        nLocal1 = 85;
    }
    return nLocal1;
}
