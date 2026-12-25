// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

struct Object_144AA3750;
struct Object_144AA3750
{
    virtual void* Slot0(int);
};

void* sub_0000000144AA2C90(void*, int);   // 0x0000000144AA2C90
void sub_0000000144AA3D10(void*, int, int, void*);   // 0x0000000144AA3D10
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000144AA4B40(void*);   // 0x0000000144AA4B40

// 0x0000000144AA3750
void sub_0000000144AA3750(void* pArg1, int nArg2, int nArg3)
{
#line 1130 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\protobuf_blz\\2.6.0.31\\include\\google\\protobuf\\repeated_field.h"
    GOOGLE_LOG_IF(FATAL, !(nArg2 >= 0)) << "CHECK failed: (start) >= (0): ";
#line 1131 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\protobuf_blz\\2.6.0.31\\include\\google\\protobuf\\repeated_field.h"
    GOOGLE_LOG_IF(FATAL, !(nArg3 >= 0)) << "CHECK failed: (num) >= (0): ";
#line 1132 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\protobuf_blz\\2.6.0.31\\include\\google\\protobuf\\repeated_field.h"
    GOOGLE_LOG_IF(FATAL, !(nArg2 + nArg3 <= sub_0000000144AA4B40(pArg1))) << "CHECK failed: (start + num) <= (size()): ";
    for (int nLocal1 = 0; nLocal1 < nArg3; ++nLocal1)
    {
        Object_144AA3750* pLocal2 = (Object_144AA3750*)sub_0000000144AA2C90(pArg1, nArg2 + nLocal1);
        void* pLocal3;
        if (pLocal2)
            pLocal3 = pLocal2->Slot0(1);
        else
            pLocal3 = nullptr;
    }
    sub_0000000144AA3D10(pArg1, nArg2, nArg3, nullptr);
}
