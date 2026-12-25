// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "stdarg.h"


int bcVSPrintf(void*, void*, void*, void*);   // 0x0000000143782830

// 0x00000001404C7280
int sub_00000001404C7280(void* pArg1, void* pArg2, ...)
{
    char* pLocal2;
    va_start(pLocal2, pArg2);
    int nLocal1 = bcVSPrintf(pArg1, (void*)40, pArg2, pLocal2);
    pLocal2 = 0;
    return nLocal1;
}
