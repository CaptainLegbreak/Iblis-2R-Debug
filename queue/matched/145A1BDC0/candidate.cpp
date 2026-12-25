// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

struct Object_145A1BFC0;

extern void* g_000000014B8A04B0;   // 0x000000014B8A04B0
extern unsigned char g_000000014B8A04D6;   // 0x000000014B8A04D6
void* operator new(unsigned long long);   // 0x00000001437D54F0
void sub_0000000143BC4DA0(int, int, void*);   // 0x0000000143BC4DA0
bool sub_0000000143BC5BD0();   // 0x0000000143BC5BD0
bool sub_0000000143BC5BE0();   // 0x0000000143BC5BE0
void sub_0000000143BC5D80(void(*)());   // 0x0000000143BC5D80
void sub_0000000145A1BF60();   // 0x0000000145A1BF60
void* sub_0000000145A1BFC0(Object_145A1BFC0*);   // 0x0000000145A1BFC0
void sub_0000000145A1E1B0(void*);   // 0x0000000145A1E1B0

// 0x0000000145A1BDC0
void sub_0000000145A1BDC0()
{
    if (g_000000014B8A04D6)
        return;
    g_000000014B8A04D6 = 1;
#line 34 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\alert.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(sub_0000000143BC5BD0())) << "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): ";
#line 35 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\alert.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(!sub_0000000143BC5BE0())) << "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): ";
    sub_0000000143BC4DA0(0x1E9BF0, 0x1E9BF0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\alert.pb.cc");
    Object_145A1BFC0* pLocal1 = (Object_145A1BFC0*)operator new(280);
    g_000000014B8A04B0 = pLocal1 ? sub_0000000145A1BFC0(pLocal1) : nullptr;
    sub_0000000145A1E1B0(g_000000014B8A04B0);
    sub_0000000143BC5D80(sub_0000000145A1BF60);
}
