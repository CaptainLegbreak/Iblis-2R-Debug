// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"



// 0x0000000143BC72B0
int sub_0000000143BC72B0(void* pArg1, int nArg2)
{
    return _InterlockedExchangeAdd((volatile long*)pArg1, nArg2) + nArg2;
}
