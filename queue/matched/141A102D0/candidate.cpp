// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_141A107C0;

void sub_0000000141A10050(void*, void*);   // 0x0000000141A10050
void* sub_0000000141A107C0(Object_141A107C0*);   // 0x0000000141A107C0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000141A102D0
void* sub_0000000141A102D0(void* pArg1)
{
    void* pLocal1 = operator new(752);
    void* pLocal2;
    if (pLocal1)
    {
        __stosb((unsigned char*)pLocal1, 0, 752);
        pLocal2 = sub_0000000141A107C0((Object_141A107C0*)pLocal1);
    }
    else
    {
        pLocal2 = 0;
    }
    sub_0000000141A10050(pArg1, pLocal2);
    return pArg1;
}
