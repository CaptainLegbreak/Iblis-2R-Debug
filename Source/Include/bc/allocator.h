#pragma once
// The program's own memory (bc). Warcraft III's symbols name the class and Alloc and Free (refs/w3r/types/bc.h); its table has one slot more
// there. The slots without a name in this one are not known.
class bcMemoryAllocator
{
public:
    virtual ~bcMemoryAllocator();                                               // slot 0
    virtual void* Alloc(unsigned long long size, unsigned long long alignment) = 0;    // slot 1
    virtual void _slot2() = 0;
    virtual void _slot3() = 0;
    virtual void Free(void* p) = 0;                                             // slot 4
};
namespace bc
{
bcMemoryAllocator& AllocatorInstance();     // 0x00000001436E8960
}
