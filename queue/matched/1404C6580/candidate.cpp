// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1404C6580;
struct Object_1404C6580
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x00000001404C6580
void sub_00000001404C6580(Object_1404C6580* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1404C6580*)(&pArg1->n10))
    {
        void* pLocal1 = sub_0000000140335550((void*)16, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 16);
    }
}
