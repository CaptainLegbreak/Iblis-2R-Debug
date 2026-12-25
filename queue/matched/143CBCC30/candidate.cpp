// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

int sub_0000000143BE7040(void*);   // 0x0000000143BE7040
void* sub_0000000143CBDD70(void*);   // 0x0000000143CBDD70

// 0x0000000143CBCC30
void* sub_0000000143CBCC30(void*** pArg1, int nArg2)
{
#line 881 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\protobuf_blz\\2.6.0.31\\include\\google\\protobuf\\repeated_field.h"
    GOOGLE_LOG_IF(FATAL, !(nArg2 >= 0)) << "CHECK failed: (index) >= (0): ";
#line 882 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\protobuf_blz\\2.6.0.31\\include\\google\\protobuf\\repeated_field.h"
    GOOGLE_LOG_IF(FATAL, !(nArg2 < sub_0000000143BE7040(pArg1))) << "CHECK failed: (index) < (size()): ";
    return sub_0000000143CBDD70((*pArg1)[nArg2]);
}
