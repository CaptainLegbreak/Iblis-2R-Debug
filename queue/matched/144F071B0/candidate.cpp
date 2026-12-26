#include <intrin.h>
#pragma intrinsic(_rotr)
// 0x0000000144F071B0
unsigned int sub_0000000144F071B0(unsigned int nValue, int nShift)
{
    return _rotr(nValue, nShift);
}
