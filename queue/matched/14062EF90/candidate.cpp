// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct UNIT;

int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0
void sub_000000014061C6E0(void*, float);   // 0x000000014061C6E0
int sub_00000001409E7B60(void*, void*, int, int);   // 0x00000001409E7B60
void sub_00000001409E8EF0(void*, unsigned int, unsigned int);   // 0x00000001409E8EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
int sub_0000000140AF1A60(void*);   // 0x0000000140AF1A60
int sub_0000000140AF21E0(void*);   // 0x0000000140AF21E0

// 0x000000014062EF90
void sub_000000014062EF90(UNIT* pArg1, float fArg2)
{
    D2DynamicPathStrc* pLocal1 = sub_00000001409F41F0(pArg1);
    int nLocal2 = UNITS_GetXPosition(pArg1);
    int nLocal3 = UNITS_GetYPosition(pArg1);
    int nLocal4 = nLocal2 - sub_0000000140AF1A60(pArg1);
    int nLocal5 = nLocal3 - sub_0000000140AF21E0(pArg1);
    sub_00000001409E8EF0(pLocal1, nLocal2 + nLocal5, nLocal3 - nLocal4);
    sub_00000001409E7B60(pLocal1, pArg1, 0, 1);
    sub_0000000140AF0910(pArg1);
    sub_000000014061C6E0(pArg1, fArg2);
}
