// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14378FEF0;
struct Object_14378FEF0
{
    void* _unk0x00[2];
};

void sub_00000001403EAB10(void*);   // 0x00000001403EAB10
extern "C" __declspec(dllimport) void* GetCurrentProcess();
extern "C" __declspec(dllimport) int GetProcessAffinityMask(void*, void*, void*);
extern "C" __declspec(dllimport) void* SetThreadAffinityMask(void*, void*);

// 0x000000014378FEF0
void sub_000000014378FEF0(void* pArg1, long long nArg2)
{
    void* pLocal1 = GetCurrentProcess();
    Object_14378FEF0 tLocal2;
    long long nLocal3;
    if (GetProcessAffinityMask(pLocal1, &nLocal3, &tLocal2))
        nArg2 &= nLocal3;
    void* ret = SetThreadAffinityMask(pArg1, (void*)nArg2);
#line 98 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\thread.win32.cpp"
    D2_ASSERT(ret);
    if (0)
        sub_00000001403EAB10(&ret);
}
