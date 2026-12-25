// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143792B80;
struct Object_143792B80
{
    void sub_0000000143792B80();
    int pid;                                // 0x00
    char _unk0x04[0x4];
    void* hProcess;                         // 0x08
    void* hThread;                          // 0x10
};

// 0x0000000143792B80
void Object_143792B80::sub_0000000143792B80()
{
#line 61 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\process.win32.cpp"
    D2_ASSERT(!pid);
#line 62 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\process.win32.cpp"
    D2_ASSERT(hProcess == nullptr);
#line 63 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\process.win32.cpp"
    D2_ASSERT(hThread == nullptr);
}
