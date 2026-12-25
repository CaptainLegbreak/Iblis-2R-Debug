// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1434B5740;
struct Object_1434B5740
{
    void* p00;                          // 0x00
};

extern char g_0000000148201EA8[];   // 0x0000000148201EA8
void* sub_0000000140C5D640(void*);   // 0x0000000140C5D640

// 0x00000001434B5740
void* sub_00000001434B5740(Object_1434B5740* pArg1)
{
    __stosb((unsigned char*)pArg1, 0, 8);
    sub_0000000140C5D640(pArg1);
    pArg1->p00 = g_0000000148201EA8;
    return pArg1;
}
