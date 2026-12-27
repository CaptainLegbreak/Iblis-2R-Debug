// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"



// 0x0000000143BC7240
int sub_0000000143BC7240(void* ptr, int old_value, int new_value)
{
    int result = _InterlockedCompareExchange((long volatile*)ptr, (long)new_value, (long)old_value);
    return result;
}
