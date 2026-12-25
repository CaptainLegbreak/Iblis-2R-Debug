// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

void* sub_000000014101D360(void*, unsigned char);   // 0x000000014101D360
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001432E6790(void*, void*);   // 0x00000001432E6790

// 0x00000001432DCD70
void* sub_00000001432DCD70(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (0)
        sub_00000001432E6790(pArg3, &pArg4);
#line 330 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\null\\null_backend.cpp"
    D2_ASSERT(false);
    sub_000000014101D360(pArg2, 1);
    return pArg2;
}
