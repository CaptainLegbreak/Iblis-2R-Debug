// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DynamicPathStrc;
struct D2SeedStrc;
struct ROOM;
struct UNIT;
struct Object_140ADC300;
struct Object_140ADC300_1;
struct Object_140ADC300_2;
struct Object_140ADC300_3;
struct Object_140ADC300
{
    int n00;                            // 0x00
};
struct Object_140ADC300_1
{
    int n00;                            // 0x00
};
struct Object_140ADC300_2
{
    int n00;                            // 0x00
};
struct Object_140ADC300_3
{
    int n00;                            // 0x00
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
short sub_00000001403A8E10(unsigned char, int);   // 0x00000001403A8E10
int sub_00000001403A8EA0(UNIT*);   // 0x00000001403A8EA0
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
// iblis: differs the caller takes 8 bytes
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int sub_00000001409E9060(D2DynamicPathStrc*);   // 0x00000001409E9060
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9090(D2DynamicPathStrc*);   // 0x00000001409E9090
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140A8D450(unsigned char, int, int*, int*);   // 0x0000000140A8D450
int sub_0000000140ADD550(unsigned char, ROOM*, int);   // 0x0000000140ADD550
int sub_0000000140ADEB60(unsigned char, int, int);   // 0x0000000140ADEB60
int sub_0000000140ADECE0(unsigned char, short);   // 0x0000000140ADECE0

// 0x0000000140ADC300
void MONSTERS_GetMinionSpawnInfo(void* pArg1, Object_140ADC300* pArg2, Object_140ADC300_1* pArg3, Object_140ADC300_2* pArg4, Object_140ADC300_3* pArg5, int nArg6, void* pfnSpawnClass)
{
    int nLocal1 = sub_00000001403A8EA0((UNIT*)pArg1);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    switch ((int)sub_00000001403A8E10(nLocal2, nLocal1))
    {
        int nLocal5;
    case 206:
    {
        int nLocal3 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp", 484);
        unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
        sub_0000000140A8D450(nLocal4, nLocal3, 0, &nLocal5);
        int nLocal6 = nLocal5;
        int nLocal7 = sub_0000000140ADECE0(UnitGetGameVersion((UNIT const*)pArg1), 15);
        unsigned char nLocal8 = UnitGetGameVersion((UNIT const*)pArg1);
        pArg2->n00 = sub_0000000140ADEB60(nLocal8, nLocal7, nLocal6);
        pArg3->n00 = UnitGetGameX((UNIT*)pArg1);
        pArg4->n00 = UnitGetGameY((UNIT*)pArg1) + 3;
        pArg5->n00 = 1;
        break;
    }
    case 228:
    {
        int nLocal9 = sub_0000000140ADECE0(UnitGetGameVersion((UNIT const*)pArg1), 96);
        void* pLocal10 = UnitGetRoom((UNIT*)pArg1);
        unsigned char nLocal11 = UnitGetGameVersion((UNIT const*)pArg1);
        pArg2->n00 = sub_0000000140ADD550(nLocal11, (ROOM*)pLocal10, nLocal9);
        pArg3->n00 = UnitGetGameX((UNIT*)pArg1);
        pArg4->n00 = UnitGetGameY((UNIT*)pArg1) + 2;
        pArg5->n00 = 1;
        break;
    }
    case 267:
    {
        pArg2->n00 = sub_0000000140ADECE0(UnitGetGameVersion((UNIT const*)pArg1), 6);
        void* pLocal12 = sub_00000001409F41F0((UNIT*)pArg1);
        pArg3->n00 = sub_00000001409E9060((D2DynamicPathStrc*)pLocal12);
        pArg4->n00 = sub_00000001409E9090((D2DynamicPathStrc*)pLocal12);
        pArg5->n00 = 8;
        break;
    }
    case 284:
    {
        int nLocal13 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp", 506);
        unsigned char nLocal14 = UnitGetGameVersion((UNIT const*)pArg1);
        sub_0000000140A8D450(nLocal14, nLocal13, 0, &nLocal5);
        int nLocal15 = nLocal5;
        int nLocal16 = sub_0000000140ADECE0(UnitGetGameVersion((UNIT const*)pArg1), 68);
        unsigned char nLocal17 = UnitGetGameVersion((UNIT const*)pArg1);
        pArg2->n00 = sub_0000000140ADEB60(nLocal17, nLocal16, nLocal15);
        pArg3->n00 = UnitGetGameX((UNIT*)pArg1) + 8;
        pArg4->n00 = UnitGetGameY((UNIT*)pArg1);
        pArg5->n00 = 8;
        break;
    }
    case 321:
        if (UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp", 513) == 711)
        {
            pArg2->n00 = sub_0000000140ADECE0(UnitGetGameVersion((UNIT const*)pArg1), 712);
        }
        else
        {
            pArg2->n00 = sub_0000000140ADECE0(UnitGetGameVersion((UNIT const*)pArg1), 19);
        }
        pArg3->n00 = UnitGetGameX((UNIT*)pArg1);
        pArg4->n00 = UnitGetGameY((UNIT*)pArg1);
        pArg5->n00 = 1;
        break;
    case 334:
    {
        int nLocal18 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp", 522);
        unsigned char nLocal19 = UnitGetGameVersion((UNIT const*)pArg1);
        sub_0000000140A8D450(nLocal19, nLocal18, 0, &nLocal5);
        int nLocal20 = nLocal5;
        int nLocal21 = sub_0000000140ADECE0(UnitGetGameVersion((UNIT const*)pArg1), 114);
        unsigned char nLocal22 = UnitGetGameVersion((UNIT const*)pArg1);
        pArg2->n00 = sub_0000000140ADEB60(nLocal22, nLocal21, nLocal20);
        pArg3->n00 = UnitGetGameX((UNIT*)pArg1) - 2;
        pArg4->n00 = UnitGetGameY((UNIT*)pArg1) - 2;
        pArg5->n00 = 1;
        break;
    }
    case 298:
    {
        int nLocal23 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp", 530);
        unsigned char nLocal24 = UnitGetGameVersion((UNIT const*)pArg1);
        sub_0000000140A8D450(nLocal24, nLocal23, 0, &nLocal5);
        int nLocal25 = nLocal5;
        int nLocal26 = sub_0000000140ADECE0(UnitGetGameVersion((UNIT const*)pArg1), 301);
        unsigned char nLocal27 = UnitGetGameVersion((UNIT const*)pArg1);
        pArg2->n00 = sub_0000000140ADEB60(nLocal27, nLocal26, nLocal25);
        void* pLocal28 = sub_00000001409F41F0((UNIT*)pArg1);
        pArg3->n00 = sub_00000001409E9060((D2DynamicPathStrc*)pLocal28);
        pArg4->n00 = sub_00000001409E9090((D2DynamicPathStrc*)pLocal28);
        pArg5->n00 = 1;
        break;
    }
    case 484:
    {
        int nLocal29 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp", 539);
        unsigned char nLocal30 = UnitGetGameVersion((UNIT const*)pArg1);
        sub_0000000140A8D450(nLocal30, nLocal29, 0, &nLocal5);
        int nLocal31 = nLocal5;
        int nLocal32 = sub_0000000140ADECE0(UnitGetGameVersion((UNIT const*)pArg1), 453);
        unsigned char nLocal33 = UnitGetGameVersion((UNIT const*)pArg1);
        pArg2->n00 = sub_0000000140ADEB60(nLocal33, nLocal32, nLocal31);
        pArg3->n00 = UnitGetGameX((UNIT*)pArg1);
        pArg4->n00 = UnitGetGameY((UNIT*)pArg1) + 3;
        pArg5->n00 = 1;
        break;
    }
    case 526:
    case 528:
        if (pfnSpawnClass)
        {
            pArg2->n00 = ((int (*)(void*))pfnSpawnClass)(pArg1);
        }
        else
        {
            pArg2->n00 = sub_0000000140ADECE0(UnitGetGameVersion((UNIT const*)pArg1), 0);
#line 556 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp"
            D2_ASSERT_TEXT(pfnSpawnClass, "pfnSpawnClass");
        }
        pArg3->n00 = UnitGetGameX((UNIT*)pArg1) + 2;
        pArg4->n00 = UnitGetGameY((UNIT*)pArg1) + 2;
        pArg5->n00 = 1;
        break;
    case 537:
    {
        int nLocal34 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp", 563);
        unsigned char nLocal35 = UnitGetGameVersion((UNIT const*)pArg1);
        sub_0000000140A8D450(nLocal35, nLocal34, 0, &nLocal5);
        int nLocal36 = nLocal5;
        int nLocal37 = sub_0000000140ADECE0(UnitGetGameVersion((UNIT const*)pArg1), 540);
        unsigned char nLocal38 = UnitGetGameVersion((UNIT const*)pArg1);
        pArg2->n00 = sub_0000000140ADEB60(nLocal38, nLocal37, nLocal36);
        pArg3->n00 = UnitGetGameX((UNIT*)pArg1);
        pArg4->n00 = UnitGetGameY((UNIT*)pArg1) + 2;
        pArg5->n00 = 1;
        SKILLS_GetPassiveState(pArg1, 146, 1);
        return;
    }
    case 544:
    {
        void* pLocal39 = UNITS_GetSeed((UNIT*)pArg1);
        if (pArg2->n00 != sub_0000000140ADECE0(UnitGetGameVersion((UNIT const*)pArg1), 570))
        {
            int nLocal40 = sub_0000000140491090((D2SeedStrc*)pLocal39, 2) + nArg6;
            int nLocal41 = sub_0000000140ADECE0(UnitGetGameVersion((UNIT const*)pArg1), 562);
            unsigned char nLocal42 = UnitGetGameVersion((UNIT const*)pArg1);
            pArg2->n00 = sub_0000000140ADEB60(nLocal42, nLocal41, nLocal40);
            int nLocal43 = UnitGetGameX((UNIT*)pArg1);
            pArg3->n00 = nLocal43 + sub_0000000140491090((D2SeedStrc*)pLocal39, 24) - 12;
            int nLocal44 = UnitGetGameY((UNIT*)pArg1);
            pArg4->n00 = nLocal44 + sub_0000000140491090((D2SeedStrc*)pLocal39, 24) - 12;
            pArg5->n00 = 4;
        }
        else
        {
            int nLocal45 = UnitGetGameX((UNIT*)pArg1);
            pArg3->n00 = nLocal45 + sub_0000000140491090((D2SeedStrc*)pLocal39, 24) - 12;
            int nLocal46 = UnitGetGameY((UNIT*)pArg1);
            pArg4->n00 = nLocal46 + sub_0000000140491090((D2SeedStrc*)pLocal39, 24) - 12;
            pArg5->n00 = 1;
        }
        break;
    }
    default:
        pArg2->n00 = sub_0000000140ADECE0(UnitGetGameVersion((UNIT const*)pArg1), 0);
        pArg3->n00 = 0;
        pArg4->n00 = 0;
        pArg5->n00 = 1;
    }
}
