// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_141682690;
struct Object_141682690_1;
struct Object_141682690
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_141682690_1
{
    int n00;                            // 0x00
};

void sub_0000000141682830(void*);   // 0x0000000141682830

// 0x0000000141682690
void* sub_0000000141682690(Object_141682690* pArg1, unsigned char nArg2, Object_141682690_1* pArg3)
{
    pArg1->n00 = pArg3->n00;
    __stosb((unsigned char*)(&pArg1->n08), 0, 104);
    sub_0000000141682830(&pArg1->n08);
    return pArg1;
}
