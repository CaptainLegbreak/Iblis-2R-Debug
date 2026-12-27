// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001403AE420(D2AssertSite*, const char*, ...);   // 0x00000001403AE420
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403AE420(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct ROOM;
struct UNIT;
struct D2ModeChangeStrc;
struct D2GameStrc;
struct D2ModeChangeStrc
{
    char _unk0x00[0x8];
    void* hUnit;                        // 0x08
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_00000001409F4580(void*);   // 0x00000001409F4580
// iblis: differs the result is used here
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
unsigned short COLLISION_CheckMask(ROOM*, int, int, int);   // 0x0000000140A35560
void MONSTERMODE_DropTreasure(void*, void*, int, void*);   // 0x0000000140C18790
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C17DE0
void MONSTERMODE_TryDropTreasure(D2GameStrc* pArg1, D2ModeChangeStrc* pArg2, int nArg3)
{
    void* hUnit = pArg2->hUnit;
#line 532 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    if (sub_00000001409F4580(hUnit))
    {
        return;
    }
#line 544 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT_TEXT_MESSAGE(UnitGetClassEx((UNIT*)hUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp", 544) != 344, "UnitGetClassEx(hUnit, \"D:\\\\jenkins\\\\workspace\\\\diablo2_pipeline\\\\Source\\\\D2Game\\\\src\\\\Monster\\\\MonsterMode.cpp\", 544u) != MONSTERCLASS_BONEWALL", "A bone wall died and didn't have the UNIT_MASK_SPAWNNOITEM bit set!");
    int nLocal2 = UnitGetGameY((UNIT*)hUnit);
    int nLocal3 = UnitGetGameX((UNIT*)hUnit);
    void* pLocal4 = UnitGetRoom((UNIT*)hUnit);
    if (COLLISION_CheckMask((ROOM*)pLocal4, nLocal3, nLocal2, 0x801))
    {
        return;
    }
    void* hRoom = UnitGetRoom((UNIT*)hUnit);
#line 551 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT_TEXT(hRoom, "hRoom");
    int nLocal6 = (short)UnitGetClassEx((UNIT*)hUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp", 555);
    unsigned char nLocal7 = pArg1->gameVersion;
    void* ptMonsterStats = sub_00000001403A85A0(nLocal7, nLocal6);
#line 556 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT_TEXT(ptMonsterStats, "ptMonsterStats");
    MONSTERMODE_DropTreasure(pArg1, hUnit, 0, pArg2);
}
