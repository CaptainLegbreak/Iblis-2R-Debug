// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

struct Object_144B60680;
struct Object_144B60680
{
    char _unk0x00[0x10];
    int an10[1];                            // 0x10
};

bool sub_0000000144B895E0(void*);   // 0x0000000144B895E0
void* sub_0000000144B8C7E0(void*);   // 0x0000000144B8C7E0
void* sub_0000000144B8CE90(void*);   // 0x0000000144B8CE90
void* sub_0000000144B91B90(void*, void*);   // 0x0000000144B91B90
void* sub_0000000144B92A60(void*);   // 0x0000000144B92A60
void sub_00000001456DAF70(void*, void*);   // 0x00000001456DAF70

// 0x0000000144B60680
void sub_0000000144B60680(Object_144B60680* pArg1, Object_144B60680* pArg2)
{
#line 9929 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\account_types.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(pArg2 != pArg1)) << "CHECK failed: (&from) != (this): ";
    if (pArg2->an10[0] & 0xFF && sub_0000000144B895E0(pArg2))
        sub_0000000144B91B90(pArg1, sub_0000000144B8CE90(pArg2));
    void* pLocal1 = sub_0000000144B8C7E0(pArg1);
    void* pLocal2 = sub_0000000144B92A60(pArg2);
    sub_00000001456DAF70(pLocal1, pLocal2);
}
