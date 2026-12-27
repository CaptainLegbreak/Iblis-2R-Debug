// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2CoordStrc;
struct D2GameStrc;
struct D2SeedStrc;
struct MissileParams;
struct Object_14057F5D0;
struct UNIT;
struct Object_1409F7650_1;
struct ROOM;
struct Object_140E89940;
struct Object_140E89940_1;
struct Object_140E89940_2;
struct Object_140E89940
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    char _unk0x38[0x8];
    int n40;                            // 0x40
    char _unk0x44[0x4];
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    char _unk0x58[0x8];
    int n60;                            // 0x60
    int n64;                            // 0x64
    int n68;                            // 0x68
    int n6C;                            // 0x6C
    int n70;                            // 0x70
    int n74;                            // 0x74
    char _unk0x78[0x8];
    int n80;                            // 0x80
    char _unk0x84[0x24];
    int nA8;                            // 0xA8
    char _unk0xAC[0x34];
    void* pE0;                          // 0xE0
    void* pE8;                          // 0xE8
    void* pF0;                          // 0xF0
    int nF8;                            // 0xF8
    char _unk0xFC[0x4];
    int n100;                           // 0x100
    int n104;                           // 0x104
    int n108;                           // 0x108
    int n10C;                           // 0x10C
    void* p110;                         // 0x110
    unsigned short n118;                // 0x118
    unsigned short n11A;                // 0x11A
    char _unk0x11C[0x4];
    int n120;                           // 0x120
    char _unk0x124[0x20];
    int n144;                           // 0x144
    char _unk0x148[0x68];
    int a1B0[1];
    int n1B4;                           // 0x1B4
    int n1B8;                           // 0x1B8
    int n1BC;                           // 0x1BC
    int n1C0;                           // 0x1C0
    int n1C4;                           // 0x1C4
    int a1C8[1];
    int n1CC;                           // 0x1CC
    int n1D0;                           // 0x1D0
    int n1D4;                           // 0x1D4
    int n1D8;                           // 0x1D8
    int n1DC;                           // 0x1DC
};
struct Object_140E89940_1
{
    D2GameStrc* p00;                    // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_140E89940_2
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x21];
    unsigned short wVersion;            // 0x128
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014095E120(unsigned char, int);   // 0x000000014095E120
void sub_00000001409F46B0(void*, int);   // 0x00000001409F46B0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140A20210(void*, int);   // 0x0000000140A20210
int GameGetNextCastId(D2GameStrc*);   // 0x0000000140B99640
// iblis: differs the types here are placeholders, and the code is the same
UNIT* sub_0000000140C05420(D2GameStrc*, ROOM*, D2CoordStrc*, D2CoordStrc*, unsigned char);   // 0x0000000140C05420
void* GAME_CreateItemEx(void*, void*, int);   // 0x0000000140C05F20
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C09330(UNIT*, int);   // 0x0000000140C09330
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140E89940
void D2GAME_SHRINES_Poison(unsigned char nArg1, Object_140E89940_1* pArg2, Object_140E89940_2* pArg3)
{
    Object_140E89940 tLocal1;
    tLocal1.p18 = UNITS_GetSeed((UNIT*)pArg2->p08);
    int nLocal2 = sub_0000000140A20210(tLocal1.p18, pArg3->n08 - pArg3->n04) + pArg3->n04;
    int nLocal3 = 0;
    for (; nLocal3 < nLocal2; ++nLocal3)
    {
        int nLocal4 = sub_000000014095E120(pArg2->p00->gameVersion, 0x206D7067);
#line 1983 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
        D2_ASSERT_TEXT(nLocal4 != -1, "nItemIndex != -1");
        UNITS_GetCoords((UNIT*)pArg2->p10, (Object_1409F7650_1*)(&tLocal1.n20));
        tLocal1.p28 = UnitGetRoom((UNIT*)pArg2->p10);
        tLocal1.p30 = pArg2->p00;
        tLocal1.p08 = sub_0000000140C05420((D2GameStrc*)tLocal1.p30, (ROOM*)tLocal1.p28, (D2CoordStrc*)(&tLocal1.n20), (D2CoordStrc*)(&tLocal1), 1);
        if (tLocal1.p08)
        {
            memset(&tLocal1.pE0, 0, 200);
            tLocal1.pE0 = 0;
            tLocal1.pE8 = 0;
            tLocal1.pF0 = pArg2->p00;
            tLocal1.n11A = pArg2->p00->wVersion;
            tLocal1.n100 = nLocal4;
            tLocal1.n104 = 3;
            tLocal1.n108 = tLocal1.n00;
            tLocal1.n10C = tLocal1.n04;
            tLocal1.p110 = tLocal1.p08;
            tLocal1.n118 = 1;
            tLocal1.n120 = 0;
            tLocal1.nF8 = sub_0000000140C09330((UNIT*)pArg2->p10, 0);
            tLocal1.n144 = 1;
            tLocal1.p10 = GAME_CreateItemEx(pArg2->p00, &tLocal1.pE0, 0);
            STATLIST_SetUnitStat((UNIT*)tLocal1.p10, 70, 1, 0);
            sub_00000001409F46B0(tLocal1.p10, 1);
        }
    }
    *(int*)((char*)&tLocal1 + 432) = -6;
    tLocal1.n1B4 = -6;
    tLocal1.n1B8 = 0;
    tLocal1.n1BC = 0;
    tLocal1.n1C0 = 6;
    tLocal1.n1C4 = 6;
    *(int*)((char*)&tLocal1 + 456) = 6;
    tLocal1.n1CC = -6;
    tLocal1.n1D0 = 6;
    tLocal1.n1D4 = -6;
    tLocal1.n1D8 = 6;
    tLocal1.n1DC = -6;
    int nLocal5 = GameGetNextCastId((D2GameStrc*)pArg2->p00);
    int nLocal6 = 0;
    for (; nLocal6 < 6; ++nLocal6)
    {
        sub_000000014057F5D0((Object_14057F5D0*)(&tLocal1.n40));
        memset(&tLocal1.n40, 0, 152);
        tLocal1.n40 = 0x520;
        tLocal1.n64 = UnitGetGameX((UNIT*)pArg2->p08);
        tLocal1.n68 = UnitGetGameY((UNIT*)pArg2->p08);
        tLocal1.n6C = tLocal1.n64 + tLocal1.a1B0[nLocal6];
        tLocal1.n70 = tLocal1.n68 + tLocal1.a1C8[nLocal6];
        tLocal1.p48 = pArg2->p10;
        tLocal1.p50 = pArg2->p08;
        tLocal1.n74 = 1;
        tLocal1.n60 = 48;
        int nLocal7 = StatsGetCurrentStat((UNIT*)pArg2->p10, 12, 0);
        nLocal7 = nLocal7 / 5;
        if (nLocal7 < 1)
        {
            nLocal7 = 1;
        }
        if (nLocal7 > 8)
        {
            nLocal7 = 8;
        }
        tLocal1.n80 = nLocal7;
        tLocal1.nA8 = nLocal5;
        MISSILES_CreateMissileFromParams((D2GameStrc*)pArg2->p00, (MissileParams*)(&tLocal1.n40));
    }
}
