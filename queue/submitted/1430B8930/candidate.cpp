// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1430B8930;
struct Object_1430B8930
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

void sub_00000001430BA190(void*);   // 0x00000001430BA190

// 0x00000001430B8930
void* sub_00000001430B8930(Object_1430B8930* pArg1)
{
    pArg1->p00 = 0;
    __stosb((unsigned char*)(&pArg1->n10), 0, 496);
    sub_00000001430BA190(&pArg1->n10);
    return pArg1;
}
