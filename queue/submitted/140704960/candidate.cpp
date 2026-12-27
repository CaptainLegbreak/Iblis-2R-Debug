// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct UNIT;

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140704840(void*, void*, void*);   // 0x0000000140704840
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9060(D2DynamicPathStrc*);   // 0x00000001409E9060
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9090(D2DynamicPathStrc*);   // 0x00000001409E9090
// iblis: differs the types here are placeholders, and the code is the same
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0

// 0x0000000140704960
int sub_0000000140704960(UNIT* pArg1, int* pArg2, int* pArg3)
{
    UNIT* pLocal1 = UnitGetEnemy(pArg1);
    if (pLocal1)
    {
        *pArg2 = UnitGetGameX(pLocal1);
        *pArg3 = UnitGetGameY(pLocal1);
    }
    else
    {
        D2DynamicPathStrc* pLocal2 = sub_00000001409F41F0(pArg1);
        *pArg2 = sub_00000001409E9060((D2DynamicPathStrc*)pLocal2);
        *pArg3 = sub_00000001409E9090((D2DynamicPathStrc*)pLocal2);
    }
    if (*pArg2 == 0 || *pArg3 == 0)
        sub_0000000140704840(pArg1, pArg2, pArg3);
    return 1;
}
