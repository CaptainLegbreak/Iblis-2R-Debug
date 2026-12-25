// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"



// 0x0000000143BC7360
long long sub_0000000143BC7360(void* pArg1, long long nArg2)
{
    return _InterlockedExchangeAdd64((volatile long long*)pArg1, nArg2) + nArg2;
}
