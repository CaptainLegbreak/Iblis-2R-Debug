// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2GameStrc;
struct Object_1409E9060;
struct Object_1409E9090;
struct UNIT;

int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0
int sub_00000001409E9060(Object_1409E9060*);   // 0x00000001409E9060
int sub_00000001409E9090(Object_1409E9090*);   // 0x00000001409E9090
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
UNIT* Validate(D2GameStrc*, UNIT*);   // 0x0000000140C9B350

// 0x0000000140BF4070
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc* pArg1, UNIT* pArg2, int* pArg3, int* pArg4)
{
    UNIT* pLocal1 = Validate(pArg1, pArg2);
    if (pLocal1)
    {
        *pArg3 = UNITS_GetXPosition(pLocal1);
        *pArg4 = UNITS_GetYPosition(pLocal1);
    }
    else
    {
        D2DynamicPathStrc* pLocal2 = sub_00000001409F41F0(pArg2);
        *pArg3 = sub_00000001409E9060((Object_1409E9060*)pLocal2);
        *pArg4 = sub_00000001409E9090((Object_1409E9090*)pLocal2);
    }
    if (*pArg3 == 0 || *pArg4 == 0)
        return 0;
    return 1;
}
