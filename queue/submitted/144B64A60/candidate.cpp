// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

struct Object_144B64A60;
struct Object_144B64A60
{
    char _unk0x00[0x10];
    int an10[1];                            // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
};

int sub_000000014487DCA0(void*);   // 0x000000014487DCA0
void sub_0000000144B850D0(void*, void*);   // 0x0000000144B850D0
bool sub_0000000144B89810(void*);   // 0x0000000144B89810
void* sub_0000000144B8C5A0(void*);   // 0x0000000144B8C5A0
void sub_0000000144B91D80(void*, int);   // 0x0000000144B91D80
void* sub_0000000144B92820(void*);   // 0x0000000144B92820
void sub_00000001456DAF70(void*, void*);   // 0x00000001456DAF70

// 0x0000000144B64A60
void sub_0000000144B64A60(Object_144B64A60* pArg1, Object_144B64A60* pArg2)
{
#line 11604 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\account_types.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(pArg2 != pArg1)) << "CHECK failed: (&from) != (this): ";
    void* pLocal1 = &pArg1->n18;
    sub_0000000144B850D0(pLocal1, &pArg2->n18);
    if (pArg2->an10[0] & 0xFF && sub_0000000144B89810(pArg2))
        sub_0000000144B91D80(pArg1, sub_000000014487DCA0(pArg2));
    void* pLocal2 = sub_0000000144B8C5A0(pArg1);
    void* pLocal3 = sub_0000000144B92820(pArg2);
    sub_00000001456DAF70(pLocal2, pLocal3);
}
