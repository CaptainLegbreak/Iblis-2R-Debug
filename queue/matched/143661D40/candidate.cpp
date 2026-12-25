// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143661D40;
struct Object_143661D40_1;
struct Object_143661D40_2;
struct Object_143661D40_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    void* p20;                              // 0x20
};
struct Object_143661D40_1
{
    char _unk0x00[0x8];
    Object_143661D40_2* p08;                // 0x08
};
struct Object_143661D40
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                      // 0x40
};

void* sub_0000000143663300(void*, void*);   // 0x0000000143663300
void sub_00000001437AC830(void*);   // 0x00000001437AC830
void sub_00000001437AC860(void*);   // 0x00000001437AC860
extern "C" __declspec(dllimport) void CancelIoEx(void*, void*);

// 0x0000000143661D40
unsigned char sub_0000000143661D40(Object_143661D40* instance, void* pArg2)
{
#line 488 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\aio\\1.1.11\\src\\aio.win32.cpp"
    D2_ASSERT(instance);
    sub_00000001437AC830(&instance->n38);
    void* pLocal1 = &instance->n40;
    Object_143661D40_1* pLocal2 = (Object_143661D40_1*)sub_0000000143663300(pLocal1, &pArg2);
    Object_143661D40_2* pLocal3 = pLocal2 ? pLocal2->p08 : nullptr;
    sub_00000001437AC860(&instance->n38);
    if (!pLocal3)
        return 1;
    if (pLocal3->p20 == (void*)-1)
        return 0;
    CancelIoEx(pLocal3->p20, &pLocal3->n00);
    return 0;
}
