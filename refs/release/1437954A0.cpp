// Starting point from Iblis-Resurrected, ReleaseAssert 0x14122C5A0 (another build of the same source): right about what the function does, not about Debug's exact form.
// bc recursive_mutex destructor (win32): asserts it is not held (+0x10) and deletes the critical section.
#include "D2Assert.h"

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* pCriticalSection);

struct sub_00000001437954A0_Mutex
{
    unsigned char aSection[0x10];                    // +0x00
    void* pOwner;                                    // +0x10
};

// 0x00000001437954A0
void sub_00000001437954A0(sub_00000001437954A0_Mutex* pMutex)
{
#line 24 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\recursive_mutex.win32.cpp"
    D2_ASSERT(!cs->OwningThread);
    DeleteCriticalSection(pMutex);
}
