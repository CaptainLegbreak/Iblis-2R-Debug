// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Interface_1432E5480
{
    virtual void vf0();
    virtual void* vf1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_00000001432E6C00(void*);   // 0x00000001432E6C00

// 0x00000001432E5480
void sub_00000001432E5480(void* pArg1)
{
    void* pLocal1 = ((Interface_1432E5480*)pArg1)->vf1(16, 8);
    void* pLocal2 = sub_0000000140335550((void*)16, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 16);
    sub_00000001432E6C00(pLocal2);
}
