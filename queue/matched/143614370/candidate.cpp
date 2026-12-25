#include <intrin.h>

// 0x0000000143614370
int sub_0000000143614370(unsigned int nValue)
{
    if (nValue == 0)
        return 32;
    unsigned long nIndex;
    _BitScanForward(&nIndex, nValue);
    return (int)nIndex;
}
