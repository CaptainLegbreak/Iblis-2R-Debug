// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143320760;
struct Interface_143302F20
{
    virtual void vf0();
    virtual void* vf1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143320760(Object_143320760*);   // 0x0000000143320760

// 0x0000000143302F20
void* sub_0000000143302F20(void* pArg1)
{
    void* pLocal1 = ((Interface_143302F20*)pArg1)->vf1(80, 8);
    void* pLocal2 = sub_0000000140335550((void*)80, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 80);
    return sub_0000000143320760((Object_143320760*)pLocal2);
}
