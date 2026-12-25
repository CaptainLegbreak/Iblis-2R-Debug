// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

void* sub_00000001404ED230(void*, void*, void*);   // 0x00000001404ED230

// 0x000000014370AB30
void sub_000000014370AB30(short nArg1, short nArg2, short nArg3, short nArg4, float* pArg5, float* pArg6)
{
    *pArg5 = (float)nArg1;
    *pArg6 = (float)nArg2;
    float fLocal1 = sqrtf(*pArg5 * *pArg5 + *pArg6 * *pArg6);
    if ((float)nArg3 >= fLocal1)
    {
        *pArg5 = 0.0f;
        *pArg6 = 0.0f;
        return;
    }
    float fLocal2 = 1.0f;
    float fLocal3 = -1.0f;
    float fLocal4 = *pArg5 / (float)nArg4;
    *pArg5 = *(float*)sub_00000001404ED230(&fLocal4, &fLocal3, &fLocal2);
    float fLocal5 = 1.0f;
    float fLocal6 = -1.0f;
    float fLocal7 = *pArg6 / (float)nArg4;
    *pArg6 = *(float*)sub_00000001404ED230(&fLocal7, &fLocal6, &fLocal5);
}
