// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

extern char g_000000014B07BEBC[];   // 0x000000014B07BEBC
int sub_0000000140343AD0(void*, int);   // 0x0000000140343AD0
void sub_0000000143665210();   // 0x0000000143665210

// 0x00000001435E7400
void sub_00000001435E7400()
{
    int refCount = sub_0000000140343AD0(g_000000014B07BEBC, 5);
    if (refCount > 0)
        return;
#line 50 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\curl_ops.cpp"
    D2_ASSERT(refCount == 0);
    sub_0000000143665210();
}
