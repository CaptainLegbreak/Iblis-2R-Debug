// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14098A0D0;
struct Object_14097E5C0;
struct Object_14097E5C0
{
    char _unk0x00[0x1C0];
    unsigned char n1C0;                 // 0x1C0
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014098A0D0(Object_14098A0D0*);   // 0x000000014098A0D0

// 0x000000014097E5C0
void sub_000000014097E5C0(Object_14097E5C0* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14097E5C0*)(&pArg1->n1C0))
    {
        void* pLocal1 = sub_0000000140335550((void*)448, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 448);
        sub_000000014098A0D0((Object_14098A0D0*)pLocal1);
    }
}
