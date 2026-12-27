// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct D2ClientStrc;
struct D2CoordStrc;
struct D2GameStrc;
struct D2InventoryStrc;
enum D2ItemCellStrc : unsigned short;
struct D2ItemSpotStrc;
struct D2SeedStrc;
struct Object_1409F4B40;
struct UNIT;
struct Object_1409F7650_1;
struct Object_140A6A010;
struct Object_140A6A120;
struct Object_140A6A180;
struct Object_140A71E90;
struct Object_140A71E90_3;
struct Object_140A72100_1;
struct Object_140B10880;
struct Object_140C83740;
struct Object_140C9ED20;
struct ROOM;
struct Object_140BE5D50;
struct Object_140BE5D50_1;
struct Object_140BE5D50_2;
struct Object_140BE5D50_3;
struct Object_140BE5D50_4;
struct Object_140BE5D50_5;
struct Object_140BE5D50_6;
struct Object_140BE5D50_7;
struct Object_140BE5D50_8;
struct Object_140BE5D50_9;
struct Object_140BE5D50_11;
struct Object_140BE5D50_12;
struct Object_140BE5D50_13;
struct Object_140BE5D50_14;
struct Object_140BE5D50_15;
struct Object_140BE5D50_16;
struct Object_140BE5D50_17;
struct Object_140BE5D50_18;
struct Object_140BE5D50_19;
struct Object_140BE5D50_20;
struct Object_140BE5D50_21;
struct Object_140BE5D50_22;
struct Object_140BE5D50_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140BE5D50
{
    Object_140BE5D50_6 a00[25];
};
struct Object_140BE5D50_17
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140BE5D50_1
{
    Object_140BE5D50_17 a00[12];
};
struct Object_140BE5D50_19
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140BE5D50_2
{
    Object_140BE5D50_19 a00[12];
};
struct Object_140BE5D50_3
{
    int a00[28];
};
struct Object_140BE5D50_4
{
    long long _unk0x00[2];
};
struct Object_140BE5D50_5
{
    void* _unk0x00[2];
};
struct Object_140BE5D50_7
{
    void* _unk0x00[2];
};
struct Object_140BE5D50_8
{
    long long _unk0x00[32];
};
struct Object_140BE5D50_9
{
    void* _unk0x00[2];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    E8 gameVersion;                     // 0x106
};
struct Object_140BE5D50_11
{
    int _unk0x00;
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    void* _unk0x08[35];
};
struct Object_140BE5D50_12
{
    int _unk0x00;
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    void* _unk0x08[35];
};
struct Object_140BE5D50_13
{
    void* _unk0x00[4];
};
struct Object_140BE5D50_14
{
    int n00;                            // 0x00
};
struct Object_140BE5D50_15
{
    void* _unk0x00[1];
    int n08;                            // 0x08
    int _unk0x0C;
};
struct Object_140BE5D50_16
{
    void* _unk0x00[2];
};
struct Object_140BE5D50_18
{
    void* _unk0x00[2];
};
struct Object_140BE5D50_20
{
    int a00[12];
};
struct Object_140BE5D50_21
{
    void* _unk0x00[2];
};
struct Object_140BE5D50_22
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(void*, int, int, unsigned short);   // 0x0000000140912620
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int sub_00000001409F3980(UNIT*, unsigned int);   // 0x00000001409F3980
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void sub_00000001409F6C50(UNIT*, int);   // 0x00000001409F6C50
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409F6DB0(UNIT*, int);   // 0x00000001409F6DB0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409F7610(void*);   // 0x00000001409F7610
// iblis: differs structs passed by value are written the way the compiler passes them
void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int UNITS_ChangeAnimMode(void*, int);   // 0x00000001409F82D0
int sub_00000001409F8A90(UNIT*);   // 0x00000001409F8A90
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
void sub_00000001409FC4B0(UNIT*, void*);   // 0x00000001409FC4B0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409FF0E0(void*);   // 0x00000001409FF0E0
void sub_0000000140A3F3F0(UNIT*, unsigned char);   // 0x0000000140A3F3F0
void ItemSetFlags(void*, int, int);   // 0x0000000140A40250
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
void sub_0000000140A43DE0(UNIT*, unsigned char);   // 0x0000000140A43DE0
void* sub_0000000140A6A010(Object_140A6A010*);   // 0x0000000140A6A010
void* sub_0000000140A6A120(Object_140A6A120*, int, int);   // 0x0000000140A6A120
void* sub_0000000140A6A180(Object_140A6A180*, void*);   // 0x0000000140A6A180
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
void* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A6E210(void*, int);   // 0x0000000140A6E210
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void sub_0000000140A705D0(D2InventoryStrc*, int);   // 0x0000000140A705D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A70730(D2InventoryStrc*, int, int, int);   // 0x0000000140A70730
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A70BE0(void*);   // 0x0000000140A70BE0
bool sub_0000000140A71E90(void*, Object_140A71E90_3*, Object_140A71E90*, void*);   // 0x0000000140A71E90
void sub_0000000140A72100(void*, Object_140A72100_1*, void*);   // 0x0000000140A72100
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
void sub_0000000140B0CE20(unsigned char, int, int, void*);   // 0x0000000140B0CE20
void sub_0000000140B10880(unsigned char, int, int, Object_140B10880*);   // 0x0000000140B10880
bool sub_0000000140B97050();   // 0x0000000140B97050
void* sub_0000000140BA5230(void*);   // 0x0000000140BA5230
void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
void sub_0000000140BC3240(UNIT*, int, int);   // 0x0000000140BC3240
void sub_0000000140BC3370(UNIT*, int, int);   // 0x0000000140BC3370
int sub_0000000140BE2220(Object_140C9ED20*, UNIT*, int, unsigned int);   // 0x0000000140BE2220
void sub_0000000140BE9340(void*, UNIT*, void*, int, int);   // 0x0000000140BE9340
// iblis: differs the caller passes 5 arguments
UNIT* sub_0000000140C05420(D2GameStrc*, ROOM*, D2CoordStrc*, D2CoordStrc*, unsigned char);   // 0x0000000140C05420
void ITEMS_RemoveFromAllPlayers(void*, void*);   // 0x0000000140C08680
void sub_0000000140C099D0(D2GameStrc*, void*, UNIT*, ROOM*, int, int);   // 0x0000000140C099D0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140C664A0(void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140C664A0
bool ITEMMODE_MoveItems(UNIT*, D2ItemSpotStrc*, D2ItemSpotStrc*, int*, int*, unsigned long long, unsigned long long, bool);   // 0x0000000140C66C50
bool ITEMMODE_EquipCursorItem(void*, void*, void*, void*, unsigned char);   // 0x0000000140C67340
void D2GAME_SendPacket0x8E_CorpseAssign_ToAllPlayers(void*, int, int, int);   // 0x0000000140C7ABA0
void sub_0000000140C7D2F0(void*, UNIT*);   // 0x0000000140C7D2F0
void* ClientGetPlayerName(void*);   // 0x0000000140C831A0
void ClientSetExpLoss(void*, int);   // 0x0000000140C836E0
int sub_0000000140C83740(Object_140C83740*);   // 0x0000000140C83740
void sub_0000000140C98D00(UNIT*, D2SeedStrc*);   // 0x0000000140C98D00
void* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, void*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C99860(UNIT*, void*);   // 0x0000000140C99860
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void sub_0000000140DD98E0_PlaceItem(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, int);   // 0x0000000140DD98E0
// iblis: differs the caller passes 4 bytes

// 0x0000000140BE5D50
void* sub_0000000140BE5D50(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4, void* hRoom)
{
    Object_140BE5D50 tLocal2;
    VectorConstructorIterator((long long)(&tLocal2), 16, 25, (void(*)(void*))sub_0000000140A6A010);
    Object_140BE5D50_1 tLocal3;
    VectorConstructorIterator((long long)(&tLocal3), 16, 12, (void(*)(void*))sub_0000000140A6A010);
    Object_140BE5D50_2 tLocal4;
    VectorConstructorIterator((long long)(&tLocal4), 16, 12, (void(*)(void*))sub_0000000140A6A010);
    unsigned long long nLocal5 = 0;
    unsigned long long nLocal6 = 0;
    void* pLocal7 = INVENTORYGetHandItem((D2InventoryStrc*)UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 788));
    Object_140BE5D50_3 tLocal8;
    if (pLocal7)
    {
        tLocal8.a00[nLocal6] = UnitGetIdEx((UNIT*)pLocal7, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 790);
        Object_140BE5D50_5 tLocal9;
        *(Object_140BE5D50_4*)(&tLocal2.a00[nLocal6]) = *(Object_140BE5D50_4*)sub_0000000140A6A180((Object_140A6A180*)(&tLocal9), pLocal7);
        ++nLocal6;
    }
    int nLocal10 = 1;
    for (; nLocal10 < 13; ++nLocal10)
    {
        void* pLocal11 = sub_0000000140A6C8B0(UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 795), nLocal10);
        if (pLocal11)
        {
            tLocal8.a00[nLocal6] = UnitGetIdEx((UNIT*)pLocal11, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 797);
            Object_140BE5D50_7 tLocal12;
            *(Object_140BE5D50_4*)(&tLocal2.a00[nLocal6]) = *(Object_140BE5D50_4*)sub_0000000140A6A180((Object_140A6A180*)(&tLocal12), pLocal11);
            ++nLocal6;
        }
    }
    unsigned long long nLocal13 = nLocal6;
    void* pLocal14 = sub_0000000140A6C8B0(UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 803), 8);
    Object_140BE5D50_20 tLocal32;
    if (pLocal14)
    {
        Object_140BE5D50_8 tLocal18 = {};
        void* pLocal15 = INVENTORY_GetFirstItem((D2InventoryStrc const*)UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 806));
        for (; pLocal15; pLocal15 = sub_0000000140A72320((UNIT*)pLocal15))
        {
            if (!UnitGetMode((UNIT const*)pLocal15) && !sub_0000000140A43D20((UNIT*)pLocal15))
            {
                int nLocal16 = sub_00000001409F7610(pLocal15);
                Object_140BE5D50_9 tLocal17;
                sub_0000000140A72100(pLocal15, (Object_140A72100_1*)sub_0000000140A6A120((Object_140A6A120*)(&tLocal17), 0, nLocal16), &tLocal18);
            }
        }
        int nLocal19 = sub_00000001409F8A90((UNIT*)pLocal14);
        unsigned char nLocal20 = (unsigned char)pArg1->gameVersion;
        Object_140BE5D50_11 tLocal21;
        sub_0000000140B10880(nLocal20, nLocal19, 0, (Object_140B10880*)(&tLocal21));
        Object_140BE5D50_12 tLocal22;
        sub_0000000140B10880((unsigned char)pArg1->gameVersion, 2, 0, (Object_140B10880*)(&tLocal22));
        int nLocal23 = sub_00000001409F8DC0((UNIT*)pArg2, 0, pArg1->gameVersion != (E8)1);
        unsigned char nLocal24 = (unsigned char)pArg1->gameVersion;
        Object_140BE5D50_13 tLocal25;
        sub_0000000140B0CE20(nLocal24, nLocal23, 0, &tLocal25);
        Object_140BE5D50_14 tLocal26 = {};
        Object_140BE5D50_15 tLocal27;
        sub_0000000140A6A120((Object_140A6A120*)(&tLocal27), 0, tLocal26.n00);
        unsigned int nLocal28 = tLocal22.n04;
        for (; nLocal28 < (unsigned int)tLocal21.n04; ++nLocal28)
        {
            void* pLocal29 = sub_0000000140A6E210(UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 819), nLocal28);
            if (pLocal29)
            {
                if (sub_0000000140A71E90(pLocal29, (Object_140A71E90_3*)(&tLocal27), (Object_140A71E90*)(&tLocal25), &tLocal18))
                {
                    sub_0000000140A72100(pLocal29, (Object_140A72100_1*)(&tLocal27), &tLocal18);
                    Object_140BE5D50_16 tLocal30;
                    *(Object_140BE5D50_4*)(&tLocal3.a00[nLocal5]) = *(Object_140BE5D50_4*)sub_0000000140A6A180((Object_140A6A180*)(&tLocal30), pLocal29);
                    Object_140BE5D50_18 tLocal31;
                    *(Object_140BE5D50_4*)(&tLocal4.a00[nLocal5]) = *(Object_140BE5D50_4*)sub_0000000140A6A120((Object_140A6A120*)(&tLocal31), 0, tLocal27.n08);
                    tLocal32.a00[nLocal5] = UnitGetIdEx((UNIT*)pLocal29, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 826);
                    ++nLocal5;
                }
                else
                {
                    tLocal8.a00[nLocal6] = UnitGetIdEx((UNIT*)pLocal29, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 830);
                    Object_140BE5D50_21 tLocal33;
                    *(Object_140BE5D50_4*)(&tLocal2.a00[nLocal6]) = *(Object_140BE5D50_4*)sub_0000000140A6A180((Object_140A6A180*)(&tLocal33), pLocal29);
                    ++nLocal6;
                }
            }
        }
    }
    unsigned char displaced = (unsigned char)sub_0000000140C664A0(pArg2, &tLocal3, &tLocal4, &tLocal32, (void*)nLocal5, 0);
    if (false)
    {
        sub_0000000140BBFFF0(&displaced);
    }
#line 838 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
    D2_ASSERT_TEXT(displaced, "displaced");
    unsigned char success = (unsigned char)ITEMMODE_MoveItems((UNIT*)pArg2, 0, (D2ItemSpotStrc*)(&tLocal2), 0, (int*)(&tLocal8), 0, nLocal6, 1);
    if (false)
    {
        sub_0000000140BBFFF0(&success);
    }
#line 842 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
    D2_ASSERT_TEXT(success, "success");
    void* hDeadBody = 0;
    if ((unsigned int)sub_0000000140A70BE0(UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 845)) < 16)
    {
        hRoom = COLLISION_GetRoomBySubTileCoordinates((ROOM*)hRoom, nArg3, nArg4);
#line 848 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
        D2_ASSERT_TEXT(hRoom, "hRoom");
        hDeadBody = sub_0000000140C98E50(0, UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 849), nArg3, nArg4, (D2GameStrc*)pArg1, hRoom, 1, 17, 0, 0);
#line 850 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
        D2_ASSERT_TEXT(hDeadBody, "hDeadBody");
        void* pLocal36 = UnitGetClient((UNIT*)pArg2);
        UNITS_SetUnitFlag04((UNIT*)hDeadBody, 0);
        sub_0000000140C99860((UNIT*)hDeadBody, pLocal36);
        sub_00000001409FC4B0((UNIT*)hDeadBody, ClientGetPlayerName(pLocal36));
        sub_0000000140C98D00((UNIT*)hDeadBody, (D2SeedStrc*)sub_0000000140BA5230(pArg1));
        UNITS_ChangeAnimMode(hDeadBody, 17);
        SKILLS_GetPassiveState(hDeadBody, 7, 1);
        UNITS_SetFlag((UNIT*)hDeadBody, 0x1000, 1);
        sub_00000001409F4720((UNIT*)hDeadBody, 1);
        STATLIST_SetUnitStat(hDeadBody, 13, (int)((long long)sub_0000000140C83740((Object_140C83740*)pLocal36) * 75 / 100), 0);
        ClientSetExpLoss(pLocal36, 0);
        int nLocal37 = UnitGetIdEx((UNIT*)hDeadBody, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 865);
        void* pLocal38 = UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 865);
        sub_0000000140A70730((D2InventoryStrc*)pLocal38, nLocal37, 0, 1);
        int nLocal39 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 866);
        void* pLocal40 = UNITS_GetInventory((Object_1409F4B40*)hDeadBody, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 866);
        sub_0000000140A705D0((D2InventoryStrc*)pLocal40, nLocal39);
        int nLocal41 = UnitGetIdEx((UNIT*)hDeadBody, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 868);
        int nLocal42 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 868);
        D2GAME_SendPacket0x8E_CorpseAssign_ToAllPlayers(pArg1, nLocal42, nLocal41, 1);
        unsigned char added = (unsigned char)ITEMMODE_EquipCursorItem(hDeadBody, &tLocal2, &tLocal8, (void*)nLocal13, 0);
        if (false)
        {
            sub_0000000140BBFFF0(&added);
        }
#line 872 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
        D2_ASSERT_TEXT(added, "added");
    }
    else
    {
        nLocal13 = 0;
    }
    unsigned long long nLocal44 = 0;
    for (; nLocal44 < nLocal5; ++nLocal44)
    {
        int nLocal45 = tLocal3.a00[nLocal44].n08;
        int nLocal46 = nLocal45;
        int nLocal47 = nLocal46;
        int nLocal48 = nLocal47;
        int nLocal49 = tLocal3.a00[nLocal44].n0C;
        int nLocal50 = tLocal3.a00[nLocal44].n04;
        int nLocal51 = tLocal3.a00[nLocal44].n00;
        void* pLocal52 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, tLocal32.a00[nLocal44]);
        sub_0000000140DD98E0_PlaceItem((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal52, 32, 0x800, nLocal51, nLocal50, nLocal49, nLocal48);
    }
    unsigned long long nLocal53 = 0;
    for (; nLocal53 < nLocal6; ++nLocal53)
    {
        if (tLocal2.a00[nLocal53].n00 != 4)
        {
            int nLocal54 = 0;
            switch (tLocal2.a00[nLocal53].n00)
            {
            case 0:
            {
                nLocal54 = 4;
                break;
            }
            case 1:
            {
                nLocal54 = 16;
                break;
            }
            case 2:
            {
                nLocal54 = 0x800;
                break;
            }
            default:
                continue;
            }
            int nLocal55 = tLocal2.a00[nLocal53].n08;
            int nLocal56 = nLocal55;
            int nLocal57 = nLocal56;
            int nLocal58 = nLocal57;
            int nLocal59 = tLocal2.a00[nLocal53].n0C;
            int nLocal60 = tLocal2.a00[nLocal53].n04;
            int nLocal61 = tLocal2.a00[nLocal53].n00;
            void* pLocal62 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, tLocal8.a00[nLocal53]);
            sub_0000000140DD98E0_PlaceItem((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal62, 32, nLocal54, nLocal61, nLocal60, nLocal59, nLocal58);
        }
        else
        {
            sub_0000000140C7D2F0(UnitGetClient((UNIT*)pArg2), (UNIT*)pArg2);
        }
    }
    unsigned long long nLocal63 = 0;
    for (; nLocal63 < nLocal5; ++nLocal63)
    {
        int nLocal64 = tLocal4.a00[nLocal63].n08;
        int nLocal65 = nLocal64;
        int nLocal66 = nLocal65;
        int nLocal67 = nLocal66;
        int nLocal68 = tLocal4.a00[nLocal63].n0C;
        int nLocal69 = tLocal4.a00[nLocal63].n04;
        int nLocal70 = tLocal4.a00[nLocal63].n00;
        void* pLocal71 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, tLocal32.a00[nLocal63]);
        sub_0000000140DD98E0_PlaceItem((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal71, 1, 2, nLocal70, nLocal69, nLocal68, nLocal67);
    }
    for (; nLocal13 < nLocal6; ++nLocal13)
    {
        void* pLocal72 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, tLocal8.a00[nLocal13]);
        ItemSetFlags(pLocal72, 0x4000, 0);
        sub_0000000140A43DE0((UNIT*)pLocal72, 255);
        sub_0000000140A3F3F0((UNIT*)pLocal72, 0);
        UNITS_ChangeAnimMode(pLocal72, 3);
        sub_00000001409F6C50((UNIT*)pLocal72, 0);
        sub_00000001409F6DB0((UNIT*)pLocal72, 0);
        if (sub_0000000140B97050() && sub_00000001409F3980((UNIT*)pArg2, 0x1000000))
        {
            ITEMS_RemoveFromAllPlayers(pArg1, pLocal72);
            continue;
        }
        void* pLocal73;
        UNITS_GetCoords((UNIT*)pArg2, (Object_1409F7650_1*)(&pLocal73));
        Object_140BE5D50_22 tLocal75;
        void* pLocal74 = sub_0000000140C05420((D2GameStrc*)pArg1, UnitGetRoom((UNIT*)pArg2), (D2CoordStrc*)(&pLocal73), (D2CoordStrc*)(&tLocal75), 1);
        if (pLocal74)
        {
            sub_0000000140C099D0((D2GameStrc*)pArg1, pArg2, (UNIT*)pLocal72, (ROOM*)pLocal74, tLocal75.n00, tLocal75.n04);
        }
        else
        {
            ITEMS_RemoveFromAllPlayers(pArg1, pLocal72);
        }
    }
    unsigned char nLocal76 = 1;
    if (sub_0000000140B97050() && sub_00000001409F3980((UNIT*)pArg2, 0x1000000))
    {
        int nLocal77 = StatsGetCurrentStat((UNIT*)pArg2, 14, 0);
        int nLocal78 = 0;
        int nLocal79 = StatsGetCurrentStat((UNIT*)pArg2, 15, 0);
        int nLocal80 = sub_00000001409FF0E0(pArg2);
        int nLocal81 = nLocal79 + nLocal77;
        if (nLocal81 >= nLocal80)
        {
            nLocal78 = nLocal81 - nLocal80;
            nLocal77 -= nLocal78;
#line 957 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
            D2_ASSERT_TEXT(nLocal77 >= 0, "nGoldBody >= 0");
        }
        sub_0000000140BC3240((UNIT*)pArg2, 15, nLocal77);
        sub_0000000140BC3370((UNIT*)pArg2, 14, nLocal78);
        nLocal76 = 0;
    }
    if (nLocal76)
    {
        if (hDeadBody)
        {
            int nLocal82 = StatsGetCurrentStat((UNIT*)pArg2, 14, 0);
            sub_0000000140BC3370((UNIT*)pArg2, 14, 0);
            sub_0000000140BE9340(pArg1, (UNIT*)pArg2, hDeadBody, nLocal82, 1);
        }
        else
        {
            unsigned int nLocal83 = StatsGetCurrentStat((UNIT*)pArg2, 14, 0);
            sub_0000000140BE2220((Object_140C9ED20*)pArg1, (UNIT*)pArg2, UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 981), nLocal83);
            sub_0000000140BC3370((UNIT*)pArg2, 14, 0);
        }
    }
    return hDeadBody;
}
