// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct UNIT;

int sub_00000001409E86B0(D2DynamicPathStrc*);   // 0x00000001409E86B0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0

// 0x0000000141420A80
float sub_0000000141420A80(UNIT* pArg1)
{
    float fLocal1 = (float)sub_00000001409E86B0(sub_00000001409F41F0(pArg1)) / 256.0f;
    float fLocal2 = fLocal1 * 1.5625f;
    return fLocal2;
}
