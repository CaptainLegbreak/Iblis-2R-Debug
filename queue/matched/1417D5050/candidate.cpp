// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "stdarg.h"


int sub_0000000140905B10(void*, void*, void*, void*);   // 0x0000000140905B10
// iblis: differs the result is used here
extern "C" void* __acrt_iob_func(unsigned int);

// 0x00000001417D5050
int sub_00000001417D5050(void* pArg1, ...)
{
    char* pLocal1;
    va_start(pLocal1, pArg1);
    void* pLocal2 = pLocal1;
    void* pLocal3 = __acrt_iob_func(1);
    int nLocal4 = sub_0000000140905B10(pLocal3, pArg1, 0, pLocal2);
    pLocal1 = 0;
    return nLocal4;
}
