// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "stdarg.h"


void sub_000000014033DAA0(void*, void*, void*);   // 0x000000014033DAA0

// 0x000000014033DA40
void* sub_000000014033DA40(void* pArg1, void* pArg2, ...)
{
    char* pLocal1;
    va_start(pLocal1, pArg2);
    sub_000000014033DAA0(pArg1, pArg2, pLocal1);
    pLocal1 = 0;
    return pArg1;
}
