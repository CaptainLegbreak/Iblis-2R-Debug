// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

struct Object_1441B4090;
struct Object_1441B4090
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x00000001441B4090
int sub_00000001441B4090(Object_1441B4090* pArg1)
{
    int nLocal1 = (int)(float)floor((double)(float)pow((double)(float)pArg1->n04, (double)(1.0f / (float)pArg1->n00)));
    while (true)
    {
        int nLocal2 = 1;
        int nLocal3 = 1;
        for (int nLocal4 = 0; nLocal4 < pArg1->n00; ++nLocal4)
        {
            nLocal2 *= nLocal1;
            nLocal3 *= nLocal1 + 1;
        }
        if (nLocal2 <= pArg1->n04 && nLocal3 > pArg1->n04)
            return nLocal1;
        else if (nLocal2 > pArg1->n04)
            --nLocal1;
        else
            ++nLocal1;
    }
}
