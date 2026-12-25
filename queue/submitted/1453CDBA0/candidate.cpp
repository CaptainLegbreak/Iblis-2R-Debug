// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void* sub_00000001453D1150(void*);   // 0x00000001453D1150
void* sub_00000001453D17C0(void*);   // 0x00000001453D17C0

// 0x00000001453CDBA0
void sub_00000001453CDBA0(void* pArg1, void* pArg2)
{
#line 1469 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\generic_resource.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(pArg2 != pArg1)) << "CHECK failed: (&from) != (this): ";
    void* pLocal1 = sub_00000001453D1150(pArg1);
    void* pLocal2 = sub_00000001453D17C0(pArg2);
    sub_00000001403C2910(pLocal1, pLocal2);
}
