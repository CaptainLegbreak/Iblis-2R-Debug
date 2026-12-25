// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

int sub_0000000143BE7040(void*);   // 0x0000000143BE7040
void* sub_0000000145245220(void*);   // 0x0000000145245220

// 0x0000000145243870
void sub_0000000145243870(void*** pArg1, int nArg2)
{
#line 890 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\protobuf_blz\\2.6.0.31\\include\\google\\protobuf\\repeated_field.h"
    GOOGLE_LOG_IF(FATAL, !(nArg2 >= 0)) << "CHECK failed: (index) >= (0): ";
#line 891 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\protobuf_blz\\2.6.0.31\\include\\google\\protobuf\\repeated_field.h"
    GOOGLE_LOG_IF(FATAL, !(nArg2 < sub_0000000143BE7040(pArg1))) << "CHECK failed: (index) < (size()): ";
    sub_0000000145245220((*pArg1)[nArg2]);
}
