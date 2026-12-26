// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"



// 0x0000000143BC72E0
void* sub_0000000143BC72E0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = (void*)(long long)_InterlockedCompareExchangePointer((void* volatile*)pArg1, ((void*)pArg3), pArg2);
    return pLocal1;
}
