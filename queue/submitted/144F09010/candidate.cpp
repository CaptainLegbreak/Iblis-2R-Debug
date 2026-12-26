#include <intrin.h>
void sub_0000000144F09590();   // 0x0000000144F09590
// 0x0000000144F09010
void sub_0000000144F09010(void* pData, unsigned long long nSize)
{
    sub_0000000144F09590();
    __stosq((unsigned long long*)pData, 0, nSize / 8);
    __stosb((unsigned char*)pData + (nSize & 7), 0, nSize & 7);
}
