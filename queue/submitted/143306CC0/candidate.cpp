// The code of 0x0000000143306C50 with other addresses and constants; the names are placeholders.
struct Object_143306CC0;
struct Object_143306CC0
{
    void* p00;                          // 0x00
};

namespace pmAggregateAllocator {
void* _Reserve(void*, void*, void*);   // 0x000000014334D630
// iblis: differs the types here are placeholders, and the code is the same
}

// 0x0000000143306CC0
void* sub_0000000143306CC0(void* pArg1, Object_143306CC0* pArg2, void* count)
{
    void* pLocal1 = pmAggregateAllocator::_Reserve(pArg1, (void*)((long long)count * 32), (void*)8);
    void* pLocal2 = pLocal1;
    pArg2->p00 = pLocal2;
    return pArg2;
}
