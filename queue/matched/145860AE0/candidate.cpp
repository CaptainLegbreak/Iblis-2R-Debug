// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

struct Object_145860AE0;
struct Object_145860AE0
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
    char _unk0x34[0x14];
    unsigned char n48;                      // 0x48
};

void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void sub_0000000143C22C40(void*, void*);   // 0x0000000143C22C40
void* sub_000000014515DDA0(void*, void*);   // 0x000000014515DDA0
void* sub_000000014515E120(void*, void*);   // 0x000000014515E120
bool sub_00000001458617D0(void*);   // 0x00000001458617D0
bool sub_0000000145861820(void*);   // 0x0000000145861820
void* sub_00000001458618E0(void*);   // 0x00000001458618E0
void* sub_0000000145861A20(void*);   // 0x0000000145861A20
void* sub_0000000145861A40(void*);   // 0x0000000145861A40
void* sub_0000000145861A60(void*);   // 0x0000000145861A60

// 0x0000000145860AE0
void sub_0000000145860AE0(Object_145860AE0* pArg1, Object_145860AE0* pArg2)
{
#line 277 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_telemetry\\telemetry\\event.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(pArg2 != pArg1)) << "CHECK failed: (&from) != (this): ";
    void* pLocal1 = &pArg1->n48;
    sub_0000000143C22C40(pLocal1, &pArg2->n48);
    if (pArg2->an30[0] & 0xFF)
    {
        if (sub_0000000145861820(pArg2))
            sub_000000014515E120(pArg1, sub_0000000145861A40(pArg2));
        if (sub_00000001458617D0(pArg2))
            sub_000000014515DDA0(pArg1, sub_00000001458618E0(pArg2));
    }
    void* pLocal2 = sub_0000000145861A20(pArg1);
    void* pLocal3 = sub_0000000145861A60(pArg2);
    sub_00000001403C2910(pLocal2, pLocal3);
}
