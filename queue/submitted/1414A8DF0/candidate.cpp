// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1414C2520;
struct Object_1414A8DF0;
struct Object_1414A8DF0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_0000000145F59920[];   // 0x0000000145F59920
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_00000001414C2520(Object_1414C2520*);   // 0x00000001414C2520

// 0x00000001414A8DF0
void* sub_00000001414A8DF0(Object_1414A8DF0* pArg1)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000145F59920;
    void* pLocal1 = sub_0000000140335550((void*)2304, &pArg1->n10);
    __stosb((unsigned char*)pLocal1, 0, 2304);
    sub_00000001414C2520((Object_1414C2520*)pLocal1);
    return pArg1;
}
