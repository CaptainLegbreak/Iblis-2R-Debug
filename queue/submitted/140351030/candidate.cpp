// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1403545E0;
struct Object_140351030;
struct Object_140351030
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001403545E0(Object_1403545E0*);   // 0x00000001403545E0

// 0x0000000140351030
void sub_0000000140351030(Object_140351030* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140351030*)(&pArg1->n48))
    {
        void* pLocal1 = sub_0000000140335550((void*)72, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 72);
        sub_00000001403545E0((Object_1403545E0*)pLocal1);
    }
}
