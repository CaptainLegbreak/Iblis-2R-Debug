// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "stdarg.h"

struct IntArray_141441D30;
struct Object_1459FC160;
struct Object_1459FC160
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void sub_00000001459F43F0(IntArray_141441D30*);   // 0x00000001459F43F0

// 0x00000001459FC160
void sub_00000001459FC160(void* pArg1, ...)
{
    void* pLocal1 = pArg1;
    char* pLocal2;
    va_start(pLocal2, pArg1);
    while (pLocal1)
    {
        sub_00000001459F43F0((IntArray_141441D30*)pLocal1);
        pLocal2 = (char*)(&((Object_1459FC160*)pLocal2)->n08);
        pLocal1 = (void*)(*(long long*)((char*)pLocal2 + -8));
    }
    pLocal2 = 0;
}
