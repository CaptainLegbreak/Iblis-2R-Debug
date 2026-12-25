// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"


void* sub_0000000140338200(void*);   // 0x0000000140338200
namespace std { 
void _Check_memory_order(int);   // 0x000000014033CE20
}

// 0x000000014033E450
int sub_000000014033E450(void* pArg1, int nArg2, int nArg3)
{
    std::_Check_memory_order(nArg3);
    int nLocal1 = _InterlockedExchangeAdd((volatile long*)sub_0000000140338200(pArg1), nArg2);
    return nLocal1;
}
