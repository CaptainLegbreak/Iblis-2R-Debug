// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

void* sub_00000001403E58D0(unsigned int, void*);   // 0x00000001403E58D0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001403E4A30
void* sub_00000001403E4A30(int nArg1, unsigned char* buffer)
{
#line 116 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\itoa.h"
    D2_ASSERT(buffer != 0);
    int nLocal1 = nArg1;
    if (nArg1 < 0)
    {
        *buffer = 45;
        ++buffer;
        nLocal1 = ~nLocal1 + 1;
    }
    return sub_00000001403E58D0(nLocal1, buffer);
}
