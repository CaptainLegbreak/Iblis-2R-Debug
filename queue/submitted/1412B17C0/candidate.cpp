// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1412B17C0;
struct Object_1412B17C0_1;
struct Object_1412B17C0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1412B17C0_1
{
    void* p00;                          // 0x00
};

void sub_00000001412C3030(void*);   // 0x00000001412C3030

// 0x00000001412B17C0
void* sub_00000001412B17C0(Object_1412B17C0* pArg1, unsigned char nArg2, Object_1412B17C0_1* pArg3)
{
    pArg1->p00 = pArg3->p00;
    __stosb((unsigned char*)(&pArg1->n08), 0, 24);
    sub_00000001412C3030(&pArg1->n08);
    return pArg1;
}
