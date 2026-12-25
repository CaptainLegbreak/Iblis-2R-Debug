// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1439F3E50;
struct Object_1439F3E50
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

extern void* g_000000014826A888[];   // 0x000000014826A888

// 0x00000001439F3E50
void* sub_00000001439F3E50(Object_1439F3E50* pArg1)
{
    pArg1->p00 = g_000000014826A888;
    __stosb((unsigned char*)(&pArg1->n08), 0, 16);
    return pArg1;
}
