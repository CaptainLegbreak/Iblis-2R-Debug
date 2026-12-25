// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14524C060;
struct Object_14524C060_1;
struct Object_14524C060
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_14524C060_1
{
    void* p00;                          // 0x00
};

void sub_000000014524D050(void*);   // 0x000000014524D050

// 0x000000014524C060
void* sub_000000014524C060(Object_14524C060* pArg1, unsigned char nArg2, Object_14524C060_1* pArg3)
{
    pArg1->p00 = pArg3->p00;
    __stosb((unsigned char*)(&pArg1->n08), 0, 32);
    sub_000000014524D050(&pArg1->n08);
    return pArg1;
}
