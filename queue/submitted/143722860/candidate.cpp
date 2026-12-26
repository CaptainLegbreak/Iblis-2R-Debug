// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143722860;
struct Object_143722860
{
    void* p00;                          // 0x00
};


// 0x0000000143722860
void sub_0000000143722860(Object_143722860* pArg1)
{
    _InterlockedDecrement64((volatile long long*)pArg1->p00);
}
