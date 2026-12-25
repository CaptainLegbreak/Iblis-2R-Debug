// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

extern char g_00000001492339D0[];   // 0x00000001492339D0
extern void* g_000000014B89A140;   // 0x000000014B89A140
extern void* g_000000014B89A148;   // 0x000000014B89A148
extern unsigned char g_000000014B89A1A0;   // 0x000000014B89A1A0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void sub_0000000143BC4DA0(int, int, void*);   // 0x0000000143BC4DA0
bool sub_0000000143BC5BD0();   // 0x0000000143BC5BD0
bool sub_0000000143BC5BE0();   // 0x0000000143BC5BE0
void sub_0000000143BC5D80(void(*)());   // 0x0000000143BC5D80
void sub_0000000144E27BC0();   // 0x0000000144E27BC0
void* sub_0000000144E27CE0(void*);   // 0x0000000144E27CE0
void sub_0000000144E29AF0(void*);   // 0x0000000144E29AF0
void* sub_0000000144E29B00(void*);   // 0x0000000144E29B00
void sub_0000000144E2AA90(void*);   // 0x0000000144E2AA90
void sub_0000000144E2AAA0(void*);   // 0x0000000144E2AAA0
void sub_0000000145699EA0(void*, int);   // 0x0000000145699EA0
void sub_00000001456D6E50(void*, void*);   // 0x00000001456D6E50

// 0x0000000144E276C0
void sub_0000000144E276C0()
{
    if (g_000000014B89A1A0)
        return;
    g_000000014B89A1A0 = 1;
#line 126 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\rpc_config.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(sub_0000000143BC5BD0())) << "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): ";
#line 127 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\rpc_config.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(!sub_0000000143BC5BE0())) << "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): ";
    sub_0000000143BC4DA0(0x1E9BF0, 0x1E9BF0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\rpc_config.pb.cc");
    sub_0000000145699EA0(g_00000001492339D0, 619);
    sub_00000001456D6E50((void*)"bgs/low/pb/client/rpc_config.proto", (void*)sub_0000000144E2AAA0);
    void* pLocal1 = operator new(96);
    g_000000014B89A140 = pLocal1 ? sub_0000000144E27CE0(pLocal1) : nullptr;
    void* pLocal2 = operator new(64);
    g_000000014B89A148 = pLocal2 ? sub_0000000144E29B00(pLocal2) : nullptr;
    sub_0000000144E29AF0(g_000000014B89A140);
    sub_0000000144E2AA90(g_000000014B89A148);
    sub_0000000143BC5D80(sub_0000000144E27BC0);
}
