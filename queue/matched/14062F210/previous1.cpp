// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;
struct Object_14057F5D0;
struct Object_14061AB90;
struct ROOM;
struct UNIT;
struct Object_14062F210;
struct Object_14062F210_1;
struct Object_14062F210
{
    int _unk0x00[3];
};
struct alignas(8) Object_14062F210_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    char _unk0x24[0x8];
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0x8];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x24];
    int n68;                            // 0x68
    char _unk0x6C[0x34];
};

extern char g_0000000145C59DC8[];   // 0x0000000145C59DC8
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(Object_14061AB90*, unsigned int);   // 0x000000014061AB90
void* sub_000000014061BCA0(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BCA0
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
void sub_000000014062F060(UNIT*, int, int);   // 0x000000014062F060
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140AE5EE0(ROOM*, int, int);   // 0x0000000140AE5EE0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int MISSILE_GetFramesLeft(UNIT*);   // 0x0000000140AF0670
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
void sub_0000000140AF1B20(void*, int);   // 0x0000000140AF1B20
void sub_0000000140AF2120(void*, int);   // 0x0000000140AF2120
bool sub_0000000140AF23E0(void*);   // 0x0000000140AF23E0
extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014062F210
void MISSILE_CltDoBaalStormMissile(void* pArg1, float fArg2)
{
    void* pLocal1 = sub_000000014039A770((UNIT*)pArg1);
    if (!pLocal1)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    void* pLocal2 = UNITS_GetSeed((UNIT*)pArg1);
    int nLocal3 = MISSILE_GetFramesLeft((UNIT*)pArg1);
    int nLocal4 = 0;
    for (; nLocal4 < 4; ++nLocal4)
    {
        if (nLocal3 > ((int*)((Object_14062F210*)g_0000000145C59DC8 + nLocal4))[0])
        {
            break;
        }
    }
    if (!(nLocal3 % ((int*)((void*)((Object_14062F210*)g_0000000145C59DC8 + nLocal4)))[1]) && ((int*)((Object_14062F210*)g_0000000145C59DC8 + nLocal4))[2])
    {
        int nLocal6 = sub_0000000140491090((D2SeedStrc*)pLocal2, 1) + 626;
        Object_14062F210_1 tLocal7;
        sub_000000014057F5D0((Object_14057F5D0*)(&tLocal7));
        memset(&tLocal7, 0, 152);
        tLocal7.n00 = 2;
        tLocal7.p08 = pLocal1;
        tLocal7.p10 = pArg1;
        tLocal7.n2C = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), 40) - 20;
        tLocal7.n30 = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), 40) - 20;
        tLocal7.n20 = nLocal6;
        tLocal7.n3C = sub_0000000140AF0260((UNIT*)pArg1);
        tLocal7.n40 = sub_0000000140AF0030((UNIT*)pArg1);
        tLocal7.n68 = GetUnitCastId((UNIT*)pArg1);
        void* pLocal8 = sub_000000014061AB90((Object_14061AB90*)(&tLocal7), 0);
        if (pLocal8)
        {
            sub_0000000140AF1B20(pLocal8, UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1AE1));
        }
    }
    if (nLocal3 < 210)
    {
        sub_0000000140AF2120(pArg1, 2);
    }
    else
    {
        sub_0000000140AF2120(pArg1, 1);
    }
    switch (nLocal3)
    {
    case 450:
    {
        int nLocal9 = GetUnitCastId((UNIT*)pArg1);
        int nLocal10 = sub_0000000140AF0030((UNIT*)pArg1);
        int nLocal11 = sub_0000000140AF0260((UNIT*)pArg1);
        int nLocal12 = UnitGetGameY((UNIT*)pArg1) + 1;
        int nLocal13 = UnitGetGameX((UNIT*)pArg1) + 1;
        sub_000000014061BCA0(pLocal1, 631, nLocal13, nLocal12, nLocal11, nLocal10, nLocal9, 0, 0);
        break;
    }
    case 425:
    {
        int nLocal14 = GetUnitCastId((UNIT*)pArg1);
        int nLocal15 = sub_0000000140AF0030((UNIT*)pArg1);
        int nLocal16 = sub_0000000140AF0260((UNIT*)pArg1);
        int nLocal17 = UnitGetGameY((UNIT*)pArg1);
        int nLocal18 = UnitGetGameX((UNIT*)pArg1);
        sub_000000014061BCA0(pLocal1, 632, nLocal18, nLocal17, nLocal16, nLocal15, nLocal14, 0, 0);
        break;
    }
    case 375:
    {
        int nLocal19 = GetUnitCastId((UNIT*)pArg1);
        int nLocal20 = sub_0000000140AF0030((UNIT*)pArg1);
        int nLocal21 = sub_0000000140AF0260((UNIT*)pArg1);
        int nLocal22 = UnitGetGameY((UNIT*)pArg1);
        int nLocal23 = UnitGetGameX((UNIT*)pArg1);
        sub_000000014061BCA0(pLocal1, 633, nLocal23, nLocal22, nLocal21, nLocal20, nLocal19, 0, 0);
        break;
    }
    case 325:
    {
        int nLocal24 = GetUnitCastId((UNIT*)pArg1);
        int nLocal25 = sub_0000000140AF0030((UNIT*)pArg1);
        int nLocal26 = sub_0000000140AF0260((UNIT*)pArg1);
        int nLocal27 = UnitGetGameY((UNIT*)pArg1);
        int nLocal28 = UnitGetGameX((UNIT*)pArg1);
        sub_000000014061BCA0(pLocal1, 634, nLocal28, nLocal27, nLocal26, nLocal25, nLocal24, 0, 0);
    }
    }
    int nLocal29 = sub_0000000140AF23E0(pArg1);
    if (!(!nLocal29 || false))
    {
        void* pLocal30 = sub_0000000140AE5EE0(UnitGetRoom((UNIT*)pArg1), 1, 521);
        if (pLocal30)
        {
            int nLocal31 = sub_0000000140491090((D2SeedStrc*)pLocal2, 10) - 5;
            int nLocal32 = sub_0000000140491090((D2SeedStrc*)pLocal2, 10) - 5;
            int nLocal33 = UnitGetGameX((UNIT*)pLocal30) + nLocal31;
            int nLocal34 = UnitGetGameY((UNIT*)pLocal30) + nLocal32;
            sub_000000014062F060((UNIT*)pArg1, nLocal33, nLocal34);
        }
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}
