// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140CBB670;
struct Object_140CBB670_1;
struct Object_140CBB670
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140CBB670_1
{
    void* p00;                          // 0x00
};

void sub_0000000140CBB7D0(void*);   // 0x0000000140CBB7D0

// 0x0000000140CBB670
void* sub_0000000140CBB670(Object_140CBB670* pArg1, unsigned char nArg2, Object_140CBB670_1* pArg3)
{
    pArg1->p00 = pArg3->p00;
    __stosb((unsigned char*)(&pArg1->n08), 0, 8);
    sub_0000000140CBB7D0(&pArg1->n08);
    return pArg1;
}
