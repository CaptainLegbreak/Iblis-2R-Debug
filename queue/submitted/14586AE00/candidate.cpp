// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

struct Object_14586AE00;
struct Object_14586AE00
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
    char _unk0x34[0x14];
    unsigned char n48;                      // 0x48
};

void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void* sub_0000000145264B90(void*);   // 0x0000000145264B90
void* sub_0000000145266360(void*, void*);   // 0x0000000145266360
void* sub_0000000145266CE0(void*, void*);   // 0x0000000145266CE0
void sub_000000014586DA60(void*, void*);   // 0x000000014586DA60
void* sub_000000014586DB90(void*);   // 0x000000014586DB90
bool sub_000000014586DC50(void*);   // 0x000000014586DC50
bool sub_000000014586DD40(void*);   // 0x000000014586DD40
void* sub_000000014586E0D0(void*);   // 0x000000014586E0D0
void* sub_000000014586E190(void*);   // 0x000000014586E190

// 0x000000014586AE00
void sub_000000014586AE00(Object_14586AE00* pArg1, Object_14586AE00* pArg2)
{
#line 514 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_telemetry\\telemetry\\network_latency.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(pArg2 != pArg1)) << "CHECK failed: (&from) != (this): ";
    void* pLocal1 = &pArg1->n48;
    sub_000000014586DA60(pLocal1, &pArg2->n48);
    if (pArg2->an30[0] & 0xFF)
    {
        if (sub_000000014586DD40(pArg2))
            sub_0000000145266CE0(pArg1, sub_0000000145264B90(pArg2));
        if (sub_000000014586DC50(pArg2))
            sub_0000000145266360(pArg1, sub_000000014586DB90(pArg2));
    }
    void* pLocal2 = sub_000000014586E0D0(pArg1);
    void* pLocal3 = sub_000000014586E190(pArg2);
    sub_00000001403C2910(pLocal2, pLocal3);
}
