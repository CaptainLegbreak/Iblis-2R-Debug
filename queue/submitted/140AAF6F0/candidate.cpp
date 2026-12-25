// The code of 0x000000014097E5C0 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_140ABA9A0;
struct Object_140AAF6F0;
struct Object_140AAF6F0
{
    char _unk0x00[0x44];
    unsigned char n1C0;                 // 0x44
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140ABA9A0(Object_140ABA9A0*);   // 0x0000000140ABA9A0

// 0x0000000140AAF6F0
void sub_0000000140AAF6F0(Object_140AAF6F0* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140AAF6F0*)(&pArg1->n1C0))
    {
        void* pLocal1 = sub_0000000140335550((void*)0x44, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 0x44);
        sub_0000000140ABA9A0((Object_140ABA9A0*)pLocal1);
    }
}
