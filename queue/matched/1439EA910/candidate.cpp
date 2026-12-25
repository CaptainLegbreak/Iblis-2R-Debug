// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1439EA910;
struct Object_1439EA910
{
    char _unk0x00[0x4000];
    unsigned int n4000;                     // 0x4000
    unsigned short n4004;                   // 0x4004
    char _unk0x4006[0x2];
    unsigned long long n4008;               // 0x4008
    void* p4010;                            // 0x4010
    unsigned int n4018;                     // 0x4018
};

int sub_00000001439ECF00(void*, void*, void*, unsigned int, void*, int, int, int, int, int, int);   // 0x00000001439ECF00
void sub_00000001439EE630(void*, int);   // 0x00000001439EE630

// 0x00000001439EA910
int sub_00000001439EA910(Object_1439EA910* pArg1, unsigned long long nArg2, void* pArg3, unsigned int nArg4, int nArg5, int nArg6)
{
    int nLocal1 = 2;
    Object_1439EA910* pLocal2 = pArg1;
    unsigned long long nLocal3 = (unsigned long long)pLocal2->n4018 + pLocal2->n4008;
    if (pLocal2->n4004)
        return 0;
    sub_00000001439EE630(pLocal2, nArg4);
    if (nArg6 < 1)
        nArg6 = 1;
    if (pLocal2->n4018 - 1 < 3 && nLocal3 != nArg2)
    {
        pLocal2->n4018 = 0;
        pLocal2->n4008 = nArg2;
        nLocal3 = nArg2;
    }
    unsigned long long nLocal4 = nArg2 + (long long)(int)nArg4;
    if (nLocal4 > pLocal2->n4008 && nLocal4 < nLocal3)
    {
        pLocal2->n4018 = (unsigned int)(nLocal3 - nLocal4);
        if (pLocal2->n4018 > 0x10000)
            pLocal2->n4018 = 0x10000;
        if (pLocal2->n4018 < 4)
            pLocal2->n4018 = 0;
        pLocal2->n4008 = nLocal3 - (unsigned long long)pLocal2->n4018;
    }
    if (nLocal3 == nArg2)
    {
        if (pLocal2->n4018 < 0x10000 && pLocal2->n4018 < pLocal2->n4000)
            return sub_00000001439ECF00(pLocal2, (void*)nArg2, pArg3, nArg4, nullptr, nArg5, 1, 2, 1, 1, nArg6);
        else
            return sub_00000001439ECF00(pLocal2, (void*)nArg2, pArg3, nArg4, nullptr, nArg5, 1, 2, 1, 0, nArg6);
    }
    int nLocal5;
    if (pLocal2->p4010)
    {
        if ((int)nArg4 > 0x1000)
        {
            memcpy(pLocal2, pLocal2->p4010, 0x4020);
            nLocal5 = sub_00000001439ECF00(pLocal2, (void*)nArg2, pArg3, nArg4, nullptr, nArg5, 1, 2, 2, 0, nArg6);
        }
        else
            nLocal5 = sub_00000001439ECF00(pLocal2, (void*)nArg2, pArg3, nArg4, nullptr, nArg5, 1, 2, 3, 0, nArg6);
    }
    else if (pLocal2->n4018 < 0x10000 && pLocal2->n4018 < pLocal2->n4000)
        nLocal5 = sub_00000001439ECF00(pLocal2, (void*)nArg2, pArg3, nArg4, nullptr, nArg5, 1, 2, 2, 1, nArg6);
    else
        nLocal5 = sub_00000001439ECF00(pLocal2, (void*)nArg2, pArg3, nArg4, nullptr, nArg5, 1, 2, 2, 0, nArg6);
    pLocal2->n4008 = nArg2;
    pLocal2->n4018 = nArg4;
    return nLocal5;
}
