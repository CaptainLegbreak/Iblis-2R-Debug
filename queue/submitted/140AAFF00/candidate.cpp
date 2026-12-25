// The code of 0x000000014097E5C0 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_140ABAD70;
struct Object_140AAFF00;
struct Object_140AAFF00
{
    char _unk0x00[0x1C];
    unsigned char n1C0;                 // 0x1C
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140ABAD70(Object_140ABAD70*);   // 0x0000000140ABAD70

// 0x0000000140AAFF00
void sub_0000000140AAFF00(Object_140AAFF00* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140AAFF00*)(&pArg1->n1C0))
    {
        void* pLocal1 = sub_0000000140335550((void*)28, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 28);
        sub_0000000140ABAD70((Object_140ABAD70*)pLocal1);
    }
}
