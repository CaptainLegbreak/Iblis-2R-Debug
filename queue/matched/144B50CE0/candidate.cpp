// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

struct Object_144B50CE0;
struct Object_144B50CE0
{
    char _unk0x00[0x10];
    int an10[1];                            // 0x10
    char _unk0x14[0xC];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x1F];
    unsigned char n58;                      // 0x58
};

void sub_0000000144B85190(void*, void*);   // 0x0000000144B85190
void sub_0000000144B851C0(void*, void*);   // 0x0000000144B851C0
int sub_0000000144B85B20(void*);   // 0x0000000144B85B20
bool sub_0000000144B86CB0(void*);   // 0x0000000144B86CB0
bool sub_0000000144B88FF0(void*);   // 0x0000000144B88FF0
bool sub_0000000144B893B0(void*);   // 0x0000000144B893B0
bool sub_0000000144B899F0(void*);   // 0x0000000144B899F0
void* sub_0000000144B8C3C0(void*);   // 0x0000000144B8C3C0
int sub_0000000144B8CA80(void*);   // 0x0000000144B8CA80
int sub_0000000144B8CD20(void*);   // 0x0000000144B8CD20
int sub_0000000144B8D030(void*);   // 0x0000000144B8D030
void sub_0000000144B8D050(void*, int);   // 0x0000000144B8D050
void sub_0000000144B91640(void*, int);   // 0x0000000144B91640
void sub_0000000144B91A90(void*, int);   // 0x0000000144B91A90
void sub_0000000144B91EC0(void*, int);   // 0x0000000144B91EC0
void* sub_0000000144B92640(void*);   // 0x0000000144B92640
void sub_00000001456DAF70(void*, void*);   // 0x00000001456DAF70

// 0x0000000144B50CE0
void sub_0000000144B50CE0(Object_144B50CE0* pArg1, Object_144B50CE0* pArg2)
{
#line 3873 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\account_types.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(pArg2 != pArg1)) << "CHECK failed: (&from) != (this): ";
    void* pLocal1 = &pArg1->n20;
    sub_0000000144B85190(pLocal1, &pArg2->n20);
    void* pLocal2 = &pArg1->n38;
    sub_0000000144B85190(pLocal2, &pArg2->n38);
    void* pLocal3 = &pArg1->n58;
    sub_0000000144B851C0(pLocal3, &pArg2->n58);
    if (pArg2->an10[0] & 0xFF)
    {
        if (sub_0000000144B86CB0(pArg2))
            sub_0000000144B8D050(pArg1, sub_0000000144B85B20(pArg2));
        if (sub_0000000144B893B0(pArg2))
            sub_0000000144B91A90(pArg1, sub_0000000144B8CD20(pArg2));
        if (sub_0000000144B88FF0(pArg2))
            sub_0000000144B91640(pArg1, sub_0000000144B8CA80(pArg2));
        if (sub_0000000144B899F0(pArg2))
            sub_0000000144B91EC0(pArg1, sub_0000000144B8D030(pArg2));
    }
    void* pLocal4 = sub_0000000144B8C3C0(pArg1);
    void* pLocal5 = sub_0000000144B92640(pArg2);
    sub_00000001456DAF70(pLocal4, pLocal5);
}
