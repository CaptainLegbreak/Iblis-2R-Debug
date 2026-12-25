// Online BVT step: asserts 0x1400BE2F0 holds, then runs the "client_online" step (0x1402719C0). Written from the
// disassembly.
#include "D2Assert.h"

struct OnlineServices { static bool IsFullySignedIn(); };   // 0x00000001403F6670
void sub_0000000140829380(const char* szName);   // 0x0000000140829380

// 0x000000014082FE00
void sub_000000014082FE00(void* pUnused)
{
#line 187 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
    D2_ASSERT(OnlineServices::IsFullySignedIn());
    sub_0000000140829380("client_online");
}
