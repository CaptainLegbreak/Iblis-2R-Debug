// The code of 0x000000014097E5C0 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_14098A1F0;
struct Object_14097E960;
struct Object_14097E960
{
    char _unk0x00[0x1CC];
    unsigned char n1C0;                 // 0x1CC
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014098A1F0(Object_14098A1F0*);   // 0x000000014098A1F0

// 0x000000014097E960
void sub_000000014097E960(Object_14097E960* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14097E960*)(&pArg1->n1C0))
    {
        void* pLocal1 = sub_0000000140335550((void*)0x1CC, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 0x1CC);
        sub_000000014098A1F0((Object_14098A1F0*)pLocal1);
    }
}
