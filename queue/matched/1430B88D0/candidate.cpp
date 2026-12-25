// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1430B9EE0;
struct Object_1430B88D0;
struct Object_1430B88D0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

void* sub_00000001430B9EE0(Object_1430B9EE0*);   // 0x00000001430B9EE0

// 0x00000001430B88D0
void* sub_00000001430B88D0(Object_1430B88D0* pArg1)
{
    pArg1->p00 = 0;
    __stosb((unsigned char*)(&pArg1->n10), 0, 512);
    sub_00000001430B9EE0((Object_1430B9EE0*)(&pArg1->n10));
    return pArg1;
}
