// Source/D2Game/Game/Level.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 49 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
#include "D2R/Game.h"
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "intrin.h"
#include "D2Game/GamePrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_000000014082B430(&site, message); }() && (__debugbreak(), 0))))
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct Class_140BA3D00;
struct D2AssertSite;
struct D2CoordStrc;
struct D2DrlgActStrc;
struct D2DynamicPathStrc;
struct D2MonsterRegionListStrc;
struct D2MonsterRegionStrc;
struct D2SubstTxt;
struct Group_140C8EFB0_12;
struct Object_140387700;
struct Object_14090C5E0;
struct Object_14090DFD0;
struct Object_140A0D9D0_1;
struct Object_140A18BF0;
struct Object_140BC19F0;
struct Object_140BC19F0_1;
struct Object_140C82090_1;
struct Object_140C8EFB0_1;
struct Object_140C8EFB0_2;
struct Object_140C8F4B0_1;
struct Object_140C8F6E0;
struct Object_140C8F6E0_1;
struct Object_140C8F7D0_1;
struct Object_140C8F930;
struct Object_140C8F930_1;
struct Object_140C8F930_2;
struct Object_140C8F930_3;
struct Object_140C8F930_4;
struct Object_140C8F930_5;
struct Object_140C8F930_6;
struct Object_140C8F930_7;
struct Object_140C8F930_8;
struct Object_140C900A0;
struct Object_140C900A0_1;
struct Object_140C900A0_2;
struct Object_140C900A0_3;
struct Object_140C900A0_4;
struct Object_140C900A0_5;
struct Object_140C900A0_6;
struct Object_140C900A0_7;
struct Object_140C903A0;
struct Object_140C903A0_1;
struct Object_140C903A0_in90480;
struct Object_140C90480;
struct Object_140C90480_1;
struct Object_140C907D0;
struct Object_140C90930;
struct Object_140C90A60;
struct Object_140C90D20;
struct Object_140C90E70_1;
struct Object_140C90F40_1;
struct Object_140C910D0_1;
struct Object_140C91190;
struct Object_140C91190_1;
struct Object_140C91880;
struct Object_140C91880_1;
struct Object_140C926F0;
struct Object_140C926F0_1;
struct Object_140C926F0_2;
struct Object_140C92770;
struct Object_140C92770_1;
struct Object_140C92890;
struct Object_140C92890_1;
struct Object_140C92890_2;
struct Object_140C92980;
struct Object_140C92980_1;
struct Object_140C92AE0_1;
struct Object_140C92C30;
struct Object_140C93370;
struct Object_140C93370_1;
struct Object_140C93370_2;
struct Object_140C94090;
struct Object_140C94090_1;
struct Object_140C941A0;
struct Object_140C941A0_1;
struct Object_140C942D0;
struct Object_140C942D0_1;
struct Object_140C942D0_2;
struct Object_140D8A830;
struct Object_140D9DFB0_1;
struct VerifySite;

enum class Byte : unsigned char {};

struct Class_140BA3D00
{
    void* operator[](void*);   // 0x0000000140BA3D00
    void* _unk0x00[1];
};
struct D2MonsterRegionStrc
{
    char _unk0x00[0x2EC];
    int n2EC;                               // 0x2EC
};
struct D2SubstTxt
{
    char _unk0x00[0x90];
};
struct Group_140C8EFB0_12
{
    int nLocal12;
    int nLocal13;
};
struct Object_140C8EFB0_1
{
    char _unk0x00[0x2B8];
    unsigned char n2B8;                 // 0x2B8
};
struct Object_140C8EFB0_2
{
    void* p00;                          // 0x00
};
struct Object_140C8F4B0_1
{
    void* p00;                          // 0x00
};
struct Object_140C8F6E0
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
    char _unk0x107[0x89];
    unsigned char n190;                 // 0x190
};
struct Object_140C8F6E0_1
{
    void* p00;                          // 0x00
};
struct Object_140C8F7D0_1
{
    void* p00;                          // 0x00
};
struct Object_140C8F930_1
{
    long long _unk0x00[1];
};
struct Object_140C8F930
{
    char _unk0x00[0x102];
    unsigned char n102;                 // 0x102
    char _unk0x103[0xD5];
    Object_140C8F930_1 a1D8[2763];
    unsigned char n5830;                // 0x5830
};
struct Object_140C8F930_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x83];
    unsigned char n8C;                  // 0x8C
    char _unk0x8D[0x3];
    int n90;                            // 0x90
    int n94;                            // 0x94
    unsigned char n98;                  // 0x98
    char _unk0x99[0x83];
    unsigned char n11C;                 // 0x11C
    char _unk0x11D[0x3];
    int n120;                           // 0x120
    int n124;                           // 0x124
    int n128;                           // 0x128
    int n12C;                           // 0x12C
    int n130;                           // 0x130
    float f134;                         // 0x134
    float f138;                         // 0x138
    char _unk0x13C[0x4];
    unsigned char n140;                 // 0x140
    char _unk0x141[0x3F];
    unsigned char n180;                 // 0x180
    char _unk0x181[0x697];
    int n818;                           // 0x818
    char _unk0x81C[0x4];
    int n820;                           // 0x820
    int n824;                           // 0x824
    unsigned char n828;                 // 0x828
    char _unk0x829[0x83];
    unsigned char n8AC;                 // 0x8AC
    char _unk0x8AD[0x3];
    int n8B0;                           // 0x8B0
    int n8B4;                           // 0x8B4
    int n8B8;                           // 0x8B8
    int n8BC;                           // 0x8BC
    int n8C0;                           // 0x8C0
    float f8C4;                         // 0x8C4
    float f8C8;                         // 0x8C8
    char _unk0x8CC[0x4];
    unsigned char n8D0;                 // 0x8D0
    char _unk0x8D1[0x3F];
    unsigned char n910;                 // 0x910
    char _unk0x911[0x697];
    int nFA8;                           // 0xFA8
};
struct Object_140C8F930_3
{
    int _unk0x00[33];
};
struct Object_140C8F930_4
{
    int n00;                            // 0x00
};
struct Object_140C8F930_5
{
    char _unk0x00[0x1F08];
    unsigned char n1F08;                // 0x1F08
};
struct Object_140C8F930_6
{
    int n00;                            // 0x00
};
struct Object_140C8F930_7
{
    char _unk0x00[0x8C];
    E8 n8C;                             // 0x8C
    char _unk0x8D[0x3];
    unsigned char n90;                  // 0x90
};
struct Object_140C8F930_8
{
    long long _unk0x00[18];
};
struct Object_140C900A0
{
    char _unk0x00[0x104];
    unsigned char n104;                 // 0x104
    char _unk0x105[0x1];
    unsigned char n106;                 // 0x106
    char _unk0x107[0x1A4D1];
    unsigned char n1A5D8;               // 0x1A5D8
};
struct Object_140C900A0_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    float f1C;                          // 0x1C
    float f20;                          // 0x20
};
struct Object_140C900A0_2
{
    int n00;                            // 0x00
};
struct Object_140C900A0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x87];
    unsigned char n88;                  // 0x88
};
struct Object_140C900A0_4
{
    char _unk0x00[0x38];
};
struct Object_140C900A0_5
{
    long long _unk0x00[8];
};
struct Object_140C900A0_6
{
    char _unk0x00[0x698];
    int n698;                           // 0x698
    char _unk0x69C[0x4];
};
struct Object_140C900A0_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140C903A0
{
    char _unk0x00[0x7738];
    unsigned char n7738;                    // 0x7738
};
struct Object_140C903A0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x83];
    unsigned char n8C;                      // 0x8C
    char _unk0x8D[0x3];
    unsigned char n90;                      // 0x90
};
struct Object_140C903A0_in90480
{
    char _unk0x00[0x5830];
    unsigned char n5830;                    // 0x5830
    char _unk0x5831[0x1F07];
    unsigned char n7738;                    // 0x7738
};
struct Object_140C90480
{
    char _unk0x00[0x8C];
    unsigned char n8C;                      // 0x8C
};
struct Object_140C90480_1
{
    char _unk0x00[0x8C];
    unsigned char n8C;                      // 0x8C
};
struct Object_140C907D0
{
    char _unk0x00[0x10];
    short n10;                              // 0x10
    char _unk0x12[0x2];
    short n14;                              // 0x14
    char _unk0x16[0xA];
};
struct Object_140C90930
{
    char _unk0x00[0x10];
    short n10;                              // 0x10
    char _unk0x12[0x2];
    short n14;                              // 0x14
    char _unk0x16[0xA];
};
struct Object_140C90A60
{
    char _unk0x00[0x190];
    unsigned char n190;                     // 0x190
};
struct Object_140C90D20
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    Object_140C90D20* p08;                  // 0x08
};
struct Object_140C90E70_1
{
    void* p00;                          // 0x00
};
struct Object_140C90F40_1
{
    void* p00;                          // 0x00
};
struct Object_140C910D0_1
{
    void* p00;                          // 0x00
};
struct Object_140C91190
{
    unsigned char n00;                      // 0x00
    char _unk0x01;
    short _unk0x02;
};
#pragma pack(push, 1)
struct Object_140C91190_1
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    int n05;                                // 0x05
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x6];
};
#pragma pack(pop)
struct Object_140C91880
{
    char _unk0x00[0x8C];
    unsigned char n8C;                      // 0x8C
};
struct Object_140C91880_1
{
    char _unk0x00[0x8C];
    unsigned char n8C;                      // 0x8C
};
struct Object_140C926F0
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
};
struct Object_140C926F0_1
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
};
struct Object_140C926F0_2
{
    void* _unk0x00[18];
};
struct Object_140C92770
{
    char _unk0x00[0x790];
    unsigned char n790;                 // 0x790
};
struct Object_140C92770_1
{
    char _unk0x00[0x790];
    unsigned char n790;                 // 0x790
};
struct Object_140C92890
{
    Object_140C92890_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_140C92890_1
{
    char _unk0x00[0x90];
};
struct Object_140C92890_2
{
    char _unk0x00[0x90];
};
struct Object_140C92980
{
    Object_140C92980_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_140C92980_1
{
    char _unk0x00[0x790];
};
struct Object_140C92AE0_1
{
    char _unk0x00[0x790];
};
struct Object_140C92C30
{
    void* _unk0x00[18];
};
struct Object_140C93370
{
    long long _unk0x00[18];
};
struct Object_140C93370_1
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
};
struct Object_140C93370_2
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
};
struct Object_140C94090
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140C94090_1
{
    void* _unk0x00[242];
};
struct Object_140C941A0
{
    char _unk0x00[0x790];
};
struct Object_140C941A0_1
{
    Object_140C941A0* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_140C942D0
{
    char _unk0x00[0x790];
    unsigned char n790;                     // 0x790
};
struct Object_140C942D0_1
{
    char _unk0x00[0x790];
};
struct Object_140C942D0_2
{
    Object_140C942D0_1* p00;                // 0x00
    long long n08;                          // 0x08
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




static void sub_0000000140C91210(void* pArg1, UNIT* hUnit, D2ClientStrc* pArg3);
static void sub_0000000140C91380(void* pArg1, void* hRoom, void* pArg3);
static void sub_0000000140C91420(void* hRoom, void* pArg2);
static void LEVEL_UpdateMonsterAiCallbacks(void* pArg1, void* pArg2);
static void LEVEL_DeleteMonsterEvents(void* pArg1, void* pArg2);
static void sub_0000000140C91590(void* pArg1, UNIT* hUnit, void* pArg3);
static void sub_0000000140C916C0(D2GameStrc* pArg1, unsigned char nArg2);
static int sub_0000000140C91880(Object_140C91880* pArg1, Object_140C91880_1* pArg2);
static bool sub_0000000140C92820(D2SubstTxt* pArg1, void* pArg2, int nArg3);
static void* sub_0000000140C92A70(D2SubstTxt* pArg1, void* pArg2, int nArg3);
static void* sub_0000000140C92AE0(Object_140C92AE0_1* pArg1, void* pArg2, int nArg3);
static void* sub_0000000140C92CB0(D2SubstTxt* pArg1, D2SubstTxt* pArg2, int nArg3);

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140C8EFB0
void LEVEL_ChangeAct(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4)
{
    Object_140C8EFB0_1* ptClient = (Object_140C8EFB0_1*)pArg2;
#line 425 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT_TEXT(ptClient, "ptClient");
    unsigned char nLocal2 = DrlgGetActNum((unsigned char)(*(E8*)&pArg1->gameVersion), nArg3);
#line 429 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT_TEXT(nLocal2 != ptClient->n2B8, "bNewAct != ptClient->bAct");
    void* pLocal3 = &pArg1->tActs;
    if (!((Object_140C8EFB0_2*)((Class_140BA3D00*)pLocal3)->operator[]((void*)(unsigned long long)(unsigned int)nLocal2))->p00)
    {
        sub_0000000140C916C0(pArg1, nLocal2);
    }
    ClientSetState(pArg2, 5);
    void* hUnit = ClientGetControlUnit((D2ClientStrc*)pArg2, 0);
#line 440 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    if ((*(E8*)&pArg1->gameVersion) == (E8)1 && hUnit && !UnitGetType((UNIT*)hUnit))
    {
        sub_0000000140D76850(pArg1, (UNIT*)hUnit);
    }
    SKILLS_RemoveTransformStatesFromShapeshiftedUnit((UNIT*)hUnit);
    int nLocal5 = GetCachedSizeX((UNIT*)hUnit);
    void* pLocal6 = &pArg1->tActs;
    void* pLocal7 = ((Object_140C8EFB0_2*)((Class_140BA3D00*)pLocal6)->operator[]((void*)(unsigned long long)(unsigned int)nLocal2))->p00;
    unsigned char nLocal8 = (unsigned char)(*(E8*)&pArg1->gameVersion);
    int nLocal10;
    int nLocal11;
    void* pLocal9 = sub_000000014090BF60(nLocal8, pLocal7, nArg3, nArg4, &nLocal10, &nLocal11, nLocal5);
    if (!pLocal9)
    {
        return;
    }
    Group_140C8EFB0_12 tGroup12;
    tGroup12.nLocal12 = nLocal10;
    tGroup12.nLocal13 = nLocal11;
    pLocal9 = COLLISION_FindFreeSpot((ROOM*)pLocal9, (D2CoordStrc*)(&tGroup12.nLocal12), GetCachedSizeX((UNIT*)hUnit), 0x1C89, 5);
    if (!pLocal9)
    {
        return;
    }
    nLocal10 = tGroup12.nLocal12;
    nLocal11 = tGroup12.nLocal13;
    void* pLocal14 = UnitGetPath((UNIT*)hUnit);
    void* pLocal15 = UnitGetRoom((UNIT*)hUnit);
    int fRet = ((int(*)(D2DynamicPathStrc*, void*, void*, unsigned int, int))sub_0000000140A655B0)((D2DynamicPathStrc*)pLocal14, hUnit, 0, 0, 0);
#line 476 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT_TEXT(fRet, "fRet");
    SUNIT_SynchronizeRoomClients(pArg1, (UNIT*)hUnit, (ROOM*)pLocal15);
    fRet = ((int(*)(D2DynamicPathStrc*, void*, void*, unsigned int, int))sub_0000000140A655B0)((D2DynamicPathStrc*)pLocal14, hUnit, pLocal9, nLocal10, nLocal11);
#line 481 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT_TEXT(fRet, "fRet");
    ClientSetRoom(pArg2, 0);
    D2GAME_PACKETS_SendHeaderOnlyPacket(pArg2, 5);
    ClientSetAct(pArg2, nLocal2);
#line 489 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    void* pLocal17 = &pArg1->tActs;
    UNITS_SetDrlgAct((UNIT*)hUnit, nLocal2, (D2DrlgActStrc*)((Object_140C8EFB0_2*)((Class_140BA3D00*)pLocal17)->operator[]((void*)(unsigned long long)(unsigned int)nLocal2))->p00);
    sub_0000000140C910D0(pArg1, pArg2);
    void* pLocal18 = &pArg1->tActs;
    sub_0000000140C91190(((Object_140C8EFB0_2*)((Class_140BA3D00*)pLocal18)->operator[]((void*)(unsigned long long)(unsigned int)nLocal2))->p00, (D2ClientStrc*)pArg2);
    ClientSetRoom(pArg2, pLocal9);
    sub_00000001409F5BD0((UNIT*)hUnit, 1);
    SUNIT_SynchronizeRoomClients(pArg1, (UNIT*)hUnit, 0);
    sub_0000000140A81DE0((UNIT*)hUnit);
    if (hUnit && !UnitGetType((UNIT*)hUnit))
    {
        int nLocal19 = UnitGetGameY((UNIT*)hUnit);
        int nLocal20 = UnitGetGameX((UNIT*)hUnit);
        sub_0000000140D77CD0(pArg1, (UNIT*)hUnit, nLocal20, nLocal19);
    }
}

// 0x0000000140C8F4B0
void LEVEL_WarpUnit(D2GameStrc* ptGame, void* pArg2, int nArg3, int nArg4)
{
#line 512 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
    unsigned char nLocal1 = DrlgGetActNum(ptGame->gameVersion, nArg3);
    void* hClient = UnitGetClient((UNIT*)pArg2);
#line 517 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT_TEXT(hClient, "hClient");
    int nLocal3 = 0;
    void* pLocal4 = UnitGetRoom((UNIT*)pArg2);
    if (pLocal4)
    {
        nLocal3 = RoomGetLevelID((ROOM*)pLocal4);
    }
    if (nLocal1 != ClientGetAct((D2ClientStrc*)hClient))
    {
        sub_0000000140D7E2E0(ptGame, pArg2, nLocal3, nArg3);
        LEVEL_ChangeAct(ptGame, hClient, nArg3, nArg4);
        return;
    }
    int nLocal7;
    int nLocal6;
    void* pLocal5 = sub_000000014090BF60(ptGame->gameVersion, ((Object_140C8F4B0_1*)((Class_140BA3D00*)(&ptGame->tActs))->operator[]((void*)(unsigned long long)(unsigned int)nLocal1))->p00, nArg3, nArg4, &nLocal6, &nLocal7, GetCachedSizeX((UNIT*)pArg2));
    if (!pLocal5)
    {
        return;
    }
    PlayerTrackMovement_ValidateMove(ptGame, pArg2, pLocal5, nLocal6, nLocal7, 0, 0);
}

// 0x0000000140C8F6E0
int sub_0000000140C8F6E0(Object_140C8F6E0* ptGame, unsigned char nArg2)
{
#line 606 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
#line 607 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT_TEXT(nArg2 < (int)(long long)DataTablesGetNumActs(ptGame->n106), "bAct < DataTablesGetNumActs(ptGame->gameVersion)");
    void* pLocal2 = &ptGame->n190;
    void* pLocal3 = DUNGEON_GetRoomFromAct((Object_14090C5E0*)((Object_140C8F6E0_1*)((Class_140BA3D00*)pLocal2)->operator[]((void*)(unsigned long long)(unsigned int)nArg2))->p00);
    int nLocal1 = 0;
    while (pLocal3)
    {
        ++nLocal1;
        pLocal3 = sub_000000014090DF40(pLocal3);
    }
    return nLocal1;
}

// 0x0000000140C8F7D0
void sub_0000000140C8F7D0(D2GameStrc* pArg1, unsigned char nArg2)
{
    void* pLocal1 = &pArg1->tActs;
    if (!((Object_140C8F7D0_1*)((Class_140BA3D00*)pLocal1)->operator[]((void*)(unsigned long long)(unsigned int)nArg2))->p00)
    {
        sub_0000000140C916C0(pArg1, nArg2);
    }
}

// 0x0000000140C8F820
bool GameLevelIsDesecrated(D2GameStrc* pArg1, int nArg2)
{
    D2MonsterRegionStrc* pLocal1 = MonsterRegion_GetByLevelId((D2MonsterRegionListStrc*)(&((void**)&pArg1->aptMonsterRegions)[0]), nArg2);
    if (!pLocal1)
        return false;
    Object_140C82090_1* pLocal2 = (Object_140C82090_1*)(&pArg1->n5830);
    int nLocal3;
    int nLocal4 = *(int*)sub_0000000140C92F70(&nLocal3, &nArg2);
    int nLocal5 = nLocal4;
    void* pLocal6 = sub_0000000140C82090(pLocal2);
    void* pLocal7 = sub_0000000140C82050(pLocal2);
    bool inArray = sub_0000000140C92820((D2SubstTxt*)pLocal7, pLocal6, nLocal5);
    bool regionIsDesecrated = MonsterRegionIsDesecrated(pLocal1);
#line 641 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT_MESSAGE(inArray == regionIsDesecrated, "Desecration mismatch between monster region and array");
    if (inArray != regionIsDesecrated)
        return false;
    return inArray;
}

// 0x0000000140C8F930
bool sub_0000000140C8F930(Object_140C8F930* pArg1, E8 nArg2, void* pArg3, int nArg4, int nArg5, void* pArg6)
{
#line 679 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    if (!BC_VERIFY_VALUE_WITH(nArg2 != E8(), "desecrationType != DesecrationType::Invalid", "\"LevelDesecrate Invalid desecration type.\"", sub_0000000140C924E0, "LevelDesecrate Invalid desecration type.", &nArg4))
    {
        return false;
    }
#line 684 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    if (!BC_VERIFY_VALUE_WITH(sub_00000001403674B0((int*)pArg3), "zoneId.IsValid()", "\"LevelDesecrate Invalid zone id.\"", sub_0000000140C92380, "LevelDesecrate Invalid zone id.", &nArg4))
    {
        return false;
    }
    void* pLocal1 = MonsterRegion_GetByLevelId((D2MonsterRegionListStrc*)(&pArg1->a1D8[0]), nArg4);
    if (!pLocal1)
    {
        return false;
    }
    Object_140C8F930_2 tLocal2;
    tLocal2.n00 = 0;
    tLocal2.n04 = 0;
    __stosb((unsigned char*)(&tLocal2.n08), 0, 132);
    sub_0000000140A18BF0((Object_140A18BF0*)(&tLocal2.n08));
    tLocal2.n8C = 0;
    tLocal2.n00 = nArg4;
    tLocal2.n04 = nArg5;
    *(Object_140C8F930_3*)(&tLocal2.n08) = *(Object_140C8F930_3*)pArg3;
    tLocal2.n8C = (unsigned char)nArg2;
    Object_140C8F930_5* pLocal3 = (Object_140C8F930_5*)(&pArg1->n5830);
    void* pLocal4 = pLocal3;
    int nLocal6;
    int nLocal5 = ((Object_140C8F930_4*)sub_0000000140C92FA0(&nLocal6, &nArg4))->n00;
    int nLocal7 = nLocal5;
    void* pLocal8 = sub_0000000140C94170(pLocal4);
    void* pLocal9 = sub_0000000140C94130(pLocal4);
    void* pLocal10 = sub_0000000140C92A70((D2SubstTxt*)pLocal9, pLocal8, nLocal7);
    if (pLocal10 != sub_0000000140C94170(pLocal4))
    {
        switch (sub_0000000140C91880((Object_140C91880*)pLocal10, (Object_140C91880_1*)(&tLocal2)))
        {
        case 1:
        {
            void* pLocal11 = &pLocal3->n1F08;
                int nLocal13;
            int nLocal12 = ((Object_140C8F930_6*)sub_0000000140C92DE0(&nLocal13, &nArg4))->n00;
            int nLocal14 = nLocal12;
            void* pLocal15 = sub_0000000140C941A0((Object_140C941A0_1*)pLocal11);
            void* pLocal16 = sub_0000000140C94150(pLocal11);
            Object_140C8F930_7* pLocal17 = (Object_140C8F930_7*)sub_0000000140C92AE0((Object_140C92AE0_1*)((D2SubstTxt*)pLocal16), pLocal15, nLocal14);
            if (pLocal17 != sub_0000000140C941A0((Object_140C941A0_1*)pLocal11))
            {
                if (pLocal17->n8C == (E8)2)
                {
                    tLocal2.n820 = 0;
                    tLocal2.n824 = 0;
                    __stosb((unsigned char*)(&tLocal2.n828), 0, 132);
                    sub_0000000140A18BF0((Object_140A18BF0*)(&tLocal2.n828));
                    tLocal2.n8AC = 0;
                    tLocal2.n8B0 = 1;
                    tLocal2.n8B4 = 1;
                    tLocal2.n8B8 = 0;
                    tLocal2.n8BC = 1;
                    tLocal2.n8C0 = 0;
                    tLocal2.f8C4 = 0.0f;
                    tLocal2.f8C8 = 0.0f;
                    Array_140A194A0(&tLocal2.n8D0);
                    D2DesecratedModsStrc(&tLocal2.n910);
                    tLocal2.nFA8 = 0;
                    sub_0000000140C93370((Object_140C93370_1*)pLocal17, (Object_140C93370_2*)(&tLocal2.n820));
                    sub_0000000140387700((Object_140387700*)(&tLocal2.n820));
                    *(Object_140C8F930_8*)pLocal17 = *(Object_140C8F930_8*)(&tLocal2);
                    sub_0000000140C93320(&pLocal17->n90, pArg6);
                }
            }
            else
            {
                tLocal2.n90 = 0;
                tLocal2.n94 = 0;
                __stosb((unsigned char*)(&tLocal2.n98), 0, 132);
                sub_0000000140A18BF0((Object_140A18BF0*)(&tLocal2.n98));
                tLocal2.n11C = 0;
                tLocal2.n120 = 1;
                tLocal2.n124 = 1;
                tLocal2.n128 = 0;
                tLocal2.n12C = 1;
                tLocal2.n130 = 0;
                tLocal2.f134 = 0.0f;
                tLocal2.f138 = 0.0f;
                Array_140A194A0(&tLocal2.n140);
                D2DesecratedModsStrc(&tLocal2.n180);
                tLocal2.n818 = 0;
                *(Object_140C8F930_8*)(&tLocal2.n90) = *(Object_140C8F930_8*)(&tLocal2);
                sub_0000000140C93320(&tLocal2.n120, pArg6);
                void* pLocal18 = &pLocal3->n1F08;
                sub_0000000140C92980((Object_140C92980*)pLocal18, &tLocal2.n90);
                sub_0000000140387700((Object_140387700*)(&tLocal2.n90));
            }
            return false;
        }
        }
    }
    sub_0000000140C8FED0((D2GameStrc*)pArg1, nArg4);
    int nLocal19 = pArg1->n102 == 255 ? -1 : pArg1->n102;
    sub_0000000140D8A830((Object_140D8A830*)pLocal1, nLocal19, pArg6);
    void* pLocal20 = pLocal3;
    sub_0000000140C92890((Object_140C92890*)pLocal20, &tLocal2);
    return true;
}

// 0x0000000140C8FED0
bool sub_0000000140C8FED0(D2GameStrc* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n5830;
    if (sub_0000000140C820E0(pLocal1) <= nullptr)
        return false;
    D2MonsterRegionStrc* pLocal2 = MonsterRegion_GetByLevelId((D2MonsterRegionListStrc*)(&((void**)&pArg1->aptMonsterRegions)[0]), nArg2);
    if (!pLocal2)
        return false;
    MONSTERREGION_ClearDesecrated(pLocal2);
    void* pLocal3 = sub_0000000140C94170(pLocal1);
    int nLocal4;
    int nLocal5 = *(int*)sub_0000000140C92E10(&nLocal4, &nArg2);
    int nLocal6 = nLocal5;
    D2SubstTxt* pLocal7 = (D2SubstTxt*)sub_0000000140C94170(pLocal1);
    D2SubstTxt* pLocal8 = (D2SubstTxt*)sub_0000000140C94130(pLocal1);
    void* pLocal9 = sub_0000000140C92CB0(pLocal8, pLocal7, nLocal6);
    sub_0000000140C941D0(pLocal1, pLocal9, pLocal3);
    return true;
}

// 0x0000000140C8FFD0
bool sub_0000000140C8FFD0(D2GameStrc* pArg1)
{
    return Byte(pArg1->gameVersion) != Byte(1) && sub_0000000140A0DB40(pArg1->gameVersion, pArg1->bDifficultyLevel, pArg1->bIsLadderGame != 0);
}

// 0x0000000140C90050
bool sub_0000000140C90050(D2GameStrc* pArg1)
{
    return pArg1->bTZEnabled != 0 && sub_0000000140C905A0(pArg1);
}

// 0x0000000140C900A0
void sub_0000000140C900A0(Object_140C900A0* pArg1, Object_140C900A0_3* pArg2, E8 nArg3)
{
#line 812 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    if (!BC_VERIFY_VALUE_WITH(nArg3 != E8(), "desecrationType != DesecrationType::Invalid", "\"GameDesecrateZone Invalid desecration type.\"", sub_00000001405581D0, "GameDesecrateZone Invalid desecration type."))
    {
        return;
    }
    if (sub_0000000140C90050((D2GameStrc*)pArg1))
    {
        sub_0000000140C903A0((Object_140C903A0*)pArg1);
        Object_140C900A0_1 tLocal4;
        if (!sub_0000000140BC4500(&pArg1->n1A5D8))
        {
            void* pLocal1 = sub_0000000140BA5230(pArg1);
            int nLocal2 = pArg1->n104;
            unsigned char nLocal3 = pArg1->n106;
            sub_0000000140BA3300(&pArg1->n1A5D8, sub_0000000140A0D740(&tLocal4, nLocal3, nLocal2, pLocal1));
            sub_0000000140386F30(&tLocal4);
        }
        int nLocal5 = sub_0000000140BC4500(&pArg1->n1A5D8) ? ((Object_140C900A0_2*)sub_0000000140BC4C00(&pArg1->n1A5D8))->n00 : 0;
        void* pLocal6 = &pArg2->n88;
        Object_140C900A0_4* pLocal7 = (Object_140C900A0_4*)sub_0000000140A24650(pLocal6);
        void* pLocal8 = sub_0000000140A24C30(pLocal6);
        for (; pLocal7 != pLocal8; pLocal7 = pLocal7 + 1)
        {
            Object_140C900A0_7* pLocal9 = (Object_140C900A0_7*)pLocal7;
            void* pLocal10 = sub_0000000140A0D9D0((Object_140A0D9D0_1*)pLocal9, pArg1->n106, pArg1->n104);
            tLocal4.n08 = 1;
            tLocal4.n0C = 1;
            tLocal4.n10 = 0;
            tLocal4.n14 = 1;
            tLocal4.n18 = 0;
            tLocal4.f1C = 0.0f;
            tLocal4.f20 = 0.0f;
            Object_140C900A0_5 tLocal11;
            Array_140A194A0(&tLocal11);
            Object_140C900A0_6 tLocal12;
            D2DesecratedModsStrc(&tLocal12);
            tLocal12.n698 = 0;
            void* pLocal13 = &tLocal4.n08;
            sub_0000000140BC19F0((Object_140BC19F0*)pLocal13, (Object_140BC19F0_1*)pLocal10);
            tLocal12.n698 = nLocal5;
            sub_0000000140C8F930((Object_140C8F930*)pArg1, nArg3, &pArg2->n00, pLocal9->n00, pLocal9->n04, &tLocal4.n08);
            sub_0000000140387680(&tLocal4.n08);
        }
    }
}

// 0x0000000140C903A0
void sub_0000000140C903A0(Object_140C903A0* pArg1)
{
    void* pLocal1 = &pArg1->n7738;
    for (int nLocal2 = (int)(long long)sub_0000000140C94550(pLocal1) - 1; nLocal2 >= 0; --nLocal2)
    {
        Object_140C903A0_1* pLocal3 = (Object_140C903A0_1*)sub_0000000140C93440(pLocal1, (void*)(long long)nLocal2);
        if (((bool(*)(void*, unsigned char, void*, int, int, void*))sub_0000000140C8F930)(pArg1, pLocal3->n8C, &pLocal3->n08, pLocal3->n00, pLocal3->n04, &pLocal3->n90))
            sub_0000000140C942D0((Object_140C942D0_2*)pLocal1, (Object_140C942D0*)(sub_0000000140C93440(pLocal1, (void*)(long long)nLocal2)));
    }
}

// 0x0000000140C90480
void sub_0000000140C90480(Object_140C903A0* pArg1, unsigned char nArg2)
{
    void* pLocal1 = &((Object_140C903A0_in90480*)pArg1)->n7738;
    for (int nLocal2 = (int)(long long)sub_0000000140C94550(pLocal1) - 1; nLocal2 >= 0; --nLocal2)
    {
        if (Byte(nArg2) == Byte(0) || Byte(((Object_140C90480*)sub_0000000140C93440(pLocal1, (void*)(long long)nLocal2))->n8C) == Byte(nArg2))
            sub_0000000140C942D0((Object_140C942D0_2*)pLocal1, (Object_140C942D0*)(sub_0000000140C93440(pLocal1, (void*)(long long)nLocal2)));
    }
    void* pLocal3 = &((Object_140C903A0_in90480*)pArg1)->n5830;
    for (int nLocal4 = (int)(long long)sub_0000000140C820E0(pLocal3) - 1; nLocal4 >= 0; --nLocal4)
    {
        if (Byte(nArg2) == Byte(0) || Byte(((Object_140C90480_1*)sub_0000000140C933D0(pLocal3, (void*)(long long)nLocal4))->n8C) == Byte(nArg2))
            sub_0000000140C8FED0((D2GameStrc*)((Object_140C903A0_in90480*)pArg1), *(int*)sub_0000000140C933D0(pLocal3, (void*)(long long)nLocal4));
    }
    sub_0000000140C903A0((Object_140C903A0*)((Object_140C903A0_in90480*)pArg1));
}

// 0x0000000140C905A0
bool sub_0000000140C905A0(void* pArg1)
{
    return sub_0000000140C8FFD0((D2GameStrc*)pArg1) && sub_0000000140D9B350(pArg1) && (sub_0000000140D9DFB0((Object_140D9DFB0_1*)pArg1, 40, 0) || sub_0000000140D9DFB0((Object_140D9DFB0_1*)pArg1, 40, 15) || sub_0000000140D9DFB0((Object_140D9DFB0_1*)pArg1, 40, 13));
}

// 0x0000000140C90640
bool sub_0000000140C90640(D2GameStrc* pArg1, int nArg2)
{
    return GameLevelIsDesecrated(pArg1, nArg2) && sub_0000000140D8A990(MonsterRegion_GetByLevelId((D2MonsterRegionListStrc*)(&((void**)&pArg1->aptMonsterRegions)[0]), nArg2));
}

// 0x0000000140C906C0
unsigned char sub_0000000140C906C0(D2GameStrc* pArg1, int nArg2)
{
    if (sub_0000000140C90640(pArg1, nArg2))
    {
        if (pArg1->nCreatorLevel == 255)
            return 0;
        D2MonsterRegionStrc* region = MonsterRegion_GetByLevelId((D2MonsterRegionListStrc*)(&((void**)&pArg1->aptMonsterRegions)[0]), nArg2);
#line 918 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
        D2_ASSERT(region);
        if (region)
            region->n2EC = pArg1->nCreatorLevel;
    }
    return 1;
}

// 0x0000000140C90780
void LEVEL_RemoveAllUnits(void* pArg1)
{
    sub_0000000140E037E0(pArg1);
    sub_0000000140D8F560(pArg1);
    PLAYER_RemoveAllPlayers(pArg1);
    sub_0000000140C085E0(pArg1);
    MISSILES_RemoveAll(pArg1);
    sub_0000000140C9A0D0(pArg1);
}

// 0x0000000140C907D0
void sub_0000000140C907D0(void* pArg1, ROOM* hRoom, D2ClientStrc* pArg3)
{
#line 219 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT(hRoom);
    Object_140C907D0 tLocal1;
    DUNGEON_GetRoomCoordinates(hRoom, &tLocal1);
    sub_0000000140C78EA0(pArg3, RoomGetLevelID(hRoom), tLocal1.n10, tLocal1.n14);
    sub_000000014090CEC0(hRoom, pArg3);
    void* pLocal2;
    void* pLocal3;
    sub_000000014090DCB0(hRoom, &pLocal2, &pLocal3);
    if (pLocal3 <= (void*)1)
        LEVEL_UpdateMonsterAiCallbacks(pArg1, hRoom);
    UNIT* pLocal4 = (UNIT*)sub_000000014090E170(hRoom);
    UNIT* pLocal5 = ClientGetControlUnit(pArg3, 0);
    while (pLocal4)
    {
        if (pLocal5 != pLocal4)
            SUNITMSG_SendUnitToClient(pArg1, pLocal4, pArg3);
        pLocal4 = sub_00000001409F4150(pLocal4);
    }
}

// 0x0000000140C90930
void sub_0000000140C90930(void* pArg1, ROOM* hRoom, void* pArg3)
{
#line 276 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT(hRoom);
    UNIT* pLocal1 = (UNIT*)sub_000000014090E170(hRoom);
    while (pLocal1)
    {
        UnitSendRemoveToClient(pLocal1, pArg3);
        pLocal1 = sub_00000001409F4150(pLocal1);
    }
    sub_000000014090CFC0(hRoom, pArg3);
    void* pLocal2;
    void* pLocal3;
    sub_000000014090DCB0(hRoom, &pLocal2, &pLocal3);
    if (!pLocal3)
        LEVEL_DeleteMonsterEvents(pArg1, hRoom);
    Object_140C90930 tLocal4;
    DUNGEON_GetRoomCoordinates(hRoom, &tLocal4);
    sub_0000000140C78F00(pArg3, RoomGetLevelID(hRoom), tLocal4.n10, tLocal4.n14);
}

// 0x0000000140C90A60
void sub_0000000140C90A60(Object_140C90A60* pArg1, ROOM* hRoom, void* pArg3)
{
    void* pLocal1 = &pArg1->n190;
    if (!sub_000000014090E0D0(*(void**)sub_0000000140BA3D00(pLocal1, (void*)(unsigned long long)ClientGetAct((D2ClientStrc*)pArg3))))
        return;
#line 92 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT(hRoom);
    void** pLocal2;
    unsigned int nLocal3;
    RoomGetClientRooms(hRoom, (ROOM***)(&pLocal2), (int*)(&nLocal3));
    for (unsigned int nLocal4 = 0; nLocal4 < nLocal3; ++nLocal4)
    {
        sub_0000000140C91380(pArg1, pLocal2[(unsigned long long)nLocal4], pArg3);
    }
}

// 0x0000000140C90B40
void sub_0000000140C90B40(ROOM* hRoom, void* pArg2)
{
#line 123 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT(hRoom);
    void** pLocal1;
    unsigned int nLocal2;
    RoomGetClientRooms(hRoom, (ROOM***)(&pLocal1), (int*)(&nLocal2));
    for (unsigned int nLocal3 = 0; nLocal3 < nLocal2; ++nLocal3)
    {
        sub_0000000140C91420(pLocal1[(unsigned long long)nLocal3], pArg2);
    }
}

// 0x0000000140C90BE0
void sub_0000000140C90BE0(void* pArg1, ROOM* hRoom, void* pArg3)
{
#line 339 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT(hRoom);
    void** pLocal1;
    unsigned int nLocal2;
    RoomGetClientRooms(hRoom, (ROOM***)(&pLocal1), (int*)(&nLocal2));
    for (unsigned int nLocal3 = 0; nLocal3 < nLocal2; ++nLocal3)
    {
        sub_0000000140C91630(pArg1, pLocal1[(unsigned long long)nLocal3], pArg3);
    }
}

// 0x0000000140C90D20
void LEVEL_RemoveUnitsExceptClientPlayer(ROOM* hRoom, D2ClientStrc* pArg2)
{
#line 136 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT(hRoom);
    void** pLocal1;
    unsigned int nLocal2;
    RoomGetClientRooms(hRoom, (ROOM***)(&pLocal1), (int*)(&nLocal2));
    UNIT* hUnit = ClientGetControlUnit(pArg2, 0);
#line 140 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT(hUnit);
    int nLocal3 = UnitGetType(hUnit);
    int nLocal4 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp", 142);
    for (unsigned int nLocal5 = 0; nLocal5 < nLocal2; ++nLocal5)
    {
        Object_140C90D20* pLocal6 = (Object_140C90D20*)sub_000000014090CCF0(pLocal1[(unsigned long long)nLocal5]);
        while (pLocal6)
        {
            if (pLocal6->n00 != nLocal3 || pLocal6->n04 != nLocal4)
                ClientSend_SCMD_REMOVEUNIT(pArg2, 10, (unsigned char)pLocal6->n00, pLocal6->n04);
            pLocal6 = pLocal6->p08;
        }
    }
}

// 0x0000000140C90E70
void sub_0000000140C90E70(D2GameStrc* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < (int)(long long)DataTablesGetNumActs(pArg1->gameVersion); ++nLocal1)
    {
        void* pLocal2 = &pArg1->tActs;
        void* pLocal3 = ((Object_140C90E70_1*)((Class_140BA3D00*)pLocal2)->operator[]((void*)(long long)nLocal1))->p00;
        if (!pLocal3)
        {
            continue;
        }
        if (!sub_000000014090E030(pLocal3))
        {
            continue;
        }
        void* pLocal4 = DUNGEON_GetRoomFromAct((Object_14090C5E0*)pLocal3);
        while (pLocal4)
        {
            sub_000000014090CC40((ROOM*)pLocal4);
            pLocal4 = sub_000000014090DF40(pLocal4);
        }
        sub_000000014090DFD0((Object_14090DFD0*)pLocal3, 0);
    }
}

// 0x0000000140C90F40
void LEVEL_UpdateQueuedUnitsInAllActs(D2GameStrc* ptGame)
{
#line 572 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
    int nLocal1 = 0;
    for (; nLocal1 < (int)(long long)DataTablesGetNumActs(ptGame->gameVersion); ++nLocal1)
    {
        void* pLocal2 = &ptGame->tActs;
        if (!((Object_140C90F40_1*)((Class_140BA3D00*)pLocal2)->operator[]((void*)(long long)nLocal1))->p00)
        {
            continue;
        }
        void* pLocal3 = &ptGame->tActs;
        if (!sub_000000014090E0D0(((Object_140C90F40_1*)((Class_140BA3D00*)pLocal3)->operator[]((void*)(long long)nLocal1))->p00))
        {
            continue;
        }
        void* pLocal4 = &ptGame->tActs;
        void* pLocal5 = DUNGEON_GetRoomFromAct((Object_14090C5E0*)((Object_140C90F40_1*)((Class_140BA3D00*)pLocal4)->operator[]((void*)(long long)nLocal1))->p00);
        while (pLocal5)
        {
            void* pLocal6 = sub_000000014090E080(pLocal5);
            while (pLocal6)
            {
                SUNIT_ClearUpdateData(ptGame, (UNIT*)pLocal6);
                pLocal6 = UNITS_GetChangeNextUnit((UNIT const*)pLocal6);
            }
            sub_0000000140A81D50(pLocal5);
            pLocal5 = sub_000000014090DF40(pLocal5);
        }
        void* pLocal7 = &ptGame->tActs;
        sub_000000014090E120(((Object_140C90F40_1*)((Class_140BA3D00*)pLocal7)->operator[]((void*)(long long)nLocal1))->p00, 0);
    }
}

// 0x0000000140C910D0
void sub_0000000140C910D0(D2GameStrc* ptGame, void* pArg2)
{
#line 366 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
    unsigned char nLocal1 = (unsigned char)ClientGetAct((D2ClientStrc*)pArg2);
    void* pLocal2 = &ptGame->tActs;
    int nLocal3 = sub_000000014090C590(((Object_140C910D0_1*)((Class_140BA3D00*)pLocal2)->operator[]((void*)(unsigned long long)(unsigned int)nLocal1))->p00);
    ((void(*)(void*, unsigned char, unsigned char, int, int, int))sub_0000000140C75210)(pArg2, 3, nLocal1, ptGame->dwSeed, ptGame->dwSeedInit, nLocal3);
}

// 0x0000000140C91190
void sub_0000000140C91190(void* pArg1, D2ClientStrc* pArg2)
{
    Object_140C91190 tLocal1;
    int nLocal2;
    int nLocal3;
    sub_0000000140A0A630(pArg1, &nLocal3, &nLocal2, &tLocal1);
    Object_140C91190_1 tLocal4;
    tLocal4.n00 = 83;
    tLocal4.n01 = nLocal3;
    tLocal4.n05 = nLocal2;
    tLocal4.n09 = tLocal1.n00;
    D2GAME_SendPacket0x53(pArg2, &tLocal4);
}

// 0x0000000140C91210
static void sub_0000000140C91210(void* pArg1, UNIT* hUnit, D2ClientStrc* pArg3)
{
#line 22 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT(hUnit);
    int nLocal1 = UnitGetType(hUnit);
    int nLocal2 = 0;
    if (sub_00000001409F4AB0(hUnit) && ClientGetControlUnit(pArg3, 0) != hUnit)
    {
        if (nLocal1 != 3 || hUnit->n1B4 || sub_0000000140AF4F00(hUnit, pArg3->n270))
        {
            SUNITMSG_SendUnitToClient(pArg1, hUnit, pArg3);
            nLocal2 = 1;
        }
        else
            return;
    }
    switch (UnitGetType(hUnit))
    {
    case 0:
        sub_0000000140BE5240(pArg1, hUnit, pArg3, nLocal2);
        break;
    case 1:
        MONSTERMSG_SendMonsterUpdates(pArg1, hUnit, pArg3, nLocal2);
        break;
    case 2:
        sub_0000000140E80FC0(pArg1, hUnit, pArg3);
        break;
        break;
    case 4:
        ITEMMODE_SendUpdatedGroundItemToClient(hUnit, pArg3);
    }
}

// 0x0000000140C91380
static void sub_0000000140C91380(void* pArg1, void* hRoom, void* pArg3)
{
#line 71 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT_TEXT(hRoom, "hRoom");
    void* pLocal1 = sub_000000014090E080(hRoom);
    while (pLocal1)
    {
        void* pLocal2 = UNITS_GetChangeNextUnit((UNIT const*)pLocal1);
        sub_0000000140C91210(pArg1, (UNIT*)pLocal1, (D2ClientStrc*)pArg3);
        pLocal1 = pLocal2;
    }
}

// 0x0000000140C91420
static void sub_0000000140C91420(void* hRoom, void* pArg2)
{
#line 103 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT_TEXT(hRoom, "hRoom");
    void* pLocal1 = sub_000000014090E170(hRoom);
    while (pLocal1)
    {
        int nLocal2 = UnitGetType((UNIT*)pLocal1);
        sub_0000000140C99960(pLocal1, pArg2);
        pLocal1 = sub_00000001409F4150((UNIT*)pLocal1);
    }
}

// 0x0000000140C914B0
static void LEVEL_UpdateMonsterAiCallbacks(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014090E170(pArg2);
    while (pLocal1)
    {
        switch (UnitGetType((UNIT*)pLocal1))
        {
        case 1:
            MONSTER_UpdateAiCallbackEvent((D2GameStrc*)pArg1, (UNIT*)pLocal1, 0);
        }
        pLocal1 = sub_00000001409F4150((UNIT*)pLocal1);
    }
}

// 0x0000000140C91520
static void LEVEL_DeleteMonsterEvents(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014090E170(pArg2);
    while (pLocal1)
    {
        switch (UnitGetType((UNIT*)pLocal1))
        {
        case 1:
            MONSTER_DeleteEvents(pArg1, pLocal1);
        }
        pLocal1 = sub_00000001409F4150((UNIT*)pLocal1);
    }
}

// 0x0000000140C91590
static void sub_0000000140C91590(void* pArg1, UNIT* hUnit, void* pArg3)
{
#line 304 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT(hUnit);
    switch (UnitGetType(hUnit))
    {
    case 0:
        sub_0000000140BE1880(pArg1, hUnit, pArg3);
        break;
    case 1:
        sub_0000000140E03780(pArg1, hUnit, pArg3);
    }
}

// 0x0000000140C91630
void sub_0000000140C91630(void* pArg1, void* hRoom, void* pArg3)
{
#line 322 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT_TEXT(hRoom, "hRoom");
    void* pLocal1 = sub_000000014090E170(hRoom);
    while (pLocal1)
    {
        sub_0000000140C91590(pArg1, (UNIT*)pLocal1, pArg3);
        pLocal1 = sub_00000001409F4150((UNIT*)pLocal1);
    }
}

// 0x0000000140C916C0
static void sub_0000000140C916C0(D2GameStrc* pArg1, unsigned char nArg2)
{
    int nLocal1 = DUNGEON_GetTownLevelIdFromActNo(pArg1->gameVersion, nArg2);
#line 400 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT_TEXT(nLocal1 < DataTablesGetNumLevels(pArg1->gameVersion), "eLevelId < DataTablesGetNumLevels(ptGame->gameVersion)");
    void* pLocal2 = D2DRLG_InitAct(pArg1->gameVersion, nArg2, pArg1->dwSeed, 0, pArg1, pArg1->bDifficultyLevel, nLocal1, nullptr, nullptr);
    void* pLocal3 = &pArg1->tActs;
    *(void**)sub_0000000140BA3D00(pLocal3, (void*)(unsigned long long)(unsigned int)nArg2) = pLocal2;
    sub_0000000140E9FBE0(pArg1, nArg2);
    void* pLocal4 = &pArg1->tActs;
    void* pLocal5 = *(void**)sub_0000000140BA3D00(pLocal4, (void*)(unsigned long long)(unsigned int)nArg2);
    bool bLocal6 = sub_0000000140A0AA70(pLocal5);
    if (nArg2 == 1 && !bLocal6)
        sub_0000000140A0A420(pArg1->gameVersion, pLocal5, nullptr, 2, 0.5f, 0);
}

// 0x0000000140C91880
static int sub_0000000140C91880(Object_140C91880* pArg1, Object_140C91880_1* pArg2)
{
    if (Byte(pArg1->n8C) != Byte(pArg2->n8C))
        return 1;
    return 0;
}

// 0x0000000140C926F0
void* sub_0000000140C926F0(Object_140C926F0_1* pArg1, void* pArg2, Object_140C926F0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140C926F0*)(&pArg3->n90), pArg1 = (Object_140C926F0_1*)(&pArg1->n90))
    {
        *(Object_140C926F0_2*)pArg3 = *(Object_140C926F0_2*)pArg1;
    }
    return pArg3;
}

// 0x0000000140C92770
void* sub_0000000140C92770(Object_140C92770_1* pArg1, void* pArg2, Object_140C92770* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140C92770*)(&pArg3->n790), pArg1 = (Object_140C92770_1*)(&pArg1->n790))
    {
        void* pLocal1 = operator new(1936, sub_0000000140BA05E0(pArg3));
        void* pLocal2 = sub_0000000140C92B80(pArg1);
        sub_0000000140BA2C50((Object_140BA2C50_1*)pLocal1, (Object_140BA2C50_2*)pLocal2);
    }
    return pArg3;
}

// 0x0000000140C92820
static bool sub_0000000140C92820(D2SubstTxt* pArg1, void* pArg2, int nArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        if (sub_0000000140C92600(&nArg3, pArg1))
        {
            return true;
        }
    }
    return false;
}

// 0x0000000140C92890
void* sub_0000000140C92890(Object_140C92890* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140C943D0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140C92890_1* pLocal1 = &pArg1->p00[pArg1->n08];
    Object_140C92890_2* pLocal2 = (Object_140C92890_2*)operator new(144, pLocal1);
    *pLocal2 = *(Object_140C92890_2*)sub_0000000140C92B50(pArg2);
    ++pArg1->n08;
    return pLocal1;
}

// 0x0000000140C92980
void* sub_0000000140C92980(Object_140C92980* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140C94490(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140C92980_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = operator new(0x790, pLocal1);
    void* pLocal3 = sub_0000000140C92B60(pArg2);
    sub_0000000140C93020(pLocal2, pLocal3);
    ++pArg1->n08;
    return pLocal1;
}

// 0x0000000140C92A70
static void* sub_0000000140C92A70(D2SubstTxt* pArg1, void* pArg2, int nArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        if (sub_0000000140C92650(&nArg3, pArg1))
        {
            break;
        }
    }
    return pArg1;
}

// 0x0000000140C92AE0
static void* sub_0000000140C92AE0(Object_140C92AE0_1* pArg1, void* pArg2, int nArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        if (sub_0000000140C926A0(&nArg3, pArg1))
        {
            break;
        }
    }
    return pArg1;
}

// 0x0000000140C92C30
void* sub_0000000140C92C30(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) / 144;
    memcpy(pArg3, pArg1, nLocal1 * 144);
    return &((Object_140C92C30*)pArg3)[nLocal1];
}

// 0x0000000140C92CB0
static void* sub_0000000140C92CB0(D2SubstTxt* pArg1, D2SubstTxt* pArg2, int nArg3)
{
    for (;;)
    {
        if (pArg1 == pArg2)
            return pArg1;
        if (sub_0000000140C925B0(&nArg3, pArg1))
            break;
        ++pArg1;
    }
    D2SubstTxt* pLocal1 = pArg1;
    while ((++pArg1) != pArg2)
    {
        if (!sub_0000000140C925B0(&nArg3, pArg1))
        {
            *pLocal1 = *(D2SubstTxt*)sub_0000000140C92B70(pArg1);
            ++pLocal1;
        }
    }
    return pLocal1;
}

// 0x0000000140C93370
void* sub_0000000140C93370(Object_140C93370_1* pArg1, Object_140C93370_2* pArg2)
{
    *(Object_140C93370*)pArg1 = *(Object_140C93370*)pArg2;
    CopyChildren(&pArg1->n90, &pArg2->n90);
    return pArg1;
}

// 0x0000000140C94090
void sub_0000000140C94090(Object_140C94090* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140C92770((Object_140C92770_1*)(pArg1->p00), (Object_140C94090_1*)pArg1->p00 + (pArg1->n08), (Object_140C92770*)pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014037F7A0(pArg1->p00, (Object_140C94090_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_00000001403930C0(pArg1);
}

// 0x0000000140C941A0
void* sub_0000000140C941A0(Object_140C941A0_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// 0x0000000140C942D0
void* sub_0000000140C942D0(Object_140C942D0_2* pArg1, Object_140C942D0* pArg2)
{
    Object_140C942D0* pLocal1 = pArg2;
    void* pLocal2 = sub_0000000140C92BB0(&pLocal1->n790, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal3;
    sub_000000014037F7A0(pLocal2, &pArg1->p00[pArg1->n08], nLocal3);
    --pArg1->n08;
    return pLocal1;
}

// 0x0000000140C943B0
void* sub_0000000140C943B0(void* pArg1)
{
    return (void*)0x10ECF56BE69C8F;
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x0000000140C92BB0, 0x0000000140C93440
