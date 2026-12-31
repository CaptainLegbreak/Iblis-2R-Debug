// Source/D2Client/Game/BVT/ProcessAbilitiesBVT.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 9 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2UI/UISystem.h"
#include "bc/assert.h"
#include "D2R/TableRows.h"
#include "D2Common/CmnAccess.h"
#include "D2R/Records.h"
#include "D2Client/BVTPrivate.h"
#include "D2Client/Types.h"


struct D2InventoryStrc;
struct Interface_1407DFFF0;
struct Object_140355A80;
struct Object_140356B90;
struct Object_14038FF10;
struct Object_1407DB570;
struct Object_1407DB570_1;
struct Object_1407DB870;
struct Object_1407DC050;
struct Object_1407DC050_1;
struct Object_1407DC7F0;
struct Object_1407DC7F0_1;
struct Object_1407DCD00;
struct Object_1407DD180;
struct Object_1407DD180_1;
struct Object_1407DD6D0;
struct Object_1407DD8D0;
struct Object_1407DE040;
struct Object_1407DE270;
struct Object_1407DE270_1;
struct Object_1407DE270_3;
struct Object_1407DE270_5;
struct Object_1407DE270_6;
struct Object_1407DE520;
struct Object_1407DE520_1;
struct Object_1407DE810;
struct Object_1407DE810_1;
struct Object_1407DF510;
struct Object_1407DF510_1;
struct Pair_00000001407DB570;
struct Pair_00000001407DC050;
struct Pair_00000001407DC7F0;
struct Pair_00000001407DD180;
struct Pair_00000001407DF510;
struct sub_0000000140383FB0_Arg_inDBAE0;

enum
{
    STATS_STRENGTH = 0,
    STATS_STATPTS = 4,
    STATS_STAMINARECOVERYBONUS = 28,
    STATS_HITPOINTS = 6,
    STATS_MANA = 8,
};

typedef void* (*Fn_1407DB570)(void*, void*, void*);
typedef void* (*Fn_1407DC050)(void*, void*, void*);
typedef void* (*Fn_1407DC7F0)(void*, void*, void*);
typedef void* (*Fn_1407DD180)(void*, void*, void*);
typedef void* (*Fn_1407DF510)(void*, void*, void*);
struct Interface_1407DFFF0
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
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_14038FF10
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
};
struct Object_1407DB570
{
    char _unk0x00[0x80];
    Fn_1407DB570 p80;                       // 0x80
};
struct Object_1407DB570_1
{
    void* _unk0x00[2];
};
struct Object_1407DB870
{
    char _unk0x00[0x110];
};
struct Object_1407DC050
{
    char _unk0x00[0x80];
    Fn_1407DC050 p80;                       // 0x80
};
struct Object_1407DC050_1
{
    void* _unk0x00[2];
};
struct Object_1407DC7F0
{
    char _unk0x00[0x80];
    Fn_1407DC7F0 p80;                       // 0x80
};
struct Object_1407DC7F0_1
{
    void* _unk0x00[2];
};
struct Object_1407DCD00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
};
struct Object_1407DD180
{
    char _unk0x00[0x80];
    Fn_1407DD180 p80;                       // 0x80
};
struct Object_1407DD180_1
{
    void* _unk0x00[2];
};
struct Object_1407DD6D0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
};
struct Object_1407DD8D0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
};
struct Object_1407DE040
{
    int _unk0x00;
    int n04;                            // 0x04
    int n08;                            // 0x08
    int _unk0x0C;
    void* p10;                          // 0x10
    void* _unk0x18[1];
};
struct alignas(8) Object_1407DE270
{
    void* _unk0x00[17];
};
struct alignas(8) Object_1407DE270_1
{
    void* _unk0x00[18];
};
struct alignas(8) Object_1407DE270_3
{
    void* _unk0x00[18];
};
struct Object_1407DE270_5
{
    void* _unk0x00[18];
    unsigned char n90;                  // 0x90
    unsigned char _unk0x91;
    unsigned short _unk0x92;
    int _unk0x94;
    void* _unk0x98[16];
};
struct alignas(8) Object_1407DE270_6
{
    long long _unk0x00[36];
};
struct Object_1407DE520
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
};
struct Object_1407DE520_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
};
struct Object_1407DE810
{
    char _unk0x00[0xC8];
    void* pC8;                          // 0xC8
};
struct Object_1407DE810_1
{
    Object_1407DE810* p00;              // 0x00
};
struct Object_1407DF510
{
    char _unk0x00[0x80];
    Fn_1407DF510 p80;                       // 0x80
};
struct Object_1407DF510_1
{
    void* _unk0x00[2];
};
struct Pair_00000001407DB570
{
    int n00;
    int n04;
};
struct Pair_00000001407DC050
{
    int n00;
    int n04;
};
struct Pair_00000001407DC7F0
{
    int n00;
    int n04;
};
struct Pair_00000001407DD180
{
    int n00;
    int n04;
};
struct Pair_00000001407DF510
{
    int n00;
    int n04;
};
struct sub_0000000140383FB0_Arg_inDBAE0
{
    sub_0000000140383FB0_Arg_inDBAE0(void*, void*);   // 0x0000000140383FB0
    sub_0000000140383FB0_Arg_inDBAE0(const sub_0000000140383FB0_Arg_inDBAE0&);
    char _unk0x00[0x118];
};

extern Object_14038FF10* g_0000000149E8E0A8;   // 0x0000000149E8E0A8
extern Object_1407DB570** g_0000000149E8E158;   // 0x0000000149E8E158
extern void* g_0000000149E8E168;   // 0x0000000149E8E168
extern char g_0000000149E8E178[];   // 0x0000000149E8E178
extern UNIT* player;   // 0x0000000149E8DFC8
extern UNIT* portal;   // 0x0000000149E8E2A8
extern int g_0000000149E8E2B4;   // 0x0000000149E8E2B4
extern Object_1407DC050** g_0000000149E8E1C0;   // 0x0000000149E8E1C0
extern void* g_0000000149E8E1D0;   // 0x0000000149E8E1D0
extern char g_0000000149E8E1E0[];   // 0x0000000149E8E1E0
extern UNIT* item;   // 0x0000000149E8DFD0
extern int g_0000000149E8DFE0;   // 0x0000000149E8DFE0
extern D2InventoryStrc* g_0000000149E8DFE8;   // 0x0000000149E8DFE8
extern void* g_0000000149E8E2B8;   // 0x0000000149E8E2B8
extern char g_0000000149E8E2C8[];   // 0x0000000149E8E2C8
extern Object_1407DC7F0** g_0000000149E8E310;   // 0x0000000149E8E310
extern UNIT* magicItem;   // 0x0000000149E8E230
extern void* g_0000000149E8E240;   // 0x0000000149E8E240
extern char g_0000000149E8E250[];   // 0x0000000149E8E250
extern Object_1407DD180** g_0000000149E8E298;   // 0x0000000149E8E298
extern int str;   // 0x0000000149E8E228
extern void* g_0000000149E8E0E0;   // 0x0000000149E8E0E0
extern int g_0000000149E8E0E4;   // 0x0000000149E8E0E4
extern int g_0000000149E8E224;   // 0x0000000149E8E224
// iblis: differs this file has another name for it
extern int xp;   // 0x0000000149E8E224


struct Interface_1407E00B0;
struct Object_14059D100;
struct Object_1405B5AC0;
struct Object_14069F900_1;
struct Object_1407E00B0;
struct Object_1407E00B0_1;
struct Object_1407E00B0_3;
struct Object_14158E890_2;
struct Values_1407E00B0;
struct Values_1407E00B0
{
    int n0;
    int n1;
};
struct Interface_1407E00B0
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
    virtual void* vf16(void*, Values_1407E00B0);
};
struct Object_1407E00B0
{
    void* _unk0x00[2];
};
struct Object_1407E00B0_1
{
    void* p00;                          // 0x00
};
struct Object_1407E00B0_3
{
    long long _unk0x00[36];
};

void Broadcast(Object_14158E890_2*);   // 0x000000014158E890
extern void* g_0000000149E8E0F0;   // 0x0000000149E8E0F0
extern void* g_0000000149E8E100;   // 0x0000000149E8E100
extern char g_0000000149E8E110[];   // 0x0000000149E8E110

// 0x00000001407C89F0
void sub_00000001407C89F0()
{
    BVTSteps tSteps = {
        { []() { sub_000000014036A8A0("goto 3"); }, 3000 },
        { []() {
            player = UnitGetControl(UnitGetControlIndex());
            Object_1407DE040 tLocal1;
            tLocal1.n04 = UnitGetGameX(player);
            tLocal1.n08 = UnitGetGameY(player);
            g_0000000149E8E0E0 = (void*)(*(long long*)((char*)&tLocal1 + 4));
            int nLocal2 = UnitGetGameY(player) + 10;
            int nLocal3 = UnitGetGameX(player);
            tLocal1.p10 = player;
            int nLocal4 = 1;
            int nLocal5 = sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&tLocal1), &nLocal4));
            UNITMODE_DoUnitAction(nLocal5, tLocal1.p10, nLocal3, nLocal2);
        }, 3000 },
        { []() {
#line 55 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT_TEXT(UnitGetGameY(player) == g_0000000149E8E0E4 + 10, "UnitGetGameY(player) == playerLoc.y + 10");
            void* pLocal1;
            *(int*)((char*)&pLocal1 + 0) = UnitGetGameX(player);
            *(int*)((char*)&pLocal1 + 4) = UnitGetGameY(player);
            g_0000000149E8E0E0 = pLocal1;
            int nLocal2 = g_0000000149E8E0E4 - 50;
            int nLocal3 = *(int*)&g_0000000149E8E0E0;
            void* pLocal4 = player;
            int nLocal5 = 3;
            int nLocal7;
            int nLocal6 = sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal7), &nLocal5));
            UNITMODE_DoUnitAction(nLocal6, pLocal4, nLocal3, nLocal2);
        }, 3000 },
        { []() {
#line 61 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT_TEXT(UnitGetGameY(player) == g_0000000149E8E0E4 - 50, "UnitGetGameY(player) == playerLoc.y - 50");
        }, 3000 } };
    sub_00000001408CD280(tSteps);
}

// 0x00000001407C8BE0
void sub_00000001407C8BE0()
{
    BVTSteps tSteps = {
        { []() {
            sub_000000014036A8A0("goto 3");
            sub_000000014036A8A0("spawn hp1,inv 0");
            sub_000000014036A8A0("sethealth 1");
        }, 3000 },
        { []() {
            sub_000000014059D2F0();
            player = UnitGetControl(UnitGetControlIndex());
            g_0000000149E8DFE8 = UnitGetInventoryEx(player, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"), 85);
            int nLocal1 = sub_00000001409F8DC0((UNIT*)player, 0, !sub_000000014036B040() ? 1 : 0);
            int nLocal2;
            item = (UNIT*)sub_0000000140A6C250(g_0000000149E8DFE8, 9, 1, &nLocal2, &nLocal2, nLocal1, 0);
#line 89 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT(item);
#line 90 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT_TEXT(item->nClass == sub_000000014059D690(0x20317068), "item->nClass == ProcessBVTCore::GetItemClassFromCode(MAKECODE('hp1 '))");
            g_0000000149E8DFE0 = UnitGetIdEx(item, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp", 91);
        }, 3000 },
        { []() {
            g_0000000149E8E0A8 = (Object_14038FF10*)sub_000000014158F7B0(1);
#line 96 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT_TEXT(g_0000000149E8E0A8 && sub_000000014038FF10(g_0000000149E8E0A8), "currPanel && currPanel->GetVisible()");
            g_0000000149E8E0F0 = sub_000000014074AD70(g_0000000149E8E0A8, (void*)"grid");
            Object_1407E00B0 tLocal2;
            void* pLocal1 = ((Interface_1407E00B0*)g_0000000149E8E0F0)->vf16(&tLocal2, Values_1407E00B0{ 9, 1 });
            void* pLocal3;
            g_0000000149E8E100 = ((Object_1407E00B0_1*)sub_000000014069F900((Object_14069F900_1*)pLocal1, (Object_14069F900*)(&pLocal3)))->p00;
            sub_000000014059D100(g_0000000149E8E100, 4, 1, (Object_14059D100*)g_0000000149E8E110);
            Object_1407E00B0_3 tLocal5;
            void* pLocal4 = sub_0000000140355A80((Object_140355A80*)(&tLocal5), D2UINameStrc("InputMessage", 12), D2UINameStrc("RightMouseButtonDown", 20));
            UISystem::Broadcast(sub_00000001405B5AC0((Object_1405B5AC0*)pLocal4, g_0000000149E8E110));
            sub_0000000140356B90((Object_140356B90*)(&tLocal5));
        }, 3000 },
        { []() {
            item = UnitGetFromId(g_0000000149E8DFE0, 4);
#line 105 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT(!item);
#line 106 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT(StatsGetCurrentStat(player, STATS_HITPOINTS) > 1);
        }, 3000 } };
    sub_00000001408CD280(tSteps);
}

// 0x00000001407C8DD0
void sub_00000001407C8DD0()
{
    BVTSteps tSteps = {
        { []() {
            unsigned char nLocal1;
            ((float(*)(sub_0000000140383FB0_Arg_inDBAE0))sub_000000014036A8A0)(sub_0000000140383FB0_Arg_inDBAE0((void*)"goto 3", sub_0000000140335370(&nLocal1)));
            unsigned char nLocal2;
            ((float(*)(sub_0000000140383FB0_Arg_inDBAE0))sub_000000014036A8A0)(sub_0000000140383FB0_Arg_inDBAE0((void*)"spawn mp1,inv 0", sub_0000000140335370(&nLocal2)));
            unsigned char nLocal3;
            ((float(*)(sub_0000000140383FB0_Arg_inDBAE0))sub_000000014036A8A0)(sub_0000000140383FB0_Arg_inDBAE0((void*)"setmana 1", sub_0000000140335370(&nLocal3)));
        }, 3000 },
        { []() {
            sub_000000014059D2F0();
            player = UnitGetControl(UnitGetControlIndex());
            g_0000000149E8DFE8 = UnitGetInventoryEx(player, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"), 130);
            int nLocal1 = sub_00000001409F8DC0((UNIT*)player, 0, !sub_000000014036B040() ? 1 : 0);
            int nLocal2;
            item = (UNIT*)sub_0000000140A6C250(g_0000000149E8DFE8, 9, 1, &nLocal2, &nLocal2, nLocal1, 0);
#line 134 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT(item);
#line 135 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT_TEXT(item->nClass == sub_000000014059D690(0x2031706D), "item->nClass == ProcessBVTCore::GetItemClassFromCode(MAKECODE('mp1 '))");
            g_0000000149E8DFE0 = UnitGetIdEx(item, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp", 136);
        }, 3000 },
        { []() {
            g_0000000149E8E0A8 = (Object_14038FF10*)sub_000000014158F7B0(1);
#line 141 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT_TEXT(g_0000000149E8E0A8 && sub_000000014038FF10(g_0000000149E8E0A8), "currPanel && currPanel->GetVisible()");
            g_0000000149E8E158 = (Object_1407DB570**)sub_000000014074AD70(g_0000000149E8E0A8, (void*)"grid");
            Object_1407DB570_1 tLocal2;
            void* pLocal3 = ((*g_0000000149E8E158)->p80)(g_0000000149E8E158, &tLocal2, *(void**)&static_cast<const Pair_00000001407DB570&>(Pair_00000001407DB570{ 9, 1 }));
            void* pLocal4;
            g_0000000149E8E168 = *(void**)sub_000000014069F900(pLocal3, &pLocal4);
            sub_000000014059D100(g_0000000149E8E168, 4, 1, g_0000000149E8E178);
            Object_140356B90 tLocal5;
            void* pLocal6 = sub_0000000140355A80(&tLocal5, D2UINameStrc("InputMessage", 12), D2UINameStrc("RightMouseButtonDown", 20));
            UISystem::Broadcast(sub_00000001405B5AC0(pLocal6, g_0000000149E8E178));
            sub_0000000140356B90(&tLocal5);
        }, 3000 },
        { []() {
            item = UnitGetFromId(g_0000000149E8DFE0, 4);
#line 150 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT(!item);
#line 151 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT(StatsGetCurrentStat(player, STATS_MANA) > 1);
        }, 3000 } };
    sub_00000001408CD280(tSteps);
}

// 0x00000001407C8FC0
void sub_00000001407C8FC0()
{
    BVTSteps tSteps = {
        { []() {
            sub_000000014036A8A0("goto 3");
            sub_000000014036A8A0("spawn vps,inv 0");
        }, 3000 },
        { []() {
            sub_000000014059D2F0();
            player = UnitGetControl(UnitGetControlIndex());
            g_0000000149E8DFE8 = UnitGetInventoryEx(player, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"), 174);
            int nLocal1 = sub_00000001409F8DC0((UNIT*)player, 0, !sub_000000014036B040() ? 1 : 0);
            int nLocal2;
            item = (UNIT*)sub_0000000140A6C250(g_0000000149E8DFE8, 9, 1, &nLocal2, &nLocal2, nLocal1, 0);
#line 178 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT(item);
#line 179 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT_TEXT(item->nClass == sub_000000014059D690(0x20737076), "item->nClass == ProcessBVTCore::GetItemClassFromCode(MAKECODE('vps '))");
            g_0000000149E8DFE0 = UnitGetIdEx(item, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp", 180);
        }, 3000 },
        { []() {
            g_0000000149E8E0A8 = (Object_14038FF10*)sub_000000014158F7B0(1);
#line 185 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT_TEXT(g_0000000149E8E0A8 && sub_000000014038FF10(g_0000000149E8E0A8), "currPanel && currPanel->GetVisible()");
            g_0000000149E8E1C0 = (Object_1407DC050**)sub_000000014074AD70(g_0000000149E8E0A8, (void*)"grid");
#line 187 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT_TEXT(StatsGetCurrentStat(player, 28, 0) < 1000, "StatsGetCurrentStat(player, STATS_STAMINARECOVERYBONUS) < 1000");
            Object_1407DC050_1 tLocal2;
            void* pLocal3 = ((*g_0000000149E8E1C0)->p80)(g_0000000149E8E1C0, &tLocal2, *(void**)&static_cast<const Pair_00000001407DC050&>(Pair_00000001407DC050{ 9, 1 }));
            void* pLocal4;
            g_0000000149E8E1D0 = *(void**)sub_000000014069F900(pLocal3, &pLocal4);
            sub_000000014059D100(g_0000000149E8E1D0, 4, 1, g_0000000149E8E1E0);
            Object_140356B90 tLocal5;
            void* pLocal6 = sub_0000000140355A80(&tLocal5, D2UINameStrc("InputMessage", 12), D2UINameStrc("RightMouseButtonDown", 20));
            UISystem::Broadcast(sub_00000001405B5AC0(pLocal6, g_0000000149E8E1E0));
            sub_0000000140356B90(&tLocal5);
        }, 3000 },
        { []() {
            item = UnitGetFromId(g_0000000149E8DFE0, 4);
#line 195 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT(!item);
#line 196 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT(StatsGetCurrentStat(player, STATS_STAMINARECOVERYBONUS) >= 1000);
        }, 3000 } };
    sub_00000001408CD280(tSteps);
}

// 0x00000001407C91B0
void sub_00000001407C91B0()
{
    BVTSteps tSteps = {
        { []() { sub_000000014036A8A0("goto 3"); }, 3000 },
        { []() {
            sub_000000014036A8A0("experience 499");
            sub_000000014036A8A0("monster player 5");
        }, 3000 },
        { []() {
            player = UnitGetControl(UnitGetControlIndex());
            xp = StatsGetCurrentStat(player, 13, 0);
#line 221 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT(xp == 499);
            sub_000000014036A8A0("killmonster");
        }, 3000 },
        { []() {
#line 227 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT_TEXT(StatsGetCurrentStat(player, 13, 0) > g_0000000149E8E224, "StatsGetCurrentStat(player, STATS_EXPERIENCE) > xp");
#line 228 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT_TEXT(StatsGetCurrentStat(player, 13, 0) >= 500, "StatsGetCurrentStat(player, STATS_EXPERIENCE) >= 500");
#line 229 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT_TEXT(StatsGetCurrentStat(player, 12, 0) == 2, "StatsGetCurrentStat(player, STATS_LEVEL) == 2");
#line 230 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT_TEXT(StatsGetCurrentStat(player, 4, 0) == 5, "StatsGetCurrentStat(player, STATS_STATPTS) == 5");
#line 231 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT_TEXT(StatsGetCurrentStat(player, 5, 0) == 1, "StatsGetCurrentStat(player, STATS_NEWSKILLS) == 1");
            g_0000000149E8E0A8 = (Object_14038FF10*)sub_000000014158F7B0(0);
#line 234 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT_TEXT(g_0000000149E8E0A8 && sub_000000014038FF10(g_0000000149E8E0A8), "currPanel && currPanel->GetVisible()");
            Object_1407DE520* pLocal1 = (Object_1407DE520*)sub_00000001406A2C30(g_0000000149E8E0A8, (void*)"StatUp");
            pLocal1->Slot24();
            Object_1407DE520_1* pLocal2 = (Object_1407DE520_1*)sub_00000001406A2C30(g_0000000149E8E0A8, (void*)"SkillUp");
            pLocal2->Slot24();
        }, 3000 },
        { []() {
#line 240 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT_TEXT(sub_000000014158F7B0(2) && sub_000000014038FF10((Object_14038FF10*)sub_000000014158F7B0(2)), "UISystem::GetPanel(UI::CharacterStats) && UISystem::GetPanel(UI::CharacterStats)->GetVisible()");
#line 241 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT_TEXT(sub_000000014158F7B0(4) && sub_000000014038FF10((Object_14038FF10*)sub_000000014158F7B0(4)), "UISystem::GetPanel(UI::SkillsTree) && UISystem::GetPanel(UI::SkillsTree)->GetVisible()");
        }, 3000 } };
    sub_00000001408CD280(tSteps);
}

// 0x00000001407C93F0
void sub_00000001407C93F0()
{
    BVTSteps tSteps = {
        { []() { sub_000000014036A8A0("level 2"); }, 3000 },
        { []() {
            player = UnitGetControl(UnitGetControlIndex());
            if (sub_0000000140336690())
            {
                sub_000000014059D650(2);
                return;
            }
            g_0000000149E8E0A8 = (Object_14038FF10*)sub_000000014158F7B0(0);
#line 269 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT_TEXT(g_0000000149E8E0A8 && sub_000000014038FF10(g_0000000149E8E0A8), "currPanel && currPanel->GetVisible()");
            Object_1407DD6D0* pLocal1 = (Object_1407DD6D0*)sub_00000001406A2C30(g_0000000149E8E0A8, (void*)"MiniMenuCharacter");
            pLocal1->Slot24();
        }, 3000 },
        { []() {
            str = StatsGetCurrentStat(player, 0, 0);
            g_0000000149E8E0A8 = (Object_14038FF10*)sub_000000014158F7B0(2);
#line 277 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT_TEXT(g_0000000149E8E0A8 && sub_000000014038FF10(g_0000000149E8E0A8), "currPanel && currPanel->GetVisible()");
            Object_1407DD8D0* pLocal1 = (Object_1407DD8D0*)sub_00000001406A2C30(g_0000000149E8E0A8, (void*)"StrengthPointButton");
            pLocal1->Slot24();
        }, 3000 },
        { []() {
#line 282 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT(StatsGetCurrentStat(player, STATS_STATPTS) == 4);
#line 283 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT(StatsGetCurrentStat(player, STATS_STRENGTH) == str + 1);
        }, 3000 } };
    sub_00000001408CD280(tSteps);
}

// 0x00000001407C95E0
void sub_00000001407C95E0()
{
    BVTSteps tSteps = {
        { []() { sub_000000014036A8A0("level 2"); }, 3000 },
        { []() {
            player = UnitGetControl(UnitGetControlIndex());
            if (sub_0000000140336690())
            {
                sub_000000014059D650(4);
                return;
            }
            g_0000000149E8E0A8 = (Object_14038FF10*)sub_000000014158F7B0(0);
#line 310 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT_TEXT(g_0000000149E8E0A8 && sub_000000014038FF10(g_0000000149E8E0A8), "currPanel && currPanel->GetVisible()");
            Object_1407DCD00* pLocal1 = (Object_1407DCD00*)sub_00000001406A2C30(g_0000000149E8E0A8, (void*)"MiniMenuSkillTree");
            pLocal1->Slot24();
        }, 3000 },
        { []() {
            g_0000000149E8E0A8 = (Object_14038FF10*)sub_000000014158F7B0(4);
#line 318 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT_TEXT(g_0000000149E8E0A8 && sub_000000014038FF10(g_0000000149E8E0A8), "currPanel && currPanel->GetVisible()");
            Object_1407DE270_1 tLocal1;
            Object_1407DE270 tLocal2;
            tLocal2 = *(Object_1407DE270*)sub_000000014035B680_Arg(&tLocal1, (void*)"SkillsTreePanelMessage", (void*)22);
            Object_1407DE270 tLocal4;
            Object_1407DE270_3 tLocal3;
            tLocal4 = *(Object_1407DE270*)sub_000000014035B680_Arg(&tLocal3, (void*)"ActivateTab", (void*)11);
            Object_1407DE270_5 tLocal5;
            *(Object_1407DE270*)(&tLocal5) = tLocal4;
            *(Object_1407DE270*)(&tLocal5.n90) = tLocal2;
            Object_1407DE270_6 tLocal7;
            void* pLocal6 = ((void*(*)(Object_140355A80*, Object_143ECE520*, Object_143ECE520*))sub_0000000140355A80)((Object_140355A80*)(&tLocal7), (Object_143ECE520*)(&tLocal5.n90), (Object_143ECE520*)(&tLocal5));
            UISystem::Broadcast(sub_0000000140390D80(pLocal6, (void*)"2"));
            sub_0000000140356B90((Object_140356B90*)(&tLocal7));
        }, 3000 },
        { []() {
            void* pLocal1 = sub_00000001406A2C30(g_0000000149E8E0A8, (void*)"SkillButton1 1,0");
            ((Interface_1407DFFF0*)pLocal1)->vf24();
        }, 3000 },
        { []() {
#line 327 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT_TEXT(!StatsGetCurrentStat(player, 5, 0), "StatsGetCurrentStat(player, STATS_NEWSKILLS) == 0");
            void* pLocal1 = sub_00000001409D4A50(player, 6, -1);
#line 329 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT_TEXT(SkillsGetLevel((UNIT*)player, pLocal1, 0, 0) == 1, "SkillsGetLevel(player, skill, false) == 1");
        }, 3000 } };
    sub_00000001408CD280(tSteps);
}

// 0x00000001407C9820
void sub_00000001407C9820()
{
    BVTSteps tSteps = {
        { []() {
            unsigned char nLocal1;
            ((bool(*)(sub_0000000140383FB0_Arg_inDBAE0))sub_000000014036A8A0)(sub_0000000140383FB0_Arg_inDBAE0((void*)"spawn cap,typ m,inv 0", sub_0000000140335370(&nLocal1)));
            unsigned char nLocal2;
            ((bool(*)(sub_0000000140383FB0_Arg_inDBAE0))sub_000000014036A8A0)(sub_0000000140383FB0_Arg_inDBAE0((void*)"spawn isc,inv 0", sub_0000000140335370(&nLocal2)));
        }, 3000 },
        { []() {
            sub_000000014059D2F0();
            player = UnitGetControl(UnitGetControlIndex());
            g_0000000149E8DFE8 = UnitGetInventoryEx(player, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"), 354);
            int nLocal1 = sub_00000001409F8DC0(player, 0, !sub_000000014036B040() ? 1 : 0);
            int nLocal2;
            item = (UNIT*)sub_0000000140A6C250(g_0000000149E8DFE8, 8, 3, &nLocal2, &nLocal2, nLocal1, 0);
#line 358 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT(item);
#line 359 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT_TEXT(item->nClass == sub_000000014059D690(0x20637369), "item->nClass == ProcessBVTCore::GetItemClassFromCode(MAKECODE('isc '))");
            g_0000000149E8DFE0 = UnitGetIdEx(item, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp", 360);
            magicItem = (UNIT*)sub_0000000140A6C250(g_0000000149E8DFE8, 9, 0, &nLocal2, &nLocal2, nLocal1, 0);
#line 362 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT(magicItem);
#line 363 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT_TEXT(magicItem->nClass == sub_000000014059D690(0x20706163), "magicItem->nClass == ProcessBVTCore::GetItemClassFromCode(MAKECODE('cap '))");
        }, 3000 },
        { []() {
            g_0000000149E8E0A8 = (Object_14038FF10*)sub_000000014158F7B0(1);
#line 368 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT_TEXT(g_0000000149E8E0A8 && sub_000000014038FF10(g_0000000149E8E0A8), "currPanel && currPanel->GetVisible()");
            (*(Object_1407DF510***)&g_0000000149E8E298) = (Object_1407DF510**)sub_000000014074AD70(g_0000000149E8E0A8, (void*)"grid");
            Object_1407DF510_1 tLocal2;
            void* pLocal3 = ((*(*(Object_1407DF510***)&g_0000000149E8E298))->p80)((*(Object_1407DF510***)&g_0000000149E8E298), &tLocal2, *(void**)&static_cast<const Pair_00000001407DF510&>(Pair_00000001407DF510{ 8, 3 }));
            void* pLocal4;
            g_0000000149E8E240 = *(void**)sub_000000014069F900(pLocal3, &pLocal4);
            sub_000000014059D100(g_0000000149E8E240, 4, 1, g_0000000149E8E250);
            Object_140356B90 tLocal5;
            void* pLocal6 = sub_0000000140355A80(&tLocal5, D2UINameStrc("InputMessage", 12), D2UINameStrc("RightMouseButtonDown", 20));
            UISystem::Broadcast(sub_00000001405B5AC0(pLocal6, g_0000000149E8E250));
            sub_0000000140356B90(&tLocal5);
        }, 3000 },
        { []() {
#line 376 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT_TEXT(INVENTORYHasItemTest(g_0000000149E8DFE8, magicItem), "INVENTORYHasItemTest(inventory, magicItem)");
#line 377 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT_TEXT(INVENTORYCountUnidentified((UNIT*)player, 0, nullptr, nullptr, 0) == 1, "INVENTORYCountUnidentified(player, INV_PLAYER_MAIN_PAGE) == 1");
            Object_1407DD180_1 tLocal2;
            void* pLocal3 = ((*g_0000000149E8E298)->p80)(g_0000000149E8E298, &tLocal2, *(void**)&static_cast<const Pair_00000001407DD180&>(Pair_00000001407DD180{ 9, 0 }));
            void* pLocal4;
            g_0000000149E8E240 = *(void**)sub_000000014069F900(pLocal3, &pLocal4);
            sub_000000014059D100(g_0000000149E8E240, 1, 1, g_0000000149E8E250);
            Object_140356B90 tLocal5;
            void* pLocal6 = sub_0000000140355A80(&tLocal5, D2UINameStrc("InputMessage", 12), D2UINameStrc("LeftMouseButtonDown", 19));
            UISystem::Broadcast(sub_00000001405B5AC0(pLocal6, g_0000000149E8E250));
            sub_0000000140356B90(&tLocal5);
        }, 3000 },
        { []() {
            magicItem = (UNIT*)((void* (*)(void*, void*))(((Object_1407DE810_1*)g_0000000149E8E298)->p00->pC8))(g_0000000149E8E298, (void*)&(const D2CoordStrc&)D2CoordStrc{ 9, 0 });
#line 385 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT_TEXT(!INVENTORYCountUnidentified(player, 0, 0, 0, 0), "INVENTORYCountUnidentified(player, INV_PLAYER_MAIN_PAGE) == 0");
#line 386 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT_TEXT(ITEMSDataGetFlags((UNIT*)magicItem) & 16, "TEST_FLAG(ITEMSDataGetFlags(magicItem), ITEM_FLAG_IDENTIFIED)");
        }, 3000 } };
    sub_00000001408CD280(tSteps);
}

// 0x00000001407C9A60
void sub_00000001407C9A60()
{
    BVTSteps tSteps = {
        { []() {
            sub_000000014036A8A0("goto 3");
            sub_000000014036A8A0("spawn tsc,inv 0");
        }, 3000 },
        { []() {
            sub_000000014059D2F0();
            player = UnitGetControl(UnitGetControlIndex());
            g_0000000149E8DFE8 = UnitGetInventoryEx(player, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"), 411);
            int nLocal1 = sub_00000001409F8DC0((UNIT*)player, 0, !sub_000000014036B040() ? 1 : 0);
            int nLocal2;
            item = (UNIT*)sub_0000000140A6C250(g_0000000149E8DFE8, 9, 1, &nLocal2, &nLocal2, nLocal1, 0);
#line 415 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT(item);
#line 416 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT_TEXT(item->nClass == sub_000000014059D690(0x20637374), "item->nClass == ProcessBVTCore::GetItemClassFromCode(MAKECODE('tsc '))");
            g_0000000149E8DFE0 = UnitGetIdEx(item, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp", 417);
        }, 3000 },
        { []() {
            g_0000000149E8E0A8 = (Object_14038FF10*)sub_000000014158F7B0(1);
#line 422 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT_TEXT(g_0000000149E8E0A8 && sub_000000014038FF10(g_0000000149E8E0A8), "currPanel && currPanel->GetVisible()");
            g_0000000149E8E310 = (Object_1407DC7F0**)sub_000000014074AD70(g_0000000149E8E0A8, (void*)"grid");
#line 424 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT_TEXT(INVENTORYHasItemTest(g_0000000149E8DFE8, item), "INVENTORYHasItemTest(inventory, item)");
            Object_1407DC7F0_1 tLocal2;
            void* pLocal3 = ((*g_0000000149E8E310)->p80)(g_0000000149E8E310, &tLocal2, *(void**)&static_cast<const Pair_00000001407DC7F0&>(Pair_00000001407DC7F0{ 9, 1 }));
            void* pLocal4;
            g_0000000149E8E2B8 = *(void**)sub_000000014069F900(pLocal3, &pLocal4);
            sub_000000014059D100(g_0000000149E8E2B8, 4, 1, g_0000000149E8E2C8);
            Object_140356B90 tLocal5;
            void* pLocal6 = sub_0000000140355A80(&tLocal5, D2UINameStrc("InputMessage", 12), D2UINameStrc("RightMouseButtonDown", 20));
            UISystem::Broadcast(sub_00000001405B5AC0(pLocal6, g_0000000149E8E2C8));
            sub_0000000140356B90(&tLocal5);
        }, 3000 },
        { []() {
            if (sub_0000000140336690())
                sub_000000014059D430(23);
        }, 3000 },
        { []() {
            portal = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(player), 2, 59);
#line 437 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT(portal);
            g_0000000149E8E2B4 = UnitGetIdEx(portal, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp", 438);
            SELECT_RefreshHoverUnit(0, portal);
            int nLocal1 = g_0000000149E8E2B4;
            UNIT* pLocal2 = player;
            int nLocal3 = 65;
            int nLocal4;
            int nLocal5 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal4, &nLocal3));
            UNITMODE_DoUnitAction(nLocal5, pLocal2, 2, nLocal1);
            sub_000000014036B9E0();
        }, 3000 },
        { []() {
#line 445 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT_TEXT(UnitIsInTown((UNIT*)player), "UnitIsInTown(player)");
            portal = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(player), 2, 59);
#line 447 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT(portal);
            g_0000000149E8E2B4 = UnitGetIdEx(portal, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp", 448);
            int nLocal1 = UnitGetGameY(portal);
            int nLocal2 = UnitGetGameX(portal);
            Object_1407DB870 tLocal3;
            sub_0000000140488590(&tLocal3, (void*)"goto 1 %i %i", nLocal2, nLocal1);
            sub_000000014036A8A0((const char*)&tLocal3);
            SELECT_RefreshHoverUnit(0, portal);
            int nLocal5 = g_0000000149E8E2B4;
            UNIT* pLocal6 = player;
            int nLocal7 = 65;
            int nLocal8;
            int nLocal9 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal8, &nLocal7));
            UNITMODE_DoUnitAction(nLocal9, pLocal6, 2, nLocal5);
            sub_000000014036B9E0();
        }, 3000 },
        { []() {
#line 460 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT_TEXT(!UnitIsInTown((UNIT*)player), "!UnitIsInTown(player)");
            portal = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(player), 2, 59);
#line 462 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
            BC_ASSERT(!portal);
        }, 3000 } };
    sub_00000001408CD280(tSteps);
}

