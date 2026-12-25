// The code of 0x00000001432AE9F0 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_1432AE8E0;
struct Object_1432AE8E0_1;
struct Object_1432AE8E0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1432AE8E0_1
{
    void* p00;                          // 0x00
};


// 0x00000001432AE8E0
void* sub_00000001432AE8E0(Object_1432AE8E0* pArg1, unsigned char nArg2, Object_1432AE8E0_1* pArg3)
{
    pArg1->p00 = pArg3->p00;
    __stosb((unsigned char*)(&pArg1->n08), 0, 2);
    return pArg1;
}
