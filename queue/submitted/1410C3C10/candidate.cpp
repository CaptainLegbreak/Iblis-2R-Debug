// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"


void sub_00000001410CA760(void*, void*);   // 0x00000001410CA760
void* sub_00000001410E2050(void*);   // 0x00000001410E2050
void* sub_0000000141101C70(void*);   // 0x0000000141101C70

// 0x00000001410C3C10
void* sub_00000001410C3C10(void* pArg1, void* pArg2)
{
    __stosb((unsigned char*)pArg1, 0, 72);
    sub_0000000141101C70(pArg1);
    sub_00000001410CA760(pArg1, sub_00000001410E2050(pArg2));
    return pArg1;
}
