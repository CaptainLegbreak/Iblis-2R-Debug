// Starting point from Iblis-Resurrected, ReleaseAssert 0x141234330 (another build of the same source): right about what the function does, not about Debug's exact form.
// bc sync_event wait: waits for the handle without a timeout and asserts it was signalled.
#include "D2Assert.h"

extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* hHandle, unsigned long nMilliseconds);

struct sub_00000001437ACA90_Object
{
    void* hHandle;                                   // +0x00
};

// 0x00000001437ACA90
void sub_00000001437ACA90(sub_00000001437ACA90_Object* pObject)
{
    const unsigned long nResult = WaitForSingleObject(pObject->hHandle, 0xFFFFFFFF);
#line 44 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\sync_event.win32.cpp"
    D2_ASSERT(result == WAIT_OBJECT_0);
}
