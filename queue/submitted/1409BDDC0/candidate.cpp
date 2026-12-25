// The code of 0x000000014097E5C0 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_1409C3CD0;
struct Object_1409BDDC0;
struct Object_1409BDDC0
{
    char _unk0x00[0x18];
    unsigned char n1C0;                 // 0x18
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001409C3CD0(Object_1409C3CD0*);   // 0x00000001409C3CD0

// 0x00000001409BDDC0
void sub_00000001409BDDC0(Object_1409BDDC0* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1409BDDC0*)(&pArg1->n1C0))
    {
        void* pLocal1 = sub_0000000140335550((void*)24, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 24);
        sub_00000001409C3CD0((Object_1409C3CD0*)pLocal1);
    }
}
