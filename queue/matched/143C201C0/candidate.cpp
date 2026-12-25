// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

struct Object_143C201C0;
struct Object_143C201C0
{
    char _unk0x00[0x10];
    int an10[1];                            // 0x10
    char _unk0x14[0x1C];
    unsigned char n30;                      // 0x30
};

void sub_0000000143C22C40(void*, void*);   // 0x0000000143C22C40
bool sub_0000000143C22DD0(void*);   // 0x0000000143C22DD0
bool sub_0000000143C22E20(void*);   // 0x0000000143C22E20
bool sub_0000000143C22E70(void*);   // 0x0000000143C22E70
void* sub_0000000143C23140(void*);   // 0x0000000143C23140
void* sub_0000000143C231F0(void*);   // 0x0000000143C231F0
void* sub_0000000143C23280(void*);   // 0x0000000143C23280
void* sub_0000000143C232A0(void*);   // 0x0000000143C232A0
void* sub_0000000143C23430(void*, void*);   // 0x0000000143C23430
void* sub_0000000143C234E0(void*, void*);   // 0x0000000143C234E0
void sub_0000000143C23590(void*, void*);   // 0x0000000143C23590
void* sub_0000000143C23610(void*);   // 0x0000000143C23610
void sub_00000001456DAF70(void*, void*);   // 0x00000001456DAF70

// 0x0000000143C201C0
void sub_0000000143C201C0(Object_143C201C0* pArg1, Object_143C201C0* pArg2)
{
#line 465 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\client_changed_input_method.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(pArg2 != pArg1)) << "CHECK failed: (&from) != (this): ";
    void* pLocal1 = &pArg1->n30;
    sub_0000000143C22C40(pLocal1, &pArg2->n30);
    if (pArg2->an10[0] & 0xFF)
    {
        if (sub_0000000143C22DD0(pArg2))
            sub_0000000143C23430(pArg1, sub_0000000143C231F0(pArg2));
        if (sub_0000000143C22E20(pArg2))
            sub_0000000143C234E0(pArg1, sub_0000000143C23280(pArg2));
        if (sub_0000000143C22E70(pArg2))
            sub_0000000143C23590(pArg1, sub_0000000143C232A0(pArg2));
    }
    void* pLocal2 = sub_0000000143C23140(pArg1);
    void* pLocal3 = sub_0000000143C23610(pArg2);
    sub_00000001456DAF70(pLocal2, pLocal3);
}
