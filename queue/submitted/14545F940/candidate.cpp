// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void* sub_0000000145468C60(void*);   // 0x0000000145468C60
void* sub_0000000145469710(void*);   // 0x0000000145469710

// 0x000000014545F940
void sub_000000014545F940(void* pArg1, void* pArg2)
{
#line 2801 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\character.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(pArg2 != pArg1)) << "CHECK failed: (&from) != (this): ";
    void* pLocal1 = sub_0000000145468C60(pArg1);
    void* pLocal2 = sub_0000000145469710(pArg2);
    sub_00000001403C2910(pLocal1, pLocal2);
}
