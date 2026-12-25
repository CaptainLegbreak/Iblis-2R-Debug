// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

struct Object_145A14990;
struct Object_145A14990
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x1F];
    unsigned char n58;                      // 0x58
};

void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void sub_000000014515D550(void*, int);   // 0x000000014515D550
void sub_000000014515E280(void*, void*);   // 0x000000014515E280
int sub_00000001457E0160(void*);   // 0x00000001457E0160
void* sub_00000001457E03E0(void*);   // 0x00000001457E03E0
void sub_0000000145A16BD0(void*, void*);   // 0x0000000145A16BD0
void sub_0000000145A16C00(void*, void*);   // 0x0000000145A16C00
bool sub_0000000145A16CE0(void*);   // 0x0000000145A16CE0
bool sub_0000000145A16DD0(void*);   // 0x0000000145A16DD0
void* sub_0000000145A17020(void*);   // 0x0000000145A17020
void* sub_0000000145A171F0(void*);   // 0x0000000145A171F0

// 0x0000000145A14990
void sub_0000000145A14990(Object_145A14990* pArg1, Object_145A14990* pArg2)
{
#line 932 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\metric\\metric_set.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(pArg2 != pArg1)) << "CHECK failed: (&from) != (this): ";
    void* pLocal1 = &pArg1->n38;
    sub_0000000145A16BD0(pLocal1, &pArg2->n38);
    void* pLocal2 = &pArg1->n58;
    sub_0000000145A16C00(pLocal2, &pArg2->n58);
    if (pArg2->an30[0] & 0x1FE)
    {
        if (sub_0000000145A16DD0(pArg2))
            sub_000000014515E280(pArg1, sub_00000001457E03E0(pArg2));
        if (sub_0000000145A16CE0(pArg2))
            sub_000000014515D550(pArg1, sub_00000001457E0160(pArg2));
    }
    void* pLocal3 = sub_0000000145A17020(pArg1);
    void* pLocal4 = sub_0000000145A171F0(pArg2);
    sub_00000001403C2910(pLocal3, pLocal4);
}
