// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DamageStrc;
struct D2GameStrc;
struct D2SeedStrc;
struct UNIT;
struct Object_140BC19B0;
struct Object_140C1F9A0;
struct ROOM;
struct Room;
struct Object_140F43D80;
struct Object_140F43D80_1;
struct Object_140F43D80_2;
struct alignas(8) Object_140F43D80
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    void* p20;                          // 0x20
    int n28;                            // 0x28
    int _unk0x2C;
    void* p30;                          // 0x30
    unsigned char n38;                  // 0x38
    unsigned char _unk0x39;
    unsigned short _unk0x3A;
    unsigned short n3C;                 // 0x3C
    unsigned short _unk0x3E;
    void* _unk0x40[2];
    int n50;                            // 0x50
    int _unk0x54;
    int n58;                            // 0x58
    int _unk0x5C;
    int _unk0x60;
    int n64;                            // 0x64
    int _unk0x68;
    int n6C;                            // 0x6C
    void* _unk0x70[1];
    unsigned char n78;                  // 0x78
    unsigned char _unk0x79;
    unsigned short _unk0x7A;
    int _unk0x7C;
    void* _unk0x80[26];
    unsigned char n150;                 // 0x150
    unsigned char _unk0x151;
    unsigned short _unk0x152;
    int _unk0x154;
    void* _unk0x158[4];
    int _unk0x178;
    int n17C;                           // 0x17C
    void* _unk0x180[2];
};
struct Object_140F43D80_1
{
    int n00;                            // 0x00
};
struct Object_140F43D80_2
{
    long long _unk0x00[5];
};

void* sub_00000001403BE2E0(void*, void*);   // 0x00000001403BE2E0
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
int sub_0000000140491100(void*, int);   // 0x0000000140491100
int RoomGetLevelID(void*);   // 0x000000014090C630
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_00000001409F65C0(UNIT*, int);   // 0x00000001409F65C0
// iblis: differs the types here are placeholders, and the code is the same
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_00000001409FE3D0(UNIT*, UNIT*, int);   // 0x00000001409FE3D0
int GameGetNextCastId(D2GameStrc*);   // 0x0000000140B99640
// iblis: differs the types here are placeholders, and the code is the same
void* DamageStats(void*);   // 0x0000000140BC1330
void* DamageList(void*);   // 0x0000000140BC1400
void sub_0000000140BC19B0(Object_140BC19B0*);   // 0x0000000140BC19B0
void SUNITDMG_ExecuteEvents(D2GameStrc*, UNIT*, UNIT*, int, D2DamageStrc*);   // 0x0000000140C1EED0
void SUNITDMG_ExecuteMissileDamage(D2GameStrc*, void*, void*, Object_140C1F9A0*);   // 0x0000000140C1F9A0
// iblis: differs the types here are placeholders, and the code is the same
void SUNITDMG_CalculateTotalDamage(D2GameStrc*, UNIT*, UNIT*, D2DamageStrc*);   // 0x0000000140C20A30
int sub_0000000140F44190(UNIT*, unsigned int, int);   // 0x0000000140F44190

// 0x0000000140F43D80
void OBJEVAL_ApplyTrapObjectDamage(void* pArg1, void* pArg2, void* hEnemy, int nArg4)
{
    Object_140F43D80 tLocal1;
    tLocal1.p20 = UnitGetRoom((UNIT*)hEnemy);
    tLocal1.n28 = RoomGetLevelID(tLocal1.p20);
    if (DungeonTestRoomTown((Room*)tLocal1.p20))
    {
        return;
    }
    if (sub_00000001409FE3D0((UNIT*)hEnemy, (UNIT*)pArg2, 0x804))
    {
        return;
    }
    tLocal1.p30 = UNITS_GetSeed((UNIT*)pArg2);
#line 65 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjEval.cpp"
    D2_ASSERT_TEXT(hEnemy, "hEnemy != nullptr");
    int nLocal2 = StatsGetCurrentStat((UNIT*)hEnemy, 6, 0);
    int nLocal3 = 1;
    int nLocal4 = nLocal2 >> 5;
    unsigned int nLocal5 = ((Object_140F43D80_1*)sub_00000001403BE2E0(&nLocal4, &nLocal3))->n00;
    unsigned int nLocal6 = nLocal5;
    tLocal1.n00 = nLocal6 + 1;
    tLocal1.n04 = nLocal2 >> 3;
    tLocal1.n18 = ((Object_140F43D80_1*)sub_00000001403BE2E0(&tLocal1.n04, &tLocal1))->n00;
    tLocal1.n10 = 125;
    int nLocal7 = StatsGetCurrentStat((UNIT*)hEnemy, 12, 0);
    unsigned char nLocal8 = (unsigned char)(nLocal7 + sub_0000000140491100(tLocal1.p30, nLocal7 >> 2));
    tLocal1.n08 = StatsGetCurrentStat((UNIT*)hEnemy, 31, 0);
    tLocal1.n0C = tLocal1.n08 + (StatsGetCurrentStat((UNIT*)hEnemy, 2, 0) >> 1) * 10;
    tLocal1.n14 = nLocal8 - nLocal7 << 1;
    int nLocal9 = tLocal1.n10 - tLocal1.n0C + tLocal1.n14;
    if (nLocal9 < 65)
    {
        nLocal9 = 65;
    }
    if (sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), 100) < nLocal9)
    {
        int nLocal10 = sub_0000000140F44190((UNIT*)pArg2, nLocal6, tLocal1.n18);
        if (!nLocal10)
        {
            return;
        }
        __stosb((unsigned char*)(&tLocal1.n38), 0, 64);
        DamageStats(&tLocal1.n78);
        __stosb((unsigned char*)(&tLocal1.n150), 0, 64);
        Object_140F43D80_2 tLocal11;
        DamageList(&tLocal11);
        switch (nArg4)
        {
        default:
            tLocal1.n50 = nLocal10;
            break;
        case 1:
            tLocal1.n58 = nLocal10;
            tLocal1.n17C = 32;
            break;
        case 2:
            tLocal1.n64 = nLocal10;
            tLocal1.n17C = 64;
            break;
        case 3:
            tLocal1.n6C = nLocal10;
            tLocal1.n17C = 48;
        }
        tLocal1.n3C = 1;
        if (!StatsGetState_1409D1C80(hEnemy, 54))
        {
            tLocal1.n3C = (unsigned short)(tLocal1.n3C | 4);
        }
        tLocal1.n1C = GetUnitCastId((UNIT*)pArg2);
        sub_00000001409F65C0((UNIT*)pArg2, GameGetNextCastId((D2GameStrc*)pArg1));
        SUNITDMG_CalculateTotalDamage((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)hEnemy, (D2DamageStrc*)(&tLocal1.n38));
        SUNITDMG_ExecuteEvents((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)hEnemy, 0, (D2DamageStrc*)(&tLocal1.n38));
        SUNITDMG_ExecuteMissileDamage((D2GameStrc*)pArg1, pArg2, hEnemy, (Object_140C1F9A0*)(&tLocal1.n38));
        sub_00000001409F65C0((UNIT*)pArg2, tLocal1.n1C);
        sub_0000000140BC19B0((Object_140BC19B0*)(&tLocal1.n38));
    }
}
