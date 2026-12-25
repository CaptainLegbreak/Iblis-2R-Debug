// iblis: std:c++17

struct IAllocator_415AEB00;
struct Interface_144A4F070
{
    virtual void vf0();
    virtual void* vf1(unsigned long long, int);
};

namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000144A4F070
void* sub_0000000144A4F070(void* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = bc::AllocatorInstance();
    void* pLocal2 = ((Interface_144A4F070*)pLocal1)->vf1((unsigned int)(nArg2 * nArg3), 16);
    return pLocal2 ? memset(pLocal2, 0, (unsigned long long)(unsigned int)(nArg2 * nArg3)) : 0;
}
