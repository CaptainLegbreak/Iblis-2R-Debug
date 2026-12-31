// Source/D2Client/Game/BVT/ProcessOnlineBVT.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 6 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>
#include <cstdlib>
#include "bc/assert.h"
#include "D2UI/UISystem.h"
#include "D2R/TableRows.h"
#include "D2Common/CmnAccess.h"
#include "D2R/GlobalInitParams.h"
#include "D2R/Records.h"
#include "D2Client/BVTPrivate.h"
#include "D2Client/Types.h"
#include "D2UI/Widgets.h"

#define UnitGetClass(u) UnitGetClassEx((u), __FILE__, __LINE__)

struct Buffer;
struct Interface_14082F320;
struct Interface_14082F850;
struct Interface_14082FCB0;
struct LootFilterString;
struct Object_14038FF10;
struct Object_140829230_1;
struct Object_140829380_1;
struct Object_14082F510;
struct OnlineServices;
struct sub_00000001403C03E0_Pair;

enum
{
    PLAYERCLASS_DEFAULT = 0,
    GT_JOIN_MULTIPLAYER = 2,
};

struct Interface_14082F320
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
struct Interface_14082F850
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
struct Interface_14082FCB0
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
struct Object_140829230_1
{
    void* _unk0x00[5];
};
struct Object_140829380_1
{
    long long _unk0x00[98];
};
struct Object_14082F510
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
struct OnlineServices { static bool IsFullySignedIn(); };   // 0x00000001403F6670
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};

extern const char* g_00000001499868E0;   // 0x00000001499868E0
// iblis: differs a name
extern const DebugMacroStep g_0000000149E8E898;   // 0x0000000149E8E898
// iblis: differs a step, not bytes
extern int gfGameRunning;   // 0x0000000149D2BB08
extern int gnGameType;   // 0x0000000149D2BB1C


void sub_000000014082F7A0(void* pArg1);


// 0x0000000140828B90
void sub_0000000140828B90()
{
    BVTSteps tSteps = sub_00000001408CFCA0(g_00000001499868E0, 0);
    BVTSteps tOnline = {
        { []() {
            sub_00000001408CF2C0((const char*)g_00000001499868E0);
            if (!sub_0000000140336690())
            {
                void* pLocal1 = UISystem::GetPanel("MainMenuPanel");
                Object_14038FF10* lobbyButton = (Object_14038FF10*)sub_00000001406A2C30(pLocal1, (void*)"SecondaryContextButton");
#line 102 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
                BC_ASSERT_TEXT(lobbyButton && sub_000000014038FF10(lobbyButton), "lobbyButton && lobbyButton->GetVisible()", "Lobby button does not exist");
                lobbyButton->Slot24();
                return;
            }
            void* pLocal3 = UISystem::GetPanel("MainMenuButtonRibbon");
            Object_14082F510* pLocal4 = (Object_14082F510*)sub_00000001406A2C30(pLocal3, (void*)"QuickPlayButton");
            pLocal4->Slot24();
        }, 3000 },
        { []() {
            if (!sub_0000000140336690())
            {
                void* lobbyBackgroundPanel = UISystem::GetPanel("LobbyBackgroundPanel");
#line 118 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
                BC_ASSERT_TEXT(lobbyBackgroundPanel && sub_000000014038FF10((Object_14038FF10*)lobbyBackgroundPanel), "lobbyBackgroundPanel && lobbyBackgroundPanel->GetVisible()", "We are not on the lobby screen when we expected to be");
                void* pLocal2 = sub_00000001406B5E40(lobbyBackgroundPanel, (void*)"LobbyTabs");
                sub_00000001415EB2B0((TabBarWidget*)pLocal2, 0, 0);
                return;
            }
            void* playPanel = UISystem::GetPanel("PlayPanel");
#line 126 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
            BC_ASSERT_TEXT(playPanel && sub_000000014038FF10((Object_14038FF10*)playPanel), "playPanel && playPanel->GetVisible()", "PlayPanel doesn't exist or isn't visible.");
            void* pLocal4 = sub_00000001406A2C30(playPanel, (void*)"SoloPlay");
            ((Interface_14082FCB0*)pLocal4)->vf24();
        }, 3000 },
        { []() {
            if (!sub_0000000140336690())
            {
                void* createGamePanel = UISystem::GetPanel("CreateGamePanel");
#line 135 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
                BC_ASSERT_TEXT(createGamePanel && sub_000000014038FF10((Object_14038FF10*)createGamePanel), "createGamePanel && createGamePanel->GetVisible()", "CreateGamePanel does not exist");
                void* pLocal2 = sub_000000014082CE60(createGamePanel, (void*)"GameNameInput");
                D2StringStrc tLocal4;
                void* pLocal3 = sub_0000000140829230(&tLocal4);
                D2StringViewStrc tLocal5;
                ((sub_00000001403C03E0_Pair*)pLocal3)->Make(&tLocal5);
                sub_0000000141603830(pLocal2, &tLocal5);
                FreeBuffer(*(Buffer*)(&tLocal4));
                void* pLocal6 = sub_00000001406A2C30(createGamePanel, (void*)"CreateGameButton");
                ((Interface_14082F850*)pLocal6)->vf24();
            }
        }, 3000 },
        { []() {
            UNIT* player = UnitGetControl(UnitGetControlIndex());
#line 147 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
            BC_ASSERT(player);
#line 148 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
            BC_ASSERT_TEXT(!UnitGetClassEx(player, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"), 148), "UnitGetClass(player) == PLAYERCLASS_DEFAULT");
            if (GetGlobalInitParams().bvtkeepalive)
                sub_0000000140829380((void*)((char const*)"game_ready"));
        }, 3000 } };
    tSteps.insert(tSteps.end(), tOnline.begin(), tOnline.end());
    for (int i = 0; i < GetGlobalInitParams().bvtwalkcycles; ++i)
        tSteps.push_back(g_0000000149E8E898);
    tSteps.push_back(DebugMacroStep([]() {
#line 169 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
        BC_ASSERT_TEXT(gnGameType == 2 && gfGameRunning, "gnGameType == GT_JOIN_MULTIPLAYER && gfGameRunning");
    }, 3000));
    sub_00000001408CD280(tSteps);
}

// 0x0000000140828EA0
void sub_0000000140828EA0()
{
    BVTSteps tSteps;
    if (!sub_0000000140336690())
    {
        tSteps = sub_00000001408CFCA0(g_00000001499868E0, 0);
        BVTSteps tOnline = {
            { []() {
#line 187 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
                BC_ASSERT(OnlineServices::IsFullySignedIn());
                sub_0000000140829380("client_online");
            }, 3000 },
            { []() {
                sub_00000001408CF2C0((const char*)g_00000001499868E0);
                void* pLocal1 = UISystem::GetPanel("MainMenuPanel");
                Object_14038FF10* lobbyButton = (Object_14038FF10*)sub_00000001406A2C30(pLocal1, (void*)"SecondaryContextButton");
#line 198 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
                BC_ASSERT_TEXT(lobbyButton && sub_000000014038FF10(lobbyButton), "lobbyButton && lobbyButton->GetVisible()", "Lobby button does not exist");
                lobbyButton->Slot24();
            }, 3000 },
            { []() {
                Object_14038FF10* lobbyBackgroundPanel = (Object_14038FF10*)UISystem::GetPanel("LobbyBackgroundPanel");
#line 204 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
                BC_ASSERT_TEXT(lobbyBackgroundPanel && sub_000000014038FF10(lobbyBackgroundPanel), "lobbyBackgroundPanel && lobbyBackgroundPanel->GetVisible()", "We are not on the lobby screen when we expected to be");
            }, 3000 },
            { []() {
                void* createGamePanel = UISystem::GetPanel("JoinGamePanel");
#line 208 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
                BC_ASSERT_TEXT(createGamePanel && sub_000000014038FF10((Object_14038FF10*)createGamePanel), "createGamePanel && createGamePanel->GetVisible()", "JoinGamePanel does not exist");
                unsigned char nLocal3;
                void* pLocal2 = sub_0000000140335370(&nLocal3);
                void* pLocal4 = &GetGlobalInitParams().bvtgamename;
                D2StringStrc tLocal5;
                sub_00000001403353E0(&tLocal5, pLocal4, (unsigned long long)pLocal2);
#line 211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
                BC_ASSERT_TEXT(!bcIsStrNullOrEmpty((char*)sub_000000014033DC20(&tLocal5)), "!bcIsStrNullOrEmpty(gameName.c_str())");
                void* pLocal6 = sub_000000014082CE60(createGamePanel, (void*)"NameInput");
                D2StringViewStrc tLocal7;
                ((sub_00000001403C03E0_Pair*)(&tLocal5))->Make(&tLocal7);
                sub_0000000141603830(pLocal6, &tLocal7);
                void* pLocal8 = sub_00000001406A2C30(createGamePanel, (void*)"JoinButton");
                ((Interface_14082F320*)pLocal8)->vf24();
                FreeBuffer(*(Buffer*)(&tLocal5));
            }, 3000 },
            { []() {
                UNIT* player = UnitGetControl(UnitGetControlIndex());
#line 222 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
                BC_ASSERT(player);
#line 223 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
                BC_ASSERT(UnitGetClass(player) == PLAYERCLASS_DEFAULT);
            }, 3000 } };
        tSteps.insert(tSteps.end(), tOnline.begin(), tOnline.end());
        for (int i = 0; i < GetGlobalInitParams().bvtwalkcycles; ++i)
            tSteps.push_back(g_0000000149E8E898);
        tSteps.push_back(DebugMacroStep([]() {
#line 239 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
            BC_ASSERT(gnGameType == GT_JOIN_MULTIPLAYER && gfGameRunning);
        }, 3000));
    }
    sub_00000001408CD280(tSteps);
}

// 0x0000000140829230
void* sub_0000000140829230(void* pArg1)
{
    int nLocal2;
    void* pLocal1 = sub_0000000140335370(&nLocal2);
    void* pLocal3 = &GetGlobalInitParams().bvtgamename;
    Object_140829230_1 tLocal4;
    sub_00000001403353E0(&tLocal4, pLocal3, (unsigned long long)pLocal1);
    if (bcIsStrNullOrEmpty((char*)sub_000000014033DC20(&tLocal4)))
    {
        Object_1437A95D0 tLocal5;
        sub_00000001437A9AF0(&tLocal5);
        Object_140829230_3 tLocal6;
        sub_00000001437A95D0((Object_140829230_3*)(&tLocal6), 37, (Object_1437A95D0*)(&tLocal5));
        sub_0000000140387B90((LootFilterString*)(&tLocal4), strtok((char*)(&tLocal6), "-"));
    }
    sub_0000000140335390(pArg1, &tLocal4);
    FreeBuffer(*(Buffer*)(&tLocal4));
    return pArg1;
}

// 0x0000000140829320
int sub_0000000140829320(int nArg1)
{
    int nLocal1 = 10;
    int nLocal2 = rand() % 100 <= 50 ? 1 : -1;
    return nArg1 + nLocal2 * 10;
}

// 0x0000000140829380
void sub_0000000140829380(void* pArg1)
{
    void* pLocal1 = &GetGlobalInitParams().perftestout;
#line 53 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
    BC_ASSERT_TEXT(!bcIsStrNullOrEmpty((char*)pLocal1), "!bcIsStrNullOrEmpty(bvtOutputDir)");
    if (!sub_00000001437975D0(pLocal1))
    {
        int nLocal2 = sub_0000000143797690(pLocal1, 1);
    }
    Object_140829380_1 tLocal3;
    sub_0000000140340B00(&tLocal3, (void*)"%s/%s", pLocal1, pArg1);
    sub_0000000140485370(&tLocal3, &tLocal3, (void*)".txt");
    void* pLocal4;
    Class_1434F20F0_0(&pLocal4);
    int nLocal5 = sub_0000000143791140(&pLocal4, &tLocal3, 4, 0);
    if (sub_000000014033AD30(&nLocal5))
    {
        D2StringStrc tLocal6;
        unsigned char nLocal7;
        sub_00000001403353E0(&tLocal6, (void const*)"ready", (unsigned long long)sub_0000000140335370(&nLocal7));
        int nLocal8 = (int)(long long)sub_000000014033EFC0(&tLocal6);
        void* pLocal9 = sub_000000014033DC20(&tLocal6);
        int nLocal11;
        int nLocal10 = bcWriteFile(&pLocal4, pLocal9, nLocal8, &nLocal11);
        bcCloseFile(&pLocal4);
        FreeBuffer(*(Buffer*)(&tLocal6));
    }
    sub_0000000143790650(&pLocal4);
}

// 0x000000014082F7A0
void sub_000000014082F7A0(void* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    int nLocal2 = UnitGetGameX(pLocal1);
    int nLocal3 = UnitGetGameY(pLocal1);
    int nLocal4 = sub_0000000140829320(nLocal2);
    int nLocal5 = sub_0000000140829320(nLocal3);
    int nLocal6 = 1;
    int nLocal7;
    UNITMODE_DoUnitAction(sub_0000000140381860((int*)sub_00000001403837F0(&nLocal7, &nLocal6)), pLocal1, nLocal4, nLocal5);
}

