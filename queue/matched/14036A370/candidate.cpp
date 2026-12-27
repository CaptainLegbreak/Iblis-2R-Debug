// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DrlgActStrc;
struct Object_14090BA80;
struct Object_14090C990;
struct ROOM;
struct Room;
struct UNIT;
struct Object_14036A370;
struct Object_14036A370_1;
struct Object_14036A370_2;
struct Object_14036A370
{
    char _unk0x00[0x74];
    unsigned char n74;                  // 0x74
};
struct Object_14036A370_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14036A370_2
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x70];
    int n90;                            // 0x90
    int n94;                            // 0x94
};

struct sub_0000000140388900_UniquePtr
{
    void* operator->();   // 0x0000000140388900
    void* _unk0x00[1];
};
extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs only its bytes are used here
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_000000014039E770(void*, int, int, int);   // 0x000000014039E770
void DUNGEON_GetAdjacentRoomsListFromRoom(Object_14090BA80*, void**, int*);   // 0x000000014090BA80
void sub_000000014090C990(unsigned char, Object_14090C990*, int, int, int, ROOM*);   // 0x000000014090C990
// iblis: differs the types here are placeholders, and the code is the same
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140A2A010(void*);   // 0x0000000140A2A010

// 0x000000014036A370
void sub_000000014036A370()
{
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
#line 3109 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp"
    D2_ASSERT_TEXT(!DungeonTestRoomTown((Room*)UnitGetRoom((UNIT*)pLocal1)), "!DungeonTestRoomTown(UnitGetRoom(controlUnit))");
    void* pLocal2 = 0;
    int nLocal3 = 0;
    DUNGEON_GetAdjacentRoomsListFromRoom((Object_14090BA80*)UnitGetRoom((UNIT*)pLocal1), &pLocal2, &nLocal3);
    Object_14036A370_1* pLocal4 = (Object_14036A370_1*)(&((Object_14036A370*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n74);
    unsigned char nLocal5 = 1;
    int nLocal6 = pLocal4->n04;
    int nLocal7 = pLocal4->n00;
    void* pLocal8 = sub_000000014039CEC0(sub_0000000140367E00());
    sub_000000014039E770(pLocal8, nLocal7, nLocal6, 1);
    unsigned int nLocal9 = 0;
    for (; nLocal9 < (unsigned int)nLocal3; ++nLocal9)
    {
        Object_14036A370_2* pLocal10 = (Object_14036A370_2*)((long long*)pLocal2)[nLocal9];
        if (pLocal10)
        {
            int nLocal11 = pLocal10->n90;
            int nLocal12 = pLocal10->n94;
            int nLocal13 = sub_0000000140A2A010(pLocal10->p18);
            void* pLocal14 = gpGlobal_007A0634;
            unsigned char nLocal15 = UnitGetGameVersion((UNIT const*)pLocal1);
            sub_000000014090C990(nLocal15, (Object_14090C990*)pLocal14, nLocal13, nLocal11, nLocal12, (ROOM*)pLocal10);
        }
    }
}
