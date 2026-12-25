// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"



// 0x0000000142D9DDB0
int sub_0000000142D9DDB0(unsigned int nArg1)
{
    int nLocal2;
    int nLocal1 = _BitScanReverse((unsigned long*)(&nLocal2), nArg1);
    return nLocal2 & ~(nLocal1 - 1);
}
