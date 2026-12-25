// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include <cstring>

int sub_0000000143B98930(void*);   // 0x0000000143B98930
int sub_0000000143B98A80(int, int, int, int);   // 0x0000000143B98A80
void* sub_0000000143B98BF0(int, int, int, int);   // 0x0000000143B98BF0
bool sub_0000000143B99D20(void*);   // 0x0000000143B99D20
int sub_0000000143B99DD0(void*);   // 0x0000000143B99DD0
int sub_0000000143B9A0B0(void*);   // 0x0000000143B9A0B0
int sub_0000000143B9A100(void*);   // 0x0000000143B9A100
void* sub_0000000143B9A1F0(void*, int, int, int, int);   // 0x0000000143B9A1F0
void* sub_0000000143BAA920(void*, int, int, void*, void*);   // 0x0000000143BAA920

// 0x0000000143B97C60
void* sub_0000000143B97C60(void* pArg1, int* pArg2, int* pArg3, int* pArg4, int nArg5)
{
    if (!pArg4)
    {
        int nLocal1;
        pArg4 = &nLocal1;
    }
    for (int nLocal2 = 0; nLocal2 < 92; ++nLocal2)
    {
        sub_0000000143B99D20(pArg1);
    }
    int nLocal3 = sub_0000000143B9A0B0(pArg1);
    int nLocal4 = sub_0000000143B9A0B0(pArg1);
    if (sub_0000000143B99DD0(pArg1))
        return (void*)(long long)(sub_0000000143B98930((void*)"bad file") ? 0 : 0);
    if (!sub_0000000143B98A80(nLocal3, nLocal4, 4, 0))
        return (void*)(long long)(sub_0000000143B98930((void*)"too large") ? 0 : 0);
    sub_0000000143B9A100(pArg1);
    sub_0000000143B9A0B0(pArg1);
    sub_0000000143B9A0B0(pArg1);
    void* pLocal5 = sub_0000000143B98BF0(nLocal3, nLocal4, 4, 0);
    memset(pLocal5, 255, nLocal3 * nLocal4 << 2);
    if (!sub_0000000143BAA920(pArg1, nLocal3, nLocal4, pArg4, pLocal5))
    {
        free(pLocal5);
        pLocal5 = nullptr;
    }
    *pArg2 = nLocal3;
    *pArg3 = nLocal4;
    if (nArg5 == 0)
        nArg5 = *pArg4;
    pLocal5 = sub_0000000143B9A1F0(pLocal5, 4, nArg5, nLocal3, nLocal4);
    return pLocal5;
}
