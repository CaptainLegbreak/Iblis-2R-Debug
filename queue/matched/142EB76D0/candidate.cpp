// The code of 0x00000001414A8DF0 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_142EB7FA0;
struct Object_142EB76D0;
struct Object_142EB76D0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_0000000147AD8460[];   // 0x0000000147AD8460
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000142EB7FA0(Object_142EB7FA0*);   // 0x0000000142EB7FA0

// 0x0000000142EB76D0
void* sub_0000000142EB76D0(Object_142EB76D0* pArg1)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000147AD8460;
    void* pLocal1 = sub_0000000140335550((void*)0xE0, &pArg1->n10);
    __stosb((unsigned char*)pLocal1, 0, 0xE0);
    sub_0000000142EB7FA0((Object_142EB7FA0*)pLocal1);
    return pArg1;
}
