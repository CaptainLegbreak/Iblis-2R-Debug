// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

struct Object_145A13F00;
struct Object_145A13F00
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
};

void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void* sub_000000014515E070(void*, void*);   // 0x000000014515E070
void* sub_000000014515E300(void*, void*);   // 0x000000014515E300
void* sub_00000001457E0380(void*);   // 0x00000001457E0380
void* sub_00000001457E0420(void*);   // 0x00000001457E0420
bool sub_0000000145A16D80(void*);   // 0x0000000145A16D80
bool sub_0000000145A16E70(void*);   // 0x0000000145A16E70
void* sub_0000000145A17060(void*);   // 0x0000000145A17060
void* sub_0000000145A17230(void*);   // 0x0000000145A17230

// 0x0000000145A13F00
void sub_0000000145A13F00(Object_145A13F00* pArg1, Object_145A13F00* pArg2)
{
#line 652 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\metric\\metric_set.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(pArg2 != pArg1)) << "CHECK failed: (&from) != (this): ";
    if (pArg2->an30[0] & 0xFF)
    {
        if (sub_0000000145A16D80(pArg2))
            sub_000000014515E070(pArg1, sub_00000001457E0380(pArg2));
        if (sub_0000000145A16E70(pArg2))
            sub_000000014515E300(pArg1, sub_00000001457E0420(pArg2));
    }
    void* pLocal1 = sub_0000000145A17060(pArg1);
    void* pLocal2 = sub_0000000145A17230(pArg2);
    sub_00000001403C2910(pLocal1, pLocal2);
}
