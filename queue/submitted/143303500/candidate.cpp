// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143321130;
struct Interface_143303500
{
    virtual void vf0();
    virtual void* vf1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143321130(Object_143321130*);   // 0x0000000143321130

// 0x0000000143303500
void* sub_0000000143303500(void* pArg1)
{
    void* pLocal1 = ((Interface_143303500*)pArg1)->vf1(232, 8);
    void* pLocal2 = sub_0000000140335550((void*)232, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 232);
    return sub_0000000143321130((Object_143321130*)pLocal2);
}
