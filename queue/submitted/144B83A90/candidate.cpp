// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

struct Object_144B83A90;
struct Object_144B83A90
{
    unsigned char* p00;                     // 0x00
    int n08;                                // 0x08
};

int sub_0000000144B83C50(void*);   // 0x0000000144B83C50
int sub_0000000144B92380(void*);   // 0x0000000144B92380

// 0x0000000144B83A90
void sub_0000000144B83A90(Object_144B83A90* pArg1, unsigned char* pArg2)
{
#line 638 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\protobuf_blz\\2.6.0.31\\include\\google\\protobuf\\repeated_field.h"
    GOOGLE_LOG_IF(FATAL, !(sub_0000000144B92380(pArg1) < sub_0000000144B83C50(pArg1))) << "CHECK failed: (size()) < (Capacity()): ";
    pArg1->p00[pArg1->n08] = *pArg2;
    ++pArg1->n08;
}
