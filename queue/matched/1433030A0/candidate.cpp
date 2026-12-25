// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143320A40;
struct Interface_1433030A0
{
    virtual void vf0();
    virtual void* vf1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* ComputePipeline(Object_143320A40*);   // 0x0000000143320A40

// 0x00000001433030A0
void* sub_00000001433030A0(void* pArg1)
{
    void* pLocal1 = ((Interface_1433030A0*)pArg1)->vf1(88, 8);
    void* pLocal2 = sub_0000000140335550((void*)88, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 88);
    return ComputePipeline((Object_143320A40*)pLocal2);
}
