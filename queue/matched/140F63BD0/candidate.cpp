// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "stdarg.h"


int bcVSPrintf(void*, void*, void*, void*);   // 0x0000000143782830

// 0x0000000140F63BD0
int sub_0000000140F63BD0(void* pArg1, void* pArg2, ...)
{
    char* pLocal1;
    va_start(pLocal1, pArg2);
    int nLocal2 = bcVSPrintf(pArg1, (void*)66, pArg2, pLocal1);
    pLocal1 = 0;
    return nLocal2;
}
