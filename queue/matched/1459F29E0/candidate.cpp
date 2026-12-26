#include <intrin.h>
#pragma intrinsic(_rotl)
// 0x00000001459F29E0
unsigned int sub_00000001459F29E0(unsigned int nValue, int nShift)
{
    return _rotl(nValue, nShift);
}
