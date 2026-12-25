// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"


namespace std { 
void _Check_memory_order(int);   // 0x000000014033CE20
}
void* sub_0000000142A11B20(void*);   // 0x0000000142A11B20
void* sub_0000000142A11B40(void*);   // 0x0000000142A11B40

// 0x0000000142A13930
void* sub_0000000142A13930(void* pArg1, void* pArg2, int nArg3)
{
    std::_Check_memory_order(nArg3);
    void* pLocal1 = sub_0000000142A11B40(&pArg2);
    void* pLocal2 = (void*)(long long)_InterlockedExchangePointer((void* volatile*)sub_0000000142A11B20(pArg1), pLocal1);
    return pLocal2;
}
