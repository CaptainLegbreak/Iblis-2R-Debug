// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

struct Object_145A2A9E0;
struct Object_145A2A9E0
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
};

void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void sub_000000014578F210(void*, int);   // 0x000000014578F210
void sub_000000014578F610(void*, int);   // 0x000000014578F610
int sub_0000000145A2B3F0(void*);   // 0x0000000145A2B3F0
bool sub_0000000145A2B410(void*);   // 0x0000000145A2B410
bool sub_0000000145A2B460(void*);   // 0x0000000145A2B460
void* sub_0000000145A2B4B0(void*);   // 0x0000000145A2B4B0
int sub_0000000145A2B4D0(void*);   // 0x0000000145A2B4D0
void* sub_0000000145A2B4F0(void*);   // 0x0000000145A2B4F0

// 0x0000000145A2A9E0
void sub_0000000145A2A9E0(Object_145A2A9E0* pArg1, Object_145A2A9E0* pArg2)
{
#line 246 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\process\\finish.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(pArg2 != pArg1)) << "CHECK failed: (&from) != (this): ";
    if (pArg2->an30[0] & 0xFF)
    {
        if (sub_0000000145A2B460(pArg2))
            sub_000000014578F610(pArg1, sub_0000000145A2B4D0(pArg2));
        if (sub_0000000145A2B410(pArg2))
            sub_000000014578F210(pArg1, sub_0000000145A2B3F0(pArg2));
    }
    void* pLocal1 = sub_0000000145A2B4B0(pArg1);
    void* pLocal2 = sub_0000000145A2B4F0(pArg2);
    sub_00000001403C2910(pLocal1, pLocal2);
}
