// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

struct Object_144B67CC0;
struct Object_144B67CC0
{
    char _unk0x00[0x10];
    int an10[1];                            // 0x10
};

void sub_0000000144B50CE0(void*, void*);   // 0x0000000144B50CE0
void sub_0000000144B665A0(void*, void*);   // 0x0000000144B665A0
void* sub_0000000144B85BC0(void*);   // 0x0000000144B85BC0
void* sub_0000000144B85C20(void*);   // 0x0000000144B85C20
bool sub_0000000144B86DA0(void*);   // 0x0000000144B86DA0
bool sub_0000000144B86DF0(void*);   // 0x0000000144B86DF0
void* sub_0000000144B8A770(void*);   // 0x0000000144B8A770
void* sub_0000000144B8A800(void*);   // 0x0000000144B8A800
void* sub_0000000144B8C4E0(void*);   // 0x0000000144B8C4E0
void* sub_0000000144B92760(void*);   // 0x0000000144B92760
void sub_00000001456DAF70(void*, void*);   // 0x00000001456DAF70

// 0x0000000144B67CC0
void sub_0000000144B67CC0(Object_144B67CC0* pArg1, Object_144B67CC0* pArg2)
{
#line 12783 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\account_types.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(pArg2 != pArg1)) << "CHECK failed: (&from) != (this): ";
    if (pArg2->an10[0] & 0xFF)
    {
        if (sub_0000000144B86DA0(pArg2))
        {
            void* pLocal1 = sub_0000000144B8A770(pArg1);
            void* pLocal2 = sub_0000000144B85BC0(pArg2);
            sub_0000000144B665A0(pLocal1, pLocal2);
        }
        if (sub_0000000144B86DF0(pArg2))
        {
            void* pLocal3 = sub_0000000144B8A800(pArg1);
            void* pLocal4 = sub_0000000144B85C20(pArg2);
            sub_0000000144B50CE0(pLocal3, pLocal4);
        }
    }
    void* pLocal5 = sub_0000000144B8C4E0(pArg1);
    void* pLocal6 = sub_0000000144B92760(pArg2);
    sub_00000001456DAF70(pLocal5, pLocal6);
}
