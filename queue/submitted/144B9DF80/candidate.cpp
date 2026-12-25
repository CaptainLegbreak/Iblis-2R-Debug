// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

struct Object_144B96E60;
struct Object_144B9DF80;
struct Object_144B9DF80
{
    char _unk0x00[0x10];
    int an10[1];                            // 0x10
    char _unk0x14[0x14];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x17];
    unsigned char n40;                      // 0x40
};

void* sub_0000000143D7BBE0(void*);   // 0x0000000143D7BBE0
void* sub_0000000143D7C470(void*, void*);   // 0x0000000143D7C470
void sub_0000000143D7C520(void*, int);   // 0x0000000143D7C520
void sub_0000000144B96E60(Object_144B96E60*, Object_144B96E60*);   // 0x0000000144B96E60
void sub_0000000144BB5460(void*, void*);   // 0x0000000144BB5460
void sub_0000000144BB5490(void*, void*);   // 0x0000000144BB5490
bool sub_0000000144BB68A0(void*);   // 0x0000000144BB68A0
bool sub_0000000144BB69E0(void*);   // 0x0000000144BB69E0
bool sub_0000000144BB7000(void*);   // 0x0000000144BB7000
void* sub_0000000144BB7140(void*);   // 0x0000000144BB7140
int sub_0000000144BB7260(void*);   // 0x0000000144BB7260
void* sub_0000000144BB86F0(void*);   // 0x0000000144BB86F0
void* sub_0000000144BBA370(void*);   // 0x0000000144BBA370
void* sub_0000000144BBA570(void*);   // 0x0000000144BBA570
void sub_00000001456DAF70(void*, void*);   // 0x00000001456DAF70

// 0x0000000144B9DF80
void sub_0000000144B9DF80(Object_144B9DF80* pArg1, Object_144B9DF80* pArg2)
{
#line 4001 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\channel_types.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(pArg2 != pArg1)) << "CHECK failed: (&from) != (this): ";
    void* pLocal1 = &pArg1->n28;
    sub_0000000144BB5490(pLocal1, &pArg2->n28);
    void* pLocal2 = &pArg1->n40;
    sub_0000000144BB5460(pLocal2, &pArg2->n40);
    if (pArg2->an10[0] & 0xFF)
    {
        if (sub_0000000144BB7000(pArg2))
        {
            Object_144B96E60* pLocal3 = (Object_144B96E60*)sub_0000000143D7BBE0(pArg1);
            Object_144B96E60* pLocal4 = (Object_144B96E60*)sub_0000000144BBA370(pArg2);
            sub_0000000144B96E60(pLocal3, pLocal4);
        }
        if (sub_0000000144BB68A0(pArg2))
            sub_0000000143D7C470(pArg1, sub_0000000144BB7140(pArg2));
        if (sub_0000000144BB69E0(pArg2))
            sub_0000000143D7C520(pArg1, sub_0000000144BB7260(pArg2));
    }
    void* pLocal5 = sub_0000000144BB86F0(pArg1);
    void* pLocal6 = sub_0000000144BBA570(pArg2);
    sub_00000001456DAF70(pLocal5, pLocal6);
}
