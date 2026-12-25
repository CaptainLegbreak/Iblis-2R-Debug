// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

void* common_fsopen(void*, void*, void*);   // 0x00000001403358A0
// iblis: differs the function keeps parameters of other sizes
void* sub_0000000143704250(void*);   // 0x0000000143704250
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143703D10
void* sub_0000000143703D10(void* path, void* buffer, void* pArg3)
{
#line 273 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\Path.cpp"
    D2_ASSERT(path != nullptr);
#line 274 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\Path.cpp"
    D2_ASSERT(buffer != nullptr);
    return common_fsopen(buffer, sub_0000000143704250(path), pArg3);
}
