// Source/D2Client/Game/BVT/ProcessGameSystemsBVT.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 9 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>
#include "bc/assert.h"
#include "D2UI/UISystem.h"
#include "D2R/TableRows.h"
#include "D2Common/CmnAccess.h"
#include "D2R/Records.h"
#include "D2Client/BVTPrivate.h"
#include "D2Client/Types.h"
#include "D2UI/Widgets.h"


struct D2InventoryStrc;
struct Object_140355A80;
struct Object_140356B90;
struct Object_14038FF10;
struct Object_1407B0A10;
struct Object_1407B0EF0;
struct Object_1407B2B20;
struct Object_1407B2B20_1;
struct Object_1407B2B20_2;
struct Object_1407B2B20_3;
struct Object_1407B2B20_4;
struct Object_1407B3970;
struct Object_1407B3970_3;
struct Object_1407B3970_4;
struct Object_1407B3970_5;
struct Object_1407B3EA0;
struct Object_1407B3EA0_1;
struct Object_1407B3EA0_2;
struct Object_1407B3EA0_3;
struct Object_1407B4710;
struct Object_1407B4710_3;
struct Object_1407B4710_4;
struct Object_1407B4710_5;
struct Object_1407B4B50;
struct Object_1407B6D00;
struct Object_1415E7330;

enum
{
    STATS_GOLD = 14,
    STATS_DURABILITY = 72,
    INVBODYLOC_RARM = 4,
};

typedef void* (*Fn_1407B2B20)(void*, void*);
typedef void* (*Fn_1407B2B20_1)(void*, void*, void*);
typedef void* (*Fn_1407B3EA0)(void*, void*);
typedef void* (*Fn_1407B3EA0_1)(void*, void*, void*);
struct Object_140355A80
{
    char _unk0x00[0x120];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_1407B0A10
{
    char _unk0x00[0x110];
};
struct Object_1407B0EF0
{
    char _unk0x00[0x110];
};
struct Object_1407B2B20
{
    char _unk0x00[0x80];
    Fn_1407B2B20_1 p80;                     // 0x80
    char _unk0x88[0x40];
    Fn_1407B2B20 pC8;                       // 0xC8
};
struct Object_1407B2B20_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1407B2B20_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1407B2B20_3
{
    void* _unk0x00[2];
};
struct Object_1407B2B20_4
{
    void* _unk0x00[7];
};
struct alignas(8) Object_1407B3970
{
    void* _unk0x00[17];
};
struct alignas(8) Object_1407B3970_3
{
    long long _unk0x00[18];
};
struct Object_1407B3970_4
{
    void* _unk0x00[18];
    unsigned char n90;                  // 0x90
    unsigned char _unk0x91;
    unsigned short _unk0x92;
    int _unk0x94;
    void* _unk0x98[17];
    unsigned char n120;                 // 0x120
    unsigned char _unk0x121;
    unsigned short _unk0x122;
    int _unk0x124;
    void* _unk0x128[16];
};
struct alignas(8) Object_1407B3970_5
{
    long long _unk0x00[36];
};
struct Object_1407B3EA0
{
    char _unk0x00[0x80];
    Fn_1407B3EA0_1 p80;                     // 0x80
    char _unk0x88[0x40];
    Fn_1407B3EA0 pC8;                       // 0xC8
};
struct Object_1407B3EA0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1407B3EA0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1407B3EA0_3
{
    void* _unk0x00[2];
};
struct alignas(8) Object_1407B4710
{
    void* _unk0x00[17];
};
struct alignas(8) Object_1407B4710_3
{
    long long _unk0x00[18];
};
struct alignas(8) Object_1407B4710_4
{
    void* _unk0x00[18];
    unsigned char n90;                  // 0x90
    unsigned char _unk0x91;
    unsigned short _unk0x92;
    int _unk0x94;
    void* _unk0x98[17];
    unsigned char n120;                 // 0x120
    unsigned char _unk0x121;
    unsigned short _unk0x122;
    int _unk0x124;
    void* _unk0x128[17];
};
struct alignas(8) Object_1407B4710_5
{
    long long _unk0x00[36];
};
struct Object_1407B4B50
{
    char _unk0x00[0x110];
};
struct Object_1407B6D00
{
    char _unk0x00[0x110];
};

extern UNIT* player;   // 0x0000000149E8DDE0
extern UNIT* item;   // 0x0000000149E8DDE8
extern int g_0000000149E8DE00;   // 0x0000000149E8DE00
extern D2InventoryStrc* inventory;   // 0x0000000149E8DE08
extern void* g_0000000149E8DEC8;   // 0x0000000149E8DEC8
extern int g_0000000149E8DDF8;   // 0x0000000149E8DDF8
extern UNIT* npc;   // 0x0000000149E8DDF0
extern int g_0000000149E8DDFC;   // 0x0000000149E8DDFC
extern UNIT* g_0000000149E8DDE0;   // 0x0000000149E8DDE0
// iblis: differs this file has another name for it
extern char g_0000000149E8DF00[];   // 0x0000000149E8DF00


struct Interface_1407AFEF0;
struct Interface_1407B1190;
struct Object_1407B07A0_1;
struct Object_1407B4D90_1;
struct Object_1407B5330_1;
struct Object_1407B65F0_1;
struct Object_14158E890_2;
struct Interface_1407AFEF0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
};
struct Interface_1407B1190
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
};
struct Object_1407B07A0_1
{
    long long _unk0x00[36];
};
struct Object_1407B4D90_1
{
    long long _unk0x00[36];
};
struct Object_1407B5330_1
{
    long long _unk0x00[36];
};
struct Object_1407B65F0_1
{
    long long _unk0x00[36];
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
void* GetPanel(void*);   // 0x000000014158F760
void Broadcast(Object_14158E890_2*);   // 0x000000014158E890
int sub_0000000140391EC0(UNIT*);   // 0x0000000140391EC0
void sub_000000014049F690(int, UNIT*, int, int, int);   // 0x000000014049F690

// 0x0000000140790E30
void sub_0000000140790E30()
{
    BVTSteps tSteps = {
        { []() { sub_000000014036A8A0("spawn cap,typ m"); }, 3000 },
        { []() {
            player = UnitGetControl(UnitGetControlIndex());
            item = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(player), 4, 306);
#line 54 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT(item);
            g_0000000149E8DDF8 = UnitGetIdEx(item, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 55);
            SELECT_RefreshHoverUnit(0, item);
            int nLocal1 = g_0000000149E8DDF8;
            UNIT* pLocal2 = player;
            int nLocal3 = 22;
            int nLocal4;
            int nLocal5 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal4, &nLocal3));
            UNITMODE_DoUnitAction(nLocal5, pLocal2, 4, nLocal1);
            sub_000000014036B9E0();
        }, 3000 },
        { []() {
            sub_000000014059D2F0();
            inventory = UnitGetInventoryEx(player, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"), 63);
            item = (UNIT*)UnitGetFromId(g_0000000149E8DDF8, 4);
#line 65 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT(INVENTORYHasItemTest(inventory, item));
            int nLocal1 = ItemGetInvPage(item);
            int nLocal2 = UnitGetGameY(item);
            int nLocal3 = UnitGetGameX(item);
            int nLocal4 = g_0000000149E8DDF8;
            sub_0000000140481FD0(25, nLocal4, nLocal3, nLocal2, nLocal1);
        }, 3000 },
        { []() {
            item = UnitGetFromId(g_0000000149E8DDF8, 4);
#line 72 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT(INVENTORYGetHandItem(inventory) == item);
#line 73 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            sub_0000000140481FD0(0x18, UnitGetIdEx(item, __FILE__, __LINE__), 0, 0, 0);
        }, 3000 },
        { []() {
            item = (UNIT*)UnitGetFromId(g_0000000149E8DDF8, 4);
#line 78 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT_TEXT(INVENTORYHasItemTest(inventory, item), "INVENTORYHasItemTest(inventory, item)");
            int nLocal1 = sub_0000000140A43D20(item);
            int nLocal2 = UnitGetGameY(item);
            int nLocal3 = UnitGetGameX(item);
            int nLocal4 = g_0000000149E8DDF8;
            sub_0000000140481FD0(25, nLocal4, nLocal3, nLocal2, nLocal1);
        }, 3000 },
        { []() {
            item = (UNIT*)UnitGetFromId(g_0000000149E8DDF8, 4);
#line 84 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT_TEXT(INVENTORYGetHandItem((D2InventoryStrc*)inventory) == item, "INVENTORYGetHandItem(inventory) == item");
            sub_0000000140481EC0(23, g_0000000149E8DDF8);
        }, 3000 },
        { []() {
            item = UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(g_0000000149E8DDE0), 4, 306);
#line 90 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT(item);
#line 91 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT(INVENTORYGetHandItem(inventory) != item);
#line 92 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT(!INVENTORYHasItemTest(inventory, item));
        }, 3000 } };
    sub_00000001408CD280(tSteps);
}

// 0x00000001407910F0
void sub_00000001407910F0()
{
    BVTSteps tSteps = {
        { []() { sub_000000014036A8A0("spawn cap,typ m"); }, 3000 },
        { []() {
            player = UnitGetControl(UnitGetControlIndex());
            item = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(player), 4, 306);
#line 113 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT(item);
            g_0000000149E8DDF8 = UnitGetIdEx(item, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 114);
            SELECT_RefreshHoverUnit(0, item);
            int nLocal1 = g_0000000149E8DDF8;
            UNIT* pLocal2 = player;
            int nLocal3 = 22;
            int nLocal4;
            int nLocal5 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal4, &nLocal3));
            UNITMODE_DoUnitAction(nLocal5, pLocal2, 4, nLocal1);
            sub_000000014036B9E0();
        }, 3000 },
        { []() {
            player = UnitGetControl(UnitGetControlIndex());
            npc = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(player), 2, 267);
#line 124 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT(npc);
            g_0000000149E8DDFC = UnitGetIdEx(npc, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 125);
            SELECT_RefreshHoverUnit(0, npc);
            int nLocal1 = UnitGetGameY(npc);
            int nLocal2 = UnitGetGameX(npc);
            UNIT* pLocal3 = player;
            int nLocal4 = 1;
            int nLocal5;
            int nLocal6 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal5, &nLocal4));
            UNITMODE_DoUnitAction(nLocal6, pLocal3, nLocal2, nLocal1);
            int nLocal7 = g_0000000149E8DDFC;
            UNIT* pLocal8 = player;
            int nLocal9 = 65;
            int nLocal10;
            int nLocal11 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal10, &nLocal9));
            PLAYER_SetPlayerMode(nLocal11, pLocal8, 2, nLocal7, 0);
            sub_000000014036B9E0();
        }, 3000 },
        { []() {
            item = (UNIT*)UnitGetFromId(g_0000000149E8DDF8, 4);
            inventory = UnitGetInventoryEx(player, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"), 134);
#line 135 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT(INVENTORYHasItemTest(inventory, item));
            int nLocal1 = ItemGetInvPage(item);
            int nLocal2 = UnitGetGameY(item);
            int nLocal3 = UnitGetGameX(item);
            int nLocal4 = g_0000000149E8DDF8;
            sub_0000000140481FD0(25, nLocal4, nLocal3, nLocal2, nLocal1);
        }, 3000 },
        { []() {
            item = UnitGetFromId(g_0000000149E8DDF8, 4);
#line 141 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT(INVENTORYGetHandItem(inventory) == item);
#line 142 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            sub_0000000140481FD0(0x18, UnitGetIdEx(item, __FILE__, __LINE__), 0, 0, 4);
        }, 3000 },
        { []() {
            item = (UNIT*)UnitGetFromId(g_0000000149E8DDF8, 4);
#line 147 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT(INVENTORYHasItemTest(inventory, item));
        }, 3000 },
        { []() { sub_000000014036A8A0("killme"); }, 3000 },
        { []() {
            g_0000000149E8DEC8 = UISystem::GetPanel("YouDiedModal");
#line 157 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT_TEXT(g_0000000149E8DEC8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DEC8), "currPanel && currPanel->GetVisible()");
            void* pLocal1 = sub_00000001406A2C30(g_0000000149E8DEC8, (void*)"ContinueButton");
            ((Interface_1407AFEF0*)pLocal1)->vf24();
        }, 3000 },
        { []() {
            player = UnitGetControl(UnitGetControlIndex());
#line 163 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT(!UnitIsDead(player));
            npc = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(player), 2, 267);
#line 166 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT(npc);
            g_0000000149E8DDFC = UnitGetIdEx(npc, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 167);
            SELECT_RefreshHoverUnit(0, npc);
            int nLocal1 = UnitGetGameY(npc);
            int nLocal2 = UnitGetGameX(npc);
            UNIT* pLocal3 = player;
            int nLocal4 = 1;
            int nLocal5;
            int nLocal6 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal5, &nLocal4));
            UNITMODE_DoUnitAction(nLocal6, pLocal3, nLocal2, nLocal1);
            int nLocal7 = g_0000000149E8DDFC;
            UNIT* pLocal8 = player;
            int nLocal9 = 65;
            int nLocal10;
            int nLocal11 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal10, &nLocal9));
            PLAYER_SetPlayerMode(nLocal11, pLocal8, 2, nLocal7, 0);
            sub_000000014036B9E0();
        }, 3000 },
        { []() {
            item = (UNIT*)UnitGetFromId(g_0000000149E8DDF8, 4);
            int nLocal1 = ItemGetInvPage(item);
            int nLocal2 = UnitGetGameY(item);
            int nLocal3 = UnitGetGameX(item);
            int nLocal4 = g_0000000149E8DDF8;
            sub_0000000140481FD0(25, nLocal4, nLocal3, nLocal2, nLocal1);
        }, 3000 },
        { []() {
            item = UnitGetFromId(g_0000000149E8DDF8, 4);
#line 181 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT(INVENTORYGetHandItem(inventory) == item);
#line 182 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            sub_0000000140481FD0(0x18, UnitGetIdEx(item, __FILE__, __LINE__), 0, 0, 0);
        }, 3000 },
        { []() {
            item = UnitGetFromId(g_0000000149E8DDF8, 4);
#line 187 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT(item);
#line 188 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT(INVENTORYHasItemTest(inventory, item));
        }, 3000 } };
    sub_00000001408CD280(tSteps);
}

// 0x0000000140791520
void sub_0000000140791520()
{
    BVTSteps tSteps = {
        { []() {
            player = UnitGetControl(UnitGetControlIndex());
            void* pLocal1 = sub_0000000140580220();
            sub_0000000142A485A0(pLocal1, 2);
            npc = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(player), 1, 154);
#line 206 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT(npc);
            g_0000000149E8DDFC = UnitGetIdEx(npc, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 207);
            int nLocal2 = UnitGetGameY(npc);
            int nLocal3 = UnitGetGameX(npc);
            Object_1407B0A10 tLocal4;
            sub_0000000140488590(&tLocal4, (void*)"goto 1 %i %i", nLocal3, nLocal2);
            sub_000000014036A8A0((const char*)&tLocal4);
        }, 3000 },
        { []() {
            npc = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(player), 1, 154);
#line 215 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT(npc);
            g_0000000149E8DDFC = UnitGetIdEx(npc, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 216);
            SELECT_RefreshHoverUnit(0, npc);
            int nLocal1 = UnitGetGameY(npc);
            int nLocal2 = UnitGetGameX(npc);
            UNIT* pLocal3 = player;
            int nLocal4 = 1;
            int nLocal5;
            int nLocal6 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal5, &nLocal4));
            UNITMODE_DoUnitAction(nLocal6, pLocal3, nLocal2, nLocal1);
            int nLocal7 = g_0000000149E8DDFC;
            UNIT* pLocal8 = player;
            int nLocal9 = 47;
            int nLocal10;
            int nLocal11 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal10, &nLocal9));
            PLAYER_SetPlayerMode(nLocal11, pLocal8, 1, nLocal7, 0);
            sub_000000014036B9E0();
        }, 3000 },
        { []() {
            g_0000000149E8DEC8 = UISystem::GetPanel("ScrollSpeechPanel");
#line 225 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT_TEXT(g_0000000149E8DEC8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DEC8), "currPanel && currPanel->GetVisible()");
            sub_00000001408DB240((ScrollingSpeechWidget*)sub_00000001407A4360(g_0000000149E8DEC8, (void*)"ScrollSpeechWidget"));
        }, 3000 },
        { []() {
            SELECT_RefreshHoverUnit(0, npc);
            int nLocal1 = g_0000000149E8DDFC;
            void* pLocal2 = player;
            int nLocal3 = 47;
            int nLocal5;
            int nLocal4 = sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal5), &nLocal3));
            UNITMODE_DoUnitAction(nLocal4, pLocal2, 1, nLocal1);
            sub_000000014036B9E0();
        }, 3000 },
        { []() {
            g_0000000149E8DEC8 = UISystem::GetPanel("NpcDialogPanel");
#line 237 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT_TEXT(g_0000000149E8DEC8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DEC8), "currPanel && currPanel->GetVisible()");
            void* pLocal1 = sub_00000001407A4320(g_0000000149E8DEC8, (void*)"List");
            sub_00000001415E7330((Object_1415E7330**)sub_00000001407BC9C0((ListWidget*)pLocal1, 1));
            sub_0000000141600C40(pLocal1, 1);
            Object_1407B65F0_1 tLocal2;
            UISystem::Broadcast(sub_0000000140355A80((Object_140355A80*)(&tLocal2), D2UINameStrc("DialogMessage", 13), D2UINameStrc("ListItemClicked", 15)));
            sub_0000000140356B90((Object_140356B90*)(&tLocal2));
        }, 3000 },
        { []() {
            g_0000000149E8DEC8 = sub_000000014158F7B0(11);
#line 247 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT_TEXT(g_0000000149E8DEC8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DEC8), "currPanel && currPanel->GetVisible()");
            Object_1407B3EA0** pLocal1 = (Object_1407B3EA0**)sub_000000014074AD70(g_0000000149E8DEC8, (void*)"grid");
            item = (UNIT*)(*pLocal1)->pC8(pLocal1, (void*)&(const Object_1407B3EA0_1&)Object_1407B3EA0_1{ 0, 0 });
            g_0000000149E8DE00 = UnitGetClassEx(item, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 250);
#line 251 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT(item);
            Object_1407B3EA0_3 tLocal6;
            void* pLocal7 = (*pLocal1)->p80(pLocal1, &tLocal6, (void*)*(long long*)&(const Object_1407B3EA0_2&)Object_1407B3EA0_2{ 0, 0 });
            void* pLocal8;
            sub_000000014069F900(pLocal7, &pLocal8);
            sub_000000014059D100(pLocal8, 4, 1, g_0000000149E8DF00);
            Object_140356B90 tLocal9;
            void* pLocal10 = sub_0000000140355A80(&tLocal9, D2UINameStrc("InputMessage", 12), D2UINameStrc("RightMouseButtonDown", 20));
            UISystem::Broadcast(sub_00000001405B5AC0(pLocal10, g_0000000149E8DF00));
            sub_0000000140356B90(&tLocal9);
        }, 3000 },
        { []() {
            inventory = (D2InventoryStrc*)UnitGetInventoryEx((UNIT*)player, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 258);
#line 259 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT(!INVENTORYHasItemTest(inventory, item));
            g_0000000149E8DEC8 = UISystem::GetPanel("NpcDialogPanel");
#line 261 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT_TEXT(g_0000000149E8DEC8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DEC8), "currPanel && currPanel->GetVisible()");
            void* pLocal1 = sub_00000001407A4320(g_0000000149E8DEC8, (void*)"List");
            sub_00000001415E7330(sub_00000001407BC9C0((ListWidget*)pLocal1, 0));
            sub_0000000141600C40(pLocal1, 1);
            alignas(16) Object_140365B90 tLocal2;
            Object_1407B4710 tLocal3;
            tLocal3 = *(Object_1407B4710*)sub_000000014035B680_Arg(&tLocal2, (void*)"ListItemClicked", (void*)15);
            Object_1407B4710_4 tLocal5;
            Object_1407B4710_3 tLocal4;
            *(Object_1407B4710*)(&tLocal5) = *(Object_1407B4710*)sub_000000014035B680_Arg(&tLocal4, (void*)"DialogMessage", (void*)13);
            *(Object_1407B4710*)(&tLocal5.n90) = tLocal3;
            *(Object_1407B4710*)(&tLocal5.n120) = *(Object_1407B4710*)(&tLocal5);
            Object_1407B4710_5 tLocal6;
            UISystem::Broadcast(((void*(*)(Object_140355A80*, Object_143ECE520*, Object_143ECE520*))sub_0000000140355A80)((Object_140355A80*)(&tLocal6), (Object_143ECE520*)(&tLocal5.n120), (Object_143ECE520*)(&tLocal5.n90)));
            sub_0000000140356B90((Object_140356B90*)(&tLocal6));
            sub_000000014036A8A0("gold 9000");
        }, 3000 },
        { []() {
            g_0000000149E8DEC8 = sub_000000014158F7B0(11);
#line 272 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT_TEXT(g_0000000149E8DEC8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DEC8), "currPanel && currPanel->GetVisible()");
            Object_140355A80 tLocal1;
            D2WidgetMessageStrc* pLocal2 = (D2WidgetMessageStrc*)sub_0000000140355A80(&tLocal1, D2UINameStrc("InputMessage", 12), D2UINameStrc("RightMouseButtonDown", 20));
            UISystem::Broadcast(sub_00000001405B5AC0(pLocal2, g_0000000149E8DF00));
            sub_0000000140356B90((Object_140356B90*)(&tLocal1));
        }, 3000 },
        { []() {
            inventory = UnitGetInventoryEx(player, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"), 277);
            int nLocal1;
            item = (UNIT*)sub_0000000140A6C250(inventory, 0, 0, &nLocal1, &nLocal1, 0, 0);
#line 281 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT_TEXT(StatsGetCurrentStat(player, 14, 0) < 0x2328, "StatsGetCurrentStat(player, STATS_GOLD) < 9000");
#line 282 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT_TEXT(g_0000000149E8DE00 == UnitGetClassEx(item, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 282), "itemClass == UnitGetClass(item)");
        }, 3000 } };
    sub_00000001408CD280(tSteps);
}

// 0x0000000140791870
void sub_0000000140791870()
{
    BVTSteps tSteps = {
        { []() { sub_000000014036A8A0("spawn cap,typ m"); }, 3000 },
        { []() {
            player = UnitGetControl(UnitGetControlIndex());
            void* pLocal1 = sub_0000000140580220();
            sub_0000000142A485A0(pLocal1, 2);
            item = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(player), 4, 306);
#line 304 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT(item);
            g_0000000149E8DDF8 = UnitGetIdEx(item, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 305);
            SELECT_RefreshHoverUnit(0, item);
            int nLocal2 = g_0000000149E8DDF8;
            UNIT* pLocal3 = player;
            int nLocal4 = 22;
            int nLocal5;
            int nLocal6 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal5, &nLocal4));
            UNITMODE_DoUnitAction(nLocal6, pLocal3, 4, nLocal2);
            sub_000000014036B9E0();
        }, 3000 },
        { []() {
            npc = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(player), 1, 154);
#line 313 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT(npc);
            g_0000000149E8DDFC = UnitGetIdEx(npc, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 314);
            int nLocal1 = UnitGetGameY(npc);
            int nLocal2 = UnitGetGameX(npc);
            Object_1407B4B50 tLocal3;
            sub_0000000140488590(&tLocal3, (void*)"goto 1 %i %i", nLocal2, nLocal1);
            sub_000000014036A8A0((const char*)&tLocal3);
        }, 3000 },
        { []() {
            npc = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(player), 1, 154);
#line 322 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT(npc);
            g_0000000149E8DDFC = UnitGetIdEx(npc, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 323);
            SELECT_RefreshHoverUnit(0, npc);
            int nLocal1 = UnitGetGameY(npc);
            int nLocal2 = UnitGetGameX(npc);
            UNIT* pLocal3 = player;
            int nLocal4 = 1;
            int nLocal5;
            int nLocal6 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal5, &nLocal4));
            UNITMODE_DoUnitAction(nLocal6, pLocal3, nLocal2, nLocal1);
            int nLocal7 = g_0000000149E8DDFC;
            UNIT* pLocal8 = player;
            int nLocal9 = 47;
            int nLocal10;
            int nLocal11 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal10, &nLocal9));
            PLAYER_SetPlayerMode(nLocal11, pLocal8, 1, nLocal7, 0);
            sub_000000014036B9E0();
        }, 3000 },
        { []() {
            g_0000000149E8DEC8 = UISystem::GetPanel("ScrollSpeechPanel");
#line 332 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT_TEXT(g_0000000149E8DEC8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DEC8), "currPanel && currPanel->GetVisible()");
            sub_00000001408DB240((ScrollingSpeechWidget*)sub_00000001407A4360(g_0000000149E8DEC8, (void*)"ScrollSpeechWidget"));
        }, 3000 },
        { []() {
            SELECT_RefreshHoverUnit(0, npc);
            int nLocal1 = g_0000000149E8DDFC;
            void* pLocal2 = player;
            int nMode1 = 47;
            int nResult1;
            int nLocal3 = sub_0000000140381860((int*)sub_00000001403837F0(&nResult1, &nMode1));
            UNITMODE_DoUnitAction(nLocal3, pLocal2, 1, nLocal1);
            sub_000000014036B9E0();
        }, 3000 },
        { []() {
            g_0000000149E8DEC8 = UISystem::GetPanel("NpcDialogPanel");
#line 344 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT_TEXT(g_0000000149E8DEC8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DEC8), "currPanel && currPanel->GetVisible()");
            void* pLocal1 = sub_00000001407A4320(g_0000000149E8DEC8, (void*)"List");
            sub_00000001415E7330((Object_1415E7330**)sub_00000001407BC9C0((ListWidget*)pLocal1, 1));
            sub_0000000141600C40(pLocal1, 1);
            Object_1407B4D90_1 tLocal2;
            UISystem::Broadcast(sub_0000000140355A80((Object_140355A80*)(&tLocal2), D2UINameStrc("DialogMessage", 13), D2UINameStrc("ListItemClicked", 15)));
            sub_0000000140356B90((Object_140356B90*)(&tLocal2));
        }, 3000 },
        { []() {
            item = (UNIT*)UnitGetFromId(g_0000000149E8DDF8, 4);
            inventory = UnitGetInventoryEx(player, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"), 353);
#line 354 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT(INVENTORYHasItemTest(inventory, item));
            int nLocal1 = ItemGetInvPage(item);
            int nLocal2 = UnitGetGameY(item);
            int nLocal3 = UnitGetGameX(item);
            int nLocal4 = g_0000000149E8DDF8;
            sub_0000000140481FD0(25, nLocal4, nLocal3, nLocal2, nLocal1);
        }, 3000 },
        { []() {
#line 360 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT(INVENTORYGetHandItem(inventory) == item);
            g_0000000149E8DEC8 = sub_000000014158F7B0(11);
#line 362 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT_TEXT(g_0000000149E8DEC8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DEC8), "currPanel && currPanel->GetVisible()");
            Object_1407B2B20** pLocal1 = (Object_1407B2B20**)sub_000000014074AD70(g_0000000149E8DEC8, (void*)"grid");
            item = (UNIT*)(*pLocal1)->pC8(pLocal1, (void*)&(const Object_1407B2B20_1&)Object_1407B2B20_1{ 0, 0 });
            g_0000000149E8DE00 = UnitGetClassEx(item, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 365);
#line 366 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT(item);
            Object_1407B2B20_3 tLocal6;
            void* pLocal7 = (*pLocal1)->p80(pLocal1, &tLocal6, (void*)*(long long*)&(const Object_1407B2B20_2&)Object_1407B2B20_2{ 0, 0 });
            void* pLocal8;
            sub_000000014069F900(pLocal7, &pLocal8);
            Object_1407B2B20_4 tLocal9;
            sub_000000014059D100(pLocal8, 1, 1, &tLocal9);
            Object_140356B90 tLocal10;
            void* pLocal11 = sub_0000000140355A80(&tLocal10, D2UINameStrc("InputMessage", 12), D2UINameStrc("LeftMouseButtonDown", 19));
            UISystem::Broadcast(sub_00000001405B5AC0(pLocal11, &tLocal9));
            sub_0000000140356B90(&tLocal10);
        }, 3000 },
        { []() {
#line 374 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT(INVENTORYGetHandItem(inventory) != item);
#line 375 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT(!INVENTORYHasItemTest(inventory, item));
#line 376 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT_TEXT(StatsGetCurrentStat(player, 14, 0) > 0, "StatsGetCurrentStat(player, STATS_GOLD) > 0");
        }, 3000 } };
    sub_00000001408CD280(tSteps);
}

// 0x0000000140791C10
void sub_0000000140791C10()
{
    BVTSteps tSteps = {
        { []() { sub_000000014036A8A0("spawn cap,typ n"); }, 3000 },
        { []() {
            player = UnitGetControl(UnitGetControlIndex());
            item = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(player), 4, 306);
#line 396 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT(item);
            g_0000000149E8DDF8 = UnitGetIdEx(item, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 397);
            SELECT_RefreshHoverUnit(0, item);
            int nLocal1 = g_0000000149E8DDF8;
            UNIT* pLocal2 = player;
            int nLocal3 = 22;
            int nLocal4;
            int nLocal5 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal4, &nLocal3));
            UNITMODE_DoUnitAction(nLocal5, pLocal2, 4, nLocal1);
            sub_000000014036B9E0();
        }, 3000 },
        { []() {
            void* pLocal1 = sub_0000000140580220();
            sub_0000000142A485A0(pLocal1, 2);
            npc = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(player), 1, 154);
#line 407 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT(npc);
            g_0000000149E8DDFC = UnitGetIdEx(npc, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 408);
            int nLocal2 = UnitGetGameY(npc);
            int nLocal3 = UnitGetGameX(npc);
            Object_1407B6D00 tLocal4;
            sub_0000000140488590(&tLocal4, (void*)"goto 1 %i %i", nLocal3, nLocal2);
            sub_000000014036A8A0((const char*)&tLocal4);
        }, 3000 },
        { []() {
            npc = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(player), 1, 154);
#line 416 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT(npc);
            g_0000000149E8DDFC = UnitGetIdEx(npc, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 417);
            SELECT_RefreshHoverUnit(0, npc);
            int nLocal1 = UnitGetGameY(npc);
            int nLocal2 = UnitGetGameX(npc);
            UNIT* pLocal3 = player;
            int nLocal4 = 1;
            int nLocal5;
            int nLocal6 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal5, &nLocal4));
            UNITMODE_DoUnitAction(nLocal6, pLocal3, nLocal2, nLocal1);
            int nLocal7 = g_0000000149E8DDFC;
            UNIT* pLocal8 = player;
            int nLocal9 = 47;
            int nLocal10;
            int nLocal11 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal10, &nLocal9));
            PLAYER_SetPlayerMode(nLocal11, pLocal8, 1, nLocal7, 0);
            sub_000000014036B9E0();
        }, 3000 },
        { []() {
            g_0000000149E8DEC8 = UISystem::GetPanel("ScrollSpeechPanel");
#line 426 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT_TEXT(g_0000000149E8DEC8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DEC8), "currPanel && currPanel->GetVisible()");
            sub_00000001408DB240((ScrollingSpeechWidget*)sub_00000001407A4360(g_0000000149E8DEC8, (void*)"ScrollSpeechWidget"));
        }, 3000 },
        { []() {
            SELECT_RefreshHoverUnit(0, npc);
            int nLocal1 = g_0000000149E8DDFC;
            void* pLocal2 = player;
            int nMode2 = 47;
            int nResult2;
            int nLocal3 = sub_0000000140381860((int*)sub_00000001403837F0(&nResult2, &nMode2));
            UNITMODE_DoUnitAction(nLocal3, pLocal2, 1, nLocal1);
            sub_000000014036B9E0();
        }, 3000 },
        { []() {
            g_0000000149E8DEC8 = UISystem::GetPanel("NpcDialogPanel");
#line 438 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT_TEXT(g_0000000149E8DEC8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DEC8), "currPanel && currPanel->GetVisible()");
            ListWidget* pLocal1 = (ListWidget*)sub_00000001407A4320(g_0000000149E8DEC8, (void*)"List");
            sub_00000001415E7330(sub_00000001407BC9C0(pLocal1, 1));
            sub_0000000141600C40(pLocal1, 1);
            Object_140356B90 tLocal2;
            UISystem::Broadcast(sub_0000000140355A80(&tLocal2, D2UINameStrc("DialogMessage", 13), D2UINameStrc("ListItemClicked", 15)));
            sub_0000000140356B90(&tLocal2);
        }, 3000 },
        { []() { sub_000000014036A8A0("durability 1"); }, 3000 },
        { []() {
#line 450 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT_TEXT(StatsGetCurrentStat(item, 72, 0) == 1, "StatsGetCurrentStat(item, STATS_DURABILITY) == 1");
            g_0000000149E8DEC8 = sub_000000014158F7B0(11);
            Object_140356B90 tLocal1;
            UISystem::Broadcast(sub_0000000140355A80(&tLocal1, D2UINameStrc("VendorPanelMessage", 18), D2UINameStrc("RepairAll", 9)));
            sub_0000000140356B90(&tLocal1);
        }, 3000 },
        { []() {
#line 456 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT_TEXT(StatsGetCurrentStat(item, 72, 0) == 1, "StatsGetCurrentStat(item, STATS_DURABILITY) == 1");
#line 457 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT_TEXT(!StatsGetCurrentStat(player, 14, 0), "StatsGetCurrentStat(player, STATS_GOLD) == 0");
            g_0000000149E8DEC8 = UISystem::GetPanel("NpcDialogPanel");
#line 459 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT_TEXT(g_0000000149E8DEC8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DEC8), "currPanel && currPanel->GetVisible()");
            ListWidget* pLocal1 = (ListWidget*)sub_00000001407A4320(g_0000000149E8DEC8, (void*)"List");
            sub_00000001415E7330(sub_00000001407BC9C0(pLocal1, 0));
            sub_0000000141600C40(pLocal1, 1);
            Object_140356B90 tLocal2;
            UISystem::Broadcast(sub_0000000140355A80(&tLocal2, D2UINameStrc("DialogMessage", 13), D2UINameStrc("ListItemClicked", 15)));
            sub_0000000140356B90(&tLocal2);
            sub_000000014036A8A0("gold 9000");
        }, 3000 },
        { []() {
            g_0000000149E8DEC8 = sub_000000014158F7B0(11);
            Object_140356B90 tLocal1;
            UISystem::Broadcast(sub_0000000140355A80(&tLocal1, D2UINameStrc("VendorPanelMessage", 18), D2UINameStrc("RepairAll", 9)));
            sub_0000000140356B90(&tLocal1);
        }, 3000 },
        { []() {
#line 474 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT(StatsGetCurrentStat(item, STATS_DURABILITY) == StatsGetCurrentMaxDurability(item));
#line 475 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT(StatsGetCurrentStat(player, STATS_GOLD) < 9000);
        }, 3000 } };
    sub_00000001408CD280(tSteps);
}

// 0x0000000140792040
void sub_0000000140792040()
{
    BVTSteps tSteps = {
        { []() {
            sub_000000014059D2F0();
            player = UnitGetControl(UnitGetControlIndex());
            inventory = (D2InventoryStrc*)UnitGetInventoryEx((UNIT*)player, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 489);
            item = (UNIT*)sub_0000000140A6C8B0(inventory, 4);
            g_0000000149E8DDF8 = UnitGetIdEx(item, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 491);
            MSG_SendTwoDwords(28, UnitGetIdEx(item, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 493), 4);
        }, 3000 },
        { []() {
            item = UnitGetFromId(g_0000000149E8DDF8, 4);
#line 498 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT(INVENTORYGetHandItem(inventory) == item);
#line 499 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            sub_0000000140481FD0(0x18, UnitGetIdEx(item, __FILE__, __LINE__), 0, 0, 0);
        }, 3000 },
        { []() {
            item = (UNIT*)UnitGetFromId(g_0000000149E8DDF8, 4);
#line 504 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT_TEXT(INVENTORYHasItemTest((*(void**)&inventory), item), "INVENTORYHasItemTest(inventory, item)");
            int nLocal1 = ItemGetInvPage(item);
            int nLocal2 = UnitGetGameY(item);
            int nLocal3 = UnitGetGameX(item);
            int nLocal4 = g_0000000149E8DDF8;
            sub_0000000140481FD0(25, nLocal4, nLocal3, nLocal2, nLocal1);
        }, 3000 },
        { []() {
            item = (UNIT*)UnitGetFromId(g_0000000149E8DDF8, 4);
#line 510 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT_TEXT(INVENTORYGetHandItem((D2InventoryStrc*)inventory) == item, "INVENTORYGetHandItem(inventory) == item");
            MSG_SendTwoDwords(26, g_0000000149E8DDF8, 4);
        }, 3000 },
        { []() {
            item = (UNIT*)UnitGetFromId(g_0000000149E8DDF8, 4);
#line 516 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT(item);
#line 517 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT(INVENTORYGetHandItem(inventory) != item);
#line 518 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT(INVENTORYHasItemTest(inventory, item));
#line 519 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT(INVENTORYGetItemBodyLocation(inventory, item) == INVBODYLOC_RARM);
        }, 3000 } };
    sub_00000001408CD280(tSteps);
}

// 0x0000000140792280
void sub_0000000140792280()
{
    BVTSteps tSteps = {
        { []() { sub_000000014036A8A0("quests"); }, 3000 },
        { []() {
            player = UnitGetControl(UnitGetControlIndex());
            void* pLocal1 = sub_0000000140580220();
            sub_0000000142A485A0(pLocal1, 2);
            npc = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(player), 1, 150);
#line 540 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT(npc);
            g_0000000149E8DDFC = UnitGetIdEx(npc, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 541);
            int nLocal2 = UnitGetGameY(npc);
            int nLocal3 = UnitGetGameX(npc);
            Object_1407B0EF0 tLocal4;
            sub_0000000140488590(&tLocal4, (void*)"goto 1 %i %i", nLocal3, nLocal2);
            sub_000000014036A8A0((const char*)&tLocal4);
        }, 3000 },
        { []() {
            npc = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(player), 1, 150);
#line 549 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT(npc);
            g_0000000149E8DDFC = UnitGetIdEx(npc, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 550);
            SELECT_RefreshHoverUnit(0, npc);
            int nLocal1 = UnitGetGameY(npc);
            int nLocal2 = UnitGetGameX(npc);
            UNIT* pLocal3 = player;
            int nLocal4 = 1;
            int nLocal5;
            int nLocal6 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal5, &nLocal4));
            UNITMODE_DoUnitAction(nLocal6, pLocal3, nLocal2, nLocal1);
            int nLocal7 = g_0000000149E8DDFC;
            UNIT* pLocal8 = player;
            int nLocal9 = 47;
            int nLocal10;
            int nLocal11 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal10, &nLocal9));
            PLAYER_SetPlayerMode(nLocal11, pLocal8, 1, nLocal7, 0);
            sub_000000014036B9E0();
        }, 3000 },
        { []() {
            g_0000000149E8DEC8 = UISystem::GetPanel("ScrollSpeechPanel");
#line 559 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT_TEXT(g_0000000149E8DEC8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DEC8), "currPanel && currPanel->GetVisible()");
            sub_00000001408DB240((ScrollingSpeechWidget*)sub_00000001407A4360(g_0000000149E8DEC8, (void*)"ScrollSpeechWidget"));
            sub_00000001404BA3C0(g_0000000149E8DDFC);
        }, 3000 },
        { []() {
            SELECT_RefreshHoverUnit(0, npc);
            int nLocal1 = UnitGetGameY(npc);
            int nLocal2 = UnitGetGameX(npc);
            UNIT* pLocal3 = player;
            int nLocal4 = 1;
            int nLocal5;
            int nLocal6 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal5, &nLocal4));
            UNITMODE_DoUnitAction(nLocal6, pLocal3, nLocal2, nLocal1);
            int nLocal7 = g_0000000149E8DDFC;
            UNIT* pLocal8 = player;
            int nLocal9 = 47;
            int nLocal10;
            int nLocal11 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal10, &nLocal9));
            PLAYER_SetPlayerMode(nLocal11, pLocal8, 1, nLocal7, 0);
            sub_000000014036B9E0();
        }, 3000 },
        { []() {
            g_0000000149E8DEC8 = UISystem::GetPanel("NpcDialogPanel");
#line 573 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT_TEXT(g_0000000149E8DEC8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DEC8), "currPanel && currPanel->GetVisible()");
            void* pLocal1 = sub_00000001407A4320(g_0000000149E8DEC8, (void*)"List");
            sub_00000001415E7330((Object_1415E7330**)sub_00000001407BC9C0((ListWidget*)pLocal1, 1));
            sub_0000000141600C40(pLocal1, 1);
            Object_1407B07A0_1 tLocal2;
            UISystem::Broadcast(sub_0000000140355A80((Object_140355A80*)(&tLocal2), D2UINameStrc("DialogMessage", 13), D2UINameStrc("ListItemClicked", 15)));
            sub_0000000140356B90((Object_140356B90*)(&tLocal2));
        }, 3000 },
        { []() {
            g_0000000149E8DEC8 = UISystem::GetPanel("HireMenuPanel");
#line 582 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT_TEXT(g_0000000149E8DEC8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DEC8), "currPanel && currPanel->GetVisible()");
            void* pLocal1 = sub_00000001407A4320(g_0000000149E8DEC8, (void*)"ListContainer");
            UISystem::Broadcast(sub_00000001407BCA00(pLocal1));
        }, 3000 },
        { []() {
#line 588 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT_TEXT(!RosterPetsHasPets((UNIT*)player), "!RosterPetsHasPets(player)");
            g_0000000149E8DEC8 = UISystem::GetPanel("NpcDialogPanel");
#line 590 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT_TEXT(g_0000000149E8DEC8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DEC8), "currPanel && currPanel->GetVisible()");
            void* pLocal1 = sub_00000001407A4320(g_0000000149E8DEC8, (void*)"List");
            sub_00000001415E7330((Object_1415E7330**)sub_00000001407BC9C0((ListWidget*)pLocal1, 0));
            sub_0000000141600C40(pLocal1, 1);
            Object_140365B90 tLocal2;
            Object_1407B3970 tLocal3;
            tLocal3 = *(Object_1407B3970*)sub_000000014035B680_Arg(&tLocal2, (void*)"ListItemClicked", (void*)15);
            Object_1407B3970_4 tLocal5;
            Object_1407B3970_3 tLocal4;
            *(Object_1407B3970*)(&tLocal5) = *(Object_1407B3970*)sub_000000014035B680_Arg(&tLocal4, (void*)"DialogMessage", (void*)13);
            *(Object_1407B3970*)(&tLocal5.n90) = tLocal3;
            *(Object_1407B3970*)(&tLocal5.n120) = *(Object_1407B3970*)(&tLocal5);
            Object_1407B3970_5 tLocal6;
            UISystem::Broadcast(((void*(*)(Object_140355A80*, Object_143ECE520*, Object_143ECE520*))sub_0000000140355A80)((Object_140355A80*)(&tLocal6), (Object_143ECE520*)(&tLocal5.n120), (Object_143ECE520*)(&tLocal5.n90)));
            sub_0000000140356B90((Object_140356B90*)(&tLocal6));
            sub_000000014036A8A0("gold 9000");
            sub_00000001404BA3C0(g_0000000149E8DDFC);
        }, 3000 },
        { []() {
            SELECT_RefreshHoverUnit(0, npc);
            int nLocal1 = UnitGetGameY(npc);
            int nLocal2 = UnitGetGameX(npc);
            void* pLocal3 = player;
            int nMode3 = 1;
            int nResult3;
            int nLocal4 = sub_0000000140381860((int*)sub_00000001403837F0(&nResult3, &nMode3));
            UNITMODE_DoUnitAction(nLocal4, pLocal3, nLocal2, nLocal1);
            int nLocal5 = g_0000000149E8DDFC;
            void* pLocal6 = player;
            int nMode4 = 47;
            int nResult4;
            int nLocal7 = sub_0000000140381860((int*)sub_00000001403837F0(&nResult4, &nMode4));
            sub_000000014049F690(nLocal7, (UNIT*)pLocal6, 1, nLocal5, 0);
            sub_000000014036B9E0();
        }, 3000 },
        { []() {
            g_0000000149E8DEC8 = UISystem::GetPanel("NpcDialogPanel");
#line 609 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT_TEXT(g_0000000149E8DEC8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DEC8), "currPanel && currPanel->GetVisible()");
            void* pLocal1 = sub_00000001407A4320(g_0000000149E8DEC8, (void*)"List");
            sub_00000001415E7330((Object_1415E7330**)sub_00000001407BC9C0((ListWidget*)pLocal1, 1));
            sub_0000000141600C40(pLocal1, 1);
            Object_1407B5330_1 tLocal2;
            UISystem::Broadcast(sub_0000000140355A80((Object_140355A80*)(&tLocal2), D2UINameStrc("DialogMessage", 13), D2UINameStrc("ListItemClicked", 15)));
            sub_0000000140356B90((Object_140356B90*)(&tLocal2));
        }, 3000 },
        { []() {
            g_0000000149E8DEC8 = UISystem::GetPanel("HireMenuPanel");
#line 618 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT_TEXT(g_0000000149E8DEC8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DEC8), "currPanel && currPanel->GetVisible()");
            void* pLocal1 = sub_00000001407A4320(g_0000000149E8DEC8, (void*)"ListContainer");
            UISystem::Broadcast(sub_00000001407BCA00(pLocal1));
        }, 3000 },
        { []() {
#line 624 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT(RosterPetsHasPets(player));
        }, 3000 } };
    sub_00000001408CD280(tSteps);
}

// 0x00000001407926B0
void sub_00000001407926B0()
{
    BVTSteps tSteps = {
        { []() { sub_000000014036A8A0("goto 3"); }, 3000 },
        { []() {
            player = UnitGetControl(UnitGetControlIndex());
#line 642 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT_TEXT(!UnitIsInTown((UNIT*)player), "!UnitIsInTown(player)");
            npc = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(player), 2, 119);
#line 645 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT(npc);
            g_0000000149E8DDFC = UnitGetIdEx(npc, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 646);
            SELECT_RefreshHoverUnit(0, npc);
            int nLocal1 = UnitGetGameY(npc);
            int nLocal2 = UnitGetGameX(npc);
            UNIT* pLocal3 = player;
            int nLocal4 = 1;
            int nLocal5;
            int nLocal6 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal5, &nLocal4));
            UNITMODE_DoUnitAction(nLocal6, pLocal3, nLocal2, nLocal1);
            int nLocal7 = g_0000000149E8DDFC;
            UNIT* pLocal8 = player;
            int nLocal9 = 65;
            int nLocal10;
            int nLocal11 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal10, &nLocal9));
            PLAYER_SetPlayerMode(nLocal11, pLocal8, 2, nLocal7, 0);
            sub_000000014036B9E0();
        }, 3000 },
        { []() {
            g_0000000149E8DEC8 = UISystem::GetPanel("WaypointsPanelExpansion");
#line 655 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT_TEXT(g_0000000149E8DEC8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DEC8), "currPanel && currPanel->GetVisible()");
            void* pLocal1 = sub_00000001406A2C30(g_0000000149E8DEC8, (void*)"Act1 Button0");
            ((Interface_1407B1190*)pLocal1)->vf24();
        }, 3000 },
        { []() {
#line 661 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
            BC_ASSERT_TEXT(sub_0000000140391EC0(player), "UnitIsInTown(player)");
        }, 3000 } };
    sub_00000001408CD280(tSteps);
}

// 0x00000001407BC9C0
void* sub_00000001407BC9C0(ListWidget* pArg1, int nArg2)
{
    void* pLocal1 = pArg1->nD8;
    return sub_00000001415B1770(pLocal1, nArg2);
}

