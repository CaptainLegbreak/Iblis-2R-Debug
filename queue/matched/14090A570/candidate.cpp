// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

typedef void (*Fn_14090A570)(void*, void*, int);
struct IAllocator_415AEB00;
struct Object_14090A570;
struct Object_14090A570
{
    char _unk0x00[0x8];
    Fn_14090A570 p08;                       // 0x08
};
struct IAllocator_415AEB00
{
    Object_14090A570* pVtbl;                // 0x00
};

bool sub_0000000140907AE0(D2AssertSite*, const char*, const char*);   // 0x0000000140907AE0
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014090A570
void sub_000000014090A570(void* pArg1, void* pArg2)
{
#line 33 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\fixed_vector.h"
    D2_ASSERT_ARGS(0, "0", "\"A Fixed sized vector tried to reallocate\"", sub_0000000140907AE0, "A Fixed sized vector tried to reallocate", "auto __cdecl Fog::fixed_vector_allocator<unsigned char>::allocate::<lambda_642dd20ef40adcdf7907b685255f5f9a>::operator ()(...) const");
    LogWrite((char const*)"FixedVector", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\fixed_vector.h", 35, (char const*)"A Fixed sized vector tried to reallocate [%s]", "unsigned char *__cdecl Fog::fixed_vector_allocator<unsigned char>::allocate(unsigned __int64)");
    IAllocator_415AEB00* pLocal1 = FOG_GetAllocator();
    pLocal1->pVtbl->p08(pLocal1, pArg2, 1);
}
