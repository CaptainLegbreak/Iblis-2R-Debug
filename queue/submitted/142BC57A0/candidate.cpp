// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142C959A0;
struct Object_142BC57A0;
struct Object_142BC57A0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};

void* sub_0000000142C959A0(Object_142C959A0*);   // 0x0000000142C959A0

// 0x0000000142BC57A0
void* sub_0000000142BC57A0(Object_142BC57A0* pArg1)
{
    pArg1->n00 = 0;
    __stosb((unsigned char*)(&pArg1->n04), 0, 16);
    sub_0000000142C959A0((Object_142C959A0*)(&pArg1->n04));
    return pArg1;
}
