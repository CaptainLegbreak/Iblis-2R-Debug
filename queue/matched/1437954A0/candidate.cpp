// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1437954A0;
struct Object_1437954A0
{
    char _unk0x00[0x10];
    void* OwningThread;                     // 0x10
};

extern "C" __declspec(dllimport) void DeleteCriticalSection(void*);

// 0x00000001437954A0
void sub_00000001437954A0(Object_1437954A0* pArg1)
{
    Object_1437954A0* cs = pArg1;
#line 24 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\recursive_mutex.win32.cpp"
    D2_ASSERT(!cs->OwningThread);
    DeleteCriticalSection(cs);
}
