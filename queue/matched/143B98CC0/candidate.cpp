// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>
#include <cstdlib>

extern float g_0000000149C75508;   // 0x0000000149C75508
extern float g_0000000149C7550C;   // 0x0000000149C7550C
int sub_0000000143B98930(void*);   // 0x0000000143B98930
void* sub_0000000143B98C50(int, int, int, int, int);   // 0x0000000143B98C50

// 0x0000000143B98CC0
void* sub_0000000143B98CC0(unsigned char* pArg1, int nArg2, int nArg3, int nArg4)
{
    if (!pArg1)
        return nullptr;
    float* pLocal1 = (float*)sub_0000000143B98C50(nArg2, nArg3, nArg4, 4, 0);
    if (!pLocal1)
    {
        free(pArg1);
        return (void*)(long long)(sub_0000000143B98930((void*)"outofmem") ? 0 : 0);
    }
    int nLocal2;
    if (nArg4 & 1)
        nLocal2 = nArg4;
    else
        nLocal2 = nArg4 - 1;
    for (int nLocal3 = 0; nLocal3 < nArg2 * nArg3; ++nLocal3)
    {
        int nLocal4 = 0;
        for (; nLocal4 < nLocal2; ++nLocal4)
        {
            pLocal1[nLocal3 * nArg4 + nLocal4] = (float)(pow((double)((float)pArg1[nLocal3 * nArg4 + nLocal4] / 255.0f), (double)g_0000000149C75508) * (double)g_0000000149C7550C);
        }
        if (nLocal4 < nArg4)
            pLocal1[nLocal3 * nArg4 + nLocal4] = (float)pArg1[nLocal3 * nArg4 + nLocal4] / 255.0f;
    }
    free(pArg1);
    return pLocal1;
}
