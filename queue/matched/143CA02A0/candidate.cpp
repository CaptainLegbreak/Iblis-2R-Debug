// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

typedef void (*Fn_143CA02A0)(void*, void*, int);
struct IAllocator_415AEB00;
struct Object_143CA02A0;
struct Object_143CA02A0
{
    char _unk0x00[0x8];
    Fn_143CA02A0 p08;                       // 0x08
};
struct IAllocator_415AEB00
{
    Object_143CA02A0* pVtbl;                // 0x00
};

IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_0000000143C91DA0(D2AssertSite*, const char*, const char*);   // 0x0000000143C91DA0

// 0x0000000143CA02A0
void sub_0000000143CA02A0(void* pArg1, long long nArg2)
{
#line 33 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\fixed_vector.h"
    D2_ASSERT_ARGS(0, "0", "\"A Fixed sized vector tried to reallocate\"", sub_0000000143C91DA0, "A Fixed sized vector tried to reallocate", "auto __cdecl Fog::fixed_vector_allocator<class blz::basic_string<char,struct blz::char_traits<char>,class blz::allocator<char> > >::allocate::<lambda_7225e0dcc91ea0155e9ee55a552b6a05>::operator ()(...) const");
    LogWrite((char const*)"FixedVector", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\fixed_vector.h", 35, (char const*)"A Fixed sized vector tried to reallocate [%s]", "class blz::basic_string<char,struct blz::char_traits<char>,class blz::allocator<char> > *__cdecl Fog::fixed_vector_allocator<class blz::basic_string<char,struct blz::char_traits<char>,class blz::allocator<char> > >::allocate(unsigned __int64)");
    IAllocator_415AEB00* pLocal1 = FOG_GetAllocator();
    pLocal1->pVtbl->p08(pLocal1, (void*)(nArg2 * 40), 8);
}
