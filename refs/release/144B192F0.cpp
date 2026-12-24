// Starting point from Iblis-Resurrected, ReleaseAssert 0x14180CC30 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000144B192F0  package_cache\bgs-sdk\6.3.1\src\low\rpc\rpc_frame_transport_debug.cpp
// bgs-sdk 6.3.1: the name of a frame-transport state (one of 4, asserted) from the table 0x142A10280.
#include "D2Assert.h"

extern const char* g_0000000142A10280[];

// 0x0000000144B192F0
const char* sub_0000000144B192F0(int nState)
{
#line 29 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_frame_transport_debug.cpp"
    D2_ASSERT(static_cast<u32>(state) < BGS_LENGTH_OF(frameTransportStateStrings));
    return g_0000000142A10280[nState];
}
