// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1431FD090;
struct Object_143279C00;
struct Object_143279C00
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    long long n10;                          // 0x10
    char _unk0x18[0x10];
};

void* sub_00000001431FCE20(void*, int, void*);   // 0x00000001431FCE20
void* sub_00000001431FCF50(Object_1431FD090*, int, int, int, void*, int*);   // 0x00000001431FCF50

// 0x0000000143279C00
int sub_0000000143279C00(Object_1431FD090** pArg1, Object_143279C00* pArg2, Object_143279C00* pArg3)
{
    int nLocal1 = 0;
    if (!pArg1)
        return 33;
    if (!pArg2 || !pArg3)
        return 6;
    if (pArg2 == pArg3)
        return 0;
    int nLocal2 = pArg2->n08 < 0 ? -1 : 1;
    int nLocal3 = pArg3->n08 < 0 ? -1 : 1;
    if (pArg2->n10 == 0)
    {
        *pArg3 = *pArg2;
        if (nLocal2 != nLocal3)
            pArg3->n08 = -pArg3->n08;
        return 0;
    }
    Object_1431FD090* pLocal4 = *pArg1;
    int nLocal5 = pArg2->n08;
    if (nLocal5 < 0)
        nLocal5 = -nLocal5;
    unsigned int nLocal6 = nLocal5 * pArg2->n00;
    if (pArg3->n10 != 0)
    {
        int nLocal7 = pArg3->n08;
        if (nLocal7 < 0)
            nLocal7 = -nLocal7;
        int nLocal8 = nLocal7 * pArg3->n00;
        if (nLocal8 != nLocal6)
            pArg3->n10 = (long long)sub_00000001431FCF50(pLocal4, 1, nLocal8, nLocal6, (void*)pArg3->n10, &nLocal1);
    }
    else
        pArg3->n10 = (long long)sub_00000001431FCE20(pLocal4, nLocal6, &nLocal1);
    if (nLocal1 == 0)
    {
        long long nLocal9 = pArg3->n10;
        *pArg3 = *pArg2;
        pArg3->n10 = nLocal9;
        if (nLocal2 == nLocal3)
            memcpy((void*)pArg3->n10, (const void*)pArg2->n10, nLocal6);
        else
        {
            long long nLocal10 = pArg2->n10;
            long long nLocal11 = pArg3->n10;
            nLocal11 = nLocal11 + (unsigned long long)(nLocal5 * (pArg3->n00 - 1));
            for (unsigned int nLocal12 = pArg3->n00; nLocal12 > 0; --nLocal12)
            {
                memcpy((void*)nLocal11, (const void*)nLocal10, nLocal5);
                nLocal10 += (long long)nLocal5;
                nLocal11 -= (long long)nLocal5;
            }
        }
    }
    return nLocal1;
}
