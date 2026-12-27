// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14336F550;
struct Object_14336F550
{
    void* p00;                          // 0x00
};

namespace pmAggregateAllocator {
void* _Reserve(void*, void*, void*);   // 0x000000014334D630
// iblis: differs the types here are placeholders, and the code is the same
}

// 0x000000014336F550
void* sub_000000014336F550(void* pArg1, Object_14336F550* pArg2)
{
    void* pLocal1 = pmAggregateAllocator::_Reserve(pArg1, (void*)40, (void*)8);
    void* pLocal2 = pLocal1;
    pArg2->p00 = pLocal2;
    return pArg2;
}
