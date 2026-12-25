// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"



// 0x0000000143718370
int sub_0000000143718370(unsigned int nArg1)
{
    int nLocal1;
    return _BitScanReverse((unsigned long*)(&nLocal1), nArg1) ? nLocal1 : -1;
}
