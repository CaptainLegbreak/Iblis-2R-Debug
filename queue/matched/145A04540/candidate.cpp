// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

struct Object_145A04540;
struct Object_145A04540
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
};

void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
bool sub_0000000145A0E6C0(void*);   // 0x0000000145A0E6C0
bool sub_0000000145A0E8A0(void*);   // 0x0000000145A0E8A0
bool sub_0000000145A0E990(void*);   // 0x0000000145A0E990
void* sub_0000000145A100A0(void*);   // 0x0000000145A100A0
void* sub_0000000145A10280(void*);   // 0x0000000145A10280
void* sub_0000000145A10F50(void*, void*);   // 0x0000000145A10F50
void* sub_0000000145A11160(void*, void*);   // 0x0000000145A11160
void* sub_0000000145A112C0(void*, void*);   // 0x0000000145A112C0
void* sub_0000000145A114F0(void*);   // 0x0000000145A114F0
void* sub_0000000145A115D0(void*);   // 0x0000000145A115D0
void* sub_0000000145A116B0(void*);   // 0x0000000145A116B0

// 0x0000000145A04540
void sub_0000000145A04540(Object_145A04540* pArg1, Object_145A04540* pArg2)
{
#line 1737 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_context.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(pArg2 != pArg1)) << "CHECK failed: (&from) != (this): ";
    if (pArg2->an30[0] & 0xFF)
    {
        if (sub_0000000145A0E990(pArg2))
            sub_0000000145A112C0(pArg1, sub_0000000145A115D0(pArg2));
        if (sub_0000000145A0E8A0(pArg2))
            sub_0000000145A11160(pArg1, sub_0000000145A114F0(pArg2));
        if (sub_0000000145A0E6C0(pArg2))
            sub_0000000145A10F50(pArg1, sub_0000000145A10280(pArg2));
    }
    void* pLocal1 = sub_0000000145A100A0(pArg1);
    void* pLocal2 = sub_0000000145A116B0(pArg2);
    sub_00000001403C2910(pLocal1, pLocal2);
}
