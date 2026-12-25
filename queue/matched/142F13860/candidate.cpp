// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

typedef void (*Fn_142F13860)(void*, void*, int);
struct IAllocator_415AEB00;
struct Object_142F13860;
struct Object_142F13860
{
    char _unk0x00[0x8];
    Fn_142F13860 p08;                       // 0x08
};
struct IAllocator_415AEB00
{
    Object_142F13860* pVtbl;                // 0x00
};

bool sub_0000000142BC7330(D2AssertSite*, const char*, const char*);   // 0x0000000142BC7330
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142F13860
void sub_0000000142F13860(void* pArg1, long long nArg2)
{
#line 33 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\fixed_vector.h"
    D2_ASSERT_ARGS(0, "0", "\"A Fixed sized vector tried to reallocate\"", sub_0000000142BC7330, "A Fixed sized vector tried to reallocate", "auto __cdecl Fog::fixed_vector_allocator<class RenderTask::Fence>::allocate::<lambda_48ae76e332ef94275a13f58d15af99de>::operator ()(...) const");
    LogWrite((char const*)"FixedVector", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\fixed_vector.h", 35, (char const*)"A Fixed sized vector tried to reallocate [%s]", "class RenderTask::Fence *__cdecl Fog::fixed_vector_allocator<class RenderTask::Fence>::allocate(unsigned __int64)");
    IAllocator_415AEB00* pLocal1 = FOG_GetAllocator();
    pLocal1->pVtbl->p08(pLocal1, (void*)(nArg2 * 32), 8);
}
