// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_1409E96E0;
struct UNIT;

UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
int sub_00000001409E96E0(Object_1409E96E0*);   // 0x00000001409E96E0
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0

// 0x00000001404A2A70
bool sub_00000001404A2A70(UNIT* pArg1, unsigned int* pArg2, UNIT* pArg3, int* pArg4, int* pArg5)
{
    bool bLocal1 = false;
    *pArg2 = UNITS_GetUnitMode((UNIT const*)pArg1);
    pArg3 = UnitGetEnemy(pArg1);
    *pArg4 = 0;
    *pArg5 = 0;
    sub_0000000140704960(pArg1, pArg4, pArg5);
    switch ((int)*pArg2)
    {
    case 2:
    case 3:
    case 6:
        bLocal1 = sub_00000001409E96E0((Object_1409E96E0*)sub_00000001409F41F0(pArg1)) != 17;
    }
    return bLocal1;
}
