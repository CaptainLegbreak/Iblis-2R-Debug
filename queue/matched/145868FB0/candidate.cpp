// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

struct Object_145868FB0;
struct Object_145868FB0
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
};

void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void sub_000000014521C0F0(void*, int);   // 0x000000014521C0F0
void sub_000000014521CB50(void*, void*);   // 0x000000014521CB50
int sub_0000000145869B70(void*);   // 0x0000000145869B70
bool sub_0000000145869B90(void*);   // 0x0000000145869B90
bool sub_0000000145869BE0(void*);   // 0x0000000145869BE0
bool sub_0000000145869C30(void*);   // 0x0000000145869C30
void* sub_0000000145869C80(void*);   // 0x0000000145869C80
void* sub_0000000145869D30(void*);   // 0x0000000145869D30
void* sub_0000000145869D50(void*);   // 0x0000000145869D50
void* sub_0000000145869DB0(void*, void*);   // 0x0000000145869DB0
void* sub_0000000145869E60(void*);   // 0x0000000145869E60

// 0x0000000145868FB0
void sub_0000000145868FB0(Object_145868FB0* pArg1, Object_145868FB0* pArg2)
{
#line 272 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_telemetry\\telemetry\\offline_cookie.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(pArg2 != pArg1)) << "CHECK failed: (&from) != (this): ";
    if (pArg2->an30[0] & 0xFF)
    {
        if (sub_0000000145869B90(pArg2))
            sub_000000014521C0F0(pArg1, sub_0000000145869B70(pArg2));
        if (sub_0000000145869C30(pArg2))
            sub_000000014521CB50(pArg1, sub_0000000145869D50(pArg2));
        if (sub_0000000145869BE0(pArg2))
            sub_0000000145869DB0(pArg1, sub_0000000145869C80(pArg2));
    }
    void* pLocal1 = sub_0000000145869D30(pArg1);
    void* pLocal2 = sub_0000000145869E60(pArg2);
    sub_00000001403C2910(pLocal1, pLocal2);
}
