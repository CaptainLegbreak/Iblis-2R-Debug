// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

struct Object_144BD0810;
struct Object_144BD0810
{
    char _unk0x00[0x10];
    int an10[1];                            // 0x10
    char _unk0x14[0xC];
    unsigned char n20;                      // 0x20
};

void sub_0000000143C22C40(void*, void*);   // 0x0000000143C22C40
void* sub_0000000143CDDDC0(void*, void*);   // 0x0000000143CDDDC0
bool sub_0000000144BD7320(void*);   // 0x0000000144BD7320
void* sub_0000000144BD7610(void*);   // 0x0000000144BD7610
void* sub_0000000144BD7B00(void*);   // 0x0000000144BD7B00
void* sub_0000000144BD85C0(void*);   // 0x0000000144BD85C0
void sub_00000001456DAF70(void*, void*);   // 0x00000001456DAF70

// 0x0000000144BD0810
void sub_0000000144BD0810(Object_144BD0810* pArg1, Object_144BD0810* pArg2)
{
#line 3005 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v1\\leaderboard_service.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(pArg2 != pArg1)) << "CHECK failed: (&from) != (this): ";
    void* pLocal1 = &pArg1->n20;
    sub_0000000143C22C40(pLocal1, &pArg2->n20);
    if (pArg2->an10[0] & 0xFF && sub_0000000144BD7320(pArg2))
        sub_0000000143CDDDC0(pArg1, sub_0000000144BD7610(pArg2));
    void* pLocal2 = sub_0000000144BD7B00(pArg1);
    void* pLocal3 = sub_0000000144BD85C0(pArg2);
    sub_00000001456DAF70(pLocal2, pLocal3);
}
