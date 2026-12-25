// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

struct Object_144B86030;
struct Object_144B86090;
struct Object_144B8D580;
struct Object_144B8D600;
struct Object_144B8D640;
struct Object_144B8D600
{
    char _unk0x00[0x10];
    int an10[1];                            // 0x10
    char _unk0x14[0x14];
    unsigned char n28;                      // 0x28
};

void sub_0000000144B84F00(void*, void*);   // 0x0000000144B84F00
bool sub_0000000144B86030(Object_144B86030*);   // 0x0000000144B86030
bool sub_0000000144B86050(void*);   // 0x0000000144B86050
bool sub_0000000144B86070(void*);   // 0x0000000144B86070
bool sub_0000000144B86090(Object_144B86090*);   // 0x0000000144B86090
bool sub_0000000144B87220(void*);   // 0x0000000144B87220
bool sub_0000000144B87270(void*);   // 0x0000000144B87270
bool sub_0000000144B872C0(void*);   // 0x0000000144B872C0
bool sub_0000000144B87310(void*);   // 0x0000000144B87310
bool sub_0000000144B88CB0(void*);   // 0x0000000144B88CB0
bool sub_0000000144B88D00(void*);   // 0x0000000144B88D00
bool sub_0000000144B89D60(void*);   // 0x0000000144B89D60
int sub_0000000144B8A5F0(void*);   // 0x0000000144B8A5F0
int sub_0000000144B8A610(void*);   // 0x0000000144B8A610
void* sub_0000000144B8C760(void*);   // 0x0000000144B8C760
void sub_0000000144B8D580(Object_144B8D580*, unsigned char);   // 0x0000000144B8D580
void sub_0000000144B8D5C0(void*, unsigned char);   // 0x0000000144B8D5C0
void sub_0000000144B8D600(Object_144B8D600*, unsigned char);   // 0x0000000144B8D600
void sub_0000000144B8D640(Object_144B8D640*, unsigned char);   // 0x0000000144B8D640
void sub_0000000144B913D0(void*, int);   // 0x0000000144B913D0
void sub_0000000144B91410(void*, int);   // 0x0000000144B91410
void* sub_0000000144B92140(void*, void*);   // 0x0000000144B92140
void* sub_0000000144B925C0(void*);   // 0x0000000144B925C0
void* sub_0000000144B929E0(void*);   // 0x0000000144B929E0
void sub_00000001456DAF70(void*, void*);   // 0x00000001456DAF70

// 0x0000000144B5A670
void sub_0000000144B5A670(Object_144B8D600* pArg1, Object_144B8D600* pArg2)
{
#line 7732 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\account_types.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(pArg2 != pArg1)) << "CHECK failed: (&from) != (this): ";
    void* pLocal1 = &pArg1->n28;
    sub_0000000144B84F00(pLocal1, &pArg2->n28);
    if (pArg2->an10[0] & 0xFF)
    {
        if (sub_0000000144B89D60(pArg2))
            sub_0000000144B92140(pArg1, sub_0000000144B925C0(pArg2));
        if (sub_0000000144B88CB0(pArg2))
            sub_0000000144B913D0(pArg1, sub_0000000144B8A5F0(pArg2));
        if (sub_0000000144B88D00(pArg2))
            sub_0000000144B91410(pArg1, sub_0000000144B8A610(pArg2));
        if (sub_0000000144B87270(pArg2))
            sub_0000000144B8D5C0(pArg1, sub_0000000144B86050(pArg2));
        if (sub_0000000144B872C0(pArg2))
            sub_0000000144B8D600(pArg1, sub_0000000144B86070(pArg2));
        if (sub_0000000144B87220(pArg2))
            sub_0000000144B8D580((Object_144B8D580*)pArg1, sub_0000000144B86030((Object_144B86030*)pArg2));
        if (sub_0000000144B87310(pArg2))
            sub_0000000144B8D640((Object_144B8D640*)pArg1, sub_0000000144B86090((Object_144B86090*)pArg2));
    }
    void* pLocal2 = sub_0000000144B8C760(pArg1);
    void* pLocal3 = sub_0000000144B929E0(pArg2);
    sub_00000001456DAF70(pLocal2, pLocal3);
}
