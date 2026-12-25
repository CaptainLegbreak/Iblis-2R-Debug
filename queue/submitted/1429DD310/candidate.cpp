// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

int sub_00000001429DCF60(void*, int, void*, void*, void*, void*);   // 0x00000001429DCF60

// 0x00000001429DD310
void sub_00000001429DD310(void* pArg1, int nArg2, float fArg3, float fArg4, float fArg5, float fArg6, int* pArg7, int* pArg8, int* pArg9, int* pArg10)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3;
    int nLocal4;
    if (!sub_00000001429DCF60(pArg1, nArg2, &nLocal1, &nLocal2, &nLocal3, &nLocal4))
    {
        if (pArg7)
            *pArg7 = 0;
        if (pArg8)
            *pArg8 = 0;
        if (pArg9)
            *pArg9 = 0;
        if (pArg10)
            *pArg10 = 0;
        return;
    }
    if (pArg7)
        *pArg7 = (int)floorf((float)nLocal1 * fArg3 + fArg5);
    if (pArg8)
        *pArg8 = (int)floorf((float)(-nLocal4) * fArg4 + fArg6);
    if (pArg9)
        *pArg9 = (int)ceilf((float)nLocal3 * fArg3 + fArg5);
    if (pArg10)
        *pArg10 = (int)ceilf((float)(-nLocal2) * fArg4 + fArg6);
}
