// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

struct Object_144BA0D10;
struct Object_144BA0D10
{
    char _unk0x00[0x10];
    int an10[1];                            // 0x10
    char _unk0x14[0xC];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                      // 0x38
};

bool sub_0000000143D7B280(void*);   // 0x0000000143D7B280
void* sub_0000000143D7B5D0(void*);   // 0x0000000143D7B5D0
void sub_0000000144BB5460(void*, void*);   // 0x0000000144BB5460
void sub_0000000144BB5490(void*, void*);   // 0x0000000144BB5490
bool sub_0000000144BB6A30(void*);   // 0x0000000144BB6A30
int sub_0000000144BB7280(void*);   // 0x0000000144BB7280
void* sub_0000000144BB8770(void*);   // 0x0000000144BB8770
void* sub_0000000144BB9B60(void*, void*);   // 0x0000000144BB9B60
void sub_0000000144BB9CC0(void*, int);   // 0x0000000144BB9CC0
void* sub_0000000144BBA5F0(void*);   // 0x0000000144BBA5F0
void sub_00000001456DAF70(void*, void*);   // 0x00000001456DAF70

// 0x0000000144BA0D10
void sub_0000000144BA0D10(Object_144BA0D10* pArg1, Object_144BA0D10* pArg2)
{
#line 4988 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\channel_types.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(pArg2 != pArg1)) << "CHECK failed: (&from) != (this): ";
    void* pLocal1 = &pArg1->n20;
    sub_0000000144BB5490(pLocal1, &pArg2->n20);
    void* pLocal2 = &pArg1->n38;
    sub_0000000144BB5460(pLocal2, &pArg2->n38);
    if (pArg2->an10[0] & 0xFF)
    {
        if (sub_0000000143D7B280(pArg2))
            sub_0000000144BB9B60(pArg1, sub_0000000143D7B5D0(pArg2));
        if (sub_0000000144BB6A30(pArg2))
            sub_0000000144BB9CC0(pArg1, sub_0000000144BB7280(pArg2));
    }
    void* pLocal3 = sub_0000000144BB8770(pArg1);
    void* pLocal4 = sub_0000000144BBA5F0(pArg2);
    sub_00000001456DAF70(pLocal3, pLocal4);
}
