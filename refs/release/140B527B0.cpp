// Starting point from Iblis-Resurrected, ReleaseAssert 0x1403E3370 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140B527B0  D2Common\src\DataTbls\FieldTbls.cpp
// From Iblis-Codex's DATATBLS_FreeField (Source/D2Common/DATATBLS/FieldTbls.cpp). D2R frees through the global
// allocator object (0x1412063C0) instead of the 1.14d pool free; its vtable slot +0x20 frees a block.
#include "D2Assert.h"

struct D2FieldStrc;

struct D2AllocatorStrc
{
    virtual void Reserved0();
    virtual void Reserved1();
    virtual void Reserved2();
    virtual void Reserved3();
    virtual void Free(void* pMemory);
};

D2AllocatorStrc* FOG_GetAllocator();   // 0x00000001436E8960

// 0x0000000140B527B0
void DATATBLS_FreeField(D2FieldStrc* tField)
{
#line 139 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\FieldTbls.cpp"
    D2_ASSERT(tField);
    FOG_GetAllocator()->Free(tField);
}
