// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

struct Object_144B63040;
struct Object_144B63040
{
    char _unk0x00[0x10];
    int an10[1];                            // 0x10
};

void* sub_0000000144B860B0(void*);   // 0x0000000144B860B0
int sub_0000000144B86140(void*);   // 0x0000000144B86140
bool sub_0000000144B87360(void*);   // 0x0000000144B87360
bool sub_0000000144B87450(void*);   // 0x0000000144B87450
bool sub_0000000144B88300(void*);   // 0x0000000144B88300
void* sub_0000000144B8A000(void*);   // 0x0000000144B8A000
void* sub_0000000144B8C640(void*);   // 0x0000000144B8C640
void* sub_0000000144B8D680(void*, void*);   // 0x0000000144B8D680
void sub_0000000144B8D940(void*, int);   // 0x0000000144B8D940
void* sub_0000000144B90C20(void*, void*);   // 0x0000000144B90C20
void* sub_0000000144B928C0(void*);   // 0x0000000144B928C0
void sub_00000001456DAF70(void*, void*);   // 0x00000001456DAF70

// 0x0000000144B63040
void sub_0000000144B63040(Object_144B63040* pArg1, Object_144B63040* pArg2)
{
#line 11025 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\account_types.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(pArg2 != pArg1)) << "CHECK failed: (&from) != (this): ";
    if (pArg2->an10[0] & 0xFF)
    {
        if (sub_0000000144B88300(pArg2))
            sub_0000000144B90C20(pArg1, sub_0000000144B8A000(pArg2));
        if (sub_0000000144B87450(pArg2))
            sub_0000000144B8D940(pArg1, sub_0000000144B86140(pArg2));
        if (sub_0000000144B87360(pArg2))
            sub_0000000144B8D680(pArg1, sub_0000000144B860B0(pArg2));
    }
    void* pLocal1 = sub_0000000144B8C640(pArg1);
    void* pLocal2 = sub_0000000144B928C0(pArg2);
    sub_00000001456DAF70(pLocal1, pLocal2);
}
