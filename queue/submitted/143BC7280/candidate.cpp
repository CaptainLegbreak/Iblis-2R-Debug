// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"



// 0x0000000143BC7280
int sub_0000000143BC7280(void* pArg1, int nArg2)
{
    int nLocal1 = _InterlockedExchange((volatile long*)pArg1, nArg2);
    return nLocal1;
}
