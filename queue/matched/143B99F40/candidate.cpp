// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef int (*Fn_143B99F40)(void*, void*, int);
struct Object_143B99F40;
struct Object_143B99F40
{
    char _unk0x00[0x10];
    Fn_143B99F40 p10;                       // 0x10
    char _unk0x18[0x10];
    void* p28;                              // 0x28
    char _unk0x30[0x88];
    unsigned long long nB8;                 // 0xB8
    unsigned long long nC0;                 // 0xC0
};

// 0x0000000143B99F40
int sub_0000000143B99F40(Object_143B99F40* pArg1, long long nArg2, int nArg3)
{
    if (pArg1->p10)
    {
        int nLocal1 = (int)(pArg1->nC0 - pArg1->nB8);
        if (nLocal1 < nArg3)
        {
            memcpy((void*)nArg2, (const void*)pArg1->nB8, nLocal1);
            int nLocal2 = pArg1->p10(pArg1->p28, (void*)(nArg2 + (long long)nLocal1), nArg3 - nLocal1);
            int nLocal3 = nLocal2 == nArg3 - nLocal1 ? 1 : 0;
            pArg1->nB8 = pArg1->nC0;
            return nLocal3;
        }
    }
    if ((long long)nArg3 + pArg1->nB8 <= pArg1->nC0)
    {
        memcpy((void*)nArg2, (const void*)pArg1->nB8, nArg3);
        pArg1->nB8 = (long long)nArg3 + pArg1->nB8;
        return 1;
    }
    else
        return 0;
}
