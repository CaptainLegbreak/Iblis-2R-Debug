// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

struct Object_144BA4E50;
struct Object_144BA4E50
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
};

void sub_0000000144BB54C0(void*, void*);   // 0x0000000144BB54C0
void sub_0000000144BB54F0(void*, void*);   // 0x0000000144BB54F0
void* sub_0000000144BB8650(void*);   // 0x0000000144BB8650
void* sub_0000000144BBA4D0(void*);   // 0x0000000144BBA4D0
void sub_00000001456DAF70(void*, void*);   // 0x00000001456DAF70

// 0x0000000144BA4E50
void sub_0000000144BA4E50(Object_144BA4E50* pArg1, Object_144BA4E50* pArg2)
{
#line 6386 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\channel_types.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(pArg2 != pArg1)) << "CHECK failed: (&from) != (this): ";
    void* pLocal1 = &pArg1->n18;
    sub_0000000144BB54C0(pLocal1, &pArg2->n18);
    void* pLocal2 = &pArg1->n30;
    sub_0000000144BB54F0(pLocal2, &pArg2->n30);
    void* pLocal3 = sub_0000000144BB8650(pArg1);
    void* pLocal4 = sub_0000000144BBA4D0(pArg2);
    sub_00000001456DAF70(pLocal3, pLocal4);
}
