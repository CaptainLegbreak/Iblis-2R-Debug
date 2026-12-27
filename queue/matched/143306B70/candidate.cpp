// The code of 0x0000000143306AC0 with other addresses and constants; the names are placeholders.
struct Object_143306B70;
struct Object_143306B70
{
    void* p00;                          // 0x00
};

namespace pmAggregateAllocator {
void* _Reserve(void*, void*, void*);   // 0x000000014334D630
// iblis: differs the object is seen here through a placeholder type of this unit
}

// 0x0000000143306B70
void* sub_0000000143306B70(void* pArg1, Object_143306B70* pArg2, void* count)
{
    void* pLocal1 = pmAggregateAllocator::_Reserve(pArg1, (void*)((long long)count * 20), (void*)4);
    void* pLocal2 = pLocal1;
    pArg2->p00 = pLocal2;
    return pArg2;
}
