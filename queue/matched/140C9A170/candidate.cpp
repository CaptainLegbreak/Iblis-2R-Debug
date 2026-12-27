// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ClientStrc;
struct D2CoordStrc;
struct Object_14090B1B0;
struct ROOM;
struct UNIT;
struct Object_140C9A170;
struct D2GameStrc;
struct Object_140C9A170_2;
struct Object_140C9A170
{
    Object_140C9A170() = default; Object_140C9A170(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140C9A170_2
{
    char _unk0x00[0x40];
    int n40;                            // 0x40
    int n44;                            // 0x44
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014090B1B0(unsigned char, Object_14090B1B0*, int, void**);   // 0x000000014090B1B0
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_00000001409F8B50(void*);   // 0x00000001409F8B50
// iblis: differs the types here are placeholders, and the code is the same
ROOM* COLLISION_FindFreeSpotWithStep(ROOM*, D2CoordStrc*, int, int, int);   // 0x0000000140A36670
int PLRMODE_ChangeModeToCoords(void*, void*, void*, int, int, int, int, int);   // 0x0000000140BE5600
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C75460(void*, unsigned char, unsigned char, int, unsigned char, unsigned short, unsigned short, unsigned char, unsigned char);   // 0x0000000140C75460
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
int PlayerTrackMovement_ValidateMove(void*, void*, void*, int, int, int, int);   // 0x0000000140C9DF60
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140D9D490(void*, void*, int, int);   // 0x0000000140D9D490

// 0x0000000140C9A170
void sub_0000000140C9A170(D2GameStrc* ptGame, void* hTarget, void* pArg3)
{
#line 300 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
#line 301 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT_TEXT(hTarget, "hTarget");
    void* pLocal1 = UnitGetRoom((UNIT*)pArg3);
    Object_140C9A170 tLocal2;
    tLocal2.n08 = UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp", 307);
    unsigned char nLocal3 = ptGame->gameVersion;
    Object_140C9A170_2* pLocal5;
    void* pLocal4 = sub_000000014090B1B0(nLocal3, (Object_14090B1B0*)pLocal1, tLocal2.n08, (void**)(&pLocal5));
    if (!pLocal4)
    {
        return;
    }
    void* pLocal6 = UnitGetRoom((UNIT*)pLocal4);
    tLocal2.n00 = UnitGetGameX((UNIT*)pLocal4);
    tLocal2.n04 = UnitGetGameY((UNIT*)pLocal4);
#line 320 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT_TEXT(!UnitGetType((UNIT*)hTarget), "UnitGetType(hTarget) == UNIT_PLAYER");
    void* pLocal7 = COLLISION_FindFreeSpotWithStep((ROOM*)pLocal6, (D2CoordStrc*)(&tLocal2), GetCachedSizeX((UNIT*)hTarget), 0x1C09, 1);
    if (!pLocal7)
    {
        return;
    }
    tLocal2.n0C = RoomGetLevelID((ROOM*)pLocal1);
    int nLocal8 = RoomGetLevelID((ROOM*)pLocal7);
    if ((nLocal8 == 73 || nLocal8 == 128 || nLocal8 == 132 || nLocal8 == 118 || nLocal8 == 100) && sub_0000000140D9D490(ptGame, hTarget, tLocal2.n0C, nLocal8))
    {
        return;
    }
    int nLocal9 = tLocal2.n00;
    int nLocal10 = tLocal2.n04;
    tLocal2.n10 = PlayerTrackMovement_ValidateMove(ptGame, hTarget, pLocal6, nLocal9, nLocal10, 0, 0);
    if (!tLocal2.n10)
    {
        return;
    }
    void* pLocal11 = UnitGetClient((UNIT*)hTarget);
    int nLocal12 = nLocal9 + pLocal5->n40;
    int nLocal13 = nLocal10 + pLocal5->n44;
    PLRMODE_ChangeModeToCoords(ptGame, hTarget, 0, 2, nLocal12, nLocal13, 0, 0);
    unsigned char nLocal14 = (unsigned char)sub_00000001409F8B50(hTarget);
    tLocal2.n14 = UnitGetIdEx((UNIT*)hTarget, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp", 360);
    unsigned char nLocal15 = (unsigned char)UnitGetType((UNIT*)hTarget);
    sub_0000000140C75460(pLocal11, 13, nLocal15, tLocal2.n14, 1, *(unsigned short*)((char*)&nLocal12 + 0), *(unsigned short*)((char*)&nLocal13 + 0), 0, nLocal14);
}
