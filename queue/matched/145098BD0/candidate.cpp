// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_145098BD0;
struct Object_145098BD0
{
    double f00;                         // 0x00
};


// 0x0000000145098BD0
void sub_0000000145098BD0(void* pArg1, Object_145098BD0* pArg2)
{
    double fLocal1 = pArg2->f00;
    _InterlockedExchange64((volatile long long*)pArg1, (long long)(*(void**)&fLocal1));
}
