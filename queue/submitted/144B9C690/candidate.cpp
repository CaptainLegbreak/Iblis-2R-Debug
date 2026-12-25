// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

struct Object_144B96E60;
struct Object_144B9C690;
struct Object_144B9C690
{
    char _unk0x00[0x10];
    int an10[1];                            // 0x10
};

void* sub_0000000143D7B5F0(void*);   // 0x0000000143D7B5F0
void* sub_0000000143D7BC70(void*);   // 0x0000000143D7BC70
void* sub_0000000143D7CA60(void*);   // 0x0000000143D7CA60
void sub_0000000144B96E60(Object_144B96E60*, Object_144B96E60*);   // 0x0000000144B96E60
bool sub_0000000144BB68F0(void*);   // 0x0000000144BB68F0
bool sub_0000000144BB6C10(void*);   // 0x0000000144BB6C10
bool sub_0000000144BB70A0(void*);   // 0x0000000144BB70A0
void* sub_0000000144BB8520(void*);   // 0x0000000144BB8520
void* sub_0000000144BB8790(void*);   // 0x0000000144BB8790
void* sub_0000000144BB9C10(void*, void*);   // 0x0000000144BB9C10
void* sub_0000000144BB9EA0(void*, void*);   // 0x0000000144BB9EA0
void* sub_0000000144BBA610(void*);   // 0x0000000144BBA610
void sub_00000001456DAF70(void*, void*);   // 0x00000001456DAF70

// 0x0000000144B9C690
void sub_0000000144B9C690(Object_144B9C690* pArg1, Object_144B9C690* pArg2)
{
#line 3384 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\channel_types.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(pArg2 != pArg1)) << "CHECK failed: (&from) != (this): ";
    if (pArg2->an10[0] & 0xFF)
    {
        if (sub_0000000144BB70A0(pArg2))
        {
            Object_144B96E60* pLocal1 = (Object_144B96E60*)sub_0000000144BB8520(pArg1);
            Object_144B96E60* pLocal2 = (Object_144B96E60*)sub_0000000143D7CA60(pArg2);
            sub_0000000144B96E60(pLocal1, pLocal2);
        }
        if (sub_0000000144BB6C10(pArg2))
            sub_0000000144BB9EA0(pArg1, sub_0000000143D7BC70(pArg2));
        if (sub_0000000144BB68F0(pArg2))
            sub_0000000144BB9C10(pArg1, sub_0000000143D7B5F0(pArg2));
    }
    void* pLocal3 = sub_0000000144BB8790(pArg1);
    void* pLocal4 = sub_0000000144BBA610(pArg2);
    sub_00000001456DAF70(pLocal3, pLocal4);
}
