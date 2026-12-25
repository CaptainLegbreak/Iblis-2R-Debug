// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

extern char g_000000014935A7B0[];   // 0x000000014935A7B0
extern unsigned char g_000000014B89BA00;   // 0x000000014B89BA00
void sub_0000000143BC4DA0(int, int, void*);   // 0x0000000143BC4DA0
bool sub_0000000143BC5BD0();   // 0x0000000143BC5BD0
bool sub_0000000143BC5BE0();   // 0x0000000143BC5BE0
void sub_0000000143BC5D80(void(*)());   // 0x0000000143BC5D80
void sub_0000000144F00060();   // 0x0000000144F00060
void sub_0000000144F000D0(void*);   // 0x0000000144F000D0
void sub_0000000145699EA0(void*, int);   // 0x0000000145699EA0
void sub_00000001456D6E50(void*, void*);   // 0x00000001456D6E50

// 0x0000000144EFFDD0
void sub_0000000144EFFDD0()
{
    if (g_000000014B89BA00)
        return;
    g_000000014B89BA00 = 1;
#line 65 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\global_extensions\\register_method_types.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(sub_0000000143BC5BD0())) << "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): ";
#line 66 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\global_extensions\\register_method_types.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(!sub_0000000143BC5BE0())) << "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): ";
    sub_0000000143BC4DA0(0x1E9BF0, 0x1E9BF0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\global_extensions\\register_method_types.pb.cc");
    sub_0000000145699EA0(g_000000014935A7B0, 247);
    sub_00000001456D6E50((void*)"bgs/low/pb/client/global_extensions/register_method_types.proto", (void*)sub_0000000144F000D0);
    sub_0000000143BC5D80(sub_0000000144F00060);
}
