// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"


void* sub_0000000140338200(void*);   // 0x0000000140338200
int sub_00000001403382A0(void*);   // 0x00000001403382A0
void* sub_00000001403387A0(void*);   // 0x00000001403387A0
namespace std { 
void _Check_memory_order(int);   // 0x000000014033CE20
}
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014033DD10
bool sub_000000014033DD10(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = sub_00000001403382A0(pArg2);
    std::_Check_memory_order(nArg4);
    int nLocal2 = _InterlockedCompareExchange((volatile long*)sub_0000000140338200(pArg1), sub_00000001403382A0(&nArg3), nLocal1);
    if (nLocal2 == nLocal1)
    {
        return true;
    }
    memcpy(sub_00000001403387A0(pArg2), &nLocal2, 4);
    return false;
}
