// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143306AC0;
struct Object_143306AC0
{
    void* p00;                          // 0x00
};

namespace pmAggregateAllocator {
void* _Reserve(void*, void*, void*);   // 0x000000014334D630
// iblis: differs the types here are placeholders, and the code is the same
}

// 0x0000000143306AC0
void* sub_0000000143306AC0(void* pArg1, Object_143306AC0* pArg2, void* pArg3)
{
    void* pLocal1 = pmAggregateAllocator::_Reserve(pArg1, (void*)((long long)pArg3 * 16), (void*)8);
    void* pLocal2 = pLocal1;
    pArg2->p00 = pLocal2;
    return pArg2;
}
