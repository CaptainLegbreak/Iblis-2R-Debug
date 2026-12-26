// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142A1FEA0;
struct Object_142A1FEA0_1;
struct Object_142A1FEA0
{
    void* p00;                          // 0x00
};
struct Object_142A1FEA0_1
{
    void* p00;                          // 0x00
};


// 0x0000000142A1FEA0
void sub_0000000142A1FEA0(Object_142A1FEA0_1* pArg1, Object_142A1FEA0* pArg2, int nArg3)
{
    void* pLocal1 = pArg2->p00;
    void* pLocal2 = pLocal1;
    if (nArg3 != 5)
    {
        pArg1->p00 = pLocal2;
        return;
    }
    (long long)_InterlockedExchangePointer((void* volatile*)pArg1, pLocal2);
}
