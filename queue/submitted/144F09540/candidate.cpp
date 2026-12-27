// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"



// 0x0000000144F09540
void* sub_0000000144F09540(void* valuePtr, void* exchange, void* comparand)
{
    return (void*)(long long)_InterlockedCompareExchangePointer((void* volatile*)valuePtr, exchange, comparand);
}
