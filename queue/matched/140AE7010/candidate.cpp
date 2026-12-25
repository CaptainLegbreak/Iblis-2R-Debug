// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>
#include "D2Assert.h"

struct Object_140AE7010;
struct Object_140AE7010_1;
struct Object_140AE7010_1
{
    void* _unk0x00[6];
};
struct Object_140AE7010
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

void* sub_00000001404ED230(void*, void*, void*);   // 0x00000001404ED230
float sub_00000001409F1D60(float, float, float, float, float);   // 0x00000001409F1D60
float sub_00000001409F3520(float);   // 0x00000001409F3520
bool bcIsNormalized(void*);   // 0x0000000140AE73B0
void sub_00000001419F3AF0(void*, void*, void*);   // 0x00000001419F3AF0
void sub_00000001419F3BD0(void*, int, void*, void*, int);   // 0x00000001419F3BD0

// 0x0000000140AE7010
unsigned short sub_0000000140AE7010(Object_140AE7010* direction, float fArg2, unsigned char nArg3)
{
#line 18 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Cmd\\CmdUtil.cpp"
    D2_ASSERT(bcIsNormalized(direction));
    float fLocal1 = sub_00000001409F3520(atan2f(direction->f04, direction->f00));
    unsigned short nLocal2 = (unsigned short)(int)sub_00000001409F1D60(fLocal1, -3.1415927f, 3.1415927f, 0.0f, 1024.0f);
    float fLocal3 = 1.0f;
    float fLocal4 = 0.0f;
    unsigned short nLocal5 = (unsigned short)(int)(*(float*)sub_00000001404ED230(&fArg2, &fLocal4, &fLocal3) * 31.0f);
    Object_140AE7010_1 tLocal6;
    unsigned short nLocal7;
    sub_00000001419F3AF0(&tLocal6, &nLocal7, (void*)2);
    sub_00000001419F3BD0(&tLocal6, nLocal2, (void*)10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Cmd\\CmdUtil.cpp", 26);
    sub_00000001419F3BD0(&tLocal6, nLocal5, (void*)5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Cmd\\CmdUtil.cpp", 27);
    sub_00000001419F3BD0(&tLocal6, nArg3, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Cmd\\CmdUtil.cpp", 28);
    return nLocal7;
}
