// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

struct Object_14586A480;
struct Object_14586A480
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
};

void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void sub_0000000145266A40(void*, int);   // 0x0000000145266A40
void sub_0000000145266AC0(void*, int);   // 0x0000000145266AC0
bool sub_000000014586DCA0(void*);   // 0x000000014586DCA0
bool sub_000000014586DCF0(void*);   // 0x000000014586DCF0
int sub_000000014586DDE0(void*);   // 0x000000014586DDE0
int sub_000000014586DE30(void*);   // 0x000000014586DE30
void* sub_000000014586E0B0(void*);   // 0x000000014586E0B0
void* sub_000000014586E170(void*);   // 0x000000014586E170

// 0x000000014586A480
void sub_000000014586A480(Object_14586A480* pArg1, Object_14586A480* pArg2)
{
#line 252 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_telemetry\\telemetry\\network_latency.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(pArg2 != pArg1)) << "CHECK failed: (&from) != (this): ";
    if (pArg2->an30[0] & 0xFF)
    {
        if (sub_000000014586DCA0(pArg2))
            sub_0000000145266A40(pArg1, sub_000000014586DDE0(pArg2));
        if (sub_000000014586DCF0(pArg2))
            sub_0000000145266AC0(pArg1, sub_000000014586DE30(pArg2));
    }
    void* pLocal1 = sub_000000014586E0B0(pArg1);
    void* pLocal2 = sub_000000014586E170(pArg2);
    sub_00000001403C2910(pLocal1, pLocal2);
}
