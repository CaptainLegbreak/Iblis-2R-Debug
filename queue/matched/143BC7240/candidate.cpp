// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"



// 0x0000000143BC7240
int sub_0000000143BC7240(void* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = _InterlockedCompareExchange((long volatile*)pArg1, (long)nArg3, (long)nArg2);
    return nLocal1;
}
