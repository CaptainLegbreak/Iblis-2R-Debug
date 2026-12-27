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
void GFXUTIL_SetMotionVectorC(void*, int, int, int, int);   // 0x00000001405F13B0
void sub_00000001405F2350(void*);   // 0x00000001405F2350
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001405F23F0(UNIT*, int);   // 0x00000001405F23F0
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
int PATH_CalculatePath(void*, void*, int, int);   // 0x00000001409E7B60
void sub_00000001409E85E0(D2DynamicPathStrc*, int, void*, int);   // 0x00000001409E85E0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E8EF0(void*, unsigned int, unsigned int);   // 0x00000001409E8EF0
// iblis: differs the types here are placeholders, and the code is the same
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
int sub_0000000140AF1AE0(void*);   // 0x0000000140AF1AE0
int sub_0000000140AF2060(void*);   // 0x0000000140AF2060
int sub_0000000140AF24E0(void*);   // 0x0000000140AF24E0
void sub_0000000140AF2520(void*, int);   // 0x0000000140AF2520

// 0x000000014062D830
void sub_000000014062D830(UNIT* pArg1, float fArg2)
{
    D2DynamicPathStrc* pLocal1 = sub_00000001409F41F0(pArg1);
    if (!pLocal1)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    UNIT* pLocal2 = (UNIT*)sub_000000014039C7B0(sub_0000000140AF1AE0(pArg1), 3);
    if (!pLocal2)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg1);
    int nLocal4 = sub_0000000140AF2060(pLocal2);
    int nLocal5 = sub_00000001409A26A0(pArg1, pLocal2);
    int nLocal6 = sub_0000000140491090(pLocal3, 5) > 1 ? sub_0000000140491090(pLocal3, 5) : 1;
    int nLocal7 = sub_0000000140AF24E0(pArg1);
    if (nLocal7 != nLocal4 && nLocal4 > 1)
    {
        sub_0000000140AF2520(pArg1, nLocal4);
        int nLocal8;
        int nLocal9;
        switch (nLocal4)
        {
        case 2:
            sub_00000001409E85E0((D2DynamicPathStrc*)pLocal1, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x188E);
            sub_00000001405F2350(pArg1);
            sub_00000001405F1270(pArg1, 0, 0, 6, 1);
            GFXUTIL_SetMotionVectorC(pArg1, 0, 0, sub_0000000140491090(pLocal3, 40) + 170, 0);
            sub_00000001405F23F0(pArg1, 1);
            nLocal9 = UnitGetGameY(pLocal2);
            nLocal8 = UnitGetGameX(pLocal2);
            sub_00000001409E8EF0(pLocal1, nLocal8, nLocal9);
            sub_00000001409E85E0((D2DynamicPathStrc*)pLocal1, 768, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1896);
            PATH_CalculatePath(pLocal1, pArg1, 0, 1);
            break;
        case 3:
            sub_00000001405F2350(pArg1);
            sub_00000001405F1270(pArg1, 0, 0, -6, 1);
            GFXUTIL_SetMotionVectorC(pArg1, 0, 0, sub_0000000140491090(pLocal3, 40), 0);
            sub_00000001405F23F0(pArg1, 0);
            PATH_CalculatePath(pLocal1, pArg1, 0, 1);
            break;
        case 4:
            sub_00000001405F2350(pArg1);
            sub_00000001405F1270(pArg1, 0, 0, 20, 1);
            GFXUTIL_SetMotionVectorC(pArg1, 0, 0, 400, 0);
            sub_00000001405F23F0(pArg1, 1);
            PATH_CalculatePath(pLocal1, pArg1, 0, 1);
        }
    }
    else if (nLocal5 < nLocal6 && nLocal7 == 0)
    {
        sub_0000000140AF2520(pArg1, 1);
        sub_00000001405F2350(pArg1);
        sub_00000001405F1270(pArg1, 0, 0, 1, 1);
    }
    else if (nLocal7 == 1)
    {
        int nLocal10 = UnitGetGameX(pArg1);
        int nLocal11 = nLocal10 - UnitGetGameX(pLocal2);
        int nLocal12 = UnitGetGameY(pArg1);
        int nLocal13 = nLocal12 - UnitGetGameY(pLocal2);
        if (nLocal11 != 0 || nLocal13 != 0)
        {
            int nLocal14 = UnitGetGameY(pArg1) + nLocal11;
            int nLocal15 = UnitGetGameX(pArg1) - nLocal13;
            sub_00000001409E8EF0(pLocal1, nLocal15, nLocal14);
            sub_00000001409E85E0((D2DynamicPathStrc*)pLocal1, 0xA00, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x18BB);
            PATH_CalculatePath(pLocal1, pArg1, 0, 1);
        }
    }
    else if (nLocal7 == 3)
    {
        int nLocal16 = UnitGetGameY(pLocal2);
        int nLocal17 = UnitGetGameX(pLocal2);
        sub_00000001409E8EF0(pLocal1, nLocal17, nLocal16);
        sub_00000001409E85E0((D2DynamicPathStrc*)pLocal1, 512, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x18C4);
        PATH_CalculatePath(pLocal1, pArg1, 0, 1);
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}
