// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    NUM_RESURRECTED_FONTCOLORS = 39,
};
struct Object_1416D2D70;
struct Object_1416D2D70_1;
struct Object_1416D2D70_1
{
    void* _unk0x00[2];
};
struct Object_1416D2D70
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

void* sub_00000001416D5F80(void*, int, int);   // 0x00000001416D5F80
int sub_00000001416EB050();   // 0x00000001416EB050

// 0x00000001416D2D70
void* sub_00000001416D2D70(Object_1416D2D70* pArg1, int value, int nArg3)
{
#line 19 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinFont.cpp"
    D2_ASSERT(value >= 0 && value < NUM_RESURRECTED_FONTCOLORS);
    Object_1416D2D70 tLocal1;
    Object_1416D2D70 tLocal2;
    switch (sub_00000001416EB050())
    {
    case 2:
    case 3:
    case 7:
        tLocal2.n00 = 153;
        tLocal2.n04 = 127;
        tLocal2.n08 = 0;
        tLocal2.n0C = 255;
        *pArg1 = tLocal2;
        return pArg1;
    case 9:
    case 10:
        tLocal1.n00 = 0;
        tLocal1.n04 = 0;
        tLocal1.n08 = 0;
        tLocal1.n0C = 255;
        *pArg1 = tLocal1;
        return pArg1;
    }
    Object_1416D2D70 tLocal3;
    Object_1416D2D70_1 tLocal4;
    tLocal3 = *(Object_1416D2D70*)sub_00000001416D5F80(&tLocal4, value, nArg3);
    *pArg1 = tLocal3;
    return pArg1;
}
