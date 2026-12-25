// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

struct Object_144B855E0;
struct Object_144B855E0
{
    long long n00;                          // 0x00
    int n08;                                // 0x08
};

void* sub_0000000144B83F30(void*, void*, void*, int);   // 0x0000000144B83F30
void sub_0000000144B855E0(Object_144B855E0*, int);   // 0x0000000144B855E0

// 0x0000000144B84F00
void sub_0000000144B84F00(Object_144B855E0* pArg1, Object_144B855E0* pArg2)
{
#line 725 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\protobuf_blz\\2.6.0.31\\include\\google\\protobuf\\repeated_field.h"
    GOOGLE_LOG_IF(FATAL, !(pArg2 != pArg1)) << "CHECK failed: (&other) != (this): ";
    if (pArg2->n08 != 0)
    {
        sub_0000000144B855E0(pArg1, pArg1->n08 + pArg2->n08);
        sub_0000000144B83F30(pArg1, (void*)((long long)pArg1->n08 + pArg1->n00), (void*)pArg2->n00, pArg2->n08);
        pArg1->n08 += pArg2->n08;
    }
}
