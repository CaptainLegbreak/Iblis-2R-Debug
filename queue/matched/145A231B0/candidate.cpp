// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

struct Object_145A231B0;
struct Object_145A231B0
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
};

void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
float sub_0000000145A26560(void*);   // 0x0000000145A26560
void* sub_0000000145A265E0(void*);   // 0x0000000145A265E0
bool sub_0000000145A26640(void*);   // 0x0000000145A26640
bool sub_0000000145A26780(void*);   // 0x0000000145A26780
bool sub_0000000145A26870(void*);   // 0x0000000145A26870
bool sub_0000000145A26A50(void*);   // 0x0000000145A26A50
void* sub_0000000145A26F40(void*);   // 0x0000000145A26F40
void sub_0000000145A27030(void*, float);   // 0x0000000145A27030
void* sub_0000000145A27210(void*, void*);   // 0x0000000145A27210
void sub_0000000145A276F0(void*, unsigned char);   // 0x0000000145A276F0
void* sub_0000000145A27AA0(void*);   // 0x0000000145A27AA0

// 0x0000000145A231B0
void sub_0000000145A231B0(Object_145A231B0* pArg1, Object_145A231B0* pArg2)
{
#line 284 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\attribution\\purchase.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(pArg2 != pArg1)) << "CHECK failed: (&from) != (this): ";
    if (pArg2->an30[0] & 0xFF)
    {
        if (sub_0000000145A26780(pArg2))
            sub_0000000145A27210(pArg1, sub_0000000145A265E0(pArg2));
        if (sub_0000000145A26870(pArg2))
            sub_0000000145A276F0(pArg1, sub_0000000145A26A50(pArg2));
        if (sub_0000000145A26640(pArg2))
            sub_0000000145A27030(pArg1, sub_0000000145A26560(pArg2));
    }
    void* pLocal1 = sub_0000000145A26F40(pArg1);
    void* pLocal2 = sub_0000000145A27AA0(pArg2);
    sub_00000001403C2910(pLocal1, pLocal2);
}
