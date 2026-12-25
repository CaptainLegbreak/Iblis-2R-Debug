// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

struct Object_144C05430;
struct Object_144C05430
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void sub_0000000144C07070(void*, void*);   // 0x0000000144C07070
void* sub_0000000144C07380(void*);   // 0x0000000144C07380
void* sub_0000000144C07620(void*);   // 0x0000000144C07620
void sub_00000001456DAF70(void*, void*);   // 0x00000001456DAF70

// 0x0000000144C05430
void sub_0000000144C05430(Object_144C05430* pArg1, Object_144C05430* pArg2)
{
#line 1099 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\game_utilities_service.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(pArg2 != pArg1)) << "CHECK failed: (&from) != (this): ";
    void* pLocal1 = &pArg1->n18;
    sub_0000000144C07070(pLocal1, &pArg2->n18);
    void* pLocal2 = sub_0000000144C07380(pArg1);
    void* pLocal3 = sub_0000000144C07620(pArg2);
    sub_00000001456DAF70(pLocal2, pLocal3);
}
