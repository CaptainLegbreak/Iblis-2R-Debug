// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

struct Object_144C049E0;
struct Object_144C049E0
{
    char _unk0x00[0x10];
    int an10[1];                            // 0x10
};

void* sub_0000000144C071C0(void*);   // 0x0000000144C071C0
bool sub_0000000144C07280(void*);   // 0x0000000144C07280
void* sub_0000000144C07360(void*);   // 0x0000000144C07360
void* sub_0000000144C074F0(void*, void*);   // 0x0000000144C074F0
void* sub_0000000144C07600(void*);   // 0x0000000144C07600
void sub_00000001456DAF70(void*, void*);   // 0x00000001456DAF70

// 0x0000000144C049E0
void sub_0000000144C049E0(Object_144C049E0* pArg1, Object_144C049E0* pArg2)
{
#line 876 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\game_utilities_service.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(pArg2 != pArg1)) << "CHECK failed: (&from) != (this): ";
    if (pArg2->an10[0] & 0xFF && sub_0000000144C07280(pArg2))
        sub_0000000144C074F0(pArg1, sub_0000000144C071C0(pArg2));
    void* pLocal1 = sub_0000000144C07360(pArg1);
    void* pLocal2 = sub_0000000144C07600(pArg2);
    sub_00000001456DAF70(pLocal1, pLocal2);
}
