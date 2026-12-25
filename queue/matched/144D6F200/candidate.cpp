// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

extern char g_00000001491A1D00[];   // 0x00000001491A1D00
extern unsigned char g_000000014B899521;   // 0x000000014B899521
void sub_0000000143BC4DA0(int, int, void*);   // 0x0000000143BC4DA0
bool sub_0000000143BC5BD0();   // 0x0000000143BC5BD0
bool sub_0000000143BC5BE0();   // 0x0000000143BC5BE0
void sub_0000000143BC5D80(void(*)());   // 0x0000000143BC5D80
void sub_0000000144D6F4A0();   // 0x0000000144D6F4A0
void sub_0000000144D6F5B0(void*);   // 0x0000000144D6F5B0
void sub_0000000145699EA0(void*, int);   // 0x0000000145699EA0
void sub_00000001456D6E50(void*, void*);   // 0x00000001456D6E50

// 0x0000000144D6F200
void sub_0000000144D6F200()
{
    if (g_000000014B899521)
        return;
    g_000000014B899521 = 1;
#line 69 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\channel_enum.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(sub_0000000143BC5BD0())) << "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): ";
#line 70 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\channel_enum.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(!sub_0000000143BC5BE0())) << "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): ";
    sub_0000000143BC4DA0(0x1E9BF0, 0x1E9BF0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\channel_enum.pb.cc");
    sub_0000000145699EA0(g_00000001491A1D00, 566);
    sub_00000001456D6E50((void*)"bgs/low/pb/client/api/client/v2/channel_enum.proto", (void*)sub_0000000144D6F5B0);
    sub_0000000143BC5D80(sub_0000000144D6F4A0);
}
