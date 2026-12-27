// The code of 0x0000000143306AC0 with other addresses and constants; the names are placeholders.
struct Object_14336F740;
struct Object_14336F740
{
    void* p00;                          // 0x00
};

namespace pmAggregateAllocator {
void* _Reserve(void*, void*, void*);   // 0x000000014334D630
// iblis: differs the object is seen here through a placeholder type of this unit
}

// 0x000000014336F740
void* sub_000000014336F740(void* pArg1, Object_14336F740* pArg2, void* pArg3)
{
    void* pLocal1 = pmAggregateAllocator::_Reserve(pArg1, (void*)((long long)pArg3 * 16), (void*)4);
    void* pLocal2 = pLocal1;
    pArg2->p00 = pLocal2;
    return pArg2;
}
