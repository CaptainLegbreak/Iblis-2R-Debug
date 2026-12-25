#include <intrin.h>
// 0x0000000143721740
void* sub_0000000143721740(void** slot, void* node)
{
    *slot = node;
    _InterlockedIncrement64((long long*)*slot);
    return slot;
}
