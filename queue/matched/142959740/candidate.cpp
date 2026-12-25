// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "stdarg.h"


bool sub_0000000142959800(void*, int, void*, void*);   // 0x0000000142959800

// 0x0000000142959740
bool sub_0000000142959740(void* pArg1, int nArg2, void* pArg3, ...)
{
    char* pLocal1;
    va_start(pLocal1, pArg3);
    unsigned char nLocal2 = (unsigned char)sub_0000000142959800(pArg1, nArg2, pArg3, pLocal1);
    pLocal1 = 0;
    return *(bool*)&nLocal2;
}
