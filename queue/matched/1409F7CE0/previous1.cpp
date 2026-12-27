// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SeedStrc;
struct MonsterData;
struct Object_1409D7940_3;
struct Object_1409D7940_4;
struct Object_1409D7940_5;
struct Record_1400C5F30;
struct UNIT;
struct Object_1409F7CE0;
struct Object_1409F7CE0_1;
struct Object_1409F7CE0_2;
struct Object_1409F7CE0_3;
struct Object_1409F7CE0_4;
struct Object_1409F7CE0_5;
struct Object_1409F7CE0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x38];
    void* p40;                          // 0x40
    char _unk0x48[0x4];
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    char _unk0x54[0x8];
    int n5C;                            // 0x5C
    int n60;                            // 0x60
    int n64;                            // 0x64
    unsigned short n68;                 // 0x68
};
struct Object_1409F7CE0_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_1409F7CE0_2
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_1409F7CE0_3
{
    char _unk0x00[0x98];
    int a98[8];
    unsigned short aB8[24];
    char _unk0xE8[0x1];
    unsigned char aE9[74];
    unsigned char n133;                 // 0x133
};
struct Object_1409F7CE0_4
{
    char _unk0x00[0xC6];
    short nC6;                          // 0xC6
    char _unk0xC8[0xD8];
    unsigned char n1A0;                 // 0x1A0
};
struct Object_1409F7CE0_5
{
    char _unk0x00[0x2C];
    int n2C;                            // 0x2C
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
int sub_0000000140491100(void*, int);   // 0x0000000140491100
MonsterData* UnitGetMonsterData(UNIT*);   // 0x0000000140618EF0
int StatsUnitIsDisguised(void*);   // 0x00000001409D3290
void D2COMMON_11013_ConvertMode(void*, Object_1409D7940_3*, Object_1409D7940_4*, Object_1409D7940_5*, void*, int);   // 0x00000001409D7940
// iblis: differs the caller passes 6 arguments
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void UnitClearActionFrame(UNIT*);   // 0x00000001409F5C70
UNIT* UnitGetUpdateUnit(UNIT*);   // 0x00000001409F6000
void sub_00000001409F9040(UNIT*);   // 0x00000001409F9040
void UnitUpdateAnimRateAndVel(UNIT*, void*, int);   // 0x00000001409FA190
int sub_00000001409FDB20(UNIT*);   // 0x00000001409FDB20
void sub_0000000140A00450(void*, int);   // 0x0000000140A00450
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780

// 0x00000001409F7CE0
int sub_00000001409F7CE0(void* pArg1)
{
    Object_1409F7CE0* ptUnit = (Object_1409F7CE0*)pArg1;
#line 2410 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(ptUnit, "ptUnit");
    UnitClearActionFrame((UNIT*)pArg1);
    ptUnit->n5C = sub_00000001409FDB20((UNIT*)pArg1) << 8;
    int nLocal2 = UnitGetType((UNIT*)pArg1);
    int nLocal3 = UnitGetMode((UNIT const*)pArg1);
    int nLocal4 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x970);
    D2COMMON_11013_ConvertMode(pArg1, (Object_1409D7940_3*)(&nLocal2), (Object_1409D7940_4*)(&nLocal4), (Object_1409D7940_5*)(&nLocal3), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x971);
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)ptUnit);
    switch (nLocal2)
    {
    case 0:
    {
        switch (nLocal3)
        {
        case 3:
        case 19:
            sub_0000000140A00450(pArg1, nLocal4);
        }
        if (nLocal3 == 18)
        {
            sub_00000001409F9040((UNIT*)pArg1);
            UnitUpdateAnimRateAndVel((UNIT*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x984);
        }
        else
        {
            ptUnit->p40 = 0;
            UnitUpdateAnimRateAndVel((UNIT*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x989);
            Object_1409F7CE0_1* pLocal6 = (Object_1409F7CE0_1*)UnitGetUpdateUnit((UNIT*)pArg1);
            ptUnit->n64 = pLocal6->n08 << 8;
        }
        break;
    }
    case 1:
    {
        if (!UnitGetType((UNIT*)pArg1) && StatsUnitIsDisguised(pArg1))
        {
            switch (nLocal3)
            {
            case 13:
            case 15:
                sub_0000000140A00450(pArg1, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x997));
            }
        }
        if (nLocal3 == 14)
        {
            sub_00000001409F9040((UNIT*)pArg1);
            UnitUpdateAnimRateAndVel((UNIT*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x99E);
        }
        else
        {
            UnitUpdateAnimRateAndVel((UNIT*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x9A2);
            ptUnit->p40 = 0;
            Object_1409F7CE0_2* pLocal7 = (Object_1409F7CE0_2*)UnitGetUpdateUnit((UNIT*)pArg1);
            ptUnit->n64 = pLocal7->n08 << 8;
        }
        break;
    }
    case 2:
    {
        int nLocal8 = nLocal3;
#line 2476 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
        D2_ASSERT_TEXT(nLocal8 < 8, "nNewMode < NUM_OBJECTMODES");
        Object_1409F7CE0_3* pLocal9 = (Object_1409F7CE0_3*)sub_0000000140A82780(nLocal5, ptUnit->n04);
        ptUnit->n64 = pLocal9->a98[nLocal8];
        short nLocal10 = (short)pLocal9->aB8[nLocal8];
        ptUnit->n5C = pLocal9->aE9[nLocal8] << 8;
        if (pLocal9->n133)
        {
            ptUnit->n68 = (unsigned short)nLocal10;
        }
        else
        {
            int nLocal11 = nLocal10 - (nLocal10 >> 4) + sub_0000000140491100(UNITS_GetSeed((UNIT*)pArg1), nLocal10 >> 3);
                int nLocal12;
            if ((nLocal11 > 0 ? nLocal11 : 0) < 0x7FFF)
            {
                nLocal12 = nLocal11 > 0 ? nLocal11 : 0;
            }
            else
            {
                nLocal12 = 0x7FFF;
            }
            ptUnit->n68 = *(unsigned short*)((char*)&nLocal12 + 0);
        }
        break;
    }
    case 4:
        switch (nLocal3)
        {
        case 5:
            ptUnit->n68 = 256;
            ptUnit->n64 = 0x1100;
            break;
        case 3:
            ptUnit->n68 = 0;
            ptUnit->n64 = 0x1100;
            ptUnit->n5C = 0x1000;
        }
        break;
    case 3:
    {
        Object_1409F7CE0_4* ptStats = (Object_1409F7CE0_4*)sub_00000001403A81B0(nLocal5, ptUnit->n04);
#line 2512 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
        D2_ASSERT_TEXT(ptStats, "ptStats");
        if (!ptStats)
        {
            return 0;
        }
        ptUnit->n68 = (unsigned short)(long long)sub_000000014040F460(256, ptStats->nC6, 0x400, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x9D5);
        ptUnit->n64 = ptStats->n1A0 << 8;
    }
    }
    ptUnit->n60 = ptUnit->n5C;
    ptUnit->n50 = ptUnit->n4C;
    UNITS_SetFlag((UNIT*)pArg1, 0x8000000, 0);
    if (UnitGetType((UNIT*)pArg1) == 1)
    {
        Object_1409F7CE0_5* monsterInfo = (Object_1409F7CE0_5*)UnitGetMonsterData((UNIT*)pArg1);
#line 2531 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
        D2_ASSERT_TEXT(monsterInfo, "monsterInfo != nullptr");
        monsterInfo->n2C = -1;
    }
    return 1;
}
