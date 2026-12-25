// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

struct Object_144B96E60;
struct Object_144B96E60
{
    char _unk0x00[0x10];
    int an10[1];                            // 0x10
};

void* sub_0000000143D786F0(void*);   // 0x0000000143D786F0
void* sub_0000000143D7C010(void*, void*);   // 0x0000000143D7C010
void sub_0000000143D7C6C0(void*, int);   // 0x0000000143D7C6C0
bool sub_0000000144BB64E0(void*);   // 0x0000000144BB64E0
bool sub_0000000144BB6D00(void*);   // 0x0000000144BB6D00
void* sub_0000000144BB8850(void*);   // 0x0000000144BB8850
int sub_0000000144BB8980(void*);   // 0x0000000144BB8980
void* sub_0000000144BBA6D0(void*);   // 0x0000000144BBA6D0
void sub_00000001456DAF70(void*, void*);   // 0x00000001456DAF70

// 0x0000000144B96E60
void sub_0000000144B96E60(Object_144B96E60* pArg1, Object_144B96E60* pArg2)
{
#line 1347 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\channel_types.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(pArg2 != pArg1)) << "CHECK failed: (&from) != (this): ";
    if (pArg2->an10[0] & 0xFF)
    {
        if (sub_0000000144BB6D00(pArg2))
            sub_0000000143D7C6C0(pArg1, sub_0000000144BB8980(pArg2));
        if (sub_0000000144BB64E0(pArg2))
            sub_0000000143D7C010(pArg1, sub_0000000143D786F0(pArg2));
    }
    void* pLocal1 = sub_0000000144BB8850(pArg1);
    void* pLocal2 = sub_0000000144BBA6D0(pArg2);
    sub_00000001456DAF70(pLocal1, pLocal2);
}
