// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1409E8A10;

void* sub_0000000140502C70(void*, void*, void*);   // 0x0000000140502C70
int sub_00000001409E8A10(Object_1409E8A10*, void**);   // 0x00000001409E8A10
int sub_00000001409EB290(void*);   // 0x00000001409EB290

// 0x0000000140AD1FE0
unsigned char sub_0000000140AD1FE0(Object_1409E8A10* pArg1, unsigned char nArg2, unsigned char* pArg3, void* pArg4, unsigned char nArg5)
{
    unsigned char nLocal1 = 0;
    *pArg3 = nArg2;
    if (!pArg1 || !pArg4)
        return nLocal1;
    int* pLocal2;
    nLocal1 = sub_00000001409E8A10(pArg1, (void**)(&pLocal2));
    if (!nLocal1)
        return nLocal1;
    int nLocal3 = 0;
    int nLocal4 = 0;
    if (nArg5)
    {
        int nLocal5 = sub_00000001409EB290(pArg1);
        int nLocal6 = nLocal1 - nLocal5 * 15;
        int nLocal7 = 15;
        int nLocal8 = 0;
        nLocal4 = *(int*)sub_0000000140502C70(&nLocal6, &nLocal8, &nLocal7);
        nLocal3 = (int)((long long)nLocal4 << 2);
        if (nLocal4 > 0)
        {
            pLocal2 = &pLocal2[(long long)nLocal5 * 15];
            memcpy(pArg4, (const void*)pLocal2, nLocal3);
        }
    }
    else
    {
        if (nLocal1 > 50)
            nLocal1 = 50;
        nLocal4 = nLocal1;
        nLocal3 = (int)((unsigned long long)(unsigned int)nLocal1 << 2);
        memcpy(pArg4, (const void*)pLocal2, nLocal3);
    }
    int nLocal9 = nLocal3 + nArg2;
    if (nLocal9 > 255)
    {
        nLocal1 = 0;
        *pArg3 = 0;
        return nLocal1;
    }
    *pArg3 = (unsigned char)nLocal9;
    return (unsigned char)nLocal4;
}
