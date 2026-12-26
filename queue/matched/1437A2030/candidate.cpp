#include <immintrin.h>

// 0x00000001437A2030
unsigned long long sub_00000001437A2030(unsigned int nRegister)
{
    return _xgetbv(nRegister);
}
