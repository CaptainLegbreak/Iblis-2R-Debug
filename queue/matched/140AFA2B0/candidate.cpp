// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct UNIT;

void sub_00000001409E8B60(void*, unsigned char);   // 0x00000001409E8B60
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0

// 0x0000000140AFA2B0
void sub_0000000140AFA2B0(UNIT* pArg1, int nArg2)
{
    int nLocal1 = nArg2;
    sub_00000001409E8B60(sub_00000001409F41F0(pArg1), (unsigned char)nLocal1);
}
