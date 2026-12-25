// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

extern void* g_000000014B8A0548;   // 0x000000014B8A0548
extern unsigned char g_000000014B8A056E;   // 0x000000014B8A056E
void* operator new(unsigned long long);   // 0x00000001437D54F0
void sub_0000000143BC4DA0(int, int, void*);   // 0x0000000143BC4DA0
bool sub_0000000143BC5BD0();   // 0x0000000143BC5BD0
bool sub_0000000143BC5BE0();   // 0x0000000143BC5BE0
void sub_0000000143BC5D80(void(*)());   // 0x0000000143BC5D80
void sub_0000000145A2A6A0();   // 0x0000000145A2A6A0
void* sub_0000000145A2A700(void*);   // 0x0000000145A2A700
void sub_0000000145A2B020(void*);   // 0x0000000145A2B020

// 0x0000000145A2A500
void sub_0000000145A2A500()
{
    if (g_000000014B8A056E)
        return;
    g_000000014B8A056E = 1;
#line 35 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\process\\finish.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(sub_0000000143BC5BD0())) << "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): ";
#line 36 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\process\\finish.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(!sub_0000000143BC5BE0())) << "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): ";
    sub_0000000143BC4DA0(0x1E9BF0, 0x1E9BF0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\process\\finish.pb.cc");
    void* pLocal1 = operator new(64);
    g_000000014B8A0548 = pLocal1 ? sub_0000000145A2A700(pLocal1) : nullptr;
    sub_0000000145A2B020(g_000000014B8A0548);
    sub_0000000143BC5D80(sub_0000000145A2A6A0);
}
