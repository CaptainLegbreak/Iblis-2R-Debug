// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct IAllocator_415AEB00;
struct Interface_140336120
{
    virtual void vf0();
    virtual void vf1(void*, int);
};

namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}

// 0x0000000140336120
void sub_0000000140336120(void* pArg1, void* pArg2)
{
    void* pLocal1 = bc::AllocatorInstance();
    ((Interface_140336120*)pLocal1)->vf1(pArg2, 16);
}
