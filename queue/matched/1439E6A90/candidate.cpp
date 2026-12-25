// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1439E6A90;
struct Object_1439E6A90
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001403381C0(void*);   // 0x00000001403381C0
unsigned char sub_0000000140338270(unsigned char const*);   // 0x0000000140338270
namespace std { 
void _Check_memory_order(int);   // 0x000000014033CE20
}

// 0x00000001439E6A90
bool sub_00000001439E6A90(void* pArg1, Object_1439E6A90* pArg2, unsigned char nArg3, int nArg4)
{
    char nLocal1 = (char)sub_0000000140338270((unsigned char const*)pArg2);
    std::_Check_memory_order(nArg4);
    char nLocal2 = _InterlockedCompareExchange8((volatile char*)sub_00000001403381C0(pArg1), (char)sub_0000000140338270((unsigned char const*)(&nArg3)), nLocal1);
    if (nLocal2 == nLocal1)
    {
        return true;
    }
    pArg2->n00 = (unsigned char)nLocal2;
    return false;
}
