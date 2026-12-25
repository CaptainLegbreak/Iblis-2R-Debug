// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

struct Object_140AE71A0;
struct Object_140AE71A0_1;
struct Object_140AE71A0_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_140AE71A0
{
    void* _unk0x00[5];
};

void sub_00000001419F3AF0(void*, void*, void*);   // 0x00000001419F3AF0
int sub_00000001419F3F20(void*, void*, void*, int);   // 0x00000001419F3F20

// 0x0000000140AE71A0
void sub_0000000140AE71A0(short nArg1, long long* pArg2, float* pArg3, unsigned char* pArg4)
{
    Object_140AE71A0 tLocal1;
    sub_00000001419F3AF0(&tLocal1, &nArg1, (void*)2);
    unsigned int nLocal2 = sub_00000001419F3F20(&tLocal1, (void*)10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Cmd\\CmdUtil.cpp", 37);
    unsigned int nLocal3 = sub_00000001419F3F20(&tLocal1, (void*)5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Cmd\\CmdUtil.cpp", 38);
    *pArg4 = sub_00000001419F3F20(&tLocal1, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Cmd\\CmdUtil.cpp", 39) ? true : false;
    float fLocal4 = (float)nLocal2 / 1024.0f * 6.2831855f - 3.1415927f;
    Object_140AE71A0_1 tLocal5;
    tLocal5.f00 = cosf(fLocal4);
    tLocal5.f04 = sinf(fLocal4);
    *pArg2 = *(long long*)&tLocal5;
    *pArg3 = (float)nLocal3 / 31.0f;
}
