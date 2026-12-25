// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140F67530;
struct Object_140F63210;
struct Object_140F63210
{
    char _unk0x00[0x540];
    unsigned char n540;                 // 0x540
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140F67530(Object_140F67530*);   // 0x0000000140F67530

// 0x0000000140F63210
void sub_0000000140F63210(Object_140F63210* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140F63210*)(&pArg1->n540))
    {
        void* pLocal1 = sub_0000000140335550((void*)1344, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 1344);
        sub_0000000140F67530((Object_140F67530*)pLocal1);
    }
}
