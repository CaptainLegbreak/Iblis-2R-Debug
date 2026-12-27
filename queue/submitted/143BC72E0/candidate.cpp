// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"



// 0x0000000143BC72E0
void* sub_0000000143BC72E0(void* ptr, void* old_value, void* new_value)
{
    void* result = (void*)(long long)_InterlockedCompareExchangePointer((void* volatile*)ptr, ((void*)new_value), old_value);
    return result;
}
