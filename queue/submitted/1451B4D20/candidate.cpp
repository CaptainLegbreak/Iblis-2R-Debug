// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1451B4D20;
struct Object_1451B4D20_1;
struct Object_1451B4D20
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1451B4D20_1
{
    void* p00;                          // 0x00
};

void sub_00000001451B5490(void*);   // 0x00000001451B5490

// 0x00000001451B4D20
void* sub_00000001451B4D20(Object_1451B4D20* pArg1, unsigned char nArg2, Object_1451B4D20_1* pArg3)
{
    pArg1->p00 = pArg3->p00;
    __stosb((unsigned char*)(&pArg1->n08), 0, 56);
    sub_00000001451B5490(&pArg1->n08);
    return pArg1;
}
