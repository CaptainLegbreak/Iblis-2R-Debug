// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_1409E9060;
struct Object_1409E9090;
struct UNIT;

int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0
UNIT* Target(UNIT*);   // 0x000000014039EF70
void sub_0000000140704840(void*, void*, void*);   // 0x0000000140704840
int sub_00000001409E9060(Object_1409E9060*);   // 0x00000001409E9060
int sub_00000001409E9090(Object_1409E9090*);   // 0x00000001409E9090
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0

// 0x0000000140704960
int sub_0000000140704960(UNIT* pArg1, int* pArg2, int* pArg3)
{
    UNIT* pLocal1 = Target(pArg1);
    if (pLocal1)
    {
        *pArg2 = UNITS_GetXPosition(pLocal1);
        *pArg3 = UNITS_GetYPosition(pLocal1);
    }
    else
    {
        D2DynamicPathStrc* pLocal2 = sub_00000001409F41F0(pArg1);
        *pArg2 = sub_00000001409E9060((Object_1409E9060*)pLocal2);
        *pArg3 = sub_00000001409E9090((Object_1409E9090*)pLocal2);
    }
    if (*pArg2 == 0 || *pArg3 == 0)
        sub_0000000140704840(pArg1, pArg2, pArg3);
    return 1;
}
