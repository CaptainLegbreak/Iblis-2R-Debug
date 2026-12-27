// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2SeedStrc;
struct UNIT;

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
void sub_00000001405F1450(UNIT*, int, int);   // 0x00000001405F1450
void* sub_000000014061BDA0(UNIT*, int, int, int, int, int, int, int, int);   // 0x000000014061BDA0
void sub_00000001409E85E0(D2DynamicPathStrc*, int, void*, int);   // 0x00000001409E85E0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E86B0(D2DynamicPathStrc*);   // 0x00000001409E86B0
void sub_00000001409EAAD0(void**, int, int, int);   // 0x00000001409EAAD0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void sub_0000000140AF0330(UNIT*, int);   // 0x0000000140AF0330
int sub_0000000140AF0490(UNIT*);   // 0x0000000140AF0490
int sub_0000000140AF43E0(UNIT*);   // 0x0000000140AF43E0

// 0x000000014062FE30
int sub_000000014062FE30(void* pArg1, void* pArg2)
{
    int aLocal10[] = { 0, 1, 1, 1, 0, -1, -1, -1 };
    int aLocal12[] = { 1, 1, 0, -1, -1, -1, 0, 1 };
    int nLocal1 = UnitGetGameX((UNIT*)pArg1);
    int nLocal2 = UnitGetGameY((UNIT*)pArg1);
    int nLocal3 = 0;
    if (pArg1 && UnitGetType((UNIT*)pArg1) == 3)
    {
        nLocal3 = sub_0000000140AF43E0((UNIT*)pArg1);
    }
    int nLocal4 = GetUnitCastId((UNIT*)pArg1);
    int nLocal5 = sub_0000000140AF0030((UNIT*)pArg1);
    int nLocal6 = sub_0000000140AF0260((UNIT*)pArg1);
    sub_000000014061BDA0((UNIT*)pArg1, 88, 0, 0, nLocal6, nLocal5, nLocal4, 0, nLocal3);
    void* pLocal7 = UNITS_GetSeed((UNIT*)pArg1);
    int nLocal8 = 0;
    for (; nLocal8 < 8; ++nLocal8)
    {
        int nLocal9 = nLocal1 + aLocal10[nLocal8];
        int nLocal11 = nLocal2 + aLocal12[nLocal8];
        int nLocal13 = GetUnitCastId((UNIT*)pArg1);
        int nLocal14 = sub_0000000140AF0030((UNIT*)pArg1);
        int nLocal15 = sub_0000000140AF0260((UNIT*)pArg1);
        void* pLocal16 = sub_000000014061BDA0((UNIT*)pArg1, 89, 0, 0, nLocal15, nLocal14, nLocal13, nLocal8, nLocal3);
        if (pLocal16)
        {
            sub_00000001409EAAD0((void**)sub_00000001409F41F0((UNIT*)pLocal16), nLocal9, nLocal11, 0);
        }
        int nLocal17 = GetUnitCastId((UNIT*)pArg1);
        int nLocal18 = sub_0000000140AF0030((UNIT*)pArg1);
        int nLocal19 = sub_0000000140AF0260((UNIT*)pArg1);
        void* pLocal20 = sub_000000014061BDA0((UNIT*)pArg1, 417, nLocal9, nLocal11, nLocal19, nLocal18, nLocal17, nLocal8, nLocal3);
        if (pLocal20)
        {
            int nLocal21 = sub_0000000140AF0490((UNIT*)pLocal20);
            nLocal21 -= sub_0000000140491090((D2SeedStrc*)pLocal7, nLocal21 / 2);
            sub_0000000140AF0330((UNIT*)pLocal20, nLocal21);
            void* pLocal22 = sub_00000001409F41F0((UNIT*)pLocal20);
            int nLocal23 = sub_0000000140491090((D2SeedStrc*)pLocal7, sub_00000001409E86B0((D2DynamicPathStrc*)pLocal22));
            sub_00000001409E85E0((D2DynamicPathStrc*)pLocal22, nLocal23, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1BE2);
            sub_00000001405F1450((UNIT*)pLocal20, 30, nLocal21);
        }
    }
    return 1;
}
