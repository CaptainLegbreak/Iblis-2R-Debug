// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1410E1300;
struct Object_1410E1300
{
    void* p00;                          // 0x00
};


// 0x00000001410E1300
void sub_00000001410E1300(void* pArg1, Object_1410E1300* pArg2)
{
    void* pLocal1 = pArg2->p00;
    (long long)_InterlockedExchangePointer((void* volatile*)pArg1, pLocal1);
}
