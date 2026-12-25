// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void* sub_0000000145A10100(void*);   // 0x0000000145A10100
void* sub_0000000145A11710(void*);   // 0x0000000145A11710

// 0x0000000145A08DF0
void sub_0000000145A08DF0(void* pArg1, void* pArg2)
{
#line 3350 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_context.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(pArg2 != pArg1)) << "CHECK failed: (&from) != (this): ";
    void* pLocal1 = sub_0000000145A10100(pArg1);
    void* pLocal2 = sub_0000000145A11710(pArg2);
    sub_00000001403C2910(pLocal1, pLocal2);
}
