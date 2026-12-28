// Source/D2Game/Objects/ObjEval.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 2 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include "D2Common/CmnRand.h"
#include "D2Game/ObjectsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define BC_VERIFY(expr) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " #expr, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct Object_140BC19B0;
struct Object_140C1F9A0;
struct Object_140F43D80;
struct Object_140F43D80_1;
struct Object_140F43D80_2;
struct Object_140F44190;
struct Room;
struct VerifySite;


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
struct Object_140F44190
{
    char _unk0x00[0x148];
    unsigned char bDamage;                  // 0x148
};
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};

extern unsigned char g_0000000149E9F2F4;   // 0x0000000149E9F2F4



static int sub_0000000140F44190(UNIT* pArg1, unsigned int nMinD, int nMaxD);


// 0x0000000140F43D80
void OBJEVAL_ApplyTrapObjectDamage(D2GameStrc* pArg1, UNIT* pArg2, UNIT* hEnemy, int nArg4)
{
    Object_140F43D80 tLocal1;
    tLocal1.p20 = UnitGetRoom(hEnemy);
    tLocal1.n28 = RoomGetLevelID((ROOM*)(tLocal1.p20));
    if (DungeonTestRoomTown((Room*)tLocal1.p20))
    {
        return;
    }
    if (UNITS_TestCollisionBetweenInteractingUnits(hEnemy, pArg2, 0x804))
    {
        return;
    }
    tLocal1.p30 = UNITS_GetSeed(pArg2);
#line 65 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjEval.cpp"
    D2_ASSERT_TEXT(hEnemy, "hEnemy != nullptr");
    int nLocal2 = StatsGetCurrentStat(hEnemy, 6, 0);
    int nLocal3 = 1;
    int nLocal4 = nLocal2 >> 5;
    unsigned int nLocal5 = ((Object_140F43D80_1*)sub_00000001403BE2E0(&nLocal4, &nLocal3))->n00;
    unsigned int nLocal6 = nLocal5;
    tLocal1.n00 = nLocal6 + 1;
    tLocal1.n04 = nLocal2 >> 3;
    tLocal1.n18 = ((Object_140F43D80_1*)sub_00000001403BE2E0(&tLocal1.n04, &tLocal1))->n00;
    tLocal1.n10 = 125;
    int nLocal7 = StatsGetCurrentStat(hEnemy, 12, 0);
    unsigned char nLocal8 = (unsigned char)(nLocal7 + sub_0000000140491100(tLocal1.p30, nLocal7 >> 2));
    tLocal1.n08 = StatsGetCurrentStat(hEnemy, 31, 0);
    tLocal1.n0C = tLocal1.n08 + (StatsGetCurrentStat(hEnemy, 2, 0) >> 1) * 10;
    tLocal1.n14 = nLocal8 - nLocal7 << 1;
    int nLocal9 = tLocal1.n10 - tLocal1.n0C + tLocal1.n14;
    if (nLocal9 < 65)
    {
        nLocal9 = 65;
    }
    if (sub_0000000140491090(UNITS_GetSeed(pArg2), 100) < nLocal9)
    {
        int nLocal10 = sub_0000000140F44190(pArg2, nLocal6, tLocal1.n18);
        if (!nLocal10)
        {
            return;
        }
        __stosb((unsigned char*)(&tLocal1.n38), 0, 64);
        sub_0000000140BC1330(&tLocal1.n78);
        __stosb((unsigned char*)(&tLocal1.n150), 0, 64);
        Object_140F43D80_2 tLocal11;
        sub_0000000140BC1400(&tLocal11);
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
        if (!StatsGetState(hEnemy, 54))
        {
            tLocal1.n3C = (unsigned short)(tLocal1.n3C | 4);
        }
        tLocal1.n1C = GetUnitCastId(pArg2);
        UnitSetCastId(pArg2, GameGetNextCastId(pArg1));
        SUNITDMG_CalculateTotalDamage(pArg1, pArg2, hEnemy, (D2DamageStrc*)(&tLocal1.n38));
        SUNITDMG_ExecuteEvents(pArg1, pArg2, hEnemy, 0, (D2DamageStrc*)(&tLocal1.n38));
        SUNITDMG_ExecuteMissileDamage(pArg1, pArg2, hEnemy, (Object_140C1F9A0*)(&tLocal1.n38));
        UnitSetCastId(pArg2, tLocal1.n1C);
        sub_0000000140BC19B0((Object_140BC19B0*)(&tLocal1.n38));
    }
}

// 0x0000000140F44190
static int sub_0000000140F44190(UNIT* pArg1, unsigned int nMinD, int nMaxD)
{
#line 23 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjEval.cpp"
    D2_ASSERT(nMinD <= nMaxD);
    int nLocal1 = sub_0000000140491100(UNITS_GetSeed(pArg1), nMaxD - nMinD + 256) + nMinD;
    Object_140F44190* ptObjectData = (Object_140F44190*)sub_0000000140A82780(UnitGetGameVersion((UNIT const*)pArg1), (unsigned int)(UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjEval.cpp", 28)));
    nLocal1 = (unsigned int)(nLocal1 * ptObjectData->bDamage) / 100;
#line 30 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjEval.cpp"
    BC_VERIFY(ptObjectData->bDamage);
    if (g_0000000149E9F2F4)
        return 0;
    return nLocal1;
}

