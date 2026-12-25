// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143795720;
struct Object_143795720
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x8];
    long long n10;                          // 0x10
    unsigned int n18;                       // 0x18
    unsigned char an1C[1];                  // 0x1C
};

void sub_00000001437959B0(void*, void*, void*, void*);   // 0x00000001437959B0

// 0x0000000143795720
void sub_0000000143795720(Object_143795720* pArg1, long long nArg2, unsigned long long nArg3)
{
    long long nLocal1 = nArg2;
    void* pLocal2 = pArg1->ap00[0];
    void* pLocal3 = pArg1->ap00[1];
    while (nArg3 > 0)
    {
        if (pArg1->n18 == 0 && nArg3 >= 16)
        {
            long long nLocal4 = nArg3 / 16;
            sub_00000001437959B0(&pLocal2, &pLocal3, (void*)nLocal1, (void*)nLocal4);
            long long nLocal5 = nLocal4 * 16;
            pArg1->n10 += nLocal5;
            nLocal1 += nLocal5;
            nArg3 -= nLocal5;
        }
        else
        {
            unsigned int nLocal6 = 16 - pArg1->n18;
            if ((unsigned long long)nLocal6 > nArg3)
                nLocal6 = (unsigned int)nArg3;
            memcpy(&pArg1->an1C[(unsigned long long)pArg1->n18], (const void*)nLocal1, nLocal6);
            pArg1->n18 += nLocal6;
            pArg1->n10 = (unsigned long long)nLocal6 + pArg1->n10;
            nLocal1 = nLocal1 + (unsigned long long)nLocal6;
            nArg3 -= (unsigned long long)nLocal6;
            if (pArg1->n18 == 16)
            {
                sub_00000001437959B0(&pLocal2, &pLocal3, pArg1->an1C, (void*)1);
                pArg1->n18 = 0;
            }
        }
    }
    pArg1->ap00[0] = pLocal2;
    pArg1->ap00[1] = pLocal3;
}
