// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct IAllocator_415AEB00;
struct Interface_1432CC610
{
    virtual void vf0();
    virtual void* vf1(void*, int);
};

namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}

// 0x00000001432CC610
void* sub_00000001432CC610(void* pArg1, void* pArg2)
{
    void* pLocal1 = bc::AllocatorInstance();
    return ((Interface_1432CC610*)pLocal1)->vf1((void*)((long long)pArg2 * 504), 16);
}
