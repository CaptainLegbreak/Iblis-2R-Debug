// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct IAllocator_415AEB00;
struct Interface_1411223E0
{
    virtual void vf0();
    virtual void vf1(void*, int);
};

namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}

// 0x00000001411223E0
void sub_00000001411223E0(void* pArg1, void* pArg2)
{
    void* pLocal1 = bc::AllocatorInstance();
    ((Interface_1411223E0*)pLocal1)->vf1((void*)((long long)pArg2 * 688), 16);
}
