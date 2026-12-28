// Source/D2Game/Unit/SUnitInactive.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 30 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstdlib>
#include <new>
#include <intrin.h>
#include "D2R/Game.h"
#include "D2Common/CmnAccess.h"
#include "D2Assert.h"
#include "intrin.h"
#include "D2Game/UnitPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define BC_VERIFY_MESSAGE(expr, message) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, #message, "Verification Failed", "BC_VERIFY: " #expr, 2 }; \
        return sub_0000000140D85B10((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))

struct Class_140BA3D00;
struct D2AssertSite;
struct D2CoordStrc;
struct D2DynamicPathStrc;
struct D2InactiveItemStrc;
struct D2InactiveListStrc;
struct D2InactiveMonsterStrc;
struct D2MapAIStrc;
struct D2MonStatsTxt;
struct D2ObjectDataStrc;
struct D2PetTypeTxt;
struct D2SavedItemStrc;
struct D2StateListStrc;
struct D2UnitStrc;
struct Game;
struct IAllocator;
struct Object_14090B9F0;
struct Object_14090BC00;
struct Object_1409F4B40;
struct Object_140B3BC30;
struct Object_140C9ED20;
struct Object_140D80700;
struct Object_140D80980;
struct Object_140D80980_1;
struct Object_140D80980_2;
struct Object_140D80980_3;
struct Object_140D80980_4;
struct Object_140D80980_5;
struct Object_140D80B00;
struct Object_140D80B00_1;
struct Object_140D80B00_4;
struct Object_140D80B00_5;
struct Object_140D81190;
struct Object_140D81190_1;
struct Object_140D81190_2;
struct Object_140D812D0;
struct Object_140D812D0_1;
struct Object_140D81420_1;
struct Object_140D81420_2;
struct Object_140D81420_3;
struct Object_140D81690;
struct Object_140D81690_1;
struct Object_140D82BF0;
struct Object_140D82BF0_1;
struct Object_140D82C70;
struct Object_140D83020;
struct Object_140D83020_1;
struct Object_140D83140;
struct Object_140D83190;
struct Object_140D83190_1;
struct Object_140D83190_2;
struct Object_140D83780;
struct Object_140D83780_1;
struct Object_140D83780_2;
struct Object_140D83780_3;
struct Object_140D83780_4;
struct Object_140D83910;
struct Object_140D83910_1;
struct Object_140D83910_2;
struct Object_140D83910_3;
struct Object_140D83910_4;
struct Object_140D83DC0;
struct Object_140D83FA0;
struct Object_140D83FA0_1;
struct Object_140D84110;
struct Object_140D841C0;
struct Object_140D841C0_2;
struct Object_140D841C0_3;
struct Object_140D841C0_4;
struct Object_140D844C0;
struct Object_140D844C0_2;
struct Object_140D844C0_3;
struct Object_140D844C0_4;
struct Object_140D84790;
struct Object_140D84790_2;
struct Object_140D84790_3;
struct Object_140D85F10;
struct Object_140D85F10_1;
struct Object_140D85FA0;
struct Object_140D85FA0_1;
struct Object_140D86140;
struct Object_140D8FA10;
struct Unit;
struct VerifySite;


struct Class_140BA3D00
{
    void* operator[](void*);   // 0x0000000140BA3D00
    void* _unk0x00[1];
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2InactiveItemStrc
{
    D2InactiveItemStrc* p00;                // 0x00
    int nExpireFrame;                       // 0x08
    int _unk0x0C;
    unsigned short nSize;                   // 0x10
    char acData[1];                         // 0x12
};
struct D2InactiveListStrc
{
    void* ap00[2];                          // 0x00
    D2InactiveMonsterStrc* pMonsters;       // 0x10
};
struct D2InactiveMonsterStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
    int nClassId;                           // 0x08
    int nUnitGUID;                          // 0x0C
    unsigned int dwFlags;                   // 0x10
    unsigned int dwFlagsEx;                 // 0x14
    unsigned int dwTypeFlags;               // 0x18
    int nOwnerGUID;                         // 0x1C
    void* pMinionList;                      // 0x20
    char _unk0x28[0x8];
    int nCommand;                           // 0x30
    int nRegion;                            // 0x34
    unsigned short wNameSeed;               // 0x38
    unsigned char abUMods[9];               // 0x3A
    short wBossId;                          // 0x44
    int nExperience;                        // 0x48
    int nMaxLife;                           // 0x4C
    int nLife;                              // 0x50
    char _unk0x54[0x8];
    int nGameFrame;                         // 0x5C
    char tOverride[56];                     // 0x60
    char tComponents[16];                   // 0x98
    int nStat367;                           // 0xA8
    char tRoom[36];                         // 0xAC
    D2InactiveMonsterStrc* pNext;           // 0xD0
};
struct D2MonStatsTxt
{
    char _unk0x00[0x3C];
    unsigned char anFlags[4];               // 0x3C
    char _unk0x40[0x10];
    short wMonStatsEx;                      // 0x50
    char _unk0x52[0x38];
    unsigned char anAIDelay[3];             // 0x8A
    char _unk0x8D[0x133];
    unsigned char anSkillFlags[4];          // 0x1C0
    short anSkills[8];                      // 0x1C4
};
struct D2PetTypeTxt
{
    int _unk0x00;
    unsigned char an04[1];                  // 0x04
};
struct D2SavedItemStrc
{
    char _unk0x00[0x14];
    int nSocketed;                          // 0x14
};
struct D2StateListStrc
{
    short* pStates;                         // 0x00

    short* begin();   // 0x000000014070C780
    short* end();   // 0x0000000140420460
};
struct D2UnitStrc
{
    int dwType;                             // 0x00
    int nClassId;                           // 0x04
    int dwId;                               // 0x08
    int nMode;                              // 0x0C
    D2ObjectDataStrc* pData;                // 0x10
    char _unk0x18[0x20];
    D2DynamicPathStrc* p38;                 // 0x38
    char _unk0x40[0x74];
    unsigned char bB4;                      // 0xB4
    char _unk0xB5[0xB];
    void* pC0;                              // 0xC0
    char _unk0xC8[0x5C];
    unsigned int dwFlags;                   // 0x124
    unsigned int dwFlagsEx;                 // 0x128
    char _unk0x12C[0x2C];
    D2UnitStrc* ptNext;                     // 0x158
};
struct Object_140D80700
{
    char _unk0x00[0x131];
    unsigned char n131;                     // 0x131
    unsigned char n132;                     // 0x132
};
struct Object_140D80980
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
    char _unk0x107[0xB1];
    unsigned char n1B8;                 // 0x1B8
};
struct Object_140D80980_1
{
    void* p00;                          // 0x00
};
struct Object_140D80980_2
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_140D80980_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
};
struct Object_140D80980_4
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_140D80980_5
{
    void* p00;                          // 0x00
};
struct Object_140D80B00
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_140D80B00_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    unsigned int n20;                   // 0x20
    unsigned short n24;                 // 0x24
    char _unk0x26[0x2];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x3];
    unsigned int n2C;                   // 0x2C
};
struct Object_140D80B00_4
{
    char _unk0x00[0x127];
    unsigned char n127;                 // 0x127
    char _unk0x128[0xC];
    int a134[1];
};
struct Object_140D80B00_5
{
    int n00;                            // 0x00
};
struct Object_140D81190
{
    char _unk0x00[0x1B8];
    unsigned char n1B8;                     // 0x1B8
};
struct Object_140D81190_1
{
    char _unk0x00[0x18];
    Object_140D81190_2* p18;                // 0x18
    Object_140D81190_1* p20;                // 0x20
};
struct Object_140D81190_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x20];
    Object_140D81190_2* p30;                // 0x30
};
struct Object_140D812D0
{
    char _unk0x00[0x1B8];
    unsigned char n1B8;                     // 0x1B8
};
struct Object_140D812D0_1
{
    char _unk0x00[0x10];
    D2InactiveMonsterStrc* p10;         // 0x10
    char _unk0x18[0x8];
    Object_140D812D0_1* p20;                // 0x20
};
struct Object_140D81420_1
{
    void* p00;                          // 0x00
};
struct Object_140D81420_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140D81420_3
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0xC];
    int n18;                            // 0x18
    char _unk0x1C[0xB4];
    void* pD0;                          // 0xD0
};
struct Object_140D81690
{
    char _unk0x00[0x1B8];
    unsigned char n1B8;                     // 0x1B8
};
struct Object_140D81690_1
{
    char _unk0x00[0x8];
    D2InactiveItemStrc* p08;            // 0x08
    char _unk0x10[0x10];
    Object_140D81690_1* p20;                // 0x20
};
struct Object_140D82BF0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140D82BF0_1
{
    char _unk0x00[0xD0];
    void* pD0;                          // 0xD0
};
struct Object_140D82C70
{
    char _unk0x00[0x125];
    unsigned char n125;                     // 0x125
};
struct Object_140D83020
{
    char _unk0x00[0x1B8];
    unsigned char n1B8;                     // 0x1B8
};
struct Object_140D83020_1
{
    char _unk0x00[0x10];
    D2InactiveMonsterStrc* p10;         // 0x10
    char _unk0x18[0x8];
    Object_140D83020_1* p20;                // 0x20
};
struct Object_140D83140
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_140D83190
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0xB1];
    unsigned char n1B8;                     // 0x1B8
};
struct Object_140D83190_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x18];
};
struct Object_140D83190_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    void* p18;                              // 0x18
    Object_140D83190_2* p20;                // 0x20
};
struct Object_140D83780
{
    char _unk0x00[0x8];
    Object_140D83780_1* p08;            // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    void* p20;                          // 0x20
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    unsigned short n30;                 // 0x30
    unsigned char n32;                  // 0x32
    char _unk0x33[0x40D];
};
struct Object_140D83780_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_140D83780_2
{
    void* p00;                          // 0x00
};
struct Object_140D83780_3
{
    void* p00;                          // 0x00
};
struct Object_140D83780_4
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140D83910
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
    char _unk0x174[0x44];
    unsigned char n1B8;                     // 0x1B8
};
struct Object_140D83910_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x18];
};
struct Object_140D83910_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x10];
    Object_140D83910_3* p18;                // 0x18
    Object_140D83910_2* p20;                // 0x20
};
struct Object_140D83910_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    unsigned char n28;                      // 0x28
    char _unk0x29[0x3];
    unsigned int n2C;                       // 0x2C
    Object_140D83910_3* p30;                // 0x30
};
struct Object_140D83910_4
{
    char _unk0x00[0xC8];
    unsigned char anC8[1];                  // 0xC8
    char _unk0xC9[0x35];
    unsigned char anFE[1];                  // 0xFE
};
struct Object_140D83DC0
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
};
struct Object_140D83FA0
{
    char _unk0x00[0x1B8];
    unsigned char n1B8;                     // 0x1B8
};
struct Object_140D83FA0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x18];
    Object_140D83FA0_1* p20;                // 0x20
};
struct Object_140D84110
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x18];
};
struct Object_140D841C0
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};
struct Object_140D841C0_2
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    int n18;                                // 0x18
};
struct Object_140D841C0_3
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0xC];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1B];
    short n44;                              // 0x44
    char _unk0x46[0xE];
    int n54;                                // 0x54
    int n58;                                // 0x58
};
struct Object_140D841C0_4
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    int n18;                                // 0x18
};
struct Object_140D844C0
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};
struct Object_140D844C0_2
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    int n18;                                // 0x18
};
struct Object_140D844C0_3
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0xC];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1B];
    short n44;                              // 0x44
    char _unk0x46[0xE];
    int n54;                                // 0x54
    int n58;                                // 0x58
};
struct Object_140D844C0_4
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    int n18;                                // 0x18
};
struct Object_140D84790
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* _unk0x10[2];
};
struct Object_140D84790_2
{
    long long _unk0x00[38];
};
struct Object_140D84790_3
{
    char n00;                           // 0x00
};
struct Object_140D85F10
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140D85F10_1
{
    Object_140D85F10* p00;              // 0x00
};
struct Object_140D85FA0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140D85FA0_1
{
    Object_140D85FA0* p00;              // 0x00
};
struct Object_140D86140
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
    unsigned char n61;                      // 0x61
    char _unk0x62[0x2];
    int n64;                                // 0x64
    unsigned char n68;                      // 0x68
    char _unk0x69[0x3];
    int n6C;                                // 0x6C
    unsigned char n70;                      // 0x70
    unsigned char n71;                      // 0x71
    char _unk0x72[0x2];
    int n74;                                // 0x74
    int n78;                                // 0x78
    int n7C;                                // 0x7C
    int n80;                                // 0x80
    unsigned char n84;                      // 0x84
    char _unk0x85[0x13];
    unsigned char n98;                      // 0x98
    char _unk0x99[0xF];
    int nA8;                                // 0xA8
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

extern unsigned int gdwBitMasks[];   // 0x0000000146016440


bool sub_0000000140546570(D2AssertSite*, char (&)[256]);   // 0x0000000140546570
// iblis: differs the caller's types

static void SUNITINACTIVE_RestoreInactiveMonsters(D2GameStrc* ptGame, ROOM* hRoom);
static void SUNITINACTIVE_CompressInactiveMonster(D2GameStrc* ptGame, D2UnitStrc* ptUnit);
static void sub_0000000140D82BF0(void* pArg1, Object_140D82BF0* pArg2);
static void SUNITINACTIVE_CompressMonsterIfNeeded(D2GameStrc* pArg1, UNIT* pArg2);
static void SUNITINACTIVE_DeleteInactiveMonsterNode(Object_140D83020* pArg1, unsigned short nArg2, unsigned char nArg3);
static void sub_0000000140D83140(D2GameStrc* pArg1, Object_140D83140* pArg2);
static void sub_0000000140D83190(Object_140D83190* pArg1, ROOM* pArg2, void** pArg3, void** pArg4);
static int sub_0000000140D83370(D2GameStrc* pArg1, D2InactiveItemStrc* pArg2);
static UNIT* SUNITINACTIVE_RestoreItem(D2GameStrc* ptGame, UNIT* hUnit, D2InactiveItemStrc* ptInactive);
static void sub_0000000140D83700(void* pArg1, void* pArg2, D2InactiveItemStrc* pArg3);
static void sub_0000000140D83780(void* pArg1, void* pArg2, Object_140D83780_4* pArg3, Object_140D83780_2* pArg4);
static void SUNITINACTIVE_CompressInactiveUnit(Object_140D83910* pArg1, UNIT* pArg2);
static int sub_0000000140D83DC0(D2GameStrc* pArg1, ROOM* pArg2, unsigned int nArg3, unsigned int nArg4);
static bool sub_0000000140D83E80(UNIT* pArg1, UNIT* pArg2, unsigned char* pArg3);
static void* sub_0000000140D83FA0(Object_140D83FA0* pArg1, int nArg2, int nArg3, int nArg4, int nArg5);
static void sub_0000000140D84110(D2GameStrc* pArg1, ROOM* pArg2, int nArg3);
static void sub_0000000140D841C0(D2GameStrc* pArg1, UNIT* pArg2, Object_140D841C0_3* pArg3);
static void sub_0000000140D844C0(D2GameStrc* pArg1, UNIT* pArg2, Object_140D844C0_3* pArg3);
static void sub_0000000140D84790(D2GameStrc* pArg1, ROOM* pArg2, int nArg3, int nArg4, int nArg5, D2InactiveMonsterStrc* pArg6, int nArg7, int nArg8);

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140D80700
void sub_0000000140D80700(D2GameStrc* pArg1, UNIT* pArg2)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    UNIT* pLocal2 = pArg2;
    int nLocal3 = pLocal2->dwUnitType;
    int nLocal4 = pLocal2->dwClassId;
    int nLocal5 = 0;
    int nLocal6 = 0;
    if (nLocal3 == 1)
    {
        SUNITINACTIVE_CompressMonsterIfNeeded(pArg1, pArg2);
        return;
    }
    int nLocal7 = RoomGetLevelID(pLocal1);
    unsigned char nLocal8 = pArg1->gameVersion;
    if (DRLG_GetSaveMonstersFromLevelId(nLocal8, nLocal7) || pLocal2->dwFlags & 0x2000000)
        nLocal5 = 1;
    Object_140D80700* pLocal9;
    switch (nLocal3)
    {
    case 2:
        if (nLocal4 == 59 || nLocal4 == 60)
        {
            nLocal5 = 1;
            nLocal6 = 1;
            EVENT_DeleteEvent(pArg1, pArg2, 1, 0);
            break;
        }
        pLocal9 = (Object_140D80700*)sub_0000000140A82780(pArg1->gameVersion, (unsigned int)nLocal4);
        if (!pLocal9->n131 || D2GAME_CheckIfSparklyChest(pArg2) & 2)
            nLocal5 = 0;
        if (pLocal9->n132 && UnitGetMode((UNIT const*)pArg2))
            nLocal5 = 0;
        EVENT_DeleteEvent(pArg1, pArg2, 1, 0);
        break;
    case 4:
        nLocal5 = 1;
        break;
    case 5:
        nLocal5 = 1;
        break;
    case 0:
        if (StatsGetState(pArg2, 7))
        {
            nLocal5 = 1;
            nLocal6 = 1;
            EVENT_DeleteEvent(pArg1, pArg2, 1, 0);
        }
        break;
    default:
        nLocal5 = 0;
    }
    if (nLocal6 != 0)
    {
        UNITS_SetFlag(pArg2, 256, 1);
        if (nLocal5 != 0)
            SUNITINACTIVE_CompressInactiveUnit((Object_140D83910*)pArg1, pLocal2);
        sub_0000000140A81CA0((D2UnitStrc*)pArg2);
        return;
    }
    if (nLocal5 != 0)
        SUNITINACTIVE_CompressInactiveUnit((Object_140D83910*)pArg1, pLocal2);
    if (nLocal3 != 4)
        GameFreeUnit(pArg1, (D2UnitStrc*)pArg2);
}

// 0x0000000140D80980
void GameFree_InactiveUnitLists(Object_140D80980* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < (int)(long long)DataTablesGetNumActs(pArg1->n106); ++nLocal1)
    {
        void* pLocal2 = &pArg1->n1B8;
        Object_140D80980_2* pLocal3 = (Object_140D80980_2*)((Object_140D80980_1*)sub_0000000140D86240(pLocal2, (void*)(long long)nLocal1))->p00;
        Object_140D80980_3* pLocal4 = 0;
        while (pLocal3)
        {
            pLocal4 = (Object_140D80980_3*)pLocal3;
            pLocal3 = (Object_140D80980_2*)pLocal3->p20;
            Object_140D80980_4* pLocal5 = (Object_140D80980_4*)pLocal4->p18;
            void* pLocal6 = 0;
            while (pLocal5)
            {
                pLocal6 = pLocal5;
                pLocal5 = (Object_140D80980_4*)pLocal5->p30;
                void* pLocal7 = sub_0000000141A00380();
                sub_0000000140D85D10(pLocal7, pLocal6);
            }
            Object_140D80980_5* pLocal8 = (Object_140D80980_5*)pLocal4->p08;
            while (pLocal8)
            {
                void* pLocal9 = pLocal8->p00;
                void* pLocal10 = sub_0000000141A00380();
                sub_0000000140D85EC0(pLocal10, pLocal8);
                pLocal8 = (Object_140D80980_5*)pLocal9;
            }
            sub_0000000140D82BF0(pArg1, (Object_140D82BF0*)pLocal4);
            void* pLocal11 = sub_0000000141A00380();
            sub_0000000140D85DA0(pLocal11, pLocal4);
        }
    }
}

// 0x0000000140D80B00
void SUNITINACTIVE_RestoreInactiveUnits(D2GameStrc* pArg1, void* pArg2)
{
    SUNITINACTIVE_RestoreInactiveMonsters(pArg1, (ROOM*)pArg2);
    Object_140D80B00* pLocal1 = 0;
    Object_140D80B00_1* pLocal2 = 0;
    void* pLocal3 = 0;
    sub_0000000140D83190((Object_140D83190*)pArg1, (ROOM*)pArg2, (void**)(&pLocal1), &pLocal3);
    sub_0000000140D83700(pArg1, pArg2, (D2InactiveItemStrc*)pLocal3);
    while (pLocal1)
    {
        pLocal2 = (Object_140D80B00_1*)pLocal1;
        pLocal1 = (Object_140D80B00*)pLocal1->p30;
        int nLocal4 = pLocal2->n08;
        int nLocal5 = pLocal2->n10;
        void* hUnit = 0;
        if (pLocal2->n1C & 256)
        {
            hUnit = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, nLocal4, pLocal2->n20);
            if (hUnit)
            {
                SUNIT_Restore((Game*)pArg1, (UNIT*)hUnit, (ROOM*)pArg2, pLocal2->n00, pLocal2->n04);
                sub_00000001409F4B10((UNIT*)hUnit, 1);
                switch (nLocal4)
                {
                case 2:
                    UnitSetObjectInteractType((UNIT*)hUnit, pLocal2->n28);
                    break;
                case 0:
#line 360 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitInactive.cpp"
                    D2_ASSERT_TEXT(pLocal2->n10 == 17, "ptInactiveUnitPrev->nMode == PMODE_DEAD");
                    UNITS_ChangeAnimMode((UNIT*)hUnit, pLocal2->n10);
                }
            }
            void* pLocal7 = sub_0000000141A00380();
            sub_0000000140D85D10(pLocal7, pLocal2);
            continue;
        }
        if (nLocal4 != 1)
        {
            hUnit = ((void*(*)(D2GameStrc*, void*, int, int, int, int, int, int, unsigned short))SUNIT_CreatePresetUnit)(pArg1, pArg2, nLocal4, pLocal2->n0C, pLocal2->n00, pLocal2->n04, nLocal5, pLocal2->n18, 0);
        }
        switch (nLocal4)
        {
        case 2:
        {
#line 389 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitInactive.cpp"
            D2_ASSERT_TEXT(hUnit, "hUnit");
            UNIT* pLocal8 = (UNIT*)hUnit;
            Object_140D80B00_4* pLocal9 = (Object_140D80B00_4*)sub_0000000140A82780(pArg1->gameVersion, (*(unsigned int*)&pLocal8->dwClassId));
            if (sub_00000001409F8C20(hUnit) && pLocal2->n14)
            {
                int nLocal10 = pLocal2->n24 | *(unsigned short*)((char*)pLocal2 + 32) << 16;
                if (nLocal10 > 0)
                {
                    if (nLocal10 <= pArg1->nFrame)
                    {
                        nLocal10 = pArg1->nFrame + 1;
                    }
                    EVENT_SetEvent((D2GameStrc*)((Game*)pArg1), (UNIT*)((Unit*)hUnit), 5, nLocal10, 0, 0, 0);
                }
                UnitSetObjectInteractType((UNIT*)hUnit, pLocal2->n28);
                sub_00000001409FC8D0((UNIT*)hUnit, sub_0000000140A828D0(pArg1->gameVersion, pLocal2->n28));
                break;
            }
            if (pLocal9->n127 & 32)
            {
                unsigned char nLocal11 = (unsigned char)((bool(*)(Object_140D8FA10*))OBJECTS_GetRegenerateMax)((Object_140D8FA10*)pLocal9);
                if (pLocal2->n28 < nLocal11)
                {
                    int nFrameDelta = pLocal9->a134[0];
#line 416 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitInactive.cpp"
                    D2_ASSERT_TEXT(nFrameDelta, "nFrameDelta");
                        unsigned char nLocal16;
                    if (pLocal2->n14 < pArg1->nFrame + nFrameDelta)
                    {
                        int nLocal13 = (pArg1->nFrame - pLocal2->n14) / nFrameDelta;
                        int nLocal14 = 1;
                        nLocal16 = (unsigned char)(pLocal2->n28 + ((Object_140D80B00_5*)sub_0000000140618580((Object_140618580*)(&nLocal13), (Object_140618580_1*)(&nLocal14)))->n00);
                        if (nLocal16 > nLocal11)
                        {
                            nLocal16 = nLocal11;
                        }
                        if (nLocal16 > ((bool(*)(Object_140D8FA10*))OBJECTS_GetRegenerateMax)((Object_140D8FA10*)sub_0000000140A82780(pArg1->gameVersion, (*(unsigned int*)&pLocal8->dwClassId))) / 2)
                        {
                            UNITS_ChangeAnimMode(pLocal8, 0);
                        }
                        else
                        {
                            if (nLocal16 > 0)
                            {
                                UNITS_ChangeAnimMode(pLocal8, 1);
                            }
                            else
                            {
                                UNITS_ChangeAnimMode(pLocal8, 2);
                            }
                        }
                    }
                    else
                    {
                        nLocal16 = pLocal2->n28;
                    }
                    UnitSetObjectInteractType((UNIT*)hUnit, nLocal16);
                    if (nLocal16 < nLocal11)
                    {
                        int nLocal17 = 0;
                        for (; nLocal17 < nLocal11 - nLocal16; ++nLocal17)
                        {
                            EVENT_SetEvent((D2GameStrc*)((Game*)pArg1), (UNIT*)((Unit*)hUnit), 2, nFrameDelta * (nLocal17 + 1) + pArg1->nFrame, 0, 0, 0);
                        }
                    }
                }
                break;
            }
            UnitSetObjectInteractType((UNIT*)hUnit, pLocal2->n28);
            pLocal8->nC8 = *(unsigned char*)((char*)pLocal2 + 36);
            if (pLocal2->n2C)
            {
                UnitSetTickCount((UNIT*)hUnit, pLocal2->n2C);
            }
        }
        }
        void* pLocal18 = sub_0000000141A00380();
        sub_0000000140D85D10(pLocal18, pLocal2);
    }
}

// 0x0000000140D81190
void SUNITINACTIVE_DeleteSingleListNode(Object_140D81190* pArg1, unsigned short nArg2, unsigned short nArg3, unsigned char nArg4)
{
    if (nArg2 == 1)
    {
        SUNITINACTIVE_DeleteInactiveMonsterNode((Object_140D83020*)pArg1, nArg3, nArg4);
        return;
    }
    void* pLocal1 = &pArg1->n1B8;
    Object_140D81190_1* pLocal2 = *(Object_140D81190_1**)sub_0000000140D86240(pLocal1, (void*)(unsigned long long)(unsigned int)nArg4);
    while (pLocal2)
    {
        Object_140D81190_2* pLocal3 = pLocal2->p18;
        Object_140D81190_2* pLocal4 = nullptr;
        while (pLocal3)
        {
            if (pLocal3->n08 == nArg2 && pLocal3->n0C == nArg3)
            {
                if (pLocal3 == pLocal2->p18)
                    pLocal2->p18 = pLocal3->p30;
                else
                    pLocal4->p30 = pLocal3->p30;
                void* pLocal5 = sub_0000000141A00380();
                sub_0000000140D85D10(pLocal5, pLocal3);
                return;
            }
            pLocal4 = pLocal3;
            pLocal3 = pLocal3->p30;
        }
        pLocal2 = pLocal2->p20;
    }
}

// 0x0000000140D812D0
void sub_0000000140D812D0(Object_140D812D0* pArg1, unsigned short wType, int nArg3, unsigned char nArg4)
{
#line 838 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitInactive.cpp"
    D2_ASSERT(wType == UNIT_MONSTER);
    void* pLocal1 = &pArg1->n1B8;
    Object_140D812D0_1* pLocal2 = *(Object_140D812D0_1**)sub_0000000140D86240(pLocal1, (void*)(unsigned long long)(unsigned int)nArg4);
    while (pLocal2)
    {
        D2InactiveMonsterStrc* pLocal3 = pLocal2->p10;
        D2InactiveMonsterStrc* pLocal4 = nullptr;
        while (pLocal3)
        {
            if (pLocal3->nUnitGUID == nArg3)
            {
                if (pLocal3 == pLocal2->p10)
                    pLocal2->p10 = pLocal3->pNext;
                else
                    pLocal4->pNext = pLocal3->pNext;
                sub_0000000140CC4A10((D2GameStrc*)pArg1, pLocal3->pMinionList);
                sub_0000000140D83140((D2GameStrc*)pArg1, (Object_140D83140*)pLocal3);
                return;
            }
            pLocal4 = pLocal3;
            pLocal3 = pLocal3->pNext;
        }
        pLocal2 = pLocal2->p20;
    }
}

// 0x0000000140D81420
int sub_0000000140D81420(D2GameStrc* ptGame, void* hRoomNear, int nArg3, int nArg4, short nArg5)
{
#line 1935 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitInactive.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
#line 1936 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitInactive.cpp"
    D2_ASSERT_TEXT(hRoomNear, "hRoomNear");
#line 1937 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitInactive.cpp"
    D2_ASSERT_TEXT(nArg3 && nArg4, "nGameX && nGameY");
    void* pLocal1 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)hRoomNear, nArg3, nArg4);
    int nLocal2 = RoomGetLevelID((ROOM*)hRoomNear);
    unsigned char nLocal3 = ptGame->gameVersion;
    int nLocal4 = DrlgGetActNum(nLocal3, nLocal2);
    if (!pLocal1)
    {
        void* pLocal5 = &ptGame->tActs;
        pLocal1 = sub_000000014090BC00((Object_14090BC00*)((Object_140D81420_1*)((Class_140BA3D00*)pLocal5)->operator[]((void*)(long long)nLocal4))->p00, nArg3, nArg4);
    }
    if (pLocal1)
    {
        void* pLocal6 = sub_000000014090E170(pLocal1);
        while (pLocal6)
        {
            if (UnitGetType((UNIT*)pLocal6) == 1 && (short)UnitGetClassEx((UNIT*)pLocal6, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitInactive.cpp", 0x7A1) == nArg5 && UnitIsDead((UNIT*)pLocal6))
            {
                return 1;
            }
            pLocal6 = sub_00000001409F4150((UNIT*)pLocal6);
        }
    }
    Object_140D81420_2* pLocal7 = (Object_140D81420_2*)sub_0000000140D83FA0((Object_140D83FA0*)ptGame, nLocal4, nArg3, nArg4, 0);
    if (pLocal7)
    {
        Object_140D81420_3* pLocal8 = (Object_140D81420_3*)pLocal7->p10;
        while (pLocal8)
        {
            if (pLocal8->n08 == nArg5 && pLocal8->n18 & 4)
            {
                return 1;
            }
            pLocal8 = (Object_140D81420_3*)pLocal8->pD0;
        }
    }
    return 0;
}

// 0x0000000140D81690
void sub_0000000140D81690(Object_140D81690* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n1B8;
    Object_140D81690_1* pLocal2 = *(Object_140D81690_1**)sub_0000000140D86240(pLocal1, (void*)(long long)nArg2);
    while (pLocal2)
    {
        D2InactiveItemStrc* pLocal3 = nullptr;
        D2InactiveItemStrc* pLocal4 = pLocal2->p08;
        while (pLocal4)
        {
            D2InactiveItemStrc* pLocal5 = pLocal4->p00;
            if (!sub_0000000140D83370((D2GameStrc*)pArg1, pLocal4))
            {
                if (pLocal3)
                    pLocal3->p00 = pLocal5;
                else
                    pLocal2->p08 = pLocal5;
                void* pLocal6 = sub_0000000141A00380();
                sub_0000000140D85E30(pLocal6, pLocal4);
            }
            else
                pLocal3 = pLocal4;
            pLocal4 = pLocal5;
        }
        pLocal2 = pLocal2->p20;
    }
}

// 0x0000000140D81790
static void SUNITINACTIVE_RestoreInactiveMonsters(D2GameStrc* ptGame, ROOM* hRoom)
{
    D2InactiveMonsterStrc* ptNext = nullptr;
    D2InactiveMonsterStrc* ptInactive = nullptr;
    D2InactiveListStrc* ptList = ((D2InactiveListStrc*(*)(D2GameStrc*, ROOM*, int))sub_0000000140D84110)(ptGame, hRoom, 0);
    if (!ptList)
        return;
    ptNext = ptList->pMonsters;
    int bSanctuaryDone = 0;
    if (RoomGetLevelID(hRoom) == 108)
    {
        if (sub_0000000140F26210(ptGame))
            bSanctuaryDone = 1;
    }
    while (ptNext)
    {
        ptInactive = ptNext;
        ptNext = ptNext->pNext;
        short nClassId = ptInactive->nClassId;
        int nX = ptInactive->nX;
        int nY = ptInactive->nY;
        int nMode = 1;
        if (ptInactive->dwTypeFlags & 4)
        {
            nMode = 12;
        }
        else if (bSanctuaryDone && ptInactive->nClassId != 243)
        {
            sub_0000000140D83140(ptGame, (Object_140D83140*)ptInactive);
            continue;
        }
        UNIT* hUnit = nullptr;
        if (ptInactive->dwFlagsEx & 256)
        {
            hUnit = SUNIT_GetServerUnit((Object_140C9ED20*)ptGame, 1, ptInactive->nUnitGUID);
            if (hUnit)
                SUNIT_Restore((Game*)ptGame, hUnit, hRoom, nX, nY);
            sub_0000000140CC4A10(ptGame, ptInactive->pMinionList);
            sub_0000000140D83140(ptGame, (Object_140D83140*)ptInactive);
            continue;
        }
        unsigned short wFlags = 0x462;
        if (ptInactive->dwTypeFlags & 64)
            wFlags |= 8;
        D2MonStatsTxt* ptMonStatsTxt = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(ptGame->gameVersion, nClassId));
        if (ptMonStatsTxt->anFlags[1] & gdwBitMasks[6])
            wFlags |= 0x80;
        int nKind = 0;
        if (ptInactive->dwTypeFlags & 1)
            nKind = 1;
        if (ptInactive->dwTypeFlags & 32)
            nKind = 2;
        switch (nKind)
        {
        case 0:
        {
            void* ptOverride = &ptInactive->tOverride;
            hUnit = sub_0000000140CA4310(ptGame, hRoom, nX, nY, nClassId, nMode, ptInactive->nUnitGUID, -1, ptOverride, wFlags);
            if (hUnit)
                break;
            hUnit = sub_0000000140CA4310(ptGame, hRoom, nX, nY, nClassId, nMode, ptInactive->nUnitGUID, 5, ptOverride, wFlags);
            if (hUnit)
                break;
            sub_0000000140D84790(ptGame, hRoom, nKind, nX, nY, ptInactive, 1, 1);
            int nFreeX;
            int nFreeY;
            if (sub_0000000140D8C3A0(ptGame, hRoom, nullptr, nClassId, &nFreeX, &nFreeY, 0))
            {
                hUnit = sub_0000000140CA4310(ptGame, hRoom, nFreeX, nFreeY, nClassId, nMode, ptInactive->nUnitGUID, -1, ptOverride, wFlags);
                if (hUnit)
                    break;
            }
            sub_0000000140D84790(ptGame, hRoom, nKind, nX, nY, ptInactive, 2, 0);
            D2CoordStrc tCoords;
            tCoords.nX = nX;
            tCoords.nY = nY;
            ROOM* hFreeRoom;
            sub_0000000140A36750(hRoom, &tCoords, 1, 0x3C01, &hFreeRoom);
            if (hFreeRoom)
                hUnit = sub_0000000140CA4310(ptGame, hFreeRoom, tCoords.nX, tCoords.nY, nClassId, nMode, ptInactive->nUnitGUID, -1, ptOverride, wFlags);
            if (hUnit)
                break;
            sub_0000000140D84790(ptGame, hRoom, nKind, nX, nY, ptInactive, 3, 0);
            break;
        }
        case 1:
        {
            bool bFlag2 = ptInactive->dwTypeFlags & 2 ? true : false;
            bool bFlag800 = ptInactive->dwTypeFlags & 0x800 ? true : false;
            bool bFlag1000 = ptInactive->dwTypeFlags & 0x1000 ? true : false;
            hUnit = sub_0000000140CA8E80(ptGame, hRoom, nX, nY, nClassId, ptInactive->nUnitGUID, &ptInactive->tOverride, ptInactive->wNameSeed, bFlag2, bFlag800, bFlag1000, (unsigned short)(ptInactive->wBossId), ptInactive->abUMods);
            break;
        }
        case 2:
        {
            bool bFlag2000 = ptInactive->dwTypeFlags & 0x2000 ? true : false;
            hUnit = sub_0000000140CA91B0(ptGame, hRoom, nX, nY, nClassId, ptInactive->nUnitGUID, &ptInactive->tOverride, bFlag2000, ptInactive->abUMods);
            break;
        }
        }
        int nAlignment = 0;
        if (ptInactive->dwTypeFlags & 256)
            nAlignment = 2;
        if (ptInactive->dwTypeFlags & 128)
            nAlignment = 1;
        if (hUnit)
        {
            sub_0000000140CC4CD0(ptGame, hUnit, ptInactive->nOwnerGUID, 1, ptInactive->dwTypeFlags & 8, ptInactive->dwTypeFlags & 16, ptInactive->pMinionList);
            STATLIST_SetUnitStat(hUnit, 13, ptInactive->nExperience, 0);
            if (ptGame->nFrame - ptInactive->nGameFrame >= 7500u)
            {
                STATLIST_SetUnitStat(hUnit, 7, ptInactive->nMaxLife, 0);
                STATLIST_SetUnitStat(hUnit, 6, ptInactive->nMaxLife, 0);
            }
            else
            {
                STATLIST_SetUnitStat(hUnit, 7, ptInactive->nMaxLife, 0);
                STATLIST_SetUnitStat(hUnit, 6, ptInactive->nLife, 0);
            }
            if (nKind == 1)
                STATLIST_SetUnitStat(hUnit, 74, 0, 0);
            sub_0000000140CC00A0(ptGame, hUnit, ((void*)CMNACCESS_GetMonsterUnk30(hUnit)), ptInactive->nCommand);
            sub_0000000140D841C0(ptGame, hUnit, (Object_140D841C0_3*)ptInactive);
            unsigned char* ptSaved = ptInactive->abUMods;
            unsigned char* ptMods = ((unsigned char*(*)(UNIT*))MONSTERUNIQUE_GetUMods)(hUnit);
            if (ptMods)
            {
                for (int i = 0; i < 9; ++i)
                {
                    if (*ptMods != *ptSaved)
                        D2GAME_BOSSES_AssignUMod(ptGame, hUnit, *ptSaved, 0);
                    ++ptMods;
                    ++ptSaved;
                }
            }
            SUNIT_SetAlignment(hUnit, nAlignment, 1);
            if (ptInactive->dwFlagsEx & 512)
                UNITS_SetFlag(hUnit, 512, 1);
            if (ptInactive->dwFlags & 0x20000)
                sub_00000001409F4550(hUnit, 1);
            if (ptInactive->dwFlags & 0x4000000)
                sub_00000001409F45B0(hUnit, 1);
            ((D2UnitStrc*)hUnit)->dwFlags |= 0x3000000;
        }
        else
        {
            sub_0000000140CC4A10(ptGame, ptInactive->pMinionList);
            if (nKind)
                sub_0000000140D84790(ptGame, hRoom, nKind, nX, nY, ptInactive, 99, 1);
        }
        int nRegion = ptInactive->nRegion;
        int nLevelId = RoomGetLevelID(hRoom);
        int bDead = nMode == 12 ? 1 : 0;
        int bFlag64 = ptInactive->dwTypeFlags & 64;
        MonsterRegion_TransferOnMove(&((void**)&ptGame->aptMonsterRegions)[0], nRegion, nLevelId, nAlignment, bDead, bFlag64, hUnit);
        sub_0000000140D83140(ptGame, (Object_140D83140*)ptInactive);
    }
}

#undef D2_ASSERT_TEXT
#define D2_ASSERT_TEXT(expr, message) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140546570(&site, message); }() && (__debugbreak(), 0))))
// 0x0000000140D82490
static void SUNITINACTIVE_CompressInactiveMonster(D2GameStrc* ptGame, D2UnitStrc* ptUnit)
{
    UNIT* hUnit = (UNIT*)ptUnit;
    ROOM* hRoom = UnitGetRoom(hUnit);
    if (!hUnit || !hRoom)
        return;
    for (short nState : (*(D2StateListStrc*)&((D2DataTablesStrc*)DataTablesGetInstance(ptGame->gameVersion))->tCurableStates))
    {
        if (StatsGetState(hUnit, nState))
        {
            void* ptStatList = STATLIST_GetStatListFromUnitAndState(hUnit, nState);
            if (ptStatList)
            {
                sub_00000001409160B0_Forward(hUnit, ptStatList);
                sub_00000001409147C0(ptGame->gameVersion, (D2StatListStrc*)ptStatList);
            }
        }
    }
    EVENT_DeleteEvent(ptGame, hUnit, 2, 0);
    D2InactiveMonsterStrc* ptInactive = sub_0000000140D85F10(sub_0000000141A00380());
    ptInactive->nOwnerGUID = -1;
    ptInactive->nX = UnitGetGameX(hUnit);
    ptInactive->nY = UnitGetGameY(hUnit);
    ptInactive->nClassId = ptUnit->nClassId;
    DUNGEON_GetRoomCoordinates(hRoom, &ptInactive->tRoom);
    if (sub_0000000140D83DC0(ptGame, hRoom, (unsigned int)(UnitGetGameX(hUnit)), (unsigned int)(UnitGetGameY(hUnit))))
    {
        char szTemp[256] = {};
#line 1447 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitInactive.cpp"
        ((char*)csprintf(szTemp, "error trying to save monster class %d to inactive list", UnitGetClassEx(hUnit, __FILE__, __LINE__)));
#line 1448 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitInactive.cpp"
        D2_ASSERT_TEXT(0, szTemp);
        exit(-1);
    }
    ptInactive->nGameFrame = ptGame->nFrame;
    void* ptControl = CMNACCESS_GetMonsterUnk30(hUnit);
    ptInactive->nCommand = sub_0000000140CC05A0(ptControl);
    ptInactive->wNameSeed = sub_0000000140A808D0(hUnit);
    sub_0000000140D844C0(ptGame, (UNIT*)ptUnit, (Object_140D844C0_3*)ptInactive);
    if (MonsterUniqueTestFlag(hUnit, 4))
        ptInactive->dwTypeFlags |= 2;
    if (MonsterUniqueTestFlag(hUnit, 2))
    {
        ptInactive->dwTypeFlags |= 0x800;
        ptInactive->wBossId = ((short(*)(UNIT*))MonsterGetBossHcIdx)(hUnit);
    }
    if (MonsterUniqueTestFlag(hUnit, 1))
    {
        ptInactive->dwTypeFlags |= 1;
        QUESTS_SetGoldenBirdSpawn(ptGame, hUnit);
    }
    if (MonsterUniqueTestFlag(hUnit, 16))
        ptInactive->dwTypeFlags |= 32;
    if (MonsterUniqueTestFlag(hUnit, 512))
        ptInactive->dwTypeFlags |= 0x1000;
    if (MonsterUniqueTestFlag(hUnit, 1024))
        ptInactive->dwTypeFlags |= 0x2000;
    if (sub_0000000140E03C40(hUnit, 2))
        ptInactive->dwTypeFlags |= 64;
    int nAlignment = StatsGetAlignment(hUnit);
    if (nAlignment == 2)
        ptInactive->dwTypeFlags |= 0x100;
    if (nAlignment == 0)
        ptInactive->dwTypeFlags |= 0x200;
    if (nAlignment == 1)
        ptInactive->dwTypeFlags |= 0x80;
    ptInactive->nExperience = StatsGetCurrentStat(hUnit, 13, 0);
    ptInactive->nMaxLife = StatsGetCurrentMaxHP(hUnit);
    ptInactive->nLife = StatsGetCurrentStat(hUnit, 6, 0);
    ptInactive->nRegion = sub_0000000140E03B80(hUnit);
    unsigned char* ptMods = ((unsigned char*(*)(UNIT*))MONSTERUNIQUE_GetUMods)(hUnit);
    if (ptMods)
    {
        for (int i = 0; i < 9; ++i)
            ptInactive->abUMods[i] = *ptMods++;
    }
    if (ptUnit->nMode == 12 || ptUnit->nMode == 0)
        ptInactive->dwTypeFlags |= 4;
    int nOwnerGUID;
    int nOwnerType;
    int nFlag8;
    int nFlag16;
    void* pMinionList;
    AIGENERAL_GetAiControlInfo(hUnit, &nOwnerGUID, &nOwnerType, &nFlag8, &nFlag16, &pMinionList);
    if (nOwnerGUID != -1 && nOwnerType == 1)
    {
        ptInactive->nOwnerGUID = nOwnerGUID;
        ptInactive->pMinionList = pMinionList;
        if (nFlag8)
            ptInactive->dwTypeFlags |= 8;
        if (nFlag16)
            ptInactive->dwTypeFlags |= 16;
    }
    ptInactive->nUnitGUID = ptUnit->dwId;
    ptInactive->dwFlags = ptUnit->dwFlags;
    ptInactive->dwFlagsEx = ptUnit->dwFlagsEx;
    sub_0000000140E04800((UNIT*)ptUnit, (D2MonsterLevelOverrideStrc*)(&ptInactive->tOverride));
    unsigned char* ptComponents = sub_00000001403A8F70((UNIT*)ptUnit);
    if (ptComponents)
        sub_00000001409414C0(ptComponents, ptComponents + ((unsigned int(*)(void*))sub_0000000140D860C0)(&ptInactive->tComponents), sub_0000000140D866E0(&ptInactive->tComponents));
    ptInactive->nStat367 = StatsGetCurrentStat((UNIT*)ptUnit, 367, 0);
    D2InactiveListStrc* ptList = ((D2InactiveListStrc*(*)(D2GameStrc*, ROOM*, int))sub_0000000140D84110)(ptGame, hRoom, 1);
    ptInactive->pNext = ptList->pMonsters;
    ptList->pMonsters = ptInactive;
}
#undef D2_ASSERT_TEXT
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// 0x0000000140D82BF0
static void sub_0000000140D82BF0(void* pArg1, Object_140D82BF0* pArg2)
{
    Object_140D82BF0_1* pLocal1 = (Object_140D82BF0_1*)pArg2->p10;
    D2InactiveMonsterStrc* pLocal2 = 0;
    while (pLocal1)
    {
        pLocal2 = (D2InactiveMonsterStrc*)pLocal1;
        pLocal1 = (Object_140D82BF0_1*)pLocal1->pD0;
        sub_0000000140CC4A10((D2GameStrc*)pArg1, pLocal2->pMinionList);
        sub_0000000140D83140((D2GameStrc*)pArg1, (Object_140D83140*)pLocal2);
    }
}

// 0x0000000140D82C70
static void SUNITINACTIVE_CompressMonsterIfNeeded(D2GameStrc* pArg1, UNIT* pArg2)
{
    UNIT* pLocal1 = nullptr;
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    UNIT* pLocal3 = pArg2;
    int nLocal4 = pLocal3->dwAnimMode;
    int nLocal5 = UnitIsDead(pArg2);
    int nLocal6 = 0;
    int nLocal7 = 0;
    int nLocal8 = UnitTestFlag(pArg2, 0x80000000);
    if (nLocal8 != 0)
    {
        pLocal1 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
        unsigned char nLocal9 = 0;
        if (sub_0000000140D83E80(pLocal1, pArg2, (unsigned char*)(&nLocal9)))
        {
            ROOM* pLocal10 = UnitGetRoom(pLocal1);
            if (nLocal5 == 0 && pLocal2 != pLocal10 && nLocal9 && AIUTIL_TeleportToUnit(pArg1, pLocal1, pArg2))
                return;
            else if (!UnitGetType(pLocal1))
                nLocal7 = sub_0000000140D76F80(pArg1, pLocal1, pArg2);
        }
    }
    int nLocal11 = RoomGetLevelID(pLocal2);
    unsigned char nLocal12 = pArg1->gameVersion;
    if (DRLG_GetSaveMonstersFromLevelId(nLocal12, nLocal11))
        nLocal6 = 1;
    if (pLocal3->dwFlags & 0x2000000)
        nLocal6 = 1;
    if (nLocal4 == 12 && sub_0000000140491090((D2SeedStrc*)(sub_000000014090DF90(pLocal2)), 3))
        nLocal6 = 0;
    if (nLocal5 != 0 && sub_00000001409D30D0(pArg2))
        nLocal6 = 0;
    if (nLocal5 != 0 && StatsGetAlignment(pArg2) == 2)
        nLocal6 = 0;
    if (UnitGetTargetListNo(pArg2) < 8)
    {
        if (nLocal5 == 0)
        {
            nLocal6 = 1;
            SUNIT_SetAlignment(pArg2, 0, 1);
            sub_0000000140E7FC10(pArg1, pArg2);
        }
        else
            nLocal6 = 0;
    }
    if (nLocal5 != 0 && (pLocal3->dwClassId == 363 || pLocal3->dwClassId == 364))
        nLocal6 = 0;
    if (MonsterUniqueTestFlag(pArg2, 24) && nLocal5 != 0)
        nLocal6 = 0;
    if (nLocal8 != 0)
        nLocal6 = 0;
    if (sub_00000001409F5900(pArg2))
        nLocal6 = 0;
    Object_140D82C70* pLocal13 = (Object_140D82C70*)sub_00000001403A83B0(pArg1->gameVersion, pLocal3->dwClassId);
    if (!pLocal13 || !pLocal13->n125)
        nLocal6 = 0;
    else if (pLocal13->n125 == 2)
        nLocal6 = 1;
    if (nLocal7 != 0)
    {
        UNITS_SetFlag(pArg2, 256, 1);
        if (nLocal6 != 0)
            SUNITINACTIVE_CompressInactiveUnit((Object_140D83910*)pArg1, pLocal3);
        sub_0000000140A81CA0((D2UnitStrc*)pArg2);
        return;
    }
    if (nLocal6 != 0)
        SUNITINACTIVE_CompressInactiveUnit((Object_140D83910*)pArg1, pLocal3);
    GameFreeUnit(pArg1, (D2UnitStrc*)pArg2);
}

// 0x0000000140D83020
static void SUNITINACTIVE_DeleteInactiveMonsterNode(Object_140D83020* pArg1, unsigned short nArg2, unsigned char nArg3)
{
    void* pLocal1 = &pArg1->n1B8;
    Object_140D83020_1* pLocal2 = *(Object_140D83020_1**)sub_0000000140D86240(pLocal1, (void*)(unsigned long long)(unsigned int)nArg3);
    while (pLocal2)
    {
        D2InactiveMonsterStrc* pLocal3 = pLocal2->p10;
        D2InactiveMonsterStrc* pLocal4 = nullptr;
        while (pLocal3)
        {
            if (pLocal3->nClassId == nArg2)
            {
                if (pLocal3 == pLocal2->p10)
                    pLocal2->p10 = pLocal3->pNext;
                else
                    pLocal4->pNext = pLocal3->pNext;
                sub_0000000140CC4A10((D2GameStrc*)pArg1, pLocal3->pMinionList);
                sub_0000000140D83140((D2GameStrc*)pArg1, (Object_140D83140*)pLocal3);
                return;
            }
            pLocal4 = pLocal3;
            pLocal3 = pLocal3->pNext;
        }
        pLocal2 = pLocal2->p20;
    }
}

// 0x0000000140D83140
static void sub_0000000140D83140(D2GameStrc* pArg1, Object_140D83140* pArg2)
{
    if (pArg2->p28)
    {
        sub_0000000140B3BC30((Object_140B3BC30*)pArg2->p28);
    }
    void* pLocal1 = sub_0000000141A00380();
    sub_0000000140D85C80(pLocal1, pArg2);
}

// 0x0000000140D83190
static void sub_0000000140D83190(Object_140D83190* pArg1, ROOM* pArg2, void** pArg3, void** pArg4)
{
    *pArg3 = nullptr;
    *pArg4 = nullptr;
    int nLocal1 = RoomGetLevelID(pArg2);
    unsigned char nLocal2 = pArg1->n106;
    int nLocal3 = ((bool(*)(unsigned char, int))DrlgGetActNum)(nLocal2, nLocal1);
    Object_140D83190_1 tLocal4;
    DUNGEON_GetRoomCoordinates(pArg2, &tLocal4);
    void* pLocal5 = &pArg1->n1B8;
    Object_140D83190_2* pLocal6 = *(Object_140D83190_2**)sub_0000000140D86240(pLocal5, (void*)(long long)nLocal3);
    Object_140D83190_2* pLocal7 = nullptr;
    while (pLocal6)
    {
        if (tLocal4.n00 > pLocal6->n00)
            return;
        if (tLocal4.n00 == pLocal6->n00 && tLocal4.n04 == pLocal6->n04)
            break;
        pLocal7 = pLocal6;
        pLocal6 = pLocal6->p20;
    }
    if (!pLocal6)
        return;
    if (pLocal7)
        pLocal7->p20 = pLocal6->p20;
    else
    {
        Object_140D83190_2* pLocal8 = pLocal6->p20;
        void* pLocal9 = &pArg1->n1B8;
        *(Object_140D83190_2**)sub_0000000140D86240(pLocal9, (void*)(long long)nLocal3) = pLocal8;
    }
    *pArg3 = pLocal6->p18;
    *pArg4 = pLocal6->p08;
    void* pLocal10 = sub_0000000141A00380();
    sub_0000000140D85DA0(pLocal10, pLocal6);
}

// 0x0000000140D83370
static int sub_0000000140D83370(D2GameStrc* pArg1, D2InactiveItemStrc* pArg2)
{
    if (!pArg2->nExpireFrame)
    {
        return 1;
    }
    if (pArg1->nFrame > pArg2->nExpireFrame)
    {
        return 0;
    }
    return 1;
}

// 0x0000000140D833C0
static UNIT* SUNITINACTIVE_RestoreItem(D2GameStrc* ptGame, UNIT* hUnit, D2InactiveItemStrc* ptInactive)
{
    const char* pData = ptInactive->acData;
    int nSize = ptInactive->nSize;
    D2SavedItemStrc tSaved;
    sub_0000000140A4B390(ptGame->gameVersion, pData, nSize, 1, &tSaved);
    int nUsed;
#line 229 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitInactive.cpp"
    UNIT* hItem = ITEMSCreateEx(ptGame, hUnit, pData, nSize, 1, &tSaved, &nUsed, 105, __FILE__, __LINE__);
    if (!hItem)
        return nullptr;
    pData += nUsed;
    nSize -= nUsed;
    if (ptInactive->nExpireFrame && ptInactive->nExpireFrame < ptGame->nFrame + 15000)
        sub_0000000140C16700(hItem, ptGame->nFrame + 15000);
    else
        sub_0000000140C16700(hItem, ptInactive->nExpireFrame);
    if (tSaved.nSocketed)
    {
#line 261 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitInactive.cpp"
        void* hInventory = UNITS_GetInventory(hItem, __FILE__, __LINE__);
        if (!hInventory)
            hInventory = sub_0000000140A6A5A0(hItem);
        int nSocketed = tSaved.nSocketed;
        for (int i = 0; i < nSocketed; ++i)
        {
            sub_0000000140A4B390(ptGame->gameVersion, pData, nSize, 1, &tSaved);
#line 274 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitInactive.cpp"
            UNIT* hSocketed = ITEMSCreateEx(ptGame, nullptr, pData, nSize, 1, &tSaved, &nUsed, 105, __FILE__, __LINE__);
            if (!hSocketed)
            {
#line 283 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitInactive.cpp"
                BC_VERIFY_MESSAGE(0, "Unable to create item");
                return nullptr;
            }
            pData += nUsed;
            nSize -= nUsed;
            Inventory_RemoveItem(hInventory, hSocketed, 1);
            sub_0000000140C65920(ptGame->gameVersion, hSocketed, hItem);
        }
    }
    return hItem;
}

// 0x0000000140D83700
static void sub_0000000140D83700(void* pArg1, void* pArg2, D2InactiveItemStrc* pArg3)
{
    while (pArg3)
    {
        void* pLocal1 = (*(void**)&pArg3->p00);
        if (sub_0000000140D83370((D2GameStrc*)pArg1, pArg3))
        {
            SUNITINACTIVE_RestoreItem((D2GameStrc*)pArg1, (UNIT*)pArg2, pArg3);
        }
        void* pLocal2 = sub_0000000141A00380();
        sub_0000000140D85E30(pLocal2, pArg3);
        pArg3 = (D2InactiveItemStrc*)pLocal1;
    }
}

// 0x0000000140D83780
static void sub_0000000140D83780(void* pArg1, void* pArg2, Object_140D83780_4* pArg3, Object_140D83780_2* pArg4)
{
    Object_140D83780 tLocal1;
    tLocal1.n2C = ItemGetOwnerGUID((UNIT*)pArg2);
    tLocal1.p20 = 0;
    D2StreamOptionsStrc(&tLocal1);
    tLocal1.n30 = (unsigned short)sub_0000000140A4B2F0(pArg2, &tLocal1.n32, (void*)1024, 1, 1, 0, &tLocal1);
    tLocal1.n28 = sub_0000000140C09890((D2GameStrc*)pArg1, (UNIT*)pArg2);
    tLocal1.p08 = (Object_140D83780_1*)(long long)(tLocal1.n30 - 1);
    void* pLocal2 = &tLocal1.p08->n18;
    tLocal1.p10 = sub_0000000141A00380();
    Object_140D83780_3* pLocal3 = (Object_140D83780_3*)sub_0000000140A3DB40(tLocal1.p10, pLocal2);
    memcpy(pLocal3, &tLocal1.p20, (unsigned long long)pLocal2);
    sub_0000000140C9CED0(pArg1, pArg2);
    GameFreeUnit((D2GameStrc*)pArg1, (D2UnitStrc*)pArg2);
    if (pArg4)
    {
        pArg4->p00 = pLocal3;
        return;
    }
    pLocal3->p00 = pArg3->p08;
    pArg3->p08 = pLocal3;
}

// 0x0000000140D83910
static void SUNITINACTIVE_CompressInactiveUnit(Object_140D83910* pArg1, UNIT* pArg2)
{
    if (pArg2->dwUnitType == 1)
    {
        SUNITINACTIVE_CompressInactiveMonster((D2GameStrc*)pArg1, (D2UnitStrc*)pArg2);
        return;
    }
    UNIT* pLocal1 = pArg2;
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    int nLocal3 = RoomGetLevelID(pLocal2);
    int nLocal4 = ((bool(*)(unsigned char, int))DrlgGetActNum)(pArg1->n106, nLocal3);
    Object_140D83910_1 tLocal5;
    DUNGEON_GetRoomCoordinates(pLocal2, &tLocal5);
    void* pLocal6 = &pArg1->n1B8;
    Object_140D83910_2* pLocal7 = *(Object_140D83910_2**)sub_0000000140D86240(pLocal6, (void*)(long long)nLocal4);
    Object_140D83910_2* pLocal8 = nullptr;
    while (pLocal7)
    {
        if (tLocal5.n00 == pLocal7->n00 && tLocal5.n04 == pLocal7->n04)
            break;
        if (tLocal5.n00 > pLocal7->n00)
            break;
        pLocal8 = pLocal7;
        pLocal7 = pLocal7->p20;
    }
    if (!pLocal7 || tLocal5.n00 > pLocal7->n00)
    {
        Object_140D83910_2* pLocal9 = (Object_140D83910_2*)sub_0000000140D86030(sub_0000000141A00380());
        pLocal9->n00 = tLocal5.n00;
        pLocal9->n04 = tLocal5.n04;
        pLocal9->p20 = pLocal7;
        if (pLocal8)
            pLocal8->p20 = pLocal9;
        else
        {
            void* pLocal10 = &pArg1->n1B8;
            *(Object_140D83910_2**)sub_0000000140D86240(pLocal10, (void*)(long long)nLocal4) = pLocal9;
        }
        pLocal7 = pLocal9;
    }
    int nLocal11 = pArg2->dwUnitType;
    if (nLocal11 == 4)
    {
        sub_0000000140D83780(pArg1, pLocal1, (Object_140D83780_4*)pLocal7, nullptr);
        return;
    }
    Object_140D83910_3* pLocal12 = (Object_140D83910_3*)sub_0000000140D85FA0(sub_0000000141A00380());
    pLocal12->n00 = UnitGetGameX(pLocal1);
    pLocal12->n04 = UnitGetGameY(pLocal1);
    pLocal12->n08 = nLocal11;
    pLocal12->n0C = pArg2->dwClassId;
    Object_140D83910_4* pLocal13;
    switch (nLocal11)
    {
    case 2:
        pLocal13 = (Object_140D83910_4*)sub_0000000140A82780(pArg1->n106, (unsigned int)(pArg2->dwClassId));
        if (pArg2->dwAnimMode == 1 && !pLocal13->anC8[1] && pLocal13->anFE[2])
            pArg2->dwAnimMode = 2;
        pLocal12->n10 = pArg2->dwAnimMode;
        if (sub_00000001409F8C20(pLocal1))
        {
            pLocal12->n20 = (unsigned short)(EVENT_GetEventFrame(pArg1, pLocal1, 5, 0) >> 16);
            pLocal12->n24 = (unsigned short)EVENT_GetEventFrame(pArg1, pLocal1, 5, 0);
        }
        else if (pArg2->dwClassId == 59 || pArg2->dwClassId == 60 || pArg2->dwClassId == 100)
            pLocal12->n20 = pArg2->dwUnitId;
        else
            pLocal12->n24 = pArg2->nC8;
        pLocal12->n2C = UnitGetTickCount(pLocal1);
        pLocal12->n28 = sub_00000001409F4EF0((UNIT*)((Unit*)pLocal1));
        break;
    case 0:
        pLocal12->n20 = pArg2->dwUnitId;
        pLocal12->n10 = pArg2->dwAnimMode;
        break;
    default:
        pLocal12->n10 = pArg2->dwAnimMode;
    }
    pLocal12->n14 = pArg1->n170;
    pLocal12->n18 = pArg2->dwFlags;
    pLocal12->n1C = pArg2->dwFlagEx;
    pLocal12->p30 = pLocal7->p18;
    pLocal7->p18 = pLocal12;
}

// 0x0000000140D83DC0
static int sub_0000000140D83DC0(D2GameStrc* pArg1, ROOM* pArg2, unsigned int nArg3, unsigned int nArg4)
{
    Object_140D83DC0 tLocal1;
    DUNGEON_GetRoomCoordinates(pArg2, &tLocal1);
    unsigned int nLocal2 = tLocal1.n00;
    unsigned int nLocal3 = tLocal1.n00 + tLocal1.n08;
    unsigned int nLocal4 = tLocal1.n04;
    unsigned int nLocal5 = tLocal1.n04 + tLocal1.n0C;
    if (nArg3 < nLocal2 || nArg3 > nLocal3 || nArg4 < nLocal4 || nArg4 > nLocal5)
        return 1;
    return 0;
}

// 0x0000000140D83E80
static bool sub_0000000140D83E80(UNIT* pArg1, UNIT* pArg2, unsigned char* pArg3)
{
    *pArg3 = 0;
    if (!pArg1)
        return false;
    D2PetTypeTxt* pLocal1;
    int nLocal2;
    unsigned char nLocal3;
    switch (UnitGetType(pArg1))
    {
    case 0:
        nLocal2 = sub_0000000140D771C0(pArg1, UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitInactive.cpp", 915));
        nLocal3 = UnitGetGameVersion((UNIT const*)pArg2);
        pLocal1 = (D2PetTypeTxt*)((unsigned long long)sub_0000000140512730(nLocal3, nLocal2));
        if (pLocal1)
            *pArg3 = pLocal1->an04[0] & gdwBitMasks[0] ? true : false;
        return true;
    case 1:
        if ((unsigned int)sub_0000000140CC5010(pArg1) > 0)
            return sub_0000000140D83E80((UNIT*)AIGENERAL_GetMinionOwner(pArg1), pArg1, pArg3);
    }
    return false;
}

// 0x0000000140D83FA0
static void* sub_0000000140D83FA0(Object_140D83FA0* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal1 = 0;
    void* pLocal2 = &pArg1->n1B8;
    Object_140D83FA0_1* pLocal3 = *(Object_140D83FA0_1**)sub_0000000140D86240(pLocal2, (void*)(long long)nArg2);
    Object_140D83FA0_1* pLocal4 = nullptr;
    while (pLocal3)
    {
        if (nArg3 == pLocal3->n00 && nArg4 == pLocal3->n04)
        {
            nLocal1 = 1;
            break;
        }
        if (nArg3 > pLocal3->n00)
            break;
        pLocal4 = pLocal3;
        pLocal3 = pLocal3->p20;
    }
    if (nArg5 == 0)
    {
        if (nLocal1 != 0)
            return pLocal3;
        return nullptr;
    }
    if (nLocal1 == 0)
    {
        Object_140D83FA0_1* pLocal5 = (Object_140D83FA0_1*)sub_0000000140D86030(sub_0000000141A00380());
        pLocal5->n00 = nArg3;
        pLocal5->n04 = nArg4;
        pLocal5->p20 = pLocal3;
        if (pLocal4)
            pLocal4->p20 = pLocal5;
        else
        {
            void* pLocal6 = &pArg1->n1B8;
            *(Object_140D83FA0_1**)sub_0000000140D86240(pLocal6, (void*)(long long)nArg2) = pLocal5;
        }
        pLocal3 = pLocal5;
    }
    return pLocal3;
}

// 0x0000000140D84110
static void sub_0000000140D84110(D2GameStrc* pArg1, ROOM* pArg2, int nArg3)
{
    Object_140D84110 tLocal1;
    DUNGEON_GetRoomCoordinates(pArg2, &tLocal1);
    int nLocal2 = RoomGetLevelID(pArg2);
    unsigned char nLocal3 = pArg1->gameVersion;
    int nLocal4 = ((bool(*)(unsigned char, int))DrlgGetActNum)(nLocal3, nLocal2);
    sub_0000000140D83FA0((Object_140D83FA0*)pArg1, nLocal4, tLocal1.n00, tLocal1.n04, nArg3);
}

// 0x0000000140D841C0
static void sub_0000000140D841C0(D2GameStrc* pArg1, UNIT* pArg2, Object_140D841C0_3* pArg3)
{
    short nLocal1 = (*(short*)&pArg2->dwClassId);
    UNIT* pLocal2 = pArg2;
    Object_140D841C0* pLocal3 = (Object_140D841C0*)DATATBLS_GetMonStatsTxtRecord(pArg1->gameVersion, nLocal1);
    if (pLocal3->an3C[1] & gdwBitMasks[1] || pLocal3->an3C[1] & gdwBitMasks[0] || pLocal3->an3C[1] & gdwBitMasks[2])
    {
        Object_140D841C0_2* pLocal4 = (Object_140D841C0_2*)sub_0000000140CC51D0(pArg1, pLocal2, 7, 0);
        if (pLocal4)
        {
            pLocal4->n14 = pArg3->n54;
            pLocal4->n18 = pArg3->n58;
        }
        void** pLocal5 = (void**)(&pArg3->n28);
        D2MapAIStrc** pLocal6 = AIGENERAL_GetMapAiFromUnit(pLocal2);
        if (*pLocal5)
            sub_0000000140B3BAC0(pLocal5, (void**)pLocal6);
    }
    if ((nLocal1 == 267 || nLocal1 == 243 || pArg3->n18 & 0x800 && pArg3->n44 == 6) && (pArg3->n54 != 0 || pArg3->n58 != 0))
    {
        Object_140D841C0_4* pLocal7 = (Object_140D841C0_4*)sub_0000000140CC51D0(pArg1, pLocal2, 7, 0);
        if (pLocal7)
        {
            pLocal7->n14 = pArg3->n54;
            pLocal7->n18 = pArg3->n58;
        }
    }
    int nLocal8 = sub_00000001403A8EA0(pLocal2);
    unsigned char nLocal9 = pArg1->gameVersion;
    short nLocal10 = sub_00000001403A8E10(nLocal9, (int)nLocal8);
    if (nLocal10 == 68)
        AIGENERAL_SetAiControlParam(pLocal2, 3, pArg3->n54);
    if (nLocal10 == 543)
        AIGENERAL_SetAiControlParam(pLocal2, 1, pArg3->n54);
    if (nLocal1 == 312)
    {
        unsigned char nLocal11 = (unsigned char)pArg3->n54;
        sub_0000000140D865D0(pLocal2, 10, nLocal11);
        sub_0000000140D865D0(pLocal2, 11, nLocal11);
    }
    if (nLocal1 == 311)
    {
        unsigned char nLocal12 = (unsigned char)pArg3->n54;
        sub_0000000140D865D0(pLocal2, 10, nLocal12);
    }
}

// 0x0000000140D844C0
static void sub_0000000140D844C0(D2GameStrc* pArg1, UNIT* pArg2, Object_140D844C0_3* pArg3)
{
    short nLocal1 = (*(short*)&pArg2->dwClassId);
    UNIT* pLocal2 = pArg2;
    Object_140D844C0* pLocal3 = (Object_140D844C0*)DATATBLS_GetMonStatsTxtRecord(pArg1->gameVersion, nLocal1);
    if (pLocal3->an3C[1] & gdwBitMasks[1] || pLocal3->an3C[1] & gdwBitMasks[0] || pLocal3->an3C[1] & gdwBitMasks[2])
    {
        Object_140D844C0_2* pLocal4 = (Object_140D844C0_2*)sub_0000000140CC51D0(pArg1, pLocal2, 7, 0);
        if (pLocal4 && pLocal4->n14 != 0)
        {
            pArg3->n54 = pLocal4->n14;
            pArg3->n58 = pLocal4->n18;
        }
        D2MapAIStrc** pLocal5 = AIGENERAL_GetMapAiFromUnit(pLocal2);
        void* pLocal6 = &pArg3->n28;
        if (*pLocal5)
            sub_0000000140B3BAC0((void**)pLocal5, (void**)pLocal6);
    }
    if (nLocal1 == 267 || nLocal1 == 243 || pArg3->n18 & 0x800 && pArg3->n44 == 6)
    {
        Object_140D844C0_4* pLocal7 = (Object_140D844C0_4*)sub_0000000140CC51D0(pArg1, pLocal2, 7, 0);
        if (pLocal7)
        {
            pArg3->n54 = pLocal7->n14;
            pArg3->n58 = pLocal7->n18;
        }
    }
    int nLocal8 = sub_00000001403A8EA0(pLocal2);
    unsigned char nLocal9 = pArg1->gameVersion;
    short nLocal10 = sub_00000001403A8E10(nLocal9, (int)nLocal8);
    if (nLocal10 == 68)
        pArg3->n54 = AIGENERAL_GetAiControlParam(pLocal2, 3);
    if (nLocal10 == 543)
        pArg3->n54 = AIGENERAL_GetAiControlParam(pLocal2, 1);
    if (nLocal1 == 312)
        pArg3->n54 = ((bool(*)(void*, unsigned char))sub_00000001405F7F20)(pLocal2, 10);
    if (nLocal1 == 311)
        pArg3->n54 = ((bool(*)(void*, unsigned char))sub_00000001405F7F20)(pLocal2, 10);
}

// 0x0000000140D84790
static void sub_0000000140D84790(D2GameStrc* pArg1, ROOM* pArg2, int nArg3, int nArg4, int nArg5, D2InactiveMonsterStrc* pArg6, int nArg7, int nArg8)
{
    Object_140D84790 tLocal1;
    DUNGEON_GetRoomCoordinates((ROOM*)((Object_14090B9F0*)pArg2), &tLocal1);
    LogWrite("SUnitInactive", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitInactive.cpp", 0x63F, "INACTIVE: reactivated monster can't be placed, level %i: Case: %i, CL: %i, X: %i, Y: %i, BCGX: %i, BCGY: %i, SGX: %i, SGY: %i", nArg7, nArg3, pArg6->nClassId, pArg6->nX, pArg6->nY, tLocal1.n00, tLocal1.n04, tLocal1.n08, tLocal1.n0C);
    if (nArg8)
    {
        int nLocal2 = tLocal1.n04;
        for (; nLocal2 < tLocal1.n04 + tLocal1.n0C; ++nLocal2)
        {
            Object_140D84790_2 tLocal4;
            unsigned long long nLocal3 = (unsigned long long)(&tLocal4);
            int nLocal5 = tLocal1.n00;
            for (; nLocal5 < tLocal1.n00 + tLocal1.n08; ++nLocal5)
            {
                if (!(unsigned short)sub_0000000140A355A0(pArg2, nLocal5, nLocal2, 3, 0x3C01))
                {
                    ((Object_140D84790_3*)nLocal3)->n00 = 49;
                }
                else
                {
                    ((Object_140D84790_3*)nLocal3)->n00 = 48;
                }
                if (nArg4 == nLocal5 && nArg5 == nLocal2)
                {
                    if (((Object_140D84790_3*)nLocal3)->n00 == 48)
                    {
                        ((Object_140D84790_3*)nLocal3)->n00 = 78;
                    }
                    else
                    {
                        ((Object_140D84790_3*)nLocal3)->n00 = 89;
                    }
                }
                ++nLocal3;
            }
            ((Object_140D84790_3*)nLocal3)->n00 = 10;
            ++nLocal3;
            ((Object_140D84790_3*)nLocal3)->n00 = 0;
            LogWrite("SUnitInactive", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitInactive.cpp", 0x659, "%s", &tLocal4);
        }
    }
}

// 0x0000000140D85F10
D2InactiveMonsterStrc* sub_0000000140D85F10(void* pArg1)
{
    Object_140D85F10_1* pLocal2 = (Object_140D85F10_1*)sub_0000000141A00430();
    void* pLocal4 = operator new(216, ((void* (*)(void*, int, int))pLocal2->p00->p08)(pLocal2, 216, 16));
    __stosb((unsigned char*)pLocal4, 0, 216);
    void* pLocal1 = sub_0000000140D86140((Object_140D86140*)pLocal4);
    return (D2InactiveMonsterStrc*)(pLocal1);
}

// 0x0000000140D85FA0
void* sub_0000000140D85FA0(void* pArg1)
{
    Object_140D85FA0_1* pLocal1 = (Object_140D85FA0_1*)sub_0000000141A00430();
    void* pLocal3 = operator new(56, ((void* (*)(void*, int, int))pLocal1->p00->p08)(pLocal1, 56, 16));
    __stosb((unsigned char*)pLocal3, 0, 56);
    void* pLocal4 = pLocal3;
    return pLocal4;
}

// 0x0000000140D860C0
int sub_0000000140D860C0(void* pArg1)
{
    return 16;
}

// 0x0000000140D86140
void* sub_0000000140D86140(Object_140D86140* pArg1)
{
    pArg1->n60 = 0;
    pArg1->n61 = 0;
    pArg1->n64 = 0;
    pArg1->n68 = 0;
    pArg1->n6C = 0;
    pArg1->n70 = 0;
    pArg1->n71 = 0;
    pArg1->n74 = 0;
    pArg1->n78 = 0;
    pArg1->n7C = 0;
    pArg1->n80 = 0;
    __stosb((unsigned char*)(&pArg1->n84), 0, 20);
    __stosb((unsigned char*)(&pArg1->n98), 0, 16);
    pArg1->nA8 = 0;
    return pArg1;
}

