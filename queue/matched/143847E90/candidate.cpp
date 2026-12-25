// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143847E90;
struct Object_143847E90
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

extern char g_00000001482CD8F0[];   // 0x00000001482CD8F0
void* sub_000000014383BBE0(void*);   // 0x000000014383BBE0
void* sub_0000000143848A90(void*);   // 0x0000000143848A90

// 0x0000000143847E90
void* sub_0000000143847E90(Object_143847E90* pArg1)
{
    sub_000000014383BBE0(pArg1);
    pArg1->p00 = g_00000001482CD8F0;
    __stosb((unsigned char*)(&pArg1->n08), 0, 24);
    sub_0000000143848A90(&pArg1->n08);
    return pArg1;
}
