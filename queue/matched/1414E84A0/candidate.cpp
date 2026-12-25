// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1414E86F0;
struct Object_1414E86F0_1;

void sub_00000001414E86F0(Object_1414E86F0*, Object_1414E86F0_1*);   // 0x00000001414E86F0
void sub_000000014152B5A0(void*);   // 0x000000014152B5A0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001414E84A0
void* Element_1410F3AE0(void* pArg1, void* pArg2)
{
    __stosb((unsigned char*)pArg1, 0, 400);
    sub_000000014152B5A0(pArg1);
    sub_00000001414E86F0((Object_1414E86F0*)pArg1, (Object_1414E86F0_1*)pArg2);
    return pArg1;
}
