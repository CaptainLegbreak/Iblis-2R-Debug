// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143661E30;
struct Object_143661E30_1;
struct Object_143661E30_2;
struct Object_143661E30_2
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_143661E30_1
{
    char _unk0x00[0x8];
    Object_143661E30_2* p08;                // 0x08
};
struct Object_143661E30
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                      // 0x40
};

void* sub_0000000143663300(void*, void*);   // 0x0000000143663300
void sub_00000001437AC830(void*);   // 0x00000001437AC830
void sub_00000001437AC860(void*);   // 0x00000001437AC860
extern "C" __declspec(dllimport) int WaitForSingleObject(void*, int);

// 0x0000000143661E30
bool sub_0000000143661E30(void* instance, void* pArg2)
{
#line 509 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\aio\\1.1.11\\src\\aio.win32.cpp"
    D2_ASSERT(instance);
    sub_00000001437AC830(&((Object_143661E30*)instance)->n38);
    void* pLocal1 = &((Object_143661E30*)instance)->n40;
    Object_143661E30_1* pLocal2 = (Object_143661E30_1*)sub_0000000143663300(pLocal1, &pArg2);
    Object_143661E30_2* pLocal3 = pLocal2 ? pLocal2->p08 : nullptr;
    sub_00000001437AC860(&((Object_143661E30*)instance)->n38);
    if (!pLocal3)
        return true;
    int nLocal4 = WaitForSingleObject(pLocal3->p28, 0);
    return nLocal4 == 0;
}
