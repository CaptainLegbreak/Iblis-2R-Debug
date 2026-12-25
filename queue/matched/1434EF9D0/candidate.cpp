// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef void (*Fn_1434EF9D0)(void*, void*);
struct IAllocator_415AEB00;
struct Object_1434EF9D0;
struct Object_1434EF9D0
{
    char _unk0x00[0x20];
    Fn_1434EF9D0 p20;                       // 0x20
};
struct IAllocator_415AEB00
{
    Object_1434EF9D0* pVtbl;                // 0x00
};

class bc
{
public:
    static IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
};
void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850

// 0x00000001434EF9D0
int sub_00000001434EF9D0(void* pArg1)
{
    if (!pArg1)
    {
#line 5514 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
        D2_ASSERT_FAIL("buffer");
        sub_00000001437D6850(87);
        return 0;
    }
    IAllocator_415AEB00* pLocal1 = bc::AllocatorInstance();
    pLocal1->pVtbl->p20(pLocal1, pArg1);
    return 1;
}
