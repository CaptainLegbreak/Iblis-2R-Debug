// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Interface_1432D5AD0
{
    virtual void vf0();
    virtual void* vf1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_00000001432D8D80(void*);   // 0x00000001432D8D80

// 0x00000001432D5AD0
void sub_00000001432D5AD0(void* pArg1)
{
    void* pLocal1 = ((Interface_1432D5AD0*)pArg1)->vf1(72, 8);
    void* pLocal2 = sub_0000000140335550((void*)72, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 72);
    sub_00000001432D8D80(pLocal2);
}
