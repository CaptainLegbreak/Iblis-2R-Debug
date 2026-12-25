// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

struct Object_144B9F0A0;
struct Object_144B9F0A0
{
    char _unk0x00[0x10];
    int an10[1];                            // 0x10
    char _unk0x14[0xC];
    unsigned char n20;                      // 0x20
};

void* sub_0000000144943B00(void*, void*);   // 0x0000000144943B00
void sub_0000000144BB5490(void*, void*);   // 0x0000000144BB5490
void* sub_0000000144BB6170(void*);   // 0x0000000144BB6170
bool sub_0000000144BB6580(void*);   // 0x0000000144BB6580
void* sub_0000000144BB87F0(void*);   // 0x0000000144BB87F0
void* sub_0000000144BBA670(void*);   // 0x0000000144BBA670
void sub_00000001456DAF70(void*, void*);   // 0x00000001456DAF70

// 0x0000000144B9F0A0
void sub_0000000144B9F0A0(Object_144B9F0A0* pArg1, Object_144B9F0A0* pArg2)
{
#line 4284 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\channel_types.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(pArg2 != pArg1)) << "CHECK failed: (&from) != (this): ";
    void* pLocal1 = &pArg1->n20;
    sub_0000000144BB5490(pLocal1, &pArg2->n20);
    if (pArg2->an10[0] & 0xFF && sub_0000000144BB6580(pArg2))
        sub_0000000144943B00(pArg1, sub_0000000144BB6170(pArg2));
    void* pLocal2 = sub_0000000144BB87F0(pArg1);
    void* pLocal3 = sub_0000000144BBA670(pArg2);
    sub_00000001456DAF70(pLocal2, pLocal3);
}
