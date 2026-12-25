// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"



// 0x00000001437183B0
int sub_00000001437183B0(unsigned int nArg1)
{
    int nLocal1;
    return _BitScanForward((unsigned long*)(&nLocal1), nArg1) ? nLocal1 : -1;
}
