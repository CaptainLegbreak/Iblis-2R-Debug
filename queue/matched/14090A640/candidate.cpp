// The code of 0x0000000140F87200 with other addresses and constants; the names are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

typedef void* (*Fn_14090A640)(void*, void*, int);
struct IAllocator_415AEB00;
struct Object_14090A640;
struct Object_14090A640
{
    char _unk0x00[0x8];
    Fn_14090A640 p08;                       // 0x08
};
struct IAllocator_415AEB00
{
    Object_14090A640* pVtbl;                // 0x00
};

bool sub_0000000140907C40(D2AssertSite*, const char*, const char*);   // 0x0000000140907C40
// iblis: differs the object is seen here through a placeholder type of this unit
namespace bc
{
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014090A640
void* sub_000000014090A640(void* pArg1, long long nArg2)
{
#line 33 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\fixed_vector.h"
    D2_ASSERT_ARGS(0, "0", "\"A Fixed sized vector tried to reallocate\"", sub_0000000140907C40, "A Fixed sized vector tried to reallocate", "auto __cdecl Fog::fixed_vector_allocator<class blz::basic_embedded_string<char,32,struct blz::char_traits<char>,class blz::allocator<char> > >::allocate::<lambda_088749a333869dd522ecbe577bb0e9d3>::operator ()(...) const");
    LogWrite((char const*)"FixedVector", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\fixed_vector.h", 35, (char const*)"A Fixed sized vector tried to reallocate [%s]", "class blz::basic_embedded_string<char,32,struct blz::char_traits<char>,class blz::allocator<char> > *__cdecl Fog::fixed_vector_allocator<class blz::basic_embedded_string<char,32,struct blz::char_traits<char>,class blz::allocator<char> > >::allocate(unsigned __int64)");
    IAllocator_415AEB00* pLocal1 = bc::AllocatorInstance();
    return pLocal1->pVtbl->p08(pLocal1, (void*)(nArg2 * 56), 8);
}
