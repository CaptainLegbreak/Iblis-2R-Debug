// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
extern "C" __declspec(dllimport) void* GetWindowLongPtrW(void*, int);

// 0x00000001436F34F0
void* sub_00000001436F34F0(void* window)
{
#line 870 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\W32\\Input.cpp"
    D2_ASSERT(window != nullptr);
    void* windowData = GetWindowLongPtrW(sub_0000000140340ED0(window), -21);
#line 872 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\W32\\Input.cpp"
    D2_ASSERT(windowData != nullptr);
    return windowData;
}
