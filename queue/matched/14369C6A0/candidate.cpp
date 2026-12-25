// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "stdarg.h"


int sub_000000014369DA40(void*, void*, void*, void*);   // 0x000000014369DA40
void fputc(int, void*);   // 0x0000000143B015E0

// 0x000000014369C6A0
int sub_000000014369C6A0(void* pArg1, void* pArg2, ...)
{
    char* pLocal1;
    va_start(pLocal1, pArg2);
    int nLocal2 = sub_000000014369DA40(pArg1, (void*)fputc, pArg2, pLocal1);
    pLocal1 = 0;
    return nLocal2;
}
