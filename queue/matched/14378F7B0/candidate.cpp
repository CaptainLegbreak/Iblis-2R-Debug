#include <intrin.h>
#include "D2Assert.h"

typedef void (*ThreadFn_14378F7B0)(void*);
struct Thread_14378F7B0
{
    void* thread;                           // 0x00
    ThreadFn_14378F7B0 pfn;                 // 0x08
    void* context;                          // 0x10
};

extern "C" unsigned long long __cdecl _beginthreadex(void*, unsigned, unsigned(__stdcall*)(void*), void*, unsigned, unsigned*);
extern "C" int* __cdecl _errno();
extern "C" __declspec(dllimport) unsigned long __stdcall ResumeThread(void*);
extern const int g_000000014826FEB8;   // 0x000000014826FEB8
void sub_0000000141A0DEF0(int);   // 0x0000000141A0DEF0
int sub_000000014378FE80(void* pArg1);   // 0x000000014378FE80

// 0x000000014378F7B0
int sub_000000014378F7B0(Thread_14378F7B0& t, ThreadFn_14378F7B0 pfn, void* context, unsigned stackSize)
{
#line 32 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\thread.win32.cpp"
    D2_ASSERT(!t.thread);
    unsigned long long handle = _beginthreadex(nullptr, stackSize, reinterpret_cast<unsigned(__stdcall*)(void*)>(sub_000000014378FE80), &t, 4, nullptr);
    if (!handle)
    {
        int error = *_errno();
        return error;
    }
    t.thread = (void*)handle;
    while (*(ThreadFn_14378F7B0 volatile*)&t.pfn)
    {
        _mm_pause();
    }
    sub_0000000141A0DEF0(2);
    t.pfn = pfn;
    t.context = context;
    ResumeThread(t.thread);
    return g_000000014826FEB8;
}
