// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

struct Object_144B91310;
struct Object_144B91310
{
    char _unk0x00[0x10];
    int an10[1];                            // 0x10
    char _unk0x14[0x14];
    unsigned char n28;                      // 0x28
};

void sub_0000000144B850A0(void*, void*);   // 0x0000000144B850A0
bool sub_0000000144B883F0(void*);   // 0x0000000144B883F0
bool sub_0000000144B885D0(void*);   // 0x0000000144B885D0
bool sub_0000000144B886C0(void*);   // 0x0000000144B886C0
bool sub_0000000144B888A0(void*);   // 0x0000000144B888A0
bool sub_0000000144B88B20(void*);   // 0x0000000144B88B20
bool sub_0000000144B88DF0(void*);   // 0x0000000144B88DF0
bool sub_0000000144B894A0(void*);   // 0x0000000144B894A0
bool sub_0000000144B89720(void*);   // 0x0000000144B89720
bool sub_0000000144B8A060(void*);   // 0x0000000144B8A060
bool sub_0000000144B8A120(void*);   // 0x0000000144B8A120
bool sub_0000000144B8A180(void*);   // 0x0000000144B8A180
bool sub_0000000144B8A240(void*);   // 0x0000000144B8A240
void* sub_0000000144B8A340(void*);   // 0x0000000144B8A340
void* sub_0000000144B8C600(void*);   // 0x0000000144B8C600
void* sub_0000000144B8C940(void*);   // 0x0000000144B8C940
int sub_0000000144B8CDA0(void*);   // 0x0000000144B8CDA0
int sub_0000000144B8CF10(void*);   // 0x0000000144B8CF10
void sub_0000000144B90D50(void*, unsigned char);   // 0x0000000144B90D50
void sub_0000000144B90ED0(void*, unsigned char);   // 0x0000000144B90ED0
void sub_0000000144B90F90(void*, unsigned char);   // 0x0000000144B90F90
void sub_0000000144B91110(void*, unsigned char);   // 0x0000000144B91110
void sub_0000000144B91310(Object_144B91310*, void*);   // 0x0000000144B91310
void* sub_0000000144B914D0(void*, void*);   // 0x0000000144B914D0
void sub_0000000144B91AD0(void*, int);   // 0x0000000144B91AD0
void sub_0000000144B91D00(void*, int);   // 0x0000000144B91D00
void* sub_0000000144B92880(void*);   // 0x0000000144B92880
void sub_00000001456DAF70(void*, void*);   // 0x00000001456DAF70

// 0x0000000144B5C6F0
void sub_0000000144B5C6F0(Object_144B91310* pArg1, Object_144B91310* pArg2)
{
#line 8553 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\account_types.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(pArg2 != pArg1)) << "CHECK failed: (&from) != (this): ";
    void* pLocal1 = &pArg1->n28;
    sub_0000000144B850A0(pLocal1, &pArg2->n28);
    if (pArg2->an10[0] & 0xFF)
    {
        if (sub_0000000144B888A0(pArg2))
            sub_0000000144B91110(pArg1, sub_0000000144B8A240(pArg2));
        if (sub_0000000144B885D0(pArg2))
            sub_0000000144B90ED0(pArg1, sub_0000000144B8A120(pArg2));
        if (sub_0000000144B886C0(pArg2))
            sub_0000000144B90F90(pArg1, sub_0000000144B8A180(pArg2));
        if (sub_0000000144B883F0(pArg2))
            sub_0000000144B90D50(pArg1, sub_0000000144B8A060(pArg2));
        if (sub_0000000144B88DF0(pArg2))
            sub_0000000144B914D0(pArg1, sub_0000000144B8C940(pArg2));
        if (sub_0000000144B894A0(pArg2))
            sub_0000000144B91AD0(pArg1, sub_0000000144B8CDA0(pArg2));
        if (sub_0000000144B89720(pArg2))
            sub_0000000144B91D00(pArg1, sub_0000000144B8CF10(pArg2));
    }
    if (pArg2->an10[0] & 0xFF00 && sub_0000000144B88B20(pArg2))
        sub_0000000144B91310(pArg1, sub_0000000144B8A340(pArg2));
    void* pLocal2 = sub_0000000144B8C600(pArg1);
    void* pLocal3 = sub_0000000144B92880(pArg2);
    sub_00000001456DAF70(pLocal2, pLocal3);
}
