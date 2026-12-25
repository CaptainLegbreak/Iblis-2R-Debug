// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "stdarg.h"


int bcVSNPrintf(void*, void*, void*, void*);   // 0x0000000143782AF0

// 0x0000000140B51FA0
void* sub_0000000140B51FA0(void* pArg1, void* pArg2, ...)
{
    char* pLocal1;
    va_start(pLocal1, pArg2);
    bcVSNPrintf(pArg1, (void*)100, pArg2, pLocal1);
    pLocal1 = 0;
    return pArg1;
}
