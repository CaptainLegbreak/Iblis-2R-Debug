// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "stdarg.h"


int sub_00000001415A5AD0(void*, void*, void*, void*, void*);   // 0x00000001415A5AD0

// 0x00000001415A5B60
int sub_00000001415A5B60(void* pArg1, void* pArg2, void* pArg3, ...)
{
    char* pLocal1;
    va_start(pLocal1, pArg3);
    int nLocal2 = sub_00000001415A5AD0(pArg1, pArg2, pArg3, 0, pLocal1);
    pLocal1 = 0;
    return nLocal2;
}
