// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

struct D2DynamicPathStrc;
struct Object_140B08390;
struct Object_140B08390_1;
struct UNIT;
struct Object_140B08390_1
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
};
struct Object_140B08390
{
    char _unk0x00[0x70];
    UNIT* hTarget;                          // 0x70
    char _unk0x78[0x15];
    unsigned char n8D;                      // 0x8D
};

bool PATH_GetDirection(void*);   // 0x00000001409E8A50
// iblis: differs the types here are placeholders, and the code is the same
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
float sub_0000000141973960(int);   // 0x0000000141973960
float sub_00000001419739A0(int);   // 0x00000001419739A0

// 0x0000000140B08390
void sub_0000000140B08390(Object_140B08390_1* pArg1, Object_140B08390* ptPath)
{
#line 579 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathUtil.cpp"
    D2_ASSERT(ptPath);
#line 580 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathUtil.cpp"
    D2_ASSERT(ptPath->hTarget);
    pArg1->n00 = UnitGetGameX(ptPath->hTarget);
    pArg1->n02 = UnitGetGameY(ptPath->hTarget);
    if (ptPath->n8D)
    {
        int nLocal1 = PATH_GetDirection(sub_00000001409F41F0(ptPath->hTarget));
        nLocal1 <<= 3;
        nLocal1 += ptPath->n8D << 8;
        nLocal1 &= 511;
        float fLocal2 = (float)ptPath->n8D;
        int nLocal3 = pArg1->n00;
        pArg1->n00 = (unsigned short)(nLocal3 + (int)(sub_0000000141973960(nLocal1) * fLocal2));
        int nLocal4 = pArg1->n02;
        pArg1->n02 = (unsigned short)(nLocal4 + (int)(sub_00000001419739A0(nLocal1) * fLocal2));
    }
}
