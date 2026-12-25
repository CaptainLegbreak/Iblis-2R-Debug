// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct Object_143BA99D0;
struct Object_143BA99D0_1;
struct Object_143BA99D0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_143BA99D0
{
    Object_143BA99D0_1* p00;                // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    int n20;                                // 0x20
};

int sub_0000000143B98930(void*);   // 0x0000000143B98930
void* sub_0000000143B9A1F0(void*, int, int, int, int);   // 0x0000000143B9A1F0
void* sub_0000000143B9AC50(void*, int, int, int, int);   // 0x0000000143B9AC50
int sub_0000000143BA8CE0(void*, int, int);   // 0x0000000143BA8CE0

// 0x0000000143BA99D0
void* sub_0000000143BA99D0(Object_143BA99D0* pArg1, int* pArg2, int* pArg3, int* pArg4, int nArg5, int* pArg6)
{
    void* pLocal1 = nullptr;
    if (nArg5 < 0 || nArg5 > 4)
        return (void*)(long long)(sub_0000000143B98930((void*)"bad req_comp") ? 0 : 0);
    if (sub_0000000143BA8CE0(pArg1, 0, nArg5))
    {
        if (pArg1->n20 < 8)
            *pArg6 = 8;
        else
            *pArg6 = pArg1->n20;
        pLocal1 = pArg1->p18;
        pArg1->p18 = nullptr;
        if (nArg5 != 0 && nArg5 != pArg1->p00->n0C)
        {
            if (*pArg6 == 8)
                pLocal1 = sub_0000000143B9A1F0(pLocal1, pArg1->p00->n0C, nArg5, pArg1->p00->n00, pArg1->p00->n04);
            else
                pLocal1 = sub_0000000143B9AC50(pLocal1, pArg1->p00->n0C, nArg5, pArg1->p00->n00, pArg1->p00->n04);
            pArg1->p00->n0C = nArg5;
            if (!pLocal1)
                return pLocal1;
        }
        *pArg2 = pArg1->p00->n00;
        *pArg3 = pArg1->p00->n04;
        if (pArg4)
            *pArg4 = pArg1->p00->n08;
    }
    free(pArg1->p18);
    pArg1->p18 = nullptr;
    free(pArg1->p10);
    pArg1->p10 = nullptr;
    free(pArg1->p08);
    pArg1->p08 = nullptr;
    return pLocal1;
}
