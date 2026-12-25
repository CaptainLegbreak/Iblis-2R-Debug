// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

// 0x0000000143BBCB50
void sub_0000000143BBCB50(int nArg1, float fArg2, float fArg3, float fArg4, int* pArg5, int* pArg6, float* pArg7)
{
    float fLocal1 = (float)nArg1 + 0.5f;
    float fLocal2 = fLocal1 - fArg2;
    float fLocal3 = fLocal1 + fArg2;
    float fLocal4 = (fLocal2 + fArg4) / fArg3;
    float fLocal5 = (fLocal3 + fArg4) / fArg3;
    *pArg7 = (fLocal1 + fArg4) / fArg3;
    *pArg5 = (int)floor((double)fLocal4 + 0.5);
    *pArg6 = (int)floor((double)fLocal5 - 0.5);
}
