// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>
#include <cstdlib>

extern float g_0000000149C75510;   // 0x0000000149C75510
extern float g_0000000149C75514;   // 0x0000000149C75514
int sub_0000000143B98930(void*);   // 0x0000000143B98930
void* sub_0000000143B98BF0(int, int, int, int);   // 0x0000000143B98BF0

// 0x0000000143B98E90
void* sub_0000000143B98E90(float* pArg1, int nArg2, int nArg3, int nArg4)
{
    if (!pArg1)
        return nullptr;
    unsigned char* pLocal1 = (unsigned char*)sub_0000000143B98BF0(nArg2, nArg3, nArg4, 0);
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
            float fLocal5 = (float)pow((double)(pArg1[nLocal3 * nArg4 + nLocal4] * g_0000000149C75514), (double)g_0000000149C75510) * 255.0f + 0.5f;
            if (0.0f > fLocal5)
                fLocal5 = 0.0f;
            if (fLocal5 > 255.0f)
                fLocal5 = 255.0f;
            pLocal1[nLocal3 * nArg4 + nLocal4] = (unsigned char)(int)fLocal5;
        }
        if (nLocal4 < nArg4)
        {
            float fLocal6 = pArg1[nLocal3 * nArg4 + nLocal4] * 255.0f + 0.5f;
            if (0.0f > fLocal6)
                fLocal6 = 0.0f;
            if (fLocal6 > 255.0f)
                fLocal6 = 255.0f;
            pLocal1[nLocal3 * nArg4 + nLocal4] = (unsigned char)(int)fLocal6;
        }
    }
    free(pArg1);
    return pLocal1;
}
