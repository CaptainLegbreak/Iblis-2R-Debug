// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "stdarg.h"

struct Object_143665720;
struct Object_143665720
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

int sub_0000000143693290(void*, int, ...);   // 0x0000000143693290

// 0x0000000143665720
int sub_0000000143665720(void* pArg1, int nArg2, ...)
{
    char* pLocal1;
    va_start(pLocal1, nArg2);
    pLocal1 = (char*)(&((Object_143665720*)pLocal1)->n08);
    void* pLocal2 = (void*)(*(long long*)((char*)pLocal1 + -8));
    int nLocal3 = sub_0000000143693290(pArg1, nArg2, pLocal2);
    pLocal1 = 0;
    return nLocal3;
}
