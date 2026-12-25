// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Interface_143303300
{
    virtual void vf0();
    virtual void* vf1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143320DF0(void*);   // 0x0000000143320DF0

// 0x0000000143303300
void* sub_0000000143303300(void* pArg1)
{
    void* pLocal1 = ((Interface_143303300*)pArg1)->vf1(96, 8);
    void* pLocal2 = sub_0000000140335550((void*)96, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 96);
    return sub_0000000143320DF0(pLocal2);
}
