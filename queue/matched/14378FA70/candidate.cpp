// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "malloc.h"

extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void*, void*);
extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleW(void*);
extern "C" __declspec(dllimport) void* __stdcall GetCurrentThread();
struct Object_14378FA70;
struct Object_14378FA70
{
};

void sub_000000014378FFA0(void*);   // 0x000000014378FFA0
// iblis: differs the types it is used with here
void* sub_0000000143790540(void*, void*, void*);   // 0x0000000143790540
extern "C" unsigned long long strlen(const char*);

// 0x000000014378FA70
void sub_000000014378FA70(void* pArg1)
{
    static void* s_t14B086DD0 = GetProcAddress(GetModuleHandleW((void*)L"kernel32.dll"), (void*)"SetThreadDescription");
    if (s_t14B086DD0)
    {
        Object_14378FA70 tLocal1 = {};
        ((void (*)(void*, void*))s_t14B086DD0)(GetCurrentThread(), sub_0000000143790540(&tLocal1, _alloca(strlen((const char*)pArg1) * 2 + 2), pArg1));
        return;
    }
    sub_000000014378FFA0(pArg1);
}
