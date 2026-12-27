// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143341800;
struct Object_143341800_1;
struct Object_143341800
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_143341800_1
{
    void* p00;                          // 0x00
};

namespace pmAggregateAllocator {
void* _Reserve(void*, void*, void*);   // 0x000000014334D630
// iblis: differs the types here are placeholders, and the code is the same
}
extern "C" unsigned long long strlen(const char*);

// 0x0000000143341800
void* sub_0000000143341800(void* pArg1, Object_143341800_1* pArg2, void* pArg3)
{
    Object_143341800* len = (Object_143341800*)strlen((const char*)pArg3);
    void* pLocal2 = pmAggregateAllocator::_Reserve(pArg1, &len->n01, (void*)1);
    void* pLocal3 = pLocal2;
    pArg2->p00 = pLocal3;
    return pArg2;
}
