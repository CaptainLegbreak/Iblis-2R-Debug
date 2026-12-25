// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14101D360;

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void sub_0000000143319C20(void*, void*, void*, void*);   // 0x0000000143319C20

// 0x00000001432F35A0
void* sub_00000001432F35A0(void* pArg1, Object_14101D360* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    if (0)
        sub_0000000143319C20(pArg3, pArg4, &pArg5, &pArg6);
#line 2142 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
    D2_ASSERT(false);
    sub_000000014101D360(pArg2, 1);
    return pArg2;
}
