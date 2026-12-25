// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void* (*Fn_143243610)(int);
struct Object_143243610;
struct Object_143243610
{
    char _unk0x00[0x18];
    unsigned short* p18;                    // 0x18
    Fn_143243610 p20;                       // 0x20
    unsigned int n28;                       // 0x28
    char _unk0x2C[0x4];
    char** p30;                             // 0x30
};

// 0x0000000143243610
int sub_0000000143243610(Object_143243610* pArg1, unsigned int nArg2)
{
    unsigned int nLocal1 = 0;
    if (nArg2 < 256)
    {
        int nLocal2 = pArg1->p18[(unsigned long long)nArg2];
        char* pLocal3 = (char*)pArg1->p20(nLocal2);
        for (unsigned int nLocal4 = 0; nLocal4 < pArg1->n28; ++nLocal4)
        {
            char* pLocal5 = pArg1->p30[(unsigned long long)nLocal4];
            if (pLocal5 && pLocal5[0] == pLocal3[0] && !strcmp(pLocal5, pLocal3))
            {
                nLocal1 = nLocal4;
                break;
            }
        }
    }
    return nLocal1;
}
