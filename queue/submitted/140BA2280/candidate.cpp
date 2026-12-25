// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140BA2280;
struct Object_140BA2280_1;
struct Object_140BA2280
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_140BA2280_1
{
    int n00;                            // 0x00
};

void sub_0000000140485BD0(void*);   // 0x0000000140485BD0

// 0x0000000140BA2280
void* sub_0000000140BA2280(Object_140BA2280* pArg1, unsigned char nArg2, Object_140BA2280_1* pArg3)
{
    pArg1->n00 = pArg3->n00;
    __stosb((unsigned char*)(&pArg1->n04), 0, 20);
    sub_0000000140485BD0(&pArg1->n04);
    return pArg1;
}
