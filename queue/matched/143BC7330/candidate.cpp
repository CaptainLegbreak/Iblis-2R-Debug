// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"



// 0x0000000143BC7330
void* sub_0000000143BC7330(void* pArg1, void* pArg2)
{
    void* pLocal1 = (void*)(long long)_InterlockedExchangePointer((void* volatile*)pArg1, pArg2);
    return pLocal1;
}
