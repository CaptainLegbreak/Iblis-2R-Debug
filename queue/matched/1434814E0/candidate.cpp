// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1434814E0;
struct Object_1434814E0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

extern char g_00000001481F0ED0[];   // 0x00000001481F0ED0
void* sub_0000000140C5D640(void*);   // 0x0000000140C5D640

// 0x00000001434814E0
void* sub_00000001434814E0(Object_1434814E0* pArg1, int nArg2)
{
    __stosb((unsigned char*)pArg1, 0, 8);
    sub_0000000140C5D640(pArg1);
    pArg1->p00 = g_00000001481F0ED0;
    pArg1->n08 = nArg2;
    pArg1->n0C = -1;
    return pArg1;
}
