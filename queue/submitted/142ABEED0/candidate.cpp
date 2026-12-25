// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142ABEED0;
struct Object_142ABEED0
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

void* sub_00000001403352B0(void*);   // 0x00000001403352B0
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void sub_0000000142AD62D0(void*);   // 0x0000000142AD62D0

// 0x0000000142ABEED0
void* sub_0000000142ABEED0(Object_142ABEED0* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = pArg1;
    sub_0000000140335390(pLocal1, sub_00000001403352B0(pArg3));
    __stosb((unsigned char*)(&pArg1->n28), 0, 64);
    sub_0000000142AD62D0(&pArg1->n28);
    return pArg1;
}
