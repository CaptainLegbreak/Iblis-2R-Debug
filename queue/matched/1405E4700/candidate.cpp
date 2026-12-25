// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// 0x00000001405E4700
void* sub_00000001405E4700(void* string, int nArg2)
{
#line 22 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\SStr.inl"
    D2_ASSERT(string != nullptr);
    return (void*)strchr((const char*)string, nArg2);
}
