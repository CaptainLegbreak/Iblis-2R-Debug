// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

struct Object_144B6A5A0;
struct Object_144B6A5A0
{
    char _unk0x00[0x10];
    int an10[1];                            // 0x10
    char _unk0x14[0xC];
    unsigned char n20;                      // 0x20
};

void sub_0000000143BFE190(void*, void*);   // 0x0000000143BFE190
void* sub_0000000144B86160(void*);   // 0x0000000144B86160
bool sub_0000000144B874A0(void*);   // 0x0000000144B874A0
void* sub_0000000144B8C500(void*);   // 0x0000000144B8C500
void* sub_0000000144B8D980(void*, void*);   // 0x0000000144B8D980
void* sub_0000000144B92780(void*);   // 0x0000000144B92780
void sub_00000001456DAF70(void*, void*);   // 0x00000001456DAF70

// 0x0000000144B6A5A0
void sub_0000000144B6A5A0(Object_144B6A5A0* pArg1, Object_144B6A5A0* pArg2)
{
#line 13706 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\account_types.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(pArg2 != pArg1)) << "CHECK failed: (&from) != (this): ";
    void* pLocal1 = &pArg1->n20;
    sub_0000000143BFE190(pLocal1, &pArg2->n20);
    if (pArg2->an10[0] & 0xFF && sub_0000000144B874A0(pArg2))
        sub_0000000144B8D980(pArg1, sub_0000000144B86160(pArg2));
    void* pLocal2 = sub_0000000144B8C500(pArg1);
    void* pLocal3 = sub_0000000144B92780(pArg2);
    sub_00000001456DAF70(pLocal2, pLocal3);
}
