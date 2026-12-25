// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "stdarg.h"


void* sub_000000014369C9A0(void*, void*);   // 0x000000014369C9A0

// 0x000000014369C950
void* sub_000000014369C950(void* pArg1, ...)
{
    char* pLocal1;
    va_start(pLocal1, pArg1);
    void* pLocal2 = sub_000000014369C9A0(pArg1, pLocal1);
    pLocal1 = 0;
    return pLocal2;
}
