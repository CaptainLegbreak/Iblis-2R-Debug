// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

struct Object_144C034C0;
struct Object_144C034C0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
};

void sub_0000000144BB5490(void*, void*);   // 0x0000000144BB5490
void* sub_0000000144C073A0(void*);   // 0x0000000144C073A0
void* sub_0000000144C07640(void*);   // 0x0000000144C07640
void sub_00000001456DAF70(void*, void*);   // 0x00000001456DAF70

// 0x0000000144C034C0
void sub_0000000144C034C0(Object_144C034C0* pArg1, Object_144C034C0* pArg2)
{
#line 426 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\game_utilities_service.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(pArg2 != pArg1)) << "CHECK failed: (&from) != (this): ";
    void* pLocal1 = &pArg1->n18;
    sub_0000000144BB5490(pLocal1, &pArg2->n18);
    void* pLocal2 = &pArg1->n30;
    sub_0000000144BB5490(pLocal2, &pArg2->n30);
    void* pLocal3 = sub_0000000144C073A0(pArg1);
    void* pLocal4 = sub_0000000144C07640(pArg2);
    sub_00000001456DAF70(pLocal3, pLocal4);
}
