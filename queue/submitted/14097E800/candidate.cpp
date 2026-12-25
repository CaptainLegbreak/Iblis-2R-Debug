// The code of 0x000000014097E5C0 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_14098A110;
struct Object_14097E800;
struct Object_14097E800
{
    char _unk0x00[0xC8];
    unsigned char n1C0;                 // 0xC8
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014098A110(Object_14098A110*);   // 0x000000014098A110

// 0x000000014097E800
void sub_000000014097E800(Object_14097E800* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14097E800*)(&pArg1->n1C0))
    {
        void* pLocal1 = sub_0000000140335550((void*)0xC8, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 0xC8);
        sub_000000014098A110((Object_14098A110*)pLocal1);
    }
}
