// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "stdarg.h"

struct Object_14534A220;
struct Object_14534A220
{
    char _unk0x00[0x50];
    void* p50;                          // 0x50
    void* p58;                          // 0x58
};


// 0x000000014534A220
void sub_000000014534A220(Object_14534A220* pArg1, void* pArg2, ...)
{
    if (pArg1->p50)
    {
        char* pLocal1;
        va_start(pLocal1, pArg2);
        ((void (*)(void*, void*, void*))pArg1->p50)(pArg1->p58, pArg2, pLocal1);
        pLocal1 = 0;
    }
}
