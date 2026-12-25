// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140946610;
struct Object_140937150;
struct Object_140937150
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_0000000145CC58F8[];   // 0x0000000145CC58F8
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000140946610(Object_140946610*);   // 0x0000000140946610

// 0x0000000140937150
void* sub_0000000140937150(Object_140937150* pArg1)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000145CC58F8;
    void* pLocal1 = sub_0000000140335550((void*)10016, &pArg1->n10);
    __stosb((unsigned char*)pLocal1, 0, 10016);
    sub_0000000140946610((Object_140946610*)pLocal1);
    return pArg1;
}
