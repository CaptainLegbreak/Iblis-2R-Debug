// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"


void* sub_0000000140338210(void*);   // 0x0000000140338210
long long sub_00000001403382B0(char*);   // 0x00000001403382B0
void* sub_00000001403387B0(void*);   // 0x00000001403387B0
namespace std { 
void _Check_memory_order(int);   // 0x000000014033CE20
}
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014033DDD0
bool sub_000000014033DDD0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    void* pLocal1 = (void*)sub_00000001403382B0((char*)pArg2);
    std::_Check_memory_order(nArg4);
    void* pLocal2 = (void*)(long long)_InterlockedCompareExchangePointer((void* volatile*)sub_0000000140338210(pArg1), (void*)sub_00000001403382B0((char*)(&pArg3)), pLocal1);
    if (pLocal2 == pLocal1)
    {
        return true;
    }
    memcpy(sub_00000001403387B0(pArg2), &pLocal2, 8);
    return false;
}
