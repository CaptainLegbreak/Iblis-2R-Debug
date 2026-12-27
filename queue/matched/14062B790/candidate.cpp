// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct UNIT;

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014061BCA0(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BCA0
bool PATH_GetDirection(void*);   // 0x00000001409E8A50
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E8B60(D2DynamicPathStrc*, unsigned char);   // 0x00000001409E8B60
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_00000001409F9A70(UNIT*, int);   // 0x00000001409F9A70
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int sub_0000000140AF0B40(void*);   // 0x0000000140AF0B40
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_0000000140AF4240(UNIT*);   // 0x0000000140AF4240
int sub_0000000140AF43E0(UNIT*);   // 0x0000000140AF43E0

// 0x000000014062B790
int sub_000000014062B790(UNIT* pArg1, void* pArg2)
{
    if (pArg2)
        return 0;
    int nLocal1 = -1;
    switch (sub_0000000140AF0B40(pArg1))
    {
    case 272:
        nLocal1 = 344;
        break;
    case 273:
        nLocal1 = 345;
        break;
    case 274:
        nLocal1 = 345;
        break;
    case 417:
        nLocal1 = 345;
    }
    int nLocal2 = 0;
    int nLocal3 = 0;
    if (pArg1 && UnitGetType(pArg1) == 3)
    {
        nLocal2 = sub_0000000140AF4240(pArg1);
        nLocal3 = sub_0000000140AF43E0(pArg1);
    }
    int nLocal4 = GetUnitCastId(pArg1);
    int nLocal5 = sub_0000000140AF0030(pArg1);
    int nLocal6 = sub_0000000140AF0260(pArg1);
    int nLocal7 = UnitGetGameY(pArg1);
    int nLocal8 = UnitGetGameX(pArg1);
    void* pLocal9 = sub_000000014039A770(pArg1);
    UNIT* pLocal10 = (UNIT*)sub_000000014061BCA0(pLocal9, nLocal1, nLocal8, nLocal7, nLocal6, nLocal5, nLocal4, nLocal2, nLocal3);
    if (pLocal10)
    {
        D2DynamicPathStrc* pLocal11 = sub_00000001409F41F0(pArg1);
        D2DynamicPathStrc* pLocal12 = sub_00000001409F41F0(pLocal10);
        sub_00000001409E8B60((D2DynamicPathStrc*)pLocal12, PATH_GetDirection(pLocal11));
        sub_00000001409F9A70(pLocal10, 128);
    }
    return 1;
}
