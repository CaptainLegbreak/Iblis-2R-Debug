// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1434AFC20;
struct Object_1434AFC20
{
    unsigned short* p00;                    // 0x00
    unsigned int* p08;                      // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    unsigned int n20;                       // 0x20
    unsigned char n24;                      // 0x24
};

int sub_00000001434AFFC0(int);   // 0x00000001434AFFC0
char sub_00000001434B23D0(int);   // 0x00000001434B23D0

// 0x00000001434AFC20
int sub_00000001434AFC20(Object_1434AFC20* pArg1, unsigned short* pArg2, int nArg3, unsigned int nArg4, unsigned int nArg5, char cArg6, int* pArg7)
{
    if (!pArg7 || sub_00000001434B23D0(*pArg7))
        return -1;
    int nLocal1 = 256;
    pArg1->n18 = 0x820;
    pArg1->n1C = nLocal1;
    if (nArg5 != nArg4)
        pArg1->n1C += 32;
    int nLocal2 = pArg1->n18 << 1;
    if (cArg6)
        nLocal2 = pArg1->n1C * 2 + nLocal2;
    else
        nLocal2 = pArg1->n1C * 4 + nLocal2;
    if (nArg3 < nLocal2)
    {
        *pArg7 = 15;
        return nLocal2;
    }
    pArg1->n24 = 1;
    pArg1->n20 = nArg4;
    unsigned short* pLocal3 = pArg2;
    pArg1->p00 = pLocal3;
    int nLocal4;
    int nLocal5;
    unsigned short nLocal6;
    if (cArg6)
    {
        nLocal6 = (unsigned short)(pArg1->n18 >> 2);
        nLocal4 = pArg1->n18;
        nLocal5 = 0;
        for (; nLocal5 < nLocal4; ++nLocal5)
        {
            pLocal3[nLocal5] = nLocal6;
        }
        if (nArg5 != nArg4)
        {
            nLocal6 += (unsigned short)(nLocal1 >> 2);
            nLocal5 = 0x6C0;
            nLocal4 = 0x6E0;
            for (; nLocal5 < nLocal4; ++nLocal5)
            {
                pLocal3[nLocal5] = nLocal6;
            }
        }
        pArg1->p08 = nullptr;
        pLocal3 = &pLocal3[pArg1->n18];
        nLocal5 = 0;
        for (; nLocal5 < nLocal1; ++nLocal5)
        {
            pLocal3[nLocal5] = (unsigned short)nArg4;
        }
        if (nArg5 != nArg4)
        {
            nLocal4 = nLocal1 + 32;
            for (; nLocal5 < nLocal4; ++nLocal5)
            {
                pLocal3[nLocal5] = *(unsigned short*)&nArg5;
            }
        }
    }
    else
    {
        memset(pLocal3, 0, pArg1->n18 << 1);
        if (nArg5 != nArg4)
        {
            nLocal6 = (unsigned short)(nLocal1 >> 2);
            nLocal5 = 0x6C0;
            nLocal4 = 0x6E0;
            for (; nLocal5 < nLocal4; ++nLocal5)
            {
                pLocal3[nLocal5] = nLocal6;
            }
        }
        unsigned int* pLocal7 = (unsigned int*)(&pLocal3[pArg1->n18]);
        pArg1->p08 = pLocal7;
        nLocal5 = 0;
        for (; nLocal5 < nLocal1; ++nLocal5)
        {
            pLocal7[nLocal5] = nArg4;
        }
        if (nArg5 != nArg4)
        {
            nLocal4 = nLocal1 + 32;
            for (; nLocal5 < nLocal4; ++nLocal5)
            {
                pLocal7[nLocal5] = nArg5;
            }
        }
    }
    pArg1->p10 = (void*)sub_00000001434AFFC0;
    return nLocal2;
}
