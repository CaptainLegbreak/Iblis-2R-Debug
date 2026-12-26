// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"



// 0x00000001433DE560
int umtx_loadAcquire(void* pArg1)
{
    return _InterlockedCompareExchange((volatile long*)pArg1, 0, 0);
}
