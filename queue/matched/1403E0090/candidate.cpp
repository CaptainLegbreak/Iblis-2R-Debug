// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001403DB850(void*, unsigned char);   // 0x00000001403DB850
void sub_00000001403DE4E0(void*, int);   // 0x00000001403DE4E0
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001403E2090(void*, void*, int);   // 0x00000001403E2090
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001403E0090
bool sub_00000001403E0090(void* pArg1, void* str, int nArg3, unsigned char nArg4)
{
#line 111 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\prettywriter.h"
    D2_ASSERT(str != 0);
    sub_00000001403DE4E0(pArg1, 5);
    return sub_00000001403DB850(pArg1, sub_00000001403E2090(pArg1, str, nArg3));
}
