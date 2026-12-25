// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

struct Object_144B5BA20;
struct Object_144B5BA20
{
    char _unk0x00[0x10];
    int an10[1];                            // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
};

void sub_0000000144B84F00(void*, void*);   // 0x0000000144B84F00
bool sub_0000000144B89DB0(void*);   // 0x0000000144B89DB0
void* sub_0000000144B8C780(void*);   // 0x0000000144B8C780
void* sub_0000000144B921F0(void*, void*);   // 0x0000000144B921F0
void* sub_0000000144B925E0(void*);   // 0x0000000144B925E0
void* sub_0000000144B92A00(void*);   // 0x0000000144B92A00
void sub_00000001456DAF70(void*, void*);   // 0x00000001456DAF70

// 0x0000000144B5BA20
void sub_0000000144B5BA20(Object_144B5BA20* pArg1, Object_144B5BA20* pArg2)
{
#line 8032 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\account_types.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(pArg2 != pArg1)) << "CHECK failed: (&from) != (this): ";
    void* pLocal1 = &pArg1->n18;
    sub_0000000144B84F00(pLocal1, &pArg2->n18);
    if (pArg2->an10[0] & 0x1FE && sub_0000000144B89DB0(pArg2))
        sub_0000000144B921F0(pArg1, sub_0000000144B925E0(pArg2));
    void* pLocal2 = sub_0000000144B8C780(pArg1);
    void* pLocal3 = sub_0000000144B92A00(pArg2);
    sub_00000001456DAF70(pLocal2, pLocal3);
}
