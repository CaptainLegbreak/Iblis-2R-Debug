#include <intrin.h>

// 0x00000001437A1F80
void sub_00000001437A1F80(int nLeaf, int nSubLeaf, int* pEax, int* pEbx, int* pEcx, int* pEdx)
{
    int aInfo[4];
    __cpuidex(aInfo, nLeaf, nSubLeaf);
    *pEax = aInfo[0];
    *pEbx = aInfo[1];
    *pEcx = aInfo[2];
    *pEdx = aInfo[3];
}
