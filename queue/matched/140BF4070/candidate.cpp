// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2GameStrc;
struct UNIT;

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_00000001409E9060(D2DynamicPathStrc*);   // 0x00000001409E9060
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9090(D2DynamicPathStrc*);   // 0x00000001409E9090
// iblis: differs the types here are placeholders, and the code is the same
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140BF4070
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc* pArg1, UNIT* pArg2, int* pArg3, int* pArg4)
{
    UNIT* pLocal1 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (pLocal1)
    {
        *pArg3 = UnitGetGameX(pLocal1);
        *pArg4 = UnitGetGameY(pLocal1);
    }
    else
    {
        D2DynamicPathStrc* pLocal2 = sub_00000001409F41F0(pArg2);
        *pArg3 = sub_00000001409E9060((D2DynamicPathStrc*)pLocal2);
        *pArg4 = sub_00000001409E9090((D2DynamicPathStrc*)pLocal2);
    }
    if (*pArg3 == 0 || *pArg4 == 0)
        return 0;
    return 1;
}
