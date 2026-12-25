// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1441D3570;
struct Object_1441D3570
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned int n10;                       // 0x10
};

void* sub_0000000143AB1470(void*, unsigned long long);   // 0x0000000143AB1470

// 0x00000001441D3570
int sub_00000001441D3570(Object_1441D3570* pArg1, unsigned int nArg2)
{
    if (pArg1->n10 < nArg2)
    {
        void* pLocal1 = sub_0000000143AB1470(pArg1->p00, (long long)(1 << nArg2) << 2);
        pArg1->p00 = pLocal1;
        if (!pLocal1)
            return 0;
        void* pLocal2 = sub_0000000143AB1470(pArg1->p08, (long long)(1 << nArg2) << 2);
        pArg1->p08 = pLocal2;
        if (!pLocal2)
            return 0;
        memset(pArg1->p08, 0, (long long)(1 << nArg2) << 2);
        pArg1->n10 = nArg2;
    }
    return 1;
}
