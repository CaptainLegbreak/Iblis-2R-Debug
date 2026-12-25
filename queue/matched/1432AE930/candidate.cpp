// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1432AE930;
struct Object_1432AE930_1;
struct Object_1432AE930
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1432AE930_1
{
    void* p00;                          // 0x00
};


// 0x00000001432AE930
void* sub_00000001432AE930(Object_1432AE930* pArg1, unsigned char nArg2, Object_1432AE930_1* pArg3)
{
    pArg1->p00 = pArg3->p00;
    __stosb((unsigned char*)(&pArg1->n08), 0, 8);
    return pArg1;
}
