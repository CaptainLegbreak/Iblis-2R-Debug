// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "stdarg.h"


int sub_0000000141A89B40(void*, void*, void*, void*, void*);   // 0x0000000141A89B40

// 0x0000000143823010
int sub_0000000143823010(void* pArg1, void* pArg2, void* pArg3, ...)
{
    char* pLocal1;
    va_start(pLocal1, pArg3);
    return sub_0000000141A89B40(pArg1, (void*)16, pArg2, pArg3, pLocal1);
}
