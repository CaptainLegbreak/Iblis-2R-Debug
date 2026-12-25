// The code of 0x000000014097E5C0 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_14098A260;
struct Object_14097EAC0;
struct Object_14097EAC0
{
    char _unk0x00[0x15C];
    unsigned char n1C0;                 // 0x15C
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014098A260(Object_14098A260*);   // 0x000000014098A260

// 0x000000014097EAC0
void sub_000000014097EAC0(Object_14097EAC0* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14097EAC0*)(&pArg1->n1C0))
    {
        void* pLocal1 = sub_0000000140335550((void*)0x15C, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 0x15C);
        sub_000000014098A260((Object_14098A260*)pLocal1);
    }
}
