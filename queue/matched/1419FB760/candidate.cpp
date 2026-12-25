// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct IAllocator_415AEB00;
struct Interface_1419FB760
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

void sub_00000001419FBDB0(void*);   // 0x00000001419FBDB0
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}

// 0x00000001419FB760
void sub_00000001419FB760(void* pArg1)
{
    sub_00000001419FBDB0(pArg1);
    void* pLocal1 = bc::AllocatorInstance();
    ((Interface_1419FB760*)pLocal1)->vf4(pArg1);
}
