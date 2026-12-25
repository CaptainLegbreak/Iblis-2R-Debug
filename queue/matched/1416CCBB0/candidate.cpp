// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

extern void* s_InstanceHandle;   // 0x000000014ABD7840
extern "C" __declspec(dllimport) void* CreateEventW(int, int, int, void*);
extern "C" __declspec(dllimport) int GetLastError();

// 0x00000001416CCBB0
bool sub_00000001416CCBB0()
{
#line 166 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinMain.cpp"
    D2_ASSERT(s_InstanceHandle == nullptr);
    s_InstanceHandle = CreateEventW(0, 0, 0, (void*)L"DiabloII Check For Other Instances");
    return GetLastError() != 183;
}
