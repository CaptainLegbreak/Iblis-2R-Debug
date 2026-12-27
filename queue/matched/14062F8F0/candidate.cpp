// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2SeedStrc;
struct UNIT;

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039C7B0(int, int);   // 0x000000014039C7B0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001405F1270(void*, int, int, int, int);   // 0x00000001405F1270
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001405F2350(void*);   // 0x00000001405F2350
// iblis: differs the types here are placeholders, and the code is the same
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
int PATH_CalculatePath(void*, void*, int, int);   // 0x00000001409E7B60
void sub_00000001409E85E0(D2DynamicPathStrc*, int, void*, int);   // 0x00000001409E85E0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E8EF0(void*, unsigned int, unsigned int);   // 0x00000001409E8EF0
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
int sub_0000000140AF1AE0(void*);   // 0x0000000140AF1AE0
int sub_0000000140AF20E0(void*);   // 0x0000000140AF20E0
int sub_0000000140AF2560(void*);   // 0x0000000140AF2560
void sub_0000000140AF25A0(void*, int);   // 0x0000000140AF25A0

// 0x000000014062F8F0
void sub_000000014062F8F0(UNIT* pArg1, float fArg2)
{
    D2SeedStrc* pLocal1 = UNITS_GetSeed(pArg1);
    int nLocal2 = sub_0000000140AF2560(pArg1);
    D2DynamicPathStrc* pLocal3 = sub_00000001409F41F0(pArg1);
    if (!pLocal3)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    UNIT* pLocal4 = (UNIT*)sub_000000014039C7B0(sub_0000000140AF1AE0(pArg1), 3);
    if (!pLocal4)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    int nLocal5 = sub_0000000140AF20E0(pLocal4);
    if (nLocal2 != nLocal5 && nLocal5 >= 2 && !sub_0000000140491090(pLocal1, 25))
    {
        sub_0000000140AF25A0(pArg1, nLocal5);
        switch (nLocal5)
        {
        case 2:
            sub_00000001409E85E0((D2DynamicPathStrc*)pLocal3, 0xF00, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1B39);
            sub_00000001409E8EF0(pLocal3, 0x3B1F, 0x170C);
            PATH_CalculatePath(pLocal3, pArg1, 0, 1);
        }
    }
    else if (nLocal2 == 0 && !sub_0000000140491090(pLocal1, 10))
    {
        sub_0000000140AF25A0(pArg1, 1);
        sub_00000001405F2350(pArg1);
        sub_00000001409E85E0((D2DynamicPathStrc*)pLocal3, 0xF00, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1B44);
        if (sub_0000000140491090(pLocal1, 2))
            sub_00000001405F1270(pArg1, 0, 0, 1, 1);
    }
    else if (nLocal2 == 1)
    {
        int nLocal6 = UnitGetGameX(pArg1);
        int nLocal7 = nLocal6 - UnitGetGameX(pLocal4);
        int nLocal8 = UnitGetGameY(pArg1);
        int nLocal9 = nLocal8 - UnitGetGameY(pLocal4);
        if ((unsigned int)UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1B4F) / 2 % 2)
        {
            nLocal7 = -nLocal7;
            nLocal9 = -nLocal9;
        }
        if (nLocal7 != 0 || nLocal9 != 0)
        {
            int nLocal10 = UnitGetGameY(pArg1) + nLocal7;
            int nLocal11 = UnitGetGameX(pArg1) - nLocal9;
            sub_00000001409E8EF0(pLocal3, nLocal11, nLocal10);
            PATH_CalculatePath(pLocal3, pArg1, 0, 1);
        }
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}
