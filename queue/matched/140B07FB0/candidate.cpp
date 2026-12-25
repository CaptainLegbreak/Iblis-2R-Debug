// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2DynamicPathStrc;
struct Object_140B07FB0;
struct UNIT;
struct Object_140B07FB0
{
    char _unk0x00[0x10];
    unsigned short n10;                     // 0x10
    unsigned short n12;                     // 0x12
    char _unk0x14[0x5C];
    UNIT* hTarget;                          // 0x70
    char _unk0x78[0x15];
    unsigned char n8D;                      // 0x8D
};

bool sub_00000001409E8A50(void*);   // 0x00000001409E8A50
// iblis: differs the class name of a placeholder constructor is not the function's name
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
float sub_0000000141973960(int);   // 0x0000000141973960
float sub_00000001419739A0(int);   // 0x00000001419739A0

// 0x0000000140B07FB0
void sub_0000000140B07FB0(Object_140B07FB0* ptPath)
{
#line 558 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathUtil.cpp"
    D2_ASSERT(ptPath);
#line 559 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathUtil.cpp"
    D2_ASSERT(ptPath->hTarget);
    int nLocal1 = sub_00000001409E8A50(sub_00000001409F41F0(ptPath->hTarget));
    nLocal1 <<= 3;
    nLocal1 += ptPath->n8D << 8;
    nLocal1 &= 511;
    float fLocal2 = (float)ptPath->n8D;
    int nLocal3 = ptPath->n10;
    ptPath->n10 = (unsigned short)(nLocal3 + (int)(sub_0000000141973960(nLocal1) * fLocal2));
    int nLocal4 = ptPath->n12;
    ptPath->n12 = (unsigned short)(nLocal4 + (int)(sub_00000001419739A0(nLocal1) * fLocal2));
}
