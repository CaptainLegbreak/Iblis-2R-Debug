// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_141823430;
struct Object_141823430
{
    float f00;                          // 0x00
};


// 0x0000000141823430
void sub_0000000141823430(void* pArg1, Object_141823430* pArg2)
{
    float fLocal1 = pArg2->f00;
    _InterlockedExchange((volatile long*)pArg1, *(int*)&fLocal1);
}
