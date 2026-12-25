// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

struct Object_145A35ED0;
struct Object_145A35ED0
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
};

void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void sub_00000001457FA550(void*, float);   // 0x00000001457FA550
void sub_00000001457FAA20(void*, int);   // 0x00000001457FAA20
float sub_0000000145A37EB0(void*);   // 0x0000000145A37EB0
bool sub_0000000145A37FB0(void*);   // 0x0000000145A37FB0
bool sub_0000000145A38140(void*);   // 0x0000000145A38140
void* sub_0000000145A38380(void*);   // 0x0000000145A38380
int sub_0000000145A383C0(void*);   // 0x0000000145A383C0
void* sub_0000000145A38400(void*);   // 0x0000000145A38400

// 0x0000000145A35ED0
void sub_0000000145A35ED0(Object_145A35ED0* pArg1, Object_145A35ED0* pArg2)
{
#line 269 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_envelope.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(pArg2 != pArg1)) << "CHECK failed: (&from) != (this): ";
    if (pArg2->an30[0] & 0xFF)
    {
        if (sub_0000000145A38140(pArg2))
            sub_00000001457FAA20(pArg1, sub_0000000145A383C0(pArg2));
        if (sub_0000000145A37FB0(pArg2))
            sub_00000001457FA550(pArg1, sub_0000000145A37EB0(pArg2));
    }
    void* pLocal1 = sub_0000000145A38380(pArg1);
    void* pLocal2 = sub_0000000145A38400(pArg2);
    sub_00000001403C2910(pLocal1, pLocal2);
}
