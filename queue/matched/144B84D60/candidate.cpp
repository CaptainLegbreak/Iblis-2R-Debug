// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

struct Object_144B84D60;
struct Object_144B84D60
{
    void** p00;                             // 0x00
    int n08;                                // 0x08
};

void* sub_0000000144B83EE0(void*, void*, void*, int);   // 0x0000000144B83EE0
void sub_0000000144B854C0(void*, int);   // 0x0000000144B854C0

// 0x0000000144B84D60
void sub_0000000144B84D60(Object_144B84D60* pArg1, Object_144B84D60* pArg2)
{
#line 725 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\protobuf_blz\\2.6.0.31\\include\\google\\protobuf\\repeated_field.h"
    GOOGLE_LOG_IF(FATAL, !(pArg2 != pArg1)) << "CHECK failed: (&other) != (this): ";
    if (pArg2->n08 != 0)
    {
        sub_0000000144B854C0(pArg1, pArg1->n08 + pArg2->n08);
        sub_0000000144B83EE0(pArg1, &pArg1->p00[pArg1->n08], pArg2->p00, pArg2->n08);
        pArg1->n08 += pArg2->n08;
    }
}
