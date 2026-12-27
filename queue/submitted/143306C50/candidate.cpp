// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143306C50;
struct Object_143306C50
{
    void* p00;                          // 0x00
};

namespace pmAggregateAllocator {
void* _Reserve(void*, void*, void*);   // 0x000000014334D630
// iblis: differs the types here are placeholders, and the code is the same
}

// 0x0000000143306C50
void* sub_0000000143306C50(void* pArg1, Object_143306C50* pArg2, void* count)
{
    void* pLocal1 = pmAggregateAllocator::_Reserve(pArg1, (void*)((long long)count * 24), (void*)8);
    void* pLocal2 = pLocal1;
    pArg2->p00 = pLocal2;
    return pArg2;
}
