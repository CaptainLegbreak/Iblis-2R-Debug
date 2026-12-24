// Starting point from Iblis-2R, Release 0x140A1CFE0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2R/Allocator.h"
struct sub_0000000140A1CD00_Object;
sub_0000000140A1CD00_Object* sub_0000000140A1CD00(void* pMemory);

// 0x000000014572D080
sub_0000000140A1CD00_Object* sub_000000014572D080()
{
    void* pMemory = GetAllocator()->Allocate(0xD0, 0x10);
    if (pMemory)
        return sub_0000000140A1CD00(pMemory);
    return nullptr;
}
