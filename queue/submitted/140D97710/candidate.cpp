// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140D97710;
struct Object_140D97710_1;
struct Object_140D97710
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_140D97710_1
{
    int n00;                            // 0x00
};


// 0x0000000140D97710
void* sub_0000000140D97710(Object_140D97710* pArg1, unsigned char nArg2, Object_140D97710_1* pArg3)
{
    pArg1->n00 = pArg3->n00;
    __stosb((unsigned char*)(&pArg1->n04), 0, 12);
    return pArg1;
}
