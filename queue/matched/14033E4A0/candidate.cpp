// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"


long long* sub_0000000140338250(void*);   // 0x0000000140338250
namespace std { 
void _Check_memory_order(int);   // 0x000000014033CE20
}

// 0x000000014033E4A0
void* sub_000000014033E4A0(void* pArg1, long long nArg2, int nArg3)
{
    std::_Check_memory_order(nArg3);
    void* pLocal1 = (void*)_InterlockedExchangeAdd64((volatile long long*)sub_0000000140338250(pArg1), nArg2);
    return pLocal1;
}
