// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Table_141443230;
struct Object_1459EED60;
struct Object_1459EED60
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001459F00C0(void*);   // 0x00000001459F00C0
int sub_00000001459F4340(Table_141443230*);   // 0x00000001459F4340

// 0x00000001459EED60
void* sub_00000001459EED60(Object_1459EED60* pArg1)
{
    void* pLocal1 = sub_0000000140335550((void*)24, &pArg1->n00);
    __stosb((unsigned char*)pLocal1, 0, 24);
    sub_00000001459F4340((Table_141443230*)sub_00000001459F00C0(pArg1));
    return pArg1;
}
