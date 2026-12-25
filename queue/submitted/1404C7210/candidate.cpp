// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "stdarg.h"


int bcVSPrintf(void*, void*, void*, void*);   // 0x0000000143782830

// 0x00000001404C7210
int sub_00000001404C7210(void* pArg1, void* pArg2, ...)
{
    char* pLocal1;
    va_start(pLocal1, pArg2);
    int nLocal2 = bcVSPrintf(pArg1, (void*)512, pArg2, pLocal1);
    pLocal1 = 0;
    return nLocal2;
}
