// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

struct Object_144B63040;
struct Object_144B89FE0;
struct Object_144B8A280;
struct Object_144B8CAA0;
struct Object_144B90BE0;
struct Object_144B91190;
struct Object_144B91680;
struct Object_144B91190
{
    char _unk0x00[0x10];
    int an10[1];                            // 0x10
};

void sub_0000000144B63040(Object_144B63040*, Object_144B63040*);   // 0x0000000144B63040
void sub_0000000144B6B1D0(void*, void*);   // 0x0000000144B6B1D0
bool sub_0000000144B87110(void*);   // 0x0000000144B87110
bool sub_0000000144B88080(void*);   // 0x0000000144B88080
bool sub_0000000144B88260(void*);   // 0x0000000144B88260
bool sub_0000000144B882B0(void*);   // 0x0000000144B882B0
bool sub_0000000144B88940(void*);   // 0x0000000144B88940
bool sub_0000000144B88C10(void*);   // 0x0000000144B88C10
bool sub_0000000144B89040(void*);   // 0x0000000144B89040
bool sub_0000000144B89220(void*);   // 0x0000000144B89220
bool sub_0000000144B89B30(void*);   // 0x0000000144B89B30
bool sub_0000000144B89B80(void*);   // 0x0000000144B89B80
void* sub_0000000144B89F80(void*);   // 0x0000000144B89F80
bool sub_0000000144B89FE0(Object_144B89FE0*);   // 0x0000000144B89FE0
bool sub_0000000144B8A280(Object_144B8A280*);   // 0x0000000144B8A280
void* sub_0000000144B8A570(void*);   // 0x0000000144B8A570
void* sub_0000000144B8B920(void*);   // 0x0000000144B8B920
void* sub_0000000144B8BAF0(void*);   // 0x0000000144B8BAF0
void* sub_0000000144B8C620(void*);   // 0x0000000144B8C620
bool sub_0000000144B8CAA0(Object_144B8CAA0*);   // 0x0000000144B8CAA0
int sub_0000000144B8CB60(void*);   // 0x0000000144B8CB60
void sub_0000000144B8E6E0(void*, unsigned char);   // 0x0000000144B8E6E0
void sub_0000000144B90BE0(Object_144B90BE0*, unsigned char);   // 0x0000000144B90BE0
void sub_0000000144B91190(Object_144B91190*, unsigned char);   // 0x0000000144B91190
void sub_0000000144B91680(Object_144B91680*, unsigned char);   // 0x0000000144B91680
void sub_0000000144B91950(void*, int);   // 0x0000000144B91950
void sub_0000000144B91F80(void*, int);   // 0x0000000144B91F80
void sub_0000000144B91FC0(void*, void*);   // 0x0000000144B91FC0
int sub_0000000144B924E0(void*);   // 0x0000000144B924E0
void* sub_0000000144B92500(void*);   // 0x0000000144B92500
void* sub_0000000144B928A0(void*);   // 0x0000000144B928A0
void sub_00000001456DAF70(void*, void*);   // 0x00000001456DAF70

// 0x0000000144B61110
void sub_0000000144B61110(Object_144B91190* pArg1, Object_144B91190* pArg2)
{
#line 10446 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\account_types.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(pArg2 != pArg1)) << "CHECK failed: (&from) != (this): ";
    if (pArg2->an10[0] & 0xFF)
    {
        if (sub_0000000144B89B30(pArg2))
            sub_0000000144B91F80(pArg1, sub_0000000144B924E0(pArg2));
        if (sub_0000000144B88C10(pArg2))
        {
            Object_144B63040* pLocal1 = (Object_144B63040*)sub_0000000144B8BAF0(pArg1);
            Object_144B63040* pLocal2 = (Object_144B63040*)sub_0000000144B8A570(pArg2);
            sub_0000000144B63040(pLocal1, pLocal2);
        }
        if (sub_0000000144B88080(pArg2))
            sub_0000000144B8E6E0(pArg1, sub_0000000144B87110(pArg2));
        if (sub_0000000144B88940(pArg2))
            sub_0000000144B91190(pArg1, sub_0000000144B8A280((Object_144B8A280*)pArg2));
        if (sub_0000000144B89040(pArg2))
            sub_0000000144B91680((Object_144B91680*)pArg1, sub_0000000144B8CAA0((Object_144B8CAA0*)pArg2));
        if (sub_0000000144B89B80(pArg2))
            sub_0000000144B91FC0(pArg1, sub_0000000144B92500(pArg2));
        if (sub_0000000144B88260(pArg2))
        {
            void* pLocal3 = sub_0000000144B8B920(pArg1);
            void* pLocal4 = sub_0000000144B89F80(pArg2);
            sub_0000000144B6B1D0(pLocal3, pLocal4);
        }
        if (sub_0000000144B89220(pArg2))
            sub_0000000144B91950(pArg1, sub_0000000144B8CB60(pArg2));
    }
    if (pArg2->an10[0] & 0xFF00 && sub_0000000144B882B0(pArg2))
        sub_0000000144B90BE0((Object_144B90BE0*)pArg1, sub_0000000144B89FE0((Object_144B89FE0*)pArg2));
    void* pLocal5 = sub_0000000144B8C620(pArg1);
    void* pLocal6 = sub_0000000144B928A0(pArg2);
    sub_00000001456DAF70(pLocal5, pLocal6);
}
