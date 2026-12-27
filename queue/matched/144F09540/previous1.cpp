// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"



// 0x0000000144F09540
void* sub_0000000144F09540(void* pArg1, void* pArg2, void* pArg3)
{
    return (void*)(long long)_InterlockedCompareExchangePointer((void* volatile*)pArg1, pArg2, pArg3);
}
