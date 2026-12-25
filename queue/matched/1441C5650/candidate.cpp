// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"



// 0x00000001441C5650
int sub_00000001441C5650(unsigned int nArg1)
{
    int nLocal1;
    _BitScanReverse((unsigned long*)(&nLocal1), nArg1);
    return nLocal1 ^ 31;
}
