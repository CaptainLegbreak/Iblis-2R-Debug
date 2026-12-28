// Source/D2Game/Objects/ObjMode.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 97 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2Common/CmnAccess.h"
#include "D2R/Game.h"
#include "D2Assert.h"
#include "D2Common/CmnRand.h"
#include "intrin.h"
#include "D2Game/ObjectsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define BC_VERIFY(expr) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " #expr, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct Class_140BA3D00;
struct D2ActLevelsStrc;
struct D2ActLevelsTableStrc;
struct D2ActListStrc;
struct D2ChestDone;
struct D2ChestGuard;
struct D2CoordStrc;
struct D2HoverTextStrc;
struct D2InventoryStrc;
struct D2ItemCellStrc;
struct D2ItemCreateStrc;
struct D2ItemPlaceStrc;
struct D2ItemsTxt;
struct D2LevelsTxt;
struct D2MayBeUniqueStrc;
struct D2MonsterRegionStrc;
struct D2ObjOperateFnStrc;
struct D2ObjOperateStrc;
struct D2ObjectParamStrc;
struct D2ObjectsTxt;
struct D2PlayerDataStrc;
struct D2RegionMonsterStrc;
struct D2SearchStrc;
struct D2ShrineFunctionStrc;
struct D2ShrineTextStrc;
struct D2ShrinesTxt;
struct D2SkillStrc;
struct D2SkillsTxt_in8A230;
struct D2StatListStrc;
struct D2TreasureClassStrc;
struct D2UnitStrc;
struct Game;
struct MissileParams;
struct Object_14090BF60_1;
struct Object_14090BF60_2;
struct Object_140914E60;
struct Object_140915950;
struct Object_1409F4B40;
struct Object_1409F7650_1;
struct Object_140A6CA10;
struct Object_140A74310;
struct Object_140ADBD30;
struct Object_140AE6180;
struct Object_140C9ED20;
struct Object_140C9ED20_in85C60;
struct Object_140D8FA10;
struct Object_140E81360;
struct Object_140E81360_1;
struct Object_140E81460;
struct Object_140E81460_2;
struct Object_140E81AA0;
struct Object_140E81AA0_1;
struct Object_140E823E0;
struct Object_140E82610;
struct Object_140E82C40;
struct Object_140E82C40_1;
struct Object_140E82C40_3;
struct Object_140E82C40_4;
struct Object_140E82F70_1;
struct Object_140E83910;
struct Object_140E83EB0;
struct Object_140E84CB0;
struct Object_140E85410;
struct Object_140E85AA0;
struct Object_140E85C60;
struct Object_140E85C60_1;
struct Object_140E85C60_1_in85C60;
struct Object_140E85C60_2;
struct Object_140E85C60_4;
struct Object_140E86B40;
struct Object_140E86B40_2;
struct Object_140E870F0;
struct Object_140E870F0_2;
struct Object_140E870F0_3;
struct Object_140E87DE0;
struct Object_140E88350;
struct Object_140E88510;
struct Object_140E885B0;
struct Object_140E88650;
struct Object_140E88740;
struct Object_140E88740_1;
struct Object_140E88800;
struct Object_140E88800_1;
struct Object_140E888B0;
struct Object_140E888B0_1;
struct Object_140E88910;
struct Object_140E88D50;
struct Object_140E88D50_2;
struct Object_140E88FF0;
struct Object_140E88FF0_1;
struct Object_140E88FF0_2;
struct Object_140E88FF0_3;
struct Object_140E89400;
struct Object_140E894A0;
struct Object_140E894A0_1;
struct Object_140E894A0_2;
struct Object_140E89940;
struct Object_140E89940_1;
struct Object_140E89940_2;
struct Object_140E89DE0;
struct Object_140E89DE0_1;
struct Object_140E89DE0_2;
struct Object_140E89EE0;
struct Object_140E89EE0_1;
struct Object_140E89EE0_2;
struct Object_140E89EE0_3;
struct Object_140E89F70;
struct Object_140E89F70_1;
struct Object_140E89F70_2;
struct Object_140E89F70_3;
struct Object_140E89F70_4;
struct Object_140E8A0A0;
struct Object_140E8A0A0_1;
struct Object_140E8A0A0_2;
struct Object_140E8A0A0_3;
struct Object_140E8A0A0_4;
struct Object_140E8A230_1;
struct Object_140E8A840;
struct Object_140E8AA10;
struct Object_140E8AAA0;
struct Object_140E8AD40;
struct Object_140E8D8F0;
struct Object_140E8D8F0_1;
struct Object_140E8D8F0_2;
struct Object_140E8D8F0_3;
struct Object_140E8D940;
struct Object_140E8D970;
struct Object_140E8DEB0;
struct Object_140E8DEB0_1;
struct Object_140E8DEB0_2;
struct Object_140E8E090;
struct Object_140E8E260;
struct Room;
struct Search_140466350;
struct Unit;
struct VerifySite;
struct sub_00000001409FF2C0_Record;

enum class Byte : unsigned char {};

typedef void (*D2EventFunction)(D2GameStrc* ptGame, UNIT* hUnit, int nEvent, int nParam1, int nParam2);
typedef void (*D2TrapFunction)(D2GameStrc* ptGame, UNIT* hObject);
typedef int (*Fn_140E81360)(void*);
typedef void (*Fn_140E83150)(void*, void*);
struct Class_140BA3D00
{
    void* operator[](void*);   // 0x0000000140BA3D00
    void* _unk0x00[1];
};
struct D2ActLevelsStrc
{
    char _unk0x00[0xC];
    int nFirstLevel;                        // 0x0C
    int nLastLevel;                         // 0x10
};
struct D2ActListStrc
{
    void*& operator[](unsigned long long nAct);   // 0x0000000140BA3D00
};
struct D2ChestDone
{
    D2ObjOperateStrc** pptOp;               // 0x00

    D2ChestDone(D2ObjOperateStrc*& ptOp);   // 0x0000000140E8DBC0
};
struct D2ChestGuard
{
    D2ChestDone tDone;                      // 0x00
    bool bActive;                           // 0x08

    D2ChestGuard(D2ChestDone&& tDone);   // 0x0000000140E8DA80
    ~D2ChestGuard();   // 0x0000000140E8DCF0
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2ItemCellStrc
{
    unsigned short nX;                      // 0x00
    unsigned short nY;                      // 0x02
};
struct D2ItemCreateStrc
{
    UNIT* hSpawner;                         // 0x00
    void* pSeed;                            // 0x08
    D2GameStrc* ptGame;                     // 0x10
    int nItemLevel;                         // 0x18
    int _unk0x1C;
    unsigned int nItemId;                   // 0x20
    int nMode;                              // 0x24
    int nX;                                 // 0x28
    int nY;                                 // 0x2C
    ROOM* hRoom;                            // 0x30
    unsigned short nInitFlags;              // 0x38
    unsigned short nVersion;                // 0x3A
    int bFromStream;                        // 0x3C
    int nQuality;                           // 0x40
    unsigned int nValue;                    // 0x44
    unsigned int nDurability;               // 0x48
    unsigned int nMaxDurability;            // 0x4C
    int _unk0x50;
    int dwItemFlags;                        // 0x54
    int nSeed;                              // 0x58
    int nModSeed;                           // 0x5C
    unsigned char nEarLevel;                // 0x60
    char _unk0x61[0x7];
    char szPlayerName[64];                  // 0x68
    char _unk0xA8[0x20];
};
struct D2ItemPlaceStrc
{
    int nPlace;                             // 0x00
    int nInventory;                         // 0x04
    D2ItemCellStrc tCell;                   // 0x08
    int nBodyLoc;                           // 0x0C

    D2ItemPlaceStrc(UNIT* hItem);   // 0x0000000140A6A180
};
struct D2LevelsTxt
{
    char _unk0x00[0xD];
    unsigned char nAct;                     // 0x0D
    char _unk0x0E[0xDF];
    unsigned char aED[8];                   // 0xED
    unsigned char aF5[1];                   // 0xF5
};
struct D2MayBeUniqueStrc
{
    D2ObjectParamStrc** ppObjectParam;      // 0x00

    D2MayBeUniqueStrc(D2ObjectParamStrc*& pParam);   // 0x0000000140E8DB90
};
struct D2RegionMonsterStrc
{
    short nMonsterId;                       // 0x00
    char _unk0x02[0x32];
};
struct D2MonsterRegionStrc
{
    char _unk0x00[0x10];
    unsigned char nMonsters;                // 0x10
    char _unk0x11[0x3];
    D2RegionMonsterStrc atMonsters[1];      // 0x14
};
struct D2ObjOperateFnStrc
{
    D2GameStrc* pGame;                      // 0x00
    UNIT* hObject;                          // 0x08
    UNIT* hPlayer;                          // 0x10
    D2SeedStrc* pSeed;                      // 0x18
    int nObjectIdx;                         // 0x20
};
struct D2ObjOperateStrc
{
    D2GameStrc* ptGame;                     // 0x00
    UNIT* hObject;                          // 0x08
    UNIT* hUnit;                            // 0x10
    D2SeedStrc* ptSeed;                     // 0x18
    int nObjectId;                          // 0x20
};
enum D2ObjectMode
{
    OBJECT_MODE_NEUTRAL = 0,
    OBJECT_MODE_OPERATING = 1,
    OBJECT_MODE_OPENED = 2
};
struct D2ObjectParamStrc
{
    D2GameStrc* ptGame;                     // 0x00
    UNIT* hObject;                          // 0x08
    UNIT* hPlayer;                          // 0x10
    D2SeedStrc* pSeed;                      // 0x18
    int nObjectId;                          // 0x20
};
struct D2ObjectsTxt
{
    char _unk0x00[0x85];
    unsigned char a85[11];                  // 0x85
    int nSizeX;                             // 0x90
    int nSizeY;                             // 0x94
    unsigned int dwFrameCnt[8];             // 0x98
    char _unk0xB8[0x10];
    unsigned char abHasCollision[8];        // 0xC8
    char _unk0xD0[0x2C];
    unsigned char nFC;                      // 0xFC
    char _unk0xFD[0x1];
    unsigned char abOperable[8];            // 0xFE
    char _unk0x106[0x1C];
    unsigned char n122;                     // 0x122
    unsigned char n123;                     // 0x123
    char _unk0x124[0x3];
    unsigned char nOperateFlags;            // 0x127
    char _unk0x128[0xC];
    int anParams[8];                        // 0x134
};
struct D2ShrineFunctionStrc
{
    void (*pfnShrine)(unsigned char nVersion, D2ObjectParamStrc* pObjectParam, D2ShrinesTxt* ptShrinesTxt);   // 0x00
    unsigned long long n08;                 // 0x08
};
struct D2ShrineTextStrc
{
    unsigned long long an00[3];             // 0x00

    D2ShrineTextStrc(int nSize, unsigned short nStringId);   // 0x0000000140E8E990
};
struct D2ShrinesTxt
{
    unsigned char nCode;                    // 0x00
    char _unk0x01[0xF];
    unsigned char nResetMinutes;            // 0x10
    char _unk0x11[0x3];
    unsigned short nNameStr;                // 0x14
};
struct D2SkillsTxt_in8A230
{
    char _unk0x00[0x240];
    int n240;                               // 0x240
    int n244;                               // 0x244
};
struct Game
{
    char _unk0x00[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
    char _unk0x174[0x1A4A8];
    int an1A61C[1];                         // 0x1A61C
    char _unk0x1A620[0x8];
    int an1A628[1];                         // 0x1A628
};
struct Object_1409F7650_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140C9ED20
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140C9ED20_in85C60
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
};
struct Object_140E81360
{
    char _unk0x00[0x15E];
    unsigned char n15E;                     // 0x15E
};
struct Object_140E81360_1
{
    D2GameStrc* p00;                    // 0x00
    UNIT* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    int n20;                                // 0x20
    int _unk0x24;
};
struct Object_140E81460
{
    unsigned int n00;                   // 0x00
};
struct Object_140E81460_2
{
    char _unk0x00[0x85];
    unsigned char a85[217];
    unsigned char n15E;                 // 0x15E
};
struct Object_140E81AA0
{
    void* p00;                          // 0x00
};
struct Object_140E81AA0_1
{
    int n00;                            // 0x00
};
struct Object_140E823E0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x14];
};
struct Object_140E82610
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* _unk0x20[2];
};
struct Object_140E82C40
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140E82C40_1
{
    char _unk0x00[0xE0];
    unsigned char aE0[30];
    unsigned char aFE[1];
};
struct Object_140E82C40_3
{
    char _unk0x00[0x85];
    unsigned char n85;                  // 0x85
};
struct Object_140E82C40_4
{
    unsigned char n00;                  // 0x00
};
struct Object_140E82F70_1
{
    char _unk0x00[0x134];
    int an134[1];                           // 0x134
};
struct Object_140E83910
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* _unk0x20[2];
};
struct Object_140E83EB0
{
    void* p00;                              // 0x00
    UNIT* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_140E84CB0
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_140E85410
{
    D2GameStrc* p00;                    // 0x00
    UNIT* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_140E85AA0
{
    void* p00;                              // 0x00
    UNIT* p08;                              // 0x08
};
struct Object_140E85C60
{
    void* _unk0x00[2];
};
struct Object_140E85C60_1_in85C60
{
    Object_140C9ED20_in85C60* p00;                  // 0x00
    UNIT* p08;                              // 0x08
    UNIT* hPlayer;                          // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
};
struct Object_140E85C60_2
{
    char _unk0x00[0x1388];
    unsigned char n1388;                    // 0x1388
};
struct Object_140E85C60_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140E86B40
{
    D2GameStrc* p00;                    // 0x00
    UNIT* hObject;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                              // 0x18
};
struct Object_140E86B40_2
{
    void* _unk0x00[2];
};
struct Object_140E870F0
{
    D2GameStrc* p00;                    // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_140E870F0_2
{
    void* p00;                          // 0x00
};
struct Object_140E870F0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140E87DE0
{
    char _unk0x00[0x10];
    short n10;                              // 0x10
    char _unk0x12[0x2];
    short n14;                              // 0x14
    char _unk0x16[0xA];
};
struct Object_140E88350
{
    char _unk0x00[0xB];
    unsigned char n0B;                      // 0x0B
};
struct Object_140E88510
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    void* p28;                              // 0x28
};
struct Object_140E885B0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140E88650
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140E88740
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_140E88740_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_140E88800
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_140E88800_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_140E888B0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140E888B0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140E88910
{
    D2GameStrc* p00;                    // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
};
struct Object_140E88D50
{
    D2GameStrc* p00;                    // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_140E88D50_2
{
    char _unk0x00[0xC4];
    int nC4;                            // 0xC4
};
struct Object_140E88FF0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_140E88FF0_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    int n30;                            // 0x30
    int n34;                            // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x1C];
    int n60;                            // 0x60
    int n64;                            // 0x64
    int n68;                            // 0x68
    char _unk0x6C[0x34];
    int nA0;                            // 0xA0
    char _unk0xA4[0x4];
    void* pA8;                          // 0xA8
    char _unk0xB0[0x10];
    int nC0;                            // 0xC0
    int nC4;                            // 0xC4
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
    int nD0;                            // 0xD0
    char _unk0xD4[0xC];
    int nE0;                            // 0xE0
    char _unk0xE4[0x24];
    int n108;                           // 0x108
    char _unk0x10C[0x34];
};
struct Object_140E88FF0_2
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_140E88FF0_3
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140E89400
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_140E894A0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    void* p28;                          // 0x28
    void* p30;                          // 0x2D
    char _unk0x38[0x8];
    int n40;                            // 0x40
    char _unk0x44[0x4];
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    char _unk0x58[0x8];
    int n60;                            // 0x60
    int n64;                            // 0x64
    int n68;                            // 0x68
    int n6C;                            // 0x6C
    int n70;                            // 0x70
    int n74;                            // 0x74
    char _unk0x78[0x8];
    int n80;                            // 0x80
    char _unk0x84[0x24];
    int nA8;                            // 0xA8
    char _unk0xAC[0x34];
    void* pE0;                          // 0xE0
    void* pE8;                          // 0xE8
    void* pF0;                          // 0xF0
    int nF8;                            // 0xF8
    char _unk0xFC[0x4];
    int n100;                           // 0x100
    int n104;                           // 0x104
    int n108;                           // 0x108
    int n10C;                           // 0x10C
    void* p110;                         // 0x110
    unsigned short n118;                // 0x118
    unsigned short n11A;                // 0x11A
    char _unk0x11C[0x4];
    int n120;                           // 0x120
    char _unk0x124[0x20];
    int n144;                           // 0x144
    char _unk0x148[0x68];
    int a1B0[1];
    int n1B4;                           // 0x1B4
    int n1B8;                           // 0x1B8
    int n1BC;                           // 0x1BC
    int n1C0;                           // 0x1C0
    int n1C4;                           // 0x1C4
    int a1C8[1];
    int n1CC;                           // 0x1CC
    int n1D0;                           // 0x1D0
    int n1D4;                           // 0x1D4
    int n1D8;                           // 0x1D8
    int n1DC;                           // 0x1DC
};
struct Object_140E894A0_1
{
    D2GameStrc* p00;                    // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_140E894A0_2
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_140E89940
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    char _unk0x38[0x8];
    int n40;                            // 0x40
    char _unk0x44[0x4];
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    char _unk0x58[0x8];
    int n60;                            // 0x60
    int n64;                            // 0x64
    int n68;                            // 0x68
    int n6C;                            // 0x6C
    int n70;                            // 0x70
    int n74;                            // 0x74
    char _unk0x78[0x8];
    int n80;                            // 0x80
    char _unk0x84[0x24];
    int nA8;                            // 0xA8
    char _unk0xAC[0x34];
    void* pE0;                          // 0xE0
    void* pE8;                          // 0xE8
    void* pF0;                          // 0xF0
    int nF8;                            // 0xF8
    char _unk0xFC[0x4];
    int n100;                           // 0x100
    int n104;                           // 0x104
    int n108;                           // 0x108
    int n10C;                           // 0x10C
    void* p110;                         // 0x110
    unsigned short n118;                // 0x118
    unsigned short n11A;                // 0x11A
    char _unk0x11C[0x4];
    int n120;                           // 0x120
    char _unk0x124[0x20];
    int n144;                           // 0x144
    char _unk0x148[0x68];
    int a1B0[1];
    int n1B4;                           // 0x1B4
    int n1B8;                           // 0x1B8
    int n1BC;                           // 0x1BC
    int n1C0;                           // 0x1C0
    int n1C4;                           // 0x1C4
    int a1C8[1];
    int n1CC;                           // 0x1CC
    int n1D0;                           // 0x1D0
    int n1D4;                           // 0x1D4
    int n1D8;                           // 0x1D8
    int n1DC;                           // 0x1DC
};
struct Object_140E89940_1
{
    D2GameStrc* p00;                    // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_140E89940_2
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_140E89DE0
{
    unsigned char bCode;                    // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
};
struct Object_140E89DE0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140E89DE0_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_140E89EE0
{
    void* _unk0x00[2];
};
struct Object_140E89EE0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
    int n0C;                            // 0x0C
};
struct Object_140E89EE0_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_140E89EE0_3
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct Object_140E89F70
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140E89F70_1
{
    void* _unk0x00[2];
};
struct Object_140E89F70_2
{
    Object_140E89F70_4* p00;            // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_140E89F70_3
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct Object_140E89F70_4
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140E8A0A0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
};
struct Object_140E8A0A0_1
{
    void* _unk0x00[2];
};
struct Object_140E8A0A0_2
{
    Object_140E8A0A0_4* p00;            // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_140E8A0A0_3
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140E8A0A0_4
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140E8A230_1
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
};
struct Object_140E8A840
{
    void* _unk0x00[1];
    UNIT* p08;                              // 0x08
    void* _unk0x10[4];
};
struct Object_140E8AA10
{
    unsigned char n00;                  // 0x00
};
struct Object_140E8AAA0
{
    char _unk0x00[0x134];
    int an134[1];                           // 0x134
};
struct Object_140E8AD40
{
    UNIT* p00;                              // 0x00
    void* p08;                              // 0x08
    D2GameStrc* p10;                        // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    UNIT* p30;                              // 0x30
    short n38;                              // 0x38
    short n3A;                              // 0x3A
    char _unk0x3C[0x4];
    int n40;                                // 0x40
    char _unk0x44[0x8C];
};
struct Object_140E8D8F0
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140E8D8F0_1
{
    Object_140E8D8F0* p00;              // 0x00
};
struct Object_140E8D8F0_2
{
    Object_140E8D8F0_1* p00;            // 0x00
};
struct Object_140E8D8F0_3
{
    Object_140E8D8F0_2* p00;            // 0x00
};
struct Object_140E8D940
{
    char _unk0x00[0x34];
};
struct Object_140E8D970
{
    unsigned char n00;                  // 0x00
};
struct Object_140E8DEB0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140E8DEB0_1
{
    Object_140E8DEB0* p00;              // 0x00
};
struct Object_140E8DEB0_2
{
    Object_140E8DEB0_1* p00;            // 0x00
};
struct Object_140E8E090
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
};
struct Object_140E8E260
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    void* p18;                              // 0x18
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

extern Fn_140E81360 g_00000001499E4630[];   // 0x00000001499E4630
// iblis: differs this file reads it as another type
extern Fn_140E83150 g_00000001499E45D0[];   // 0x00000001499E45D0
// iblis: differs this file reads it as another type
extern int g_00000001499E4620;   // 0x00000001499E4620
extern const D2ShrineFunctionStrc g_0000000145D71E60[24];   // 0x0000000145D71E60
// iblis: differs this file reads it as another type
extern int gbPlaceMonsters;   // 0x00000001499C32B0
extern int sgnShrineChartSize;   // 0x00000001499E4624


void sub_0000000140C94690(D2GameStrc*, UNIT*, int, int, D2EventFunction, int, int, int);   // 0x0000000140C94690
// iblis: differs the caller's types
void sub_0000000140D77FF0(D2GameStrc*, UNIT*, void (*)(void*, void*, UNIT*, Search_140466350*), D2SearchStrc*, bool);   // 0x0000000140D77FF0
// iblis: differs the caller's types

void sub_0000000140E823E0(D2GameStrc* pArg1, UNIT* pArg2);
void* sub_0000000140E825E0(void* pArg1, void* pArg2);
static void sub_0000000140E82610(D2GameStrc* pArg1, UNIT* pArg2);
void* sub_0000000140E82700(void* pArg1, void* pArg2);
void* sub_0000000140E82730(void* pArg1, void* pArg2);
void* sub_0000000140E82760(void* pArg1, void* pArg2);
void OBJMODE_ObjectTimer_Light(D2GameStrc* ptGame, UNIT* hObject);
void OBJMODE_OpenLinkPortal(void* pArg1, UNIT* pArg2);
void sub_0000000140E82C40(Object_140E82C40* pArg1, UNIT* pArg2);
void OBJMODE_ResetShrine(void* pArg1, void* pArg2);
void OBJMODE_RegenerateWell(void* pArg1, Unit* pArg2);
void sub_0000000140E82EC0(Game* pArg1, UNIT* pArg2);
static void OBJMODE_DamagePlayersInRange(D2GameStrc* pArg1, UNIT* pArg2, D2SeedStrc* pArg3);
void OBJMODE_UpdateTrapProximity(D2GameStrc* pArg1, UNIT* pArg2);
void OBJMODE_DispatchTrap(void* pArg1, UNIT* pArg2);
void D2GAME_SpikeTraps(D2GameStrc* ptGame, UNIT* hObject);
void OBJMODE_ObjectTimer_RepeatedDrop(D2GameStrc* ptGame, UNIT* hObject);
void* sub_0000000140E83910(void* pArg1, void* pArg2);
int OBJECTS_OperateFunction30_ExplodingChest(D2ObjectParamStrc* pObjectParam);
int OBJECTS_OperateFunction_OpenAndFinish(D2ObjectParamStrc* pObjectParam);
int OBJECTS_OperateFunction08_Door(D2ObjOperateFnStrc* pOp);
int sub_0000000140E83EB0(Object_140E83EB0* pArg1);
int sub_0000000140E83FB0_OpenChest(D2ObjOperateStrc* ptOp);
int OBJECTS_OperateFunction_Barrel(D2ObjectParamStrc* pObjectParam);
int OBJECTS_OperateFunction_ExplodingBarrel(D2ObjectParamStrc* pObjectParam);
int sub_0000000140E84CB0(Object_140E84CB0* pArg1);
int OBJECTS_OperateFunction_GidbinnAltarDecoy(D2ObjectParamStrc* pObjectParam);
int OBJECTS_OperateFunction_ChestWithMonster(D2ObjectParamStrc* pObjectParam);
int OBJECTS_OperateFunction_ChestWithTrap(D2ObjectParamStrc* pObjectParam);
int OBJECTS_OperateFunction_ArcanePortal(D2ObjectParamStrc* pObjectParam);
int sub_0000000140E85410(Object_140E85410* pArg1);
int OBJECTS_OperateFunction_OpenAndTrap(D2ObjectParamStrc* pObjectParam);
int OBJECTS_OperateFunction2_Shrine(D2ObjectParamStrc* pObjectParam);
int sub_0000000140E85AA0(Object_140E85AA0* pArg1);
int sub_0000000140E85C60(Object_140E85C60_1* pObjectParam);
int OBJECTS_OperateFunction22_Well(D2ObjectParamStrc* pObjectParam);
int OBJECTS_OperateFunction23_Waypoint(D2ObjectParamStrc* pObjectParam);
int sub_0000000140E86B40(Object_140E86B40* pObjectParam);
int OBJECTS_OperateFunction_Open(D2ObjectParamStrc* pObjectParam);
static int OBJECTS_OperateFunction_WarpPortal(D2ObjectParamStrc* pObjectParam);
int sub_0000000140E870F0(Object_140E870F0* pArg1);
int OBJECTS_OperateFunction_DropOrOpen(D2ObjectParamStrc* pObjectParam);
int OBJECTS_OperateFunction_OpenForPlayer(D2ObjectParamStrc* pObjectParam);
int OBJECTS_OperateFunction50_Stair(D2ObjOperateFnStrc* pOp);
int OBJECTS_OperateFunction_OpenOnly(D2ObjectParamStrc* pObjectParam);
int OBJECTS_OperateFunction_ChestWithUnique(D2ObjectParamStrc* pObjectParam);
int OBJECTS_OperateFunction_StartThree(D2ObjectParamStrc* pObjectParam);
static void sub_0000000140E87DE0(UNIT* pArg1, UNIT* pArg2, ROOM* pArg3);
static int OBJMODE_IsTrapMonsterAllowed(unsigned char nArg1, ROOM* pArg2, short nArg3);
static void sub_0000000140E87F70(D2ObjectParamStrc* pArg1, unsigned short nArg2, int nArg3);
static void* OBJMODE_SpawnTrapMonster(void* pArg1, void* pArg2, short nArg3);
static void D2GAME_SetTrapCallback(D2ObjectParamStrc* pObjectParam, unsigned char nTrap);
static int OBJMODE_IsLivingPlayerOrMonster(unsigned char nArg1, void* pArg2, void* pArg3);
static int OBJMODE_IsMonsterShrineCandidate(unsigned char nArg1, UNIT* pArg2, UNIT* pArg3);
static void* OBJMODE_ApplyShrineCurse(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, void* pArg7);
static void D2GAME_SHRINES_Health(unsigned char nArg1, Object_140E885B0* pArg2, void* pArg3);
static void D2GAME_SHRINES_FillMana(unsigned char nArg1, Object_140E88650* pArg2, void* pArg3);
static void sub_0000000140E886F0(unsigned char nArg1, D2ObjectParamStrc* pArg2, D2ShrinesTxt* pArg3);
void D2GAME_SHRINES_ExchangeHealth(unsigned char nArg1, Object_140E88740* pArg2, Object_140E88740_1* pArg3);
void D2GAME_SHRINES_ExchangeMana(unsigned char nArg1, Object_140E88800* pArg2, Object_140E88800_1* pArg3);
void* sub_0000000140E888B0(unsigned char nArg1, Object_140E888B0* pArg2, void* pArg3);
int D2GAME_SHRINES_Portal(unsigned char nArg1, Object_140E88910* pArg2, void* pArg3);
static int OBJMODE_DropShrineGem(D2GameStrc* ptGame, UNIT* hUnit, int nItemId, UNIT* hReplaced);
void D2GAME_SHRINES_Gem(unsigned char nArg1, Object_140E88D50* pArg2, void* pArg3);
void D2GAME_SHRINES_Storm(unsigned char nArg1, Object_140E88FF0* pArg2, Object_140E88FF0_2* pArg3);
void D2GAME_SHRINES_Monster(unsigned char nArg1, Object_140E89400* pArg2, void* pArg3);
void D2GAME_SHRINES_Exploding(unsigned char nArg1, Object_140E894A0_1* pArg2, Object_140E894A0_2* pArg3);
void D2GAME_SHRINES_Poison(unsigned char nArg1, Object_140E89940_1* pArg2, Object_140E89940_2* pArg3);
void* sub_0000000140E89DE0(unsigned char nArg1, Object_140E89DE0_2* pArg2, Object_140E89DE0* ptShrineData);
void sub_0000000140E89EE0(unsigned char nArg1, Object_140E89EE0_2* pArg2, Object_140E89EE0_1* pArg3);
int D2GAME_SHRINES_CombatBoost(unsigned char nArg1, Object_140E89F70_2* pArg2, Object_140E89F70* pArg3);
int D2GAME_SHRINES_Stamina(unsigned char nArg1, Object_140E8A0A0_2* pArg2, Object_140E8A0A0* pArg3);
static void sub_0000000140E8A230(unsigned char nArg1, UNIT* pArg2, int* pArg3, int nArg4, void* hSkill, void* pArg6);
static int sub_0000000140E8A3F0(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, void* pArg5);
static void OBJMODE_RemoveStaminaShrine(unsigned char nDataSet, UNIT* pUnit, int nState, D2StatListStrc* pStatList);
static void sub_0000000140E8A7A0(unsigned char nDataSet, UNIT* pUnit, int nState, D2StatListStrc* pStatList);
static void* sub_0000000140E8A7F0(D2ObjectParamStrc* pArg1);
int OBJMODE_ExplodeBarrel(D2ObjectParamStrc* pArg1);
static bool sub_0000000140E8AA10(void* pArg1, void* pArg2, void* pArg3, void* pArg4);
static int sub_0000000140E8AAA0(D2GameStrc* pArg1, UNIT* pArg2, Object_140E8AAA0* pArg3);
static int sub_0000000140E8AEB0(Game* pArg1, UNIT* pArg2, unsigned char nArg3, int nArg4);
static int sub_0000000140E8D8F0(Object_140E8D8F0_3* pArg1, D2RegionMonsterStrc* pArg2);
static D2RegionMonsterStrc* sub_0000000140E8DAF0(D2RegionMonsterStrc* pArg1, D2RegionMonsterStrc* pArg2, void* pArg3);
void sub_0000000140E8DEB0(Object_140E8DEB0_2* pArg1);
void sub_0000000140E8E090(Object_140E8E090*** pArg1);
static void sub_0000000140E8E260(Object_140E8E260** pArg1, unsigned int* pArg2, int nArg3);

const D2ObjectsTxt* DATATBLS_GetObjectsTxtRecord(unsigned char nDataFlag, int nObjectId);
UNIT* sub_00000001402EFD90_GetFirstUnit(ROOM* pRoom);
void sub_0000000140491FF0(D2GameStrc* pGame, UNIT* pPlayer, UNIT* pWarp);
extern "C" char* _strrev(char*);
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140E810A0
void sub_0000000140E810A0(Object_140C9ED20* pArg1, UNIT* pArg2, void* pArg3)
{
    UNIT* pLocal1 = pArg2;
    int nLocal2 = (unsigned short)pLocal1->dwAnimMode;
    bool bLocal3 = sub_00000001409F46F0(pArg2);
    int nLocal4 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 546);
    sub_0000000140C753D0(pArg3, 14, 2, nLocal4, 3, bLocal3, nLocal2);
    int nLocal5 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 551);
    unsigned char nLocal6 = pArg1->n106;
    D2ObjectsTxt* pLocal7 = (D2ObjectsTxt*)sub_0000000140A82780(nLocal6, (unsigned int)nLocal5);
    if (pLocal7->nOperateFlags)
    {
        if (pLocal7->nOperateFlags & 4)
        {
            Object_1409F7650_1 tLocal8 = {};
            unsigned char nLocal9 = 255;
            if (UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 561) == 59)
            {
                UNIT* pLocal10 = (UNIT*)SUNIT_GetPortalOwner(pArg1, (Unit*)pArg2);
                if (pLocal10)
                {
                    ROOM* pLocal11 = UnitGetRoom(pLocal10);
                    nLocal9 = RoomGetLevelID(pLocal11);
                    UNITS_GetCoords(pLocal10, (D2CoordStrc*)(&tLocal8));
                }
            }
            SCMD_SendPortalState(pArg3, pArg2, nLocal9, (*(short*)&tLocal8.n00), (*(short*)&tLocal8.n04));
            return;
        }
        if (pLocal1->dwAnimMode == 1 && pLocal7->nOperateFlags & 1)
        {
            unsigned char* pLocal12 = (unsigned char*)sub_00000001409FC830(pArg2);
            unsigned char nLocal13 = 0;
            if (pLocal12)
                nLocal13 = *pLocal12;
            unsigned int nLocal14 = UnitGetObjectActivator(pArg2);
            if (nLocal14 != -1)
                SCMD_SendUnitActionAtPosition(pArg3, 2, UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 596), 0, 0, nLocal14, 0, 0, 0, nLocal13, 0);
        }
    }
}

// 0x0000000140E81360
int sub_0000000140E81360(D2GameStrc* pArg1, void* pArg2, UNIT* pArg3)
{
    Object_140E81360* pLocal1 = (Object_140E81360*)UNITS_GetObjectTxtRecordFromObject(pArg3);
    if ((unsigned long long)(unsigned int)pLocal1->n15E >= 75)
        return 1;
    Fn_140E81360 pLocal2 = g_00000001499E4630[(unsigned long long)(unsigned int)pLocal1->n15E];
    if (!pLocal2)
        return 1;
    Object_140E81360_1 tLocal3;
    tLocal3.p00 = pArg1;
    tLocal3.p08 = pArg3;
    tLocal3.p10 = pArg2;
    tLocal3.p18 = OBJRGN_GetObjectControlFromGame(pArg1, (ROOM*)(UnitGetRoom(pArg3)));
    tLocal3.n20 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xB03);
    if (!pLocal2(&tLocal3))
        return 1;
    return 0;
}

// 0x0000000140E81460
int sub_0000000140E81460(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4, unsigned char nArg5)
{
    void* pLocal1 = 0;
    Object_140E81460 tLocal2;
    tLocal2.n00 = 0;
    RoomGetClientRooms(UnitGetRoom((UNIT*)pArg2), (ROOM***)(&pLocal1), (int*)(&tLocal2));
    void* pLocal3 = 0;
    unsigned int nLocal4 = 0;
    for (; nLocal4 < tLocal2.n00 && !pLocal3; ++nLocal4)
    {
        void* pLocal5 = sub_000000014090E170((ROOM*)((void*)((long long*)pLocal1)[nLocal4]));
        for (; pLocal5 && !pLocal3; pLocal5 = sub_00000001409F4150((UNIT*)pLocal5))
        {
            if (UnitGetType((UNIT*)pLocal5) == 2 && UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xB12) == nArg3)
            {
                pLocal3 = pLocal5;
            }
        }
    }
    if (!pLocal3)
    {
        return 1;
    }
    int nLocal6 = UnitGetClassEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xB16);
    unsigned char nLocal7 = pArg1->gameVersion;
    Object_140E81460_2* pLocal8 = (Object_140E81460_2*)sub_0000000140A82780(nLocal7, (unsigned int)nLocal6);
    if (!pLocal8)
    {
        return 1;
    }
#line 2842 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT_TEXT(UnitGetMode((UNIT const*)pLocal3) < 8 && UnitGetMode((UNIT const*)pLocal3) >= 0, "UnitGetMode(object) < NUM_OBJECTMODES && UnitGetMode(object) >= 0");
    if (UnitGetClassEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xB1D) != 561)
    {
        if ((unsigned int)sub_00000001409A2640((UNIT*)pLocal3, (UNIT*)pArg2) > 50)
        {
            return 1;
        }
        if (!((int(*)(void*))sub_00000001409F46F0)(pLocal3))
        {
            return 1;
        }
        if (!pLocal8->a85[UnitGetMode((UNIT const*)pLocal3)])
        {
            return 1;
        }
        if (StatsGetState((UNIT*)pArg2, 54) || UnitIsDead((UNIT*)pArg2))
        {
            return 1;
        }
        if (INVENTORYGetHandItem((D2InventoryStrc*)UNITS_GetInventory((UNIT*)((Object_1409F4B40*)pArg2), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xB28)) && pLocal8->n15E != 25)
        {
            return 1;
        }
    }
    if (nArg5 && UNITS_TestCollisionBetweenInteractingUnits((UNIT*)pArg2, (UNIT*)pLocal3, 0x804))
    {
        return 1;
    }
    void* pLocal9 = INVENTORYGetHandItem((D2InventoryStrc*)UNITS_GetInventory((UNIT*)((Object_1409F4B40*)pArg2), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xB2F));
    if ((pLocal9 && UnitGetIdEx((UNIT*)pLocal9, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xB2F) != nArg4) || (!pLocal9 && nArg4 != -1))
    {
        return 1;
    }
    return sub_0000000140E81360(pArg1, pArg2, (UNIT*)pLocal3);
}

// 0x0000000140E81790
void sub_0000000140E81790(D2GameStrc* pArg1, UNIT* pArg2, int nArg3)
{
    void* hWaypointRecord = sub_0000000140BC35A0(pArg1, pArg2);
    short wField;
#line 3116 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT_TEXT(WaypointRecordConvertLevelId(pArg1->gameVersion, nArg3, &wField), "WaypointRecordConvertLevelId(game->gameVersion, destination, &wField)");
#line 3117 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT(WaypointRecordTestFlag(hWaypointRecord, wField));
    int nLocal1;
    if (sub_000000014090D260(nArg3))
        nLocal1 = 13;
    else if (nArg3 != 46 && nArg3 != 74 && nArg3 != 133 && nArg3 != 134 && nArg3 != 135 && nArg3 != 136 && nArg3 != 137)
        nLocal1 = 0;
    else
        nLocal1 = 13;
    LEVEL_WarpUnit(pArg1, pArg2, nArg3, nLocal1);
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    void* pLocal3;
    void* pLocal4;
    int nLocal5;
    int nLocal6;
    unsigned char nLocal7;
    if (pLocal2 && (void*)pLocal2 == (void*)(pLocal3 = *(void**)(pLocal4 = &pArg1->tActs, sub_0000000140BA3D00(pLocal4, (void*)(unsigned long long)((bool(*)(unsigned char, int))DrlgGetActNum)(pArg1->gameVersion, nArg3))), (nLocal7 = pArg1->gameVersion, sub_000000014090C0D0(nLocal7, pLocal3, nArg3, nLocal1, &nLocal5, &nLocal6))))
    {
        D2ClientStrc* pLocal8 = UnitGetClient(pArg2);
        int nLocal9 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xC4D);
        Object_1409F7650_1 tLocal10;
        UNITS_GetCoords(pArg2, (D2CoordStrc*)(&tLocal10));
        PLRMODE_ChangeModeToCoords(pArg1, pArg2, nullptr, 2, tLocal10.n00, tLocal10.n04, 0, 0);
        D2GAME_PACKETS_SendPacket0x0D(pLocal8, 13, 0, nLocal9, 1, (unsigned short)(tLocal10.n00 + 3), (unsigned short)(tLocal10.n04 + 3), 0, 0);
    }
    sub_0000000140D99A20(pArg1, pArg2, pLocal2);
}

// 0x0000000140E81AA0
void sub_0000000140E81AA0(void* pArg1, void* pArg2, void* pArg3)
{
    if (UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xB6C) != 337)
    {
        return;
    }
    Object_140E81AA0* pLocal1 = (Object_140E81AA0*)sub_00000001409FF2C0((UNIT*)pArg3);
    Object_140E81AA0_1* pLocal2 = (Object_140E81AA0_1*)pLocal1->p00;
    if (pArg2 && pLocal2 && SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), 0, pLocal2->n00) != pArg2)
    {
        return;
    }
    if (pLocal2)
    {
        pLocal2->n00 = -1;
    }
}

// 0x0000000140E81B40
void OBJMODE_OpenSparklyChest(D2ObjectParamStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject) == 0)
    {
        D2ObjectsTxt* ptObjectsTxt = sub_0000000140A82780(pObjectParam->ptGame->gameVersion, (unsigned int)(pObjectParam->nObjectId));
        D2CoordStrc tCoord;
        UNITS_GetCoords(pObjectParam->hObject, &tCoord);
        int nQuality = 4;
        OBJMODE_DropFromChestTCWithQuality(pObjectParam, nQuality);
        OBJMODE_DropFromChestTCWithQuality(pObjectParam, nQuality);
        OBJMODE_DropFromChestTCWithQuality(pObjectParam, nQuality);
        int dwCode = sub_0000000140C0AA10(pObjectParam->hObject);
        int nItemLevel;
#line 1173 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
        D2_ASSERT(dwCode);
        UnitSetTickCount(pObjectParam->hObject, (unsigned int)dwCode);
        D2GAME_DropItemAtUnit(pObjectParam->ptGame, pObjectParam->hObject, 2, &nItemLevel, nullptr, -1, 1);
        D2GAME_DropItemAtUnit(pObjectParam->ptGame, pObjectParam->hObject, 2, &nItemLevel, nullptr, -1, 1);
        dwCode = sub_0000000140C0AAF0(pObjectParam->hObject);
#line 1178 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
        D2_ASSERT(dwCode);
        UnitSetTickCount(pObjectParam->hObject, (unsigned int)dwCode);
        D2GAME_DropItemAtUnit(pObjectParam->ptGame, pObjectParam->hObject, 2, &nItemLevel, nullptr, -1, 1);
        D2GAME_DropItemAtUnit(pObjectParam->ptGame, pObjectParam->hObject, 2, &nItemLevel, nullptr, -1, 1);
        if (ptObjectsTxt->abOperable[1])
        {
            UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
            EVENT_SetEvent((D2GameStrc*)((Game*)pObjectParam->ptGame), (UNIT*)((Unit*)pObjectParam->hObject), 1, 1 + pObjectParam->ptGame->nFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
        }
        else
        {
            UNITS_ChangeAnimMode(pObjectParam->hObject, 2);
        }
    }
}

// 0x0000000140E81E00
UNIT* OBJMODE_DropFromChestTCWithQuality(D2ObjectParamStrc* pObjectParam, int nQuality)
{
    D2ActLevelsTableStrc* ptActLevels = sub_00000001409246E0((unsigned char)(*(GameVersion*)&pObjectParam->ptGame->gameVersion));
#line 3381 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT(pObjectParam->hObject);
    D2GameStrc* ptGame = SUNIT_GetGameFromUnit(pObjectParam->hObject);
#line 3383 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT(ptGame);
    D2ObjectsTxt* ptTypeData = UNITS_GetObjectTxtRecordFromObject(pObjectParam->hObject);
#line 3385 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT(ptTypeData);
    ROOM* hRoom = UnitGetRoom(pObjectParam->hObject);
    if (!hRoom)
        return nullptr;
    int nLevelId = RoomGetLevelID(hRoom);
    unsigned char nAct = DrlgGetActNum((unsigned char)(*(GameVersion*)&pObjectParam->ptGame->gameVersion), nLevelId);
    int nItemLevel = sub_0000000140D8A3C0(ptGame, nLevelId, ptGame->bDifficultyLevel, (*(GameVersion*)&ptGame->gameVersion) != GameVersion::Original);
    int nMinLevel = sub_00000001409AF480((unsigned char)(*(GameVersion*)&pObjectParam->ptGame->gameVersion), sub_0000000140910040(ptActLevels, nAct).nFirstLevel, ptGame->bDifficultyLevel, (*(GameVersion*)&ptGame->gameVersion) != GameVersion::Original);
    int nMaxLevel = sub_00000001409AF480((unsigned char)(*(GameVersion*)&pObjectParam->ptGame->gameVersion), sub_0000000140910040(ptActLevels, nAct).nLastLevel, ptGame->bDifficultyLevel, (*(GameVersion*)&ptGame->gameVersion) != GameVersion::Original);
    int nLevels = sub_000000014041DF40(nMaxLevel - nMinLevel) + 1;
    int nThird = nLevels / 3;
    int nChestClass = 0;
    if (nItemLevel < nMinLevel + nThird)
        nChestClass = 0;
    else if (nItemLevel < nMinLevel + nThird * 2)
        nChestClass = 1;
    else
        nChestClass = 2;
    D2TreasureClassStrc* ptTC = sub_0000000140A8E830((unsigned char)(*(GameVersion*)&pObjectParam->ptGame->gameVersion), ptGame->bDifficultyLevel, nAct, nChestClass);
    if (!ptTC)
        return nullptr;
    int nItems = 0;
    UNIT* ahItems[6];
    memset(ahItems, 0, sizeof(ahItems));
    D2GAME_DropTC(ptGame, pObjectParam->hObject, pObjectParam->hPlayer, ptTC, nQuality, nChestClass, 0, ahItems, &nItems, 6);
    return ahItems[0];
}

// 0x0000000140E823E0
void sub_0000000140E823E0(D2GameStrc* pArg1, UNIT* pArg2)
{
    Object_1409F7650_1 tLocal1;
    UNITS_GetCoords(pArg2, (D2CoordStrc*)(&tLocal1));
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    UNIT* pLocal3 = (UNIT*)sub_0000000140C98E50(2, 162, tLocal1.n00, tLocal1.n04, pArg1, (UNIT*)pLocal2, 1, 1, 0, nullptr);
    if (pLocal3)
        D2GAME_SetSparkChest(pLocal3, 2);
    Object_140E823E0 tLocal4;
    DUNGEON_GetRoomCoordinates(pLocal2, (D2RoomCoordsStrc*)(&tLocal4));
    int nLocal5 = tLocal1.n04 + 1;
    if (nLocal5 >= tLocal4.n04 && nLocal5 < tLocal4.n04)
    {
        pLocal3 = (UNIT*)sub_0000000140C98E50(2, 160, tLocal1.n00, nLocal5, pArg1, (UNIT*)UnitGetRoom(pArg2), 1, 1, 0, nullptr);
        D2GAME_SetSparkChest(pLocal3, 2);
    }
    int nLocal6 = tLocal1.n00 + 1;
    if (nLocal6 >= tLocal4.n00 && nLocal6 < tLocal4.n00 + tLocal4.n08)
    {
        pLocal3 = (UNIT*)sub_0000000140C98E50(2, 160, nLocal6, tLocal1.n04, pArg1, (UNIT*)UnitGetRoom(pArg2), 1, 1, 0, nullptr);
        D2GAME_SetSparkChest(pLocal3, 2);
    }
}

// 0x0000000140E825E0
void* sub_0000000140E825E0(void* pArg1, void* pArg2)
{
    return OBJMODE_SpawnTrapMonster(pArg1, pArg2, 330);
}

// 0x0000000140E82610
static void sub_0000000140E82610(D2GameStrc* pArg1, UNIT* pArg2)
{
    Object_140E82610 tLocal1;
    tLocal1.p18 = OBJRGN_GetObjectControlFromGame(pArg1, (ROOM*)(UnitGetRoom(pArg2)));
    tLocal1.p08 = pArg2;
    tLocal1.p00 = pArg1;
    tLocal1.p10 = 0;
    int nLocal2 = (int)((void*)sub_0000000140490FC0((D2SeedStrc*)tLocal1.p18, 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"), 0x40B)) + 1;
    short nLocal3 = (short)OBJRGN_GetTrapMonsterId((D2ObjectParamStrc*)(&tLocal1));
    if (nLocal3 < 0 || nLocal3 >= DataTablesGetMonsterCount(pArg1->gameVersion))
    {
        return;
    }
    int nLocal4 = 0;
    for (; nLocal4 < nLocal2; ++nLocal4)
    {
        sub_0000000140E87F70((D2ObjectParamStrc*)(&tLocal1), (unsigned short)nLocal3, 8);
    }
}

// 0x0000000140E82700
void* sub_0000000140E82700(void* pArg1, void* pArg2)
{
    return OBJMODE_SpawnTrapMonster(pArg1, pArg2, 326);
}

// 0x0000000140E82730
void* sub_0000000140E82730(void* pArg1, void* pArg2)
{
    return OBJMODE_SpawnTrapMonster(pArg1, pArg2, 329);
}

// 0x0000000140E82760
void* sub_0000000140E82760(void* pArg1, void* pArg2)
{
    return OBJMODE_SpawnTrapMonster(pArg1, pArg2, 369);
}

// 0x0000000140E82790
void OBJMODE_ObjectTimer_Light(D2GameStrc* ptGame, UNIT* hObject)
{
    unsigned short nMode = UnitGetMode(hObject);
#line 80 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    if (UnitGetClassEx(hObject, __FILE__, __LINE__) == 399)
    {
        switch (nMode)
        {
        case 0:
        case 2:
        {
            EVENT_SetEvent((D2GameStrc*)((Game*)ptGame), (UNIT*)((Unit*)hObject), 8, ptGame->nFrame + sub_0000000140491090(OBJRGN_GetObjectControlFromGame(ptGame, UnitGetRoom(hObject)), 250) + 25, 0, 0, 0);
            UNITS_ChangeAnimMode(hObject, 1);
#line 90 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2ObjectsTxt* ptObjectsTxt = sub_0000000140A82780(ptGame->gameVersion, (unsigned int)(UnitGetClassEx(hObject, __FILE__, __LINE__)));
            EVENT_SetEvent((D2GameStrc*)((Game*)ptGame), (UNIT*)((Unit*)hObject), 1, 1 + ptGame->nFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
            break;
        }
        }
        return;
    }
    unsigned short nAct = 0;
    int nTimeOfDay = sub_0000000140A0A6C0((*(D2ActListStrc*)&ptGame->tActs)[nAct], nullptr);
    switch (nTimeOfDay)
    {
    case 0:
        if (nMode == 2 || nMode == 1)
            UNITS_ChangeAnimMode(hObject, 0);
        EVENT_SetEvent((D2GameStrc*)((Game*)ptGame), (UNIT*)((Unit*)hObject), 8, ptGame->nFrame + 1000, 0, 0, 0);
        return;
    case 1:
    case 2:
    case 3:
        if (nMode == 0)
        {
            UNITS_ChangeAnimMode(hObject, 1);
#line 116 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2ObjectsTxt* ptObjectsTxt = sub_0000000140A82780(ptGame->gameVersion, (unsigned int)(UnitGetClassEx(hObject, __FILE__, __LINE__)));
            EVENT_SetEvent((D2GameStrc*)((Game*)ptGame), (UNIT*)((Unit*)hObject), 1, 1 + ptGame->nFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
        }
        EVENT_SetEvent((D2GameStrc*)((Game*)ptGame), (UNIT*)((Unit*)hObject), 8, ptGame->nFrame + 1000, 0, 0, 0);
        return;
    }
    EVENT_SetEvent((D2GameStrc*)((Game*)ptGame), (UNIT*)((Unit*)hObject), 8, ptGame->nFrame + 600, 0, 0, 0);
}

// 0x0000000140E82B60
void OBJMODE_OpenLinkPortal(void* pArg1, UNIT* pArg2)
{
    int nLocal1 = RoomGetLevelID(UnitGetRoom(pArg2));
    int nLocal2 = 127;
    switch (nLocal1)
    {
    case 111:
        nLocal2 = 125;
        break;
    case 112:
        nLocal2 = 126;
    }
    UNIT* pLocal3 = (UNIT*)D2GAME_CreateLinkPortal(pArg1, nullptr, pArg2, nLocal2, nLocal1);
    if (pLocal3)
    {
        unsigned char nLocal4 = ((bool(*)(void*))ObjectGetFlag)(pLocal3);
        nLocal4 |= 3;
        ObjectSetFlag(pLocal3, nLocal4);
    }
    DUNGEON_ToggleHasPortalFlag(UnitGetRoom(pArg2), 0);
    DUNGEON_ToggleHasPortalFlag(UnitGetRoom(pLocal3), 0);
}

// 0x0000000140E82C40
void sub_0000000140E82C40(Object_140E82C40* pArg1, UNIT* pArg2)
{
    unsigned short nLocal1 = (unsigned short)UnitGetMode((UNIT const*)pArg2);
    if (nLocal1 == 1)
    {
        int nLocal2 = UnitGetClassEx(pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 166);
        unsigned char nLocal3 = pArg1->n106;
        Object_140E82C40_1* pLocal4 = (Object_140E82C40_1*)sub_0000000140A82780(nLocal3, (unsigned int)nLocal2);
        if (pLocal4->aFE[2])
        {
            pArg2->dwAnimMode = 2;
            int nLocal5 = UnitGetClassEx(pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 170);
            unsigned char nLocal6 = pArg1->n106;
            void* pLocal7 = &((Object_140E82C40_3*)sub_0000000140A82780(nLocal6, (unsigned int)nLocal5))->n85;
            unsigned long long nLocal8 = (unsigned long long)UnitGetMode((UNIT const*)pArg2);
            sub_00000001409F4720(pArg2, ((Object_140E82C40_4*)((char*)pLocal7 + nLocal8))->n00);
            if (!pLocal4->aE0[2])
            {
                UNITS_FreeCollisionPath(pArg2);
            }
        }
    }
}

// 0x0000000140E82D80
void OBJMODE_ResetShrine(void* pArg1, void* pArg2)
{
    if (sub_00000001409F8C20(pArg2))
    {
        void* pLocal1 = pArg2;
        sub_00000001409F46B0((UNIT*)pLocal1, 1);
        UNITS_ChangeAnimMode((UNIT*)pLocal1, 0);
        UnitSetObjectActivator((UNIT*)pLocal1, 0xFFFFFFFF);
    }
}

// 0x0000000140E82DE0
void OBJMODE_RegenerateWell(void* pArg1, Unit* pArg2)
{
    unsigned char charges = sub_00000001409F4EF0((UNIT*)pArg2);
    unsigned char maxCharges = OBJECTS_GetRegenerateMax((Object_140D8FA10*)UNITS_GetObjectTxtRecordFromObject((UNIT*)pArg2));
    int nLocal1 = maxCharges / 2;
#line 203 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT(charges < maxCharges);
    if (charges >= maxCharges)
        return;
    ++charges;
    UnitSetObjectInteractType((UNIT*)pArg2, charges);
    if (charges > nLocal1)
    {
        UNITS_ChangeAnimMode((UNIT*)pArg2, 0);
        return;
    }
    UNITS_ChangeAnimMode((UNIT*)pArg2, 1);
}

// 0x0000000140E82EC0
void sub_0000000140E82EC0(Game* pArg1, UNIT* pArg2)
{
    D2HoverTextStrc* pLocal1 = UNITS_GetHoverText(pArg2);
    if (pLocal1)
    {
        unsigned int nLocal2 = sub_0000000140B193E0(pLocal1);
        if (nLocal2 <= (*(unsigned int*)&pArg1->n170))
        {
            sub_0000000140B19370(pLocal1);
            sub_00000001409F3B40(pArg2, nullptr);
            sub_00000001409F48D0(pArg2, 1);
            return;
        }
        EVENT_SetEvent((D2GameStrc*)pArg1, (UNIT*)((Unit*)pArg2), 6, nLocal2, 0, 0, 0);
    }
}

// 0x0000000140E82F70
static void OBJMODE_DamagePlayersInRange(D2GameStrc* pArg1, UNIT* pArg2, D2SeedStrc* pArg3)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    int nLocal2 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 272);
    unsigned char nLocal3 = pArg1->gameVersion;
    Object_140E82F70_1* pLocal4 = (Object_140E82F70_1*)sub_0000000140A82780(nLocal3, (unsigned int)nLocal2);
    void* pLocal5;
    UNITS_GetCoords(pArg2, (D2CoordStrc*)(&pLocal5));
    UNIT* pLocal6 = (UNIT*)sub_000000014090E170(pLocal1);
    while (pLocal6)
    {
        int nLocal7 = UnitGetType(pLocal6);
        unsigned int nLocal8 = UnitGetMode((UNIT const*)pLocal6);
        if (nLocal7 == 0 && nLocal8 != 17 && sub_00000001409A26A0(pArg2, pLocal6) <= pLocal4->an134[0] + 1)
            OBJEVAL_ApplyTrapObjectDamage(pArg1, pArg2, pLocal6, 1);
        pLocal6 = sub_00000001409F4150(pLocal6);
    }
}

// 0x0000000140E83090
void OBJMODE_UpdateTrapProximity(D2GameStrc* pArg1, UNIT* pArg2)
{
    if (UnitGetMode((UNIT const*)pArg2) == 1)
        UNITS_ChangeAnimMode(pArg2, 2);
    void* pLocal1 = OBJRGN_GetObjectControlFromGame(pArg1, (ROOM*)(UnitGetRoom(pArg2)));
    OBJMODE_DamagePlayersInRange(pArg1, pArg2, (D2SeedStrc*)pLocal1);
    EVENT_SetEvent((D2GameStrc*)((Game*)pArg1), (UNIT*)((Unit*)pArg2), 0, pArg1->nFrame + (int)sub_0000000140491090((D2SeedStrc*)pLocal1, 35) + 15, 0, 0, 0);
}

// 0x0000000140E83150
void OBJMODE_DispatchTrap(void* pArg1, UNIT* pArg2)
{
    int nLocal1 = RoomGetLevelID(UnitGetRoom(pArg2));
    unsigned char nLocal2 = sub_00000001409F4EF0((UNIT*)((Unit*)pArg2));
    nLocal2 &= -129;
    if (nLocal2 >= g_00000001499E4620)
        return;
    if (nLocal2 == 8)
    {
        if (nLocal1 >= 75)
        {
            g_00000001499E45D0[2](pArg1, pArg2);
            return;
        }
    }
    else if (nLocal2 == 3)
    {
        if (nLocal1 < 40 && nLocal1 != 25)
        {
            g_00000001499E45D0[2](pArg1, pArg2);
            return;
        }
    }
    else if ((nLocal2 == 1 || nLocal2 == 4) && nLocal1 < 40)
    {
        g_00000001499E45D0[2](pArg1, pArg2);
        return;
    }
    g_00000001499E45D0[(unsigned long long)(unsigned int)nLocal2](pArg1, pArg2);
}

// 0x0000000140E832A0
void D2GAME_SpikeTraps(D2GameStrc* ptGame, UNIT* hObject)
{
    int nMode = UnitGetMode(hObject);
    ROOM* hRoom = UnitGetRoom(hObject);
    unsigned char nState = sub_00000001409F4EF0(hObject);
    int bStrike = 0;
    int bWait = 0;
    switch (nState)
    {
    case 0:
        bWait = 1;
        break;
    case 1:
        bStrike = 1;
        break;
    case 2:
        if (nMode)
        {
            UNITS_ChangeAnimMode(hObject, 0);
            UnitSetObjectInteractType(hObject, 0);
        }
    default:
        EVENT_SetEvent((D2GameStrc*)((Game*)ptGame), (UNIT*)((Unit*)hObject), 3, ptGame->nFrame + 15, 0, 0, 0);
        return;
    }
    D2CoordStrc tCoord;
    UNITS_GetCoords(hObject, &tCoord);
    UNIT* hUnit = sub_000000014090E170(hRoom);
    int bSteppedOn = 0;
    int bStruck = 0;
    while (hUnit)
    {
        int nUnitType = UnitGetType(hUnit);
        int nUnitMode = UnitGetMode(hUnit);
        if (nUnitType == 0 && nUnitMode != 17 && sub_00000001409A26A0(hObject, hUnit) <= 0)
        {
            if (bStrike)
            {
                OBJEVAL_ApplyTrapObjectDamage(ptGame, hObject, hUnit, 0);
                bStruck = 1;
            }
            else
            {
                SUNIT_AttachSound(hObject, 13, nullptr);
                bSteppedOn = 1;
            }
        }
        hUnit = sub_00000001409F4150(hUnit);
    }
    if (bSteppedOn)
    {
        UnitSetObjectInteractType(hObject, 1);
        EVENT_SetEvent((D2GameStrc*)((Game*)ptGame), (UNIT*)((Unit*)hObject), 3, ptGame->nFrame + 25, 0, 0, 0);
        return;
    }
    else if (bStrike)
    {
        if (bStruck == 1)
        {
            UnitSetObjectInteractType(hObject, 2);
            UNITS_ChangeAnimMode(hObject, 1);
        }
        else
        {
            UnitSetObjectInteractType(hObject, 0);
        }
#line 435 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
        EVENT_SetEvent((D2GameStrc*)((Game*)ptGame), (UNIT*)((Unit*)hObject), 3, 1 + ptGame->nFrame + (sub_0000000140A82780(ptGame->gameVersion, (unsigned int)(UnitGetClassEx(hObject, __FILE__, __LINE__)))->dwFrameCnt[1] >> 8), 0, 0, 0);
        return;
    }
    EVENT_SetEvent((D2GameStrc*)((Game*)ptGame), (UNIT*)((Unit*)hObject), 3, ptGame->nFrame + 15, 0, 0, 0);
}

// 0x0000000140E83660
void OBJMODE_ObjectTimer_RepeatedDrop(D2GameStrc* ptGame, UNIT* hObject)
{
    int nMode = UnitGetMode(hObject);
#line 455 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2ObjectsTxt* ptObjectsTxt = sub_0000000140A82780(ptGame->gameVersion, (unsigned int)(UnitGetClassEx(hObject, __FILE__, __LINE__)));
    switch (nMode)
    {
    case 1:
        EVENT_SetEvent((D2GameStrc*)((Game*)ptGame), (UNIT*)((Unit*)hObject), 9, ptGame->nFrame + 10, 0, 0, 0);
        break;
    case 2:
    {
        unsigned char nUses = sub_00000001409F4EF0(hObject);
        ++nUses;
        UnitSetObjectInteractType(hObject, nUses);
        if (nUses > 1)
        {
            D2ObjectParamStrc tParam;
            tParam.ptGame = ptGame;
            tParam.hObject = hObject;
            tParam.hPlayer = nullptr;
            tParam.pSeed = OBJRGN_GetObjectControlFromGame(ptGame, UnitGetRoom(hObject));
#line 474 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
            tParam.nObjectId = UnitGetClassEx(hObject, __FILE__, __LINE__);
            if (OBJMODE_DropFromChestTCWithQuality(&tParam, 0))
            {
                UNITS_ChangeAnimMode(hObject, 3);
                EVENT_SetEvent((D2GameStrc*)((Game*)ptGame), (UNIT*)((Unit*)hObject), 9, 1 + ptGame->nFrame + (ptObjectsTxt->dwFrameCnt[3] >> 8), 0, 0, 0);
            }
        }
        else
        {
            D2SeedStrc* pSeed = OBJRGN_GetObjectControlFromGame(ptGame, UnitGetRoom(hObject));
            OBJMODE_DamagePlayersInRange(ptGame, hObject, pSeed);
            EVENT_SetEvent((D2GameStrc*)((Game*)ptGame), (UNIT*)((Unit*)hObject), 9, ptGame->nFrame + 25, 0, 0, 0);
        }
        break;
    }
    case 3:
        UNITS_ChangeAnimMode(hObject, 4);
        break;
    }
}

// 0x0000000140E83910
void* sub_0000000140E83910(void* pArg1, void* pArg2)
{
    Object_140E83910 tLocal1;
    tLocal1.p00 = pArg1;
    tLocal1.p08 = pArg2;
    tLocal1.p18 = OBJRGN_GetObjectControlFromGame((D2GameStrc*)pArg1, (ROOM*)(UnitGetRoom((UNIT*)pArg2)));
    tLocal1.p10 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), 0, sub_0000000140D8FA80(pArg2));
    return OBJMODE_DropFromChestTCWithQuality((D2ObjectParamStrc*)(&tLocal1), 0);
}

// 0x0000000140E83990
int OBJECTS_OperateFunction30_ExplodingChest(D2ObjectParamStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject))
        return 0;
    OBJEVAL_ApplyTrapObjectDamage(pObjectParam->ptGame, pObjectParam->hObject, pObjectParam->hPlayer, 0);
    OBJEVAL_ApplyTrapObjectDamage(pObjectParam->ptGame, pObjectParam->hObject, pObjectParam->hPlayer, 1);
    UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
    D2ObjectsTxt* ptObjectsTxt = sub_0000000140A82780(pObjectParam->ptGame->gameVersion, (unsigned int)(pObjectParam->nObjectId));
    EVENT_SetEvent((D2GameStrc*)((Game*)pObjectParam->ptGame), (UNIT*)((Unit*)pObjectParam->hObject), 1, 1 + pObjectParam->ptGame->nFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
#line 833 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT(UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL);
    return 1;
}

// 0x0000000140E83AE0
int OBJECTS_OperateFunction_OpenAndFinish(D2ObjectParamStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject))
        return 0;
    UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
    if (sub_0000000140A82780(pObjectParam->ptGame->gameVersion, (unsigned int)(pObjectParam->nObjectId))->abOperable[2])
        EVENT_SetEvent((D2GameStrc*)((Game*)pObjectParam->ptGame), (UNIT*)((Unit*)pObjectParam->hObject), 1, 1 + pObjectParam->ptGame->nFrame + (sub_0000000140A82780(pObjectParam->ptGame->gameVersion, (unsigned int)(pObjectParam->nObjectId))->dwFrameCnt[1] >> 8), 0, 0, 0);
#line 969 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT(UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL);
    return 1;
}

// 0x0000000140E83C30
int OBJECTS_OperateFunction08_Door(D2ObjOperateFnStrc* pOp)
{
    const long long nNow = sub_0000000143701610();
    if (nNow < static_cast<long long>(UNITS_GetTimestamp(pOp->hObject) + 500))
    {
        return 0;
    }

    switch (UnitGetMode(pOp->hObject))
    {
    case 6:
        if (!D2GAME_DoKeyCheck(pOp->pGame, pOp->hPlayer))
        {
            SUNIT_AttachSound(pOp->hPlayer, 23, pOp->hPlayer);
            return 1;
        }
    case 0:
        UNITS_ChangeAnimMode(pOp->hObject, 2);
        break;
    case 2:
    {
        D2CoordStrc tCoords;
        UNITS_GetCoords(pOp->hObject, &tCoords);
        const int nSizeY = sub_00000001409F7240_GetCachedValue(pOp->hObject);
        const int nSizeX = GetCachedSizeX(pOp->hObject);
        ROOM* pRoom = UnitGetRoom(pOp->hObject);
        if (!COLLISION_CheckMaskWithSizeXY(pRoom, tCoords.nX, tCoords.nY, nSizeX, nSizeY, 0x8180))
        {
            UNITS_ChangeAnimMode(pOp->hObject, 0);
        }
        else
        {
            const int nSizeY2 = sub_00000001409F7240_GetCachedValue(pOp->hObject);
            const int nSizeX2 = GetCachedSizeX(pOp->hObject);
            ROOM* pRoom2 = UnitGetRoom(pOp->hObject);
            if (COLLISION_CheckMaskWithSizeXY(pRoom2, tCoords.nX, tCoords.nY, nSizeX2, nSizeY2, 0x8000))
            {
                UNITS_ChangeAnimMode(pOp->hObject, 4);
            }
        }

        if (UnitGetMode(pOp->hObject) == 0)
        {
            UNITS_BlockCollisionPath(pOp->hObject, UnitGetRoom(pOp->hObject), tCoords.nX, tCoords.nY);
        }

        break;
    }
    default:
        return 0;
    }

    sub_00000001409F5190_SetTimestamp(pOp->hObject, nNow);
    return 1;
}

// 0x0000000140E83EB0
int sub_0000000140E83EB0(Object_140E83EB0* pArg1)
{
    if (UnitGetMode((UNIT const*)pArg1->p08) && UnitGetMode((UNIT const*)pArg1->p08) != 2)
        return 0;
    if (!UnitGetMode((UNIT const*)pArg1->p08))
    {
        UNITS_ChangeAnimMode(pArg1->p08, 2);
        return 1;
    }
    UNIT* pLocal1 = (UNIT*)sub_000000014090E170((ROOM*)(UnitGetRoom(pArg1->p08)));
    for (; pLocal1 && UnitGetType(pLocal1) != 5; pLocal1 = sub_00000001409F4150(pLocal1))
    {
    }
    if (pLocal1)
        sub_0000000140C9A170((D2GameStrc*)(pArg1->p00), (UNIT*)(pArg1->p10), pLocal1);
    return pLocal1 ? 1 : 0;
}

// 0x0000000140E83FB0
int sub_0000000140E83FB0_OpenChest(D2ObjOperateStrc* ptOp)
{
    if (UnitGetMode(ptOp->hObject) != 0)
        return 0;
    D2ObjectsTxt* ptObjectsTxt = sub_0000000140A82780(ptOp->ptGame->gameVersion, ptOp->nObjectId);
#line 1211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    if ((sub_00000001409F4EF0(ptOp->hObject) & 0x80) && UnitGetClassEx(ptOp->hUnit, __FILE__, __LINE__) != 6 && !D2GAME_DoKeyCheck(ptOp->ptGame, ptOp->hUnit))
    {
        SUNIT_AttachSound(ptOp->hUnit, 23, ptOp->hUnit);
        return 1;
    }
    D2ChestGuard tGuard(D2ChestDone{ ptOp });
    if (ptObjectsTxt->abOperable[1])
    {
        UNITS_ChangeAnimMode(ptOp->hObject, 1);
        EVENT_SetEvent(ptOp->ptGame, ptOp->hObject, 1, (unsigned int)(ptOp->ptGame->nFrame + 1 + (ptObjectsTxt->dwFrameCnt[1] >> 8)), 0, 0, 0);
    }
    else
        UNITS_ChangeAnimMode(ptOp->hObject, 2);
    if (sub_00000001409F4EF0(ptOp->hObject) & 0x80)
    {
        SUNIT_AttachSound(ptOp->hUnit, 11, ptOp->hUnit);
        sub_0000000140DEDC30(ptOp->hUnit, UnitGetClient(ptOp->hUnit));
    }
    unsigned int nDrops = ((sub_00000001409F4EF0(ptOp->hObject) & 0x80) ? 1 : 0) + 1;
    D2CoordStrc tCoords;
    UNITS_GetCoords(ptOp->hObject, &tCoords);
    int bSparkly = 0;
    int nQuality;
    if (((unsigned char(*)(UNIT*))D2GAME_CheckIfSparklyChest)(ptOp->hObject) & 1)
    {
        bSparkly = 1;
        if (sub_0000000140A3ED60(ptOp->ptSeed, 100) < 5)
            nQuality = 6;
        else
            nQuality = 4;
    }
    else
        nQuality = 0;
#line 1260 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    if (UnitGetClassEx(ptOp->hObject, __FILE__, __LINE__) == 397)
    {
        int nGood = 0;
        int nPlain = 0;
        int nRoll = sub_0000000140A3ED60(ptOp->ptSeed, 10000);
        int i;
        UNIT* hItem;
        if (nRoll < 200)
        {
            hItem = OBJMODE_DropFromChestTCWithQuality((D2ObjectParamStrc*)ptOp, 7);
            if (hItem && !ITEMS_IsMagSetRarUniCrfOrTmp(hItem))
            {
                hItem = OBJMODE_DropFromChestTCWithQuality((D2ObjectParamStrc*)ptOp, 7);
                if ((hItem && !ITEMS_IsMagSetRarUniCrfOrTmp(hItem)) || !hItem)
                    goto DefaultDrop;
            }
            else if (!hItem)
                goto DefaultDrop;
        }
        else if (nRoll < 600)
        {
            hItem = OBJMODE_DropFromChestTCWithQuality((D2ObjectParamStrc*)ptOp, 5);
            if (hItem && !ITEMS_IsMagSetRarUniCrfOrTmp(hItem))
            {
                hItem = OBJMODE_DropFromChestTCWithQuality((D2ObjectParamStrc*)ptOp, 5);
                if ((hItem && !ITEMS_IsMagSetRarUniCrfOrTmp(hItem)) || !hItem)
                    goto DefaultDrop;
            }
            else if (!hItem)
                goto DefaultDrop;
        }
        else if (nRoll < 1200)
        {
            hItem = OBJMODE_DropFromChestTCWithQuality((D2ObjectParamStrc*)ptOp, 6);
            if (hItem && !ITEMS_IsMagSetRarUniCrfOrTmp(hItem))
            {
                hItem = OBJMODE_DropFromChestTCWithQuality((D2ObjectParamStrc*)ptOp, 6);
                if ((hItem && !ITEMS_IsMagSetRarUniCrfOrTmp(hItem)) || !hItem)
                    goto DefaultDrop;
            }
            else if (!hItem)
                goto DefaultDrop;
        }
        else if (nRoll < 3200)
        {
            for (i = 0; i < 10; i++)
            {
                hItem = OBJMODE_DropFromChestTCWithQuality((D2ObjectParamStrc*)ptOp, 4);
                if (hItem)
                {
                    if (ITEMS_IsMagSetRarUniCrfOrTmp(hItem))
                        nGood++;
                    nPlain++;
                }
                if (nGood >= 3)
                    break;
            }
            if (!nPlain)
                goto DefaultDrop;
        }
        else if (nRoll < 6200)
        {
            for (i = 0; i < 10; i++)
            {
                hItem = OBJMODE_DropFromChestTCWithQuality((D2ObjectParamStrc*)ptOp, 4);
                if (hItem && ITEMS_IsMagSetRarUniCrfOrTmp(hItem))
                    nGood++;
                else if (hItem)
                    nPlain++;
                if (nGood >= 2)
                    break;
            }
            if (!nPlain)
            {
                if (OBJMODE_DropFromChestTCWithQuality((D2ObjectParamStrc*)ptOp, 0))
                    nPlain++;
            }
            if (nPlain < 7)
            {
            for (i = 0; i < 7 - nPlain; i++)
                sub_0000000140E82250(ptOp->ptGame, ptOp->hObject, ' dlg', 0);
            }
        }
        else
        {
        DefaultDrop:
            for (i = 0; i < 10; i++)
            {
                hItem = OBJMODE_DropFromChestTCWithQuality((D2ObjectParamStrc*)ptOp, 4);
                if (hItem && ITEMS_IsMagSetRarUniCrfOrTmp(hItem))
                    break;
                else if (hItem)
                    nPlain++;
            }
            if (nPlain < 4)
            {
                for (i = 0; i < 4 - nPlain; i++)
                    OBJMODE_DropFromChestTCWithQuality((D2ObjectParamStrc*)ptOp, 0);
            }
            for (i = 0; i < 5; i++)
                sub_0000000140E82250(ptOp->ptGame, ptOp->hObject, ' dlg', 0);
            for (i = 0; i < 2; i++)
                sub_0000000140E82250(ptOp->ptGame, ptOp->hObject, ' 3ph', 0);
            for (i = 0; i < 2; i++)
                sub_0000000140E82250(ptOp->ptGame, ptOp->hObject, ' 3pm', 0);
        }
    }
    else if (sub_0000000140A3ED60(ptOp->ptSeed, 100) >= 25 || bSparkly || (sub_00000001409F4EF0(ptOp->hObject) & 0x80))
    {
        int nMagic = 0;
        UNIT* hDropped = nullptr;
        for (unsigned int i = 0; i < nDrops; i++)
        {
            hDropped = OBJMODE_DropFromChestTCWithQuality((D2ObjectParamStrc*)ptOp, nQuality);
            if (hDropped && ITEMS_IsMagSetRarUniCrfOrTmp(hDropped))
                nMagic++;
        }
        if (bSparkly && !nMagic)
        {
            for (unsigned int i = 0; i < 10; i++)
            {
                hDropped = OBJMODE_DropFromChestTCWithQuality((D2ObjectParamStrc*)ptOp, nQuality);
                if (hDropped && ITEMS_IsMagSetRarUniCrfOrTmp(hDropped))
                    break;
            }
        }
    }
    int nItemLevel;
    if (((int(*)(UNIT*))UnitGetTickCount)(ptOp->hObject))
        D2GAME_DropItemAtUnit(ptOp->ptGame, ptOp->hObject, 2, &nItemLevel, nullptr, -1, 1);
    D2GAME_SetTrapCallback((D2ObjectParamStrc*)ptOp, sub_00000001409F4EF0(ptOp->hObject) & ~0x80);
    return 1;
}

// 0x0000000140E84940
int OBJECTS_OperateFunction_Barrel(D2ObjectParamStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject))
        return 0;
#line 2716 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT(UnitGetType(pObjectParam->hPlayer) == UNIT_PLAYER);
    D2SkillStrc* ptSkill = sub_00000001409D4A50(pObjectParam->hPlayer, 1, -1);
    if (ptSkill)
#line 2718 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
        sub_0000000140BE5800(pObjectParam->ptGame, pObjectParam->hPlayer, ptSkill, SKILLS_GetSkillMode(ptSkill), 2, UnitGetIdEx(pObjectParam->hObject, __FILE__, __LINE__), 0, 0);
    UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
    if (sub_0000000140A3ED60(pObjectParam->pSeed, 10000) >> 13)
        sub_0000000140E87F70(pObjectParam, OBJRGN_GetTrapMonsterId(pObjectParam), 8);
    sub_0000000140E8A7F0(pObjectParam);
    D2ObjectsTxt* ptObjectsTxt = sub_0000000140A82780(pObjectParam->ptGame->gameVersion, (unsigned int)(pObjectParam->nObjectId));
    EVENT_SetEvent((D2GameStrc*)((Game*)pObjectParam->ptGame), (UNIT*)((Unit*)pObjectParam->hObject), 1, 1 + pObjectParam->ptGame->nFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
#line 2727 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT(UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL);
    return 1;
}

// 0x0000000140E84BA0
int OBJECTS_OperateFunction_ExplodingBarrel(D2ObjectParamStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject))
        return 0;
    UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
    OBJMODE_ExplodeBarrel(pObjectParam);
    D2ObjectsTxt* ptObjectsTxt = sub_0000000140A82780(pObjectParam->ptGame->gameVersion, (unsigned int)(pObjectParam->nObjectId));
    EVENT_SetEvent((D2GameStrc*)((Game*)pObjectParam->ptGame), (UNIT*)((Unit*)pObjectParam->hObject), 1, 1 + pObjectParam->ptGame->nFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
#line 2796 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT(UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL);
    return 1;
}

// 0x0000000140E84CB0
int sub_0000000140E84CB0(Object_140E84CB0* pArg1)
{
    if (UnitGetMode((UNIT const*)pArg1->p08))
        return 0;
    void** pLocal1 = nullptr;
    unsigned int nLocal2 = 0;
    ROOM* pLocal3 = UnitGetRoom(pArg1->p08);
    RoomGetClientRooms(pLocal3, (ROOM***)(&pLocal1), (int*)(&nLocal2));
    UNIT* pLocal4 = nullptr;
    for (unsigned int nLocal5 = 0; nLocal5 < nLocal2 && (!pLocal4 || UnitGetRoom(pLocal4) != pLocal3); ++nLocal5)
    {
        for (UNIT* pLocal6 = (UNIT*)sub_000000014090E170((ROOM*)(pLocal1[(unsigned long long)nLocal5])); pLocal6 && (!pLocal4 || UnitGetRoom(pLocal4) != pLocal3); pLocal6 = sub_00000001409F4150(pLocal6))
        {
            if (UnitGetType(pLocal6) == 2 && pLocal6 != pArg1->p08 && UnitGetClassEx(pLocal6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 811) == UnitGetClassEx(pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 811))
                pLocal4 = pLocal6;
        }
    }
    if (!pLocal4)
        return 0;
    ROOM* pLocal7 = UnitGetRoom(pLocal4);
    void* pLocal8 = pArg1->p10;
    sub_0000000140E87DE0((UNIT*)pLocal8, pLocal4, pLocal7);
    return 1;
}

// 0x0000000140E84E60
int OBJECTS_OperateFunction_GidbinnAltarDecoy(D2ObjectParamStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject))
        return 0;
    UnitSetTickCount(pObjectParam->hObject, (unsigned int)(' gel'));
    int nItemLevel;
    if (!D2GAME_DropItemAtUnit(pObjectParam->ptGame, pObjectParam->hObject, 2, &nItemLevel, nullptr, -1, 0))
        return 0;
    UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
    D2ObjectsTxt* ptObjectsTxt = sub_0000000140A82780(pObjectParam->ptGame->gameVersion, (unsigned int)(pObjectParam->nObjectId));
    EVENT_SetEvent((D2GameStrc*)((Game*)pObjectParam->ptGame), (UNIT*)((Unit*)pObjectParam->hObject), 1, 1 + pObjectParam->ptGame->nFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
    EVENT_SetEvent((D2GameStrc*)((Game*)pObjectParam->ptGame), (UNIT*)((Unit*)pObjectParam->hObject), 7, pObjectParam->ptGame->nFrame + 10, 0, 0, 0);
    return 1;
}

// 0x0000000140E84FD0
int OBJECTS_OperateFunction_ChestWithMonster(D2ObjectParamStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject))
        return 0;
    if (!OBJMODE_DropFromChestTCWithQuality(pObjectParam, 0))
        return 1;
    UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
    D2ObjectsTxt* ptObjectsTxt = sub_0000000140A82780(pObjectParam->ptGame->gameVersion, (unsigned int)(pObjectParam->nObjectId));
    EVENT_SetEvent((D2GameStrc*)((Game*)pObjectParam->ptGame), (UNIT*)((Unit*)pObjectParam->hObject), 1, 1 + pObjectParam->ptGame->nFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
    if (sub_0000000140A3ED60(pObjectParam->pSeed, 10000) >> 13)
        sub_0000000140E87F70(pObjectParam, OBJRGN_GetTrapMonsterId(pObjectParam), 8);
    D2GAME_SetTrapCallback(pObjectParam, sub_00000001409F4EF0(pObjectParam->hObject) & ~0x80);
#line 2465 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT(UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL);
    return 1;
}

// 0x0000000140E85150
int OBJECTS_OperateFunction_ChestWithTrap(D2ObjectParamStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject))
        return 0;
    OBJMODE_DropFromChestTCWithQuality(pObjectParam, 0);
    D2ObjectsTxt* ptObjectsTxt = sub_0000000140A82780(pObjectParam->ptGame->gameVersion, (unsigned int)(pObjectParam->nObjectId));
    UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
    EVENT_SetEvent((D2GameStrc*)((Game*)pObjectParam->ptGame), (UNIT*)((Unit*)pObjectParam->hObject), 1, 1 + pObjectParam->ptGame->nFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
    D2GAME_SetTrapCallback(pObjectParam, sub_00000001409F4EF0(pObjectParam->hObject) & ~0x80);
#line 2564 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT(UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL);
    return 1;
}

// 0x0000000140E85280
int OBJECTS_OperateFunction_ArcanePortal(D2ObjectParamStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject) != 0 && UnitGetMode(pObjectParam->hObject) != 2)
        return 0;
    int nLevelId = RoomGetLevelID((ROOM*)(UnitGetRoom(pObjectParam->hObject)));
    if (nLevelId != 54 && nLevelId != 74)
        return 0;
    if (UnitGetMode(pObjectParam->hObject) == 0)
    {
        UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
        D2ObjectsTxt* ptObjectsTxt = sub_0000000140A82780(pObjectParam->ptGame->gameVersion, (unsigned int)(pObjectParam->nObjectId));
        EVENT_SetEvent((D2GameStrc*)((Game*)pObjectParam->ptGame), (UNIT*)((Unit*)pObjectParam->hObject), 1, 1 + pObjectParam->ptGame->nFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
        return 1;
    }
    if (nLevelId == 54)
        LEVEL_WarpUnit(pObjectParam->ptGame, pObjectParam->hPlayer, 74, 11);
    else
        LEVEL_WarpUnit(pObjectParam->ptGame, pObjectParam->hPlayer, 54, 0);
    sub_0000000140EA16C0(pObjectParam->ptGame, nLevelId);
    return 1;
}

// 0x0000000140E85410
int sub_0000000140E85410(Object_140E85410* pArg1)
{
    if (UnitGetMode((UNIT const*)pArg1->p08) != 2)
        return 0;
    if (!sub_00000001409A5180(sub_0000000140BC9360(pArg1->p00, pArg1->p10), 22, 13) && !sub_00000001409A5180(sub_0000000140BC9360(pArg1->p00, pArg1->p10), 22, 0))
        return 0;
    if (RoomGetLevelID(UnitGetRoom(pArg1->p08)) != 102)
        return 0;
    sub_0000000140D9C2E0(pArg1->p00, pArg1->p10, 102, pArg1->p08);
    unsigned short nLocal1;
    if (WaypointRecordConvertLevelId(pArg1->p00->gameVersion, 103, &nLocal1) && nLocal1 < 112)
    {
        unsigned short nLocal2 = nLocal1;
        void* pLocal3 = sub_0000000140BC35A0((D2GameStrc*)(pArg1->p00), (UNIT*)(pArg1->p10));
        sub_0000000140B2B330(pLocal3, nLocal2);
    }
    LEVEL_WarpUnit((D2GameStrc*)(pArg1->p00), (UNIT*)(pArg1->p10), 103, 0);
    return 1;
}

// 0x0000000140E85570
int OBJECTS_OperateFunction_OpenAndTrap(D2ObjectParamStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject))
        return 0;
    UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
    D2ObjectsTxt* ptObjectsTxt = sub_0000000140A82780(pObjectParam->ptGame->gameVersion, (unsigned int)(pObjectParam->nObjectId));
    EVENT_SetEvent((D2GameStrc*)((Game*)pObjectParam->ptGame), (UNIT*)((Unit*)pObjectParam->hObject), 1, 1 + pObjectParam->ptGame->nFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
    sub_0000000140E8A7F0(pObjectParam);
    D2GAME_SetTrapCallback(pObjectParam, sub_00000001409F4EF0(pObjectParam->hObject) & ~0x80);
#line 2542 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT(UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL);
    return 1;
}

// 0x0000000140E856A0
int OBJECTS_OperateFunction2_Shrine(D2ObjectParamStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject))
        return 0;
#line 2412 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT(UnitGetObjectActivator(pObjectParam->hObject) == 0xFFFFFFFF);
#line 2413 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    UnitSetObjectActivator(pObjectParam->hObject, UnitGetIdEx(pObjectParam->hPlayer, __FILE__, __LINE__));
    UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
    D2ObjectsTxt* ptObjectsTxt = sub_0000000140A82780(pObjectParam->ptGame->gameVersion, (unsigned int)(pObjectParam->nObjectId));
    if (!ptObjectsTxt->abHasCollision[1] && ptObjectsTxt->abOperable[2])
        EVENT_SetEvent((D2GameStrc*)((Game*)pObjectParam->ptGame), (UNIT*)((Unit*)pObjectParam->hObject), 1, 1 + pObjectParam->ptGame->nFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
    D2HoverTextStrc* ptOldText = UNITS_GetHoverText(pObjectParam->hObject);
    if (ptOldText)
        sub_0000000140B19370(ptOldText);
    D2ShrinesTxt* ptShrinesTxt = sub_00000001409FC830(pObjectParam->hObject);
    D2ShrineTextStrc tText(20, ptShrinesTxt->nNameStr);
    sub_00000001409F3B40(pObjectParam->hObject, sub_0000000140B19280(&tText, pObjectParam->ptGame->nFrame));
    sub_00000001409F48D0(pObjectParam->hObject, 1);
    EVENT_SetEvent((D2GameStrc*)((Game*)pObjectParam->ptGame), (UNIT*)((Unit*)pObjectParam->hObject), 6, pObjectParam->ptGame->nFrame + 300, 0, 0, 0);
    if (ptShrinesTxt->nCode < sizeof(g_0000000145D71E60) / sizeof(g_0000000145D71E60[0]) && g_0000000145D71E60[ptShrinesTxt->nCode].pfnShrine)
        g_0000000145D71E60[ptShrinesTxt->nCode].pfnShrine(pObjectParam->ptGame->gameVersion, pObjectParam, ptShrinesTxt);
    else
        sub_0000000140E886F0(pObjectParam->ptGame->gameVersion, pObjectParam, ptShrinesTxt);
    if (ptShrinesTxt->nResetMinutes)
        EVENT_SetEvent((D2GameStrc*)((Game*)pObjectParam->ptGame), (UNIT*)((Unit*)pObjectParam->hObject), 5, 1 + pObjectParam->ptGame->nFrame + ptShrinesTxt->nResetMinutes * 1200, 0, 0, 0);
#line 2440 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT(UnitGetMode(pObjectParam->hObject) == OBJECT_MODE_OPERATING);
    return 1;
}

// 0x0000000140E85AA0
int sub_0000000140E85AA0(Object_140E85AA0* pArg1)
{
    if (UnitGetMode((UNIT const*)pArg1->p08))
        return 0;
    void* pLocal1;
    UNITS_GetCoords(pArg1->p08, (D2CoordStrc*)(&pLocal1));
    ROOM* pLocal2 = UnitGetRoom(pArg1->p08);
    void* pLocal3 = pArg1->p00;
    sub_0000000140C07B80(pLocal3, pLocal2, &pLocal1, -1, 0, nullptr);
    UNITS_ChangeAnimMode(pArg1->p08, 2);
#line 2687 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT_TEXT(UnitGetMode((UNIT const*)pArg1->p08), "UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL");
    return 1;
}

// 0x0000000140E85C60
int sub_0000000140E85C60(Object_140E85C60_1* pObjectParam)
{
    void* pLocal1;
    Object_140E85C60 tLocal2;
    sub_0000000140E8DCA0(&tLocal2, sub_0000000140E8DBF0(&pLocal1, &((Object_140E85C60_1_in85C60*)pObjectParam)));
    if (UnitGetMode((UNIT const*)((Object_140E85C60_1_in85C60*)pObjectParam)->p08) != 2)
    {
        int nLocal3 = 0;
        sub_0000000140E8DD30(&tLocal2);
        return nLocal3;
    }
#line 2951 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT_TEXT(UnitGetType(((Object_140E85C60_1_in85C60*)pObjectParam)->hPlayer) == UNIT_PLAYER, "UnitGetType(pObjectParam->hPlayer) == UNIT_PLAYER");
    if (sub_0000000140BE25F0(((Object_140E85C60_1_in85C60*)pObjectParam)->p00, ((Object_140E85C60_1_in85C60*)pObjectParam)->hPlayer) && UnitGetIdEx(((Object_140E85C60_1_in85C60*)pObjectParam)->hPlayer, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xB8A) != sub_0000000140D8FA80(((Object_140E85C60_1_in85C60*)pObjectParam)->p08))
    {
        int nLocal4 = 0;
        sub_0000000140E8DD30(&tLocal2);
        return nLocal4;
    }
    if ((long long)(&((Object_140E85C60_2*)PLAYERLIST_GetHostileDelay(((Object_140E85C60_1_in85C60*)pObjectParam)->hPlayer, nullptr))->n1388) > (long long)sub_0000000143701610())
    {
        int nLocal5 = 0;
        sub_0000000140E8DD30(&tLocal2);
        return nLocal5;
    }
    int nLocal6 = sub_0000000140D8FA80(((Object_140E85C60_1_in85C60*)pObjectParam)->p08);
    if (nLocal6 != -1 && nLocal6 != UnitGetIdEx(((Object_140E85C60_1_in85C60*)pObjectParam)->hPlayer, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xB92))
    {
        if (sub_0000000140C9E490(((Object_140E85C60_1_in85C60*)pObjectParam)->hPlayer) == 0xFFFF)
        {
            int nLocal7 = 0;
            sub_0000000140E8DD30(&tLocal2);
            return nLocal7;
        }
        void* pLocal8 = SUNIT_GetServerUnit((D2GameStrc*)(((Object_140E85C60_1_in85C60*)pObjectParam)->p00), 0, nLocal6);
        if (pLocal8 && sub_0000000140C9E490(((Object_140E85C60_1_in85C60*)pObjectParam)->hPlayer) != sub_0000000140C9E490(pLocal8))
        {
            int nLocal9 = 0;
            sub_0000000140E8DD30(&tLocal2);
            return nLocal9;
        }
    }
    UNIT* other = (UNIT*)SUNIT_GetPortalOwner((Object_140C9ED20*)(((Object_140E85C60_1_in85C60*)pObjectParam)->p00), (Unit*)((Object_140E85C60_1_in85C60*)pObjectParam)->p08);
    if (!other)
    {
        int nLocal10 = 0;
        sub_0000000140E8DD30(&tLocal2);
        return nLocal10;
    }
#line 2974 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT(UnitGetType(other) == UNIT_OBJECT);
    D2LevelsTxt* pLocal11 = (D2LevelsTxt*)DATATBLS_GetLevelsTxtRecord(((Object_140E85C60_1_in85C60*)pObjectParam)->p00->n106, sub_00000001409F4EF0((UNIT*)((Unit*)((Object_140E85C60_1_in85C60*)pObjectParam)->p08)));
    if (!pLocal11 || Byte(((Object_140E85C60_1_in85C60*)pObjectParam)->p00->n106) == Byte(1) && pLocal11->nAct == 4)
    {
        int nLocal12 = 0;
        sub_0000000140E8DD30(&tLocal2);
        return nLocal12;
    }
    void* questRecord = sub_0000000140BC9360(((Object_140E85C60_1_in85C60*)pObjectParam)->p00, ((Object_140E85C60_1_in85C60*)pObjectParam)->hPlayer);
    if (((Object_140E85C60_1_in85C60*)pObjectParam)->n20 == 59 && PLAYER_GetUniqueIdFromPlayerData(((Object_140E85C60_1_in85C60*)pObjectParam)->hPlayer) != UnitGetIdEx(((Object_140E85C60_1_in85C60*)pObjectParam)->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xBA7) && PLAYER_GetUniqueIdFromPlayerData(((Object_140E85C60_1_in85C60*)pObjectParam)->hPlayer) != UnitGetIdEx(other, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xBA8))
    {
#line 2986 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
        D2_ASSERT(questRecord);
        Object_140E85C60_4* pLocal13 = (Object_140E85C60_4*)DATATBLS_GetLevelDefRecord(((Object_140E85C60_1_in85C60*)pObjectParam)->p00->n106, sub_00000001409F4EF0((UNIT*)((Unit*)((Object_140E85C60_1_in85C60*)pObjectParam)->p08)));
        if (!pLocal13)
        {
            int nLocal14 = 0;
            sub_0000000140E8DD30(&tLocal2);
            return nLocal14;
        }
        int nLocal15 = Byte(((Object_140E85C60_1_in85C60*)pObjectParam)->p00->n106) != Byte(1) ? pLocal13->n04 : pLocal13->n00;
        if (nLocal15 >= 42)
        {
            int nLocal16 = 0;
            sub_0000000140E8DD30(&tLocal2);
            return nLocal16;
        }
        if (nLocal15 != 0 && !sub_00000001409A5180(questRecord, nLocal15, 0))
        {
            int nLocal17 = 0;
            sub_0000000140E8DD30(&tLocal2);
            return nLocal17;
        }
    }
    if (StatsGetState(((Object_140E85C60_1_in85C60*)pObjectParam)->hPlayer, 102))
    {
        int nLocal18 = 0;
        sub_0000000140E8DD30(&tLocal2);
        return nLocal18;
    }
    Object_1409F7650_1 tLocal19;
    UNITS_GetCoords(other, (D2CoordStrc*)(&tLocal19));
    ROOM* pLocal20 = COLLISION_FindFreeSpotWithStep(UnitGetRoom(other), (D2CoordStrc*)(&tLocal19), GetCachedSizeX(((Object_140E85C60_1_in85C60*)pObjectParam)->hPlayer), 0x1C09, 0);
    if (!pLocal20)
    {
        int nLocal21 = 0;
        sub_0000000140E8DD30(&tLocal2);
        return nLocal21;
    }
    sub_0000000140E8E970(&tLocal2);
    unsigned char nLocal22 = ObjectGetFlag(((Object_140E85C60_1_in85C60*)pObjectParam)->p08);
    nLocal22 |= 5;
    ObjectSetFlag(((Object_140E85C60_1_in85C60*)pObjectParam)->p08, nLocal22);
    if (DungeonTestRoomTown((Room*)UnitGetRoom(((Object_140E85C60_1_in85C60*)pObjectParam)->hPlayer)))
        sub_0000000140D9BB60(((Object_140E85C60_1_in85C60*)pObjectParam)->p00, RoomGetLevelID(UnitGetRoom(((Object_140E85C60_1_in85C60*)pObjectParam)->hPlayer)), RoomGetLevelID(pLocal20), ((Object_140E85C60_1_in85C60*)pObjectParam)->hPlayer);
    int warped = PlayerTrackMovement_ValidateMove(((Object_140E85C60_1_in85C60*)pObjectParam)->p00, ((Object_140E85C60_1_in85C60*)pObjectParam)->hPlayer, pLocal20, tLocal19.n00, tLocal19.n04, 0, 0);
    if (0)
        sub_0000000140DFE360(&warped);
#line 3017 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT(warped);
    SUNIT_AttachSound(((Object_140E85C60_1_in85C60*)pObjectParam)->hPlayer, 8, nullptr);
    if (!PLRMODE_ChangeModeToCoords(((Object_140E85C60_1_in85C60*)pObjectParam)->p00, ((Object_140E85C60_1_in85C60*)pObjectParam)->hPlayer, nullptr, 2, tLocal19.n00 + 5, tLocal19.n04 + 5, 0, 0))
        D2GAME_PACKETS_SendPacket0x0D(UnitGetClient(((Object_140E85C60_1_in85C60*)pObjectParam)->hPlayer), 13, UnitGetType(((Object_140E85C60_1_in85C60*)pObjectParam)->hPlayer), UnitGetIdEx(((Object_140E85C60_1_in85C60*)pObjectParam)->hPlayer, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xBCD), 1, (unsigned short)(tLocal19.n00 + 5), (unsigned short)(tLocal19.n04 + 5), 0, 0);
    if (UnitGetClassEx(((Object_140E85C60_1_in85C60*)pObjectParam)->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xBCF) != 60 && PLAYER_GetUniqueIdFromPlayerData(((Object_140E85C60_1_in85C60*)pObjectParam)->hPlayer) == UnitGetIdEx(other, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xBCF))
    {
        ROOM* pLocal23 = UnitGetRoom(((Object_140E85C60_1_in85C60*)pObjectParam)->p08);
        DUNGEON_AllocDrlgDelete(pLocal23, 2, UnitGetIdEx(((Object_140E85C60_1_in85C60*)pObjectParam)->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xBD2));
        GameFreeUnit((D2GameStrc*)((Object_140E85C60_1_in85C60*)pObjectParam)->p00, (D2UnitStrc*)((Object_140E85C60_1_in85C60*)pObjectParam)->p08);
        DUNGEON_ToggleHasPortalFlag(pLocal23, 1);
        sub_0000000140E0B940(((Object_140E85C60_1_in85C60*)pObjectParam)->p00, other);
        pLocal23 = UnitGetRoom(other);
        DUNGEON_AllocDrlgDelete(pLocal23, 2, UnitGetIdEx(other, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xBD9));
        GameFreeUnit((D2GameStrc*)((Object_140E85C60_1_in85C60*)pObjectParam)->p00, (D2UnitStrc*)other);
        DUNGEON_ToggleHasPortalFlag(pLocal23, 1);
    }
    D2StatListStrc* pLocal24 = (D2StatListStrc*)sub_0000000140914660(2, ((Object_140E85C60_1_in85C60*)pObjectParam)->p00->n170 + 75, 0, UnitGetIdEx(((Object_140E85C60_1_in85C60*)pObjectParam)->hPlayer, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xBDF));
    if (pLocal24)
    {
        EVENT_SetEvent((D2GameStrc*)((Game*)((Object_140E85C60_1_in85C60*)pObjectParam)->p00), (UNIT*)((Unit*)((Object_140E85C60_1_in85C60*)pObjectParam)->hPlayer), 12, ((Object_140E85C60_1_in85C60*)pObjectParam)->p00->n170 + 75, 0, 0, 0);
        SKILLS_GetPassiveState(((Object_140E85C60_1_in85C60*)pObjectParam)->hPlayer, 102, 1);
        sub_0000000140914A40(pLocal24, 102);
        sub_0000000140915950((Object_140915950*)pLocal24, (void*)SKILLS_RemoveStateAndRefreshPassives);
        sub_0000000140911120(((Object_140E85C60_1_in85C60*)pObjectParam)->hPlayer, pLocal24, 1);
    }
    int nLocal25 = 1;
    sub_0000000140E8DD30(&tLocal2);
    return nLocal25;
}

// 0x0000000140E867F0
int OBJECTS_OperateFunction22_Well(D2ObjectParamStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject) != 0 && UnitGetMode(pObjectParam->hObject) != 1)
        return 0;
    D2ObjectsTxt* ptObjectsTxt = UNITS_GetObjectTxtRecordFromObject(pObjectParam->hObject);
    unsigned char nFilled = sub_00000001409F4EF0(pObjectParam->hObject);
    int nHalf = ((unsigned char(*)(D2ObjectsTxt*))OBJECTS_GetRegenerateMax)(ptObjectsTxt) / 2;
    if (!nFilled || !sub_0000000140E8AAA0(pObjectParam->ptGame, pObjectParam->hPlayer, (Object_140E8AAA0*)ptObjectsTxt))
        return nFilled > 0 ? 1 : 0;
    --nFilled;
    if (!nFilled)
        UNITS_ChangeAnimMode(pObjectParam->hObject, 2);
    else if (nFilled == nHalf)
        UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
    UnitSetObjectInteractType(pObjectParam->hObject, nFilled);
    EVENT_SetEvent((D2GameStrc*)((Game*)pObjectParam->ptGame), (UNIT*)((Unit*)pObjectParam->hObject), 2, 1 + pObjectParam->ptGame->nFrame + ptObjectsTxt->anParams[0], 0, 0, 0);
    return 1;
}

// 0x0000000140E86980
int OBJECTS_OperateFunction23_Waypoint(D2ObjectParamStrc* pObjectParam)
{
    if ((unsigned int)UnitGetMode(pObjectParam->hObject) > 2)
        return 0;
    int nLevelId = RoomGetLevelID((ROOM*)(UnitGetRoom(pObjectParam->hObject)));
    unsigned short nWaypoint;
    if (!WaypointRecordConvertLevelId(pObjectParam->ptGame->gameVersion, nLevelId, &nWaypoint) || nWaypoint >= 112)
        return 0;
    void* pWaypoints = sub_0000000140BC35A0(pObjectParam->ptGame, pObjectParam->hPlayer);
    sub_0000000140B2B330(pWaypoints, nWaypoint);
    sub_0000000140C79DC0(UnitGetClient(pObjectParam->hPlayer), (unsigned int)nLevelId, 0);
    sub_0000000140C79D60(UnitGetClient(pObjectParam->hPlayer), pWaypoints);
    if (UnitGetMode(pObjectParam->hObject))
        return 1;
    UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
#line 3100 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2ObjectsTxt* ptObjectsTxt = sub_0000000140A82780(pObjectParam->ptGame->gameVersion, (unsigned int)(UnitGetClassEx(pObjectParam->hObject, __FILE__, __LINE__)));
    EVENT_SetEvent((D2GameStrc*)((Game*)pObjectParam->ptGame), (UNIT*)((Unit*)pObjectParam->hObject), 1, 1 + pObjectParam->ptGame->nFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
    return 1;
}

// 0x0000000140E86B40
int sub_0000000140E86B40(Object_140E86B40* pObjectParam)
{
    if (UnitGetMode((UNIT const*)pObjectParam->hObject))
        return 0;
    UNITS_ChangeAnimMode(pObjectParam->hObject, 2);
    unsigned char nLocal1 = Byte(pObjectParam->p00->gameVersion) == Byte(3) ? true : false;
    unsigned char nLocal2 = pObjectParam->p00->bDifficultyLevel > 0 ? true : false;
    if (nLocal1 && nLocal2 && !((int(*)(void*, int))sub_0000000140A3ED60)(pObjectParam->p18, 10))
    {
        Object_140E86B40_2 tLocal3;
        sub_0000000140E8DC20(&tLocal3, &pObjectParam);
        if (pObjectParam->p00->bDifficultyLevel == 1)
            sub_0000000140E8E260((Object_140E8E260**)(&tLocal3), (unsigned int*)" 1aw 2aw 3aw 4aw 5aw 6aw 7aw 8aw 9aw aaw", sub_0000000140E8DA60((void*)" 1aw 2aw 3aw 4aw 5aw 6aw 7aw 8aw 9aw aaw"));
        else if (pObjectParam->p00->bDifficultyLevel == 2)
            sub_0000000140E8E260((Object_140E8E260**)(&tLocal3), (unsigned int*)" baw caw daw eaw faw", sub_0000000140E8DA50((void*)" baw caw daw eaw faw"));
        else
            return 1;
    }
    else if ((unsigned int)((int(*)(void*, int))sub_0000000140A3ED60)(pObjectParam->p18, 20) > 12)
    {
        if (sub_0000000140A3ED90(pObjectParam->p18, 2))
            UnitSetTickCount(pObjectParam->hObject, 0x206B6269);
        else
            UnitSetTickCount(pObjectParam->hObject, 0x206B6274);
    }
    else if (sub_0000000140A3ED90(pObjectParam->p18, 2))
        UnitSetTickCount(pObjectParam->hObject, 0x20637369);
    else
        UnitSetTickCount(pObjectParam->hObject, 0x20637374);
    void* pLocal4;
    D2GAME_DropItemAtUnit((D2GameStrc*)(pObjectParam->p00), (UNIT*)(pObjectParam->hObject), 2, &pLocal4, nullptr, -1, 0);
#line 2671 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT(UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL);
    return 1;
}

// 0x0000000140E86DA0
int OBJECTS_OperateFunction_Open(D2ObjectParamStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject))
        return 0;
    UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
    D2ObjectsTxt* ptObjectsTxt = sub_0000000140A82780(pObjectParam->ptGame->gameVersion, (unsigned int)(pObjectParam->nObjectId));
    EVENT_SetEvent((D2GameStrc*)((Game*)pObjectParam->ptGame), (UNIT*)((Unit*)pObjectParam->hObject), 1, 1 + pObjectParam->ptGame->nFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
#line 2615 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT(UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL);
    return 1;
}

// 0x0000000140E86EA0
static int OBJECTS_OperateFunction_WarpPortal(D2ObjectParamStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject) != 0 && UnitGetMode(pObjectParam->hObject) != 2)
        return 0;
    if (UnitGetMode(pObjectParam->hObject) == 0)
    {
        UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
        D2ObjectsTxt* ptObjectsTxt = sub_0000000140A82780(pObjectParam->ptGame->gameVersion, (unsigned int)(pObjectParam->nObjectId));
        EVENT_SetEvent((D2GameStrc*)((Game*)pObjectParam->ptGame), (UNIT*)((Unit*)pObjectParam->hObject), 1, 1 + pObjectParam->ptGame->nFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
        return 1;
    }
    ROOM** ahRooms = nullptr;
    unsigned int nRooms = 0;
    ROOM* hRoom = UnitGetRoom(pObjectParam->hObject);
    RoomGetClientRooms(hRoom, &ahRooms, (int*)(&nRooms));
    UNIT* hWarp = nullptr;
    for (unsigned int i = 0; i < nRooms && !(hWarp && UnitGetRoom(hWarp) == hRoom); ++i)
    {
        for (UNIT* hUnit = sub_000000014090E170(ahRooms[i]); hUnit && !(hWarp && UnitGetRoom(hWarp) == hRoom); hUnit = sub_00000001409F4150(hUnit))
        {
            if (UnitGetType(hUnit) == 5)
                hWarp = hUnit;
        }
    }
    if (hWarp)
        sub_0000000140C9A170(pObjectParam->ptGame, pObjectParam->hPlayer, hWarp);
    return hWarp ? 1 : 0;
}

// 0x0000000140E870F0
int sub_0000000140E870F0(Object_140E870F0* pArg1)
{
    if (UnitGetMode((UNIT const*)pArg1->p08) != 2)
    {
        return 0;
    }
#line 3058 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT_TEXT(!UnitGetType((UNIT*)pArg1->p10), "UnitGetType(pObjectParam->hPlayer) == UNIT_PLAYER");
#line 3060 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT_TEXT(DrlgGetActNum(pArg1->p00->gameVersion, 73) < (int)(long long)DataTablesGetNumActs(pArg1->p00->gameVersion), "DrlgGetActNum(pObjectParam->ptGame->gameVersion, LEVEL_ID_ACT2_DURIELS_LAIR) < DataTablesGetNumActs(pObjectParam->ptGame->gameVersion)");
    Object_140E870F0_3 tLocal7 = {};
    int nLocal1 = GetCachedSizeX((UNIT*)pArg1->p10);
    void* pLocal2 = &pArg1->p00->tActs;
    void* pLocal3 = (void*)(unsigned long long)(unsigned int)DrlgGetActNum(pArg1->p00->gameVersion, 73);
    void* pLocal4 = ((Object_140E870F0_2*)((Class_140BA3D00*)pLocal2)->operator[](pLocal3))->p00;
    unsigned char nLocal5 = pArg1->p00->gameVersion;
    void* targetRoom = sub_000000014090BF60(nLocal5, pLocal4, 73, 0, (Object_14090BF60_1*)(&tLocal7), (Object_14090BF60_2*)(&tLocal7.n04), nLocal1);
#line 3066 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT_TEXT(targetRoom, "targetRoom");
    targetRoom = COLLISION_FindFreeSpotWithStep((ROOM*)targetRoom, (D2CoordStrc*)(&tLocal7), GetCachedSizeX((UNIT*)pArg1->p10), 0x1C09, 0);
    if (!targetRoom)
    {
        return 0;
    }
    unsigned char nLocal8 = (unsigned char)(ObjectGetFlag((UNIT*)pArg1->p08) | 1 | 4);
    void* pLocal9 = pArg1->p08;
    ObjectSetFlag((UNIT*)pLocal9, nLocal8);
    int warped = PlayerTrackMovement_ValidateMove(pArg1->p00, pArg1->p10, targetRoom, tLocal7.n00, tLocal7.n04, 0, 0);
    if (false)
    {
        sub_0000000140DFE360(&warped);
    }
#line 3075 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT_TEXT(warped, "warped");
    return 1;
}

// 0x0000000140E873D0
int OBJECTS_OperateFunction_DropOrOpen(D2ObjectParamStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject))
        return 0;
    if (sub_0000000140A3ED60(pObjectParam->pSeed, 100) < 90)
    {
        if (!OBJMODE_DropFromChestTCWithQuality(pObjectParam, 0))
            return 0;
        UNITS_ChangeAnimMode(pObjectParam->hObject, 5);
        return 1;
    }
#line 3288 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2ObjectsTxt* ptObjectsTxt = sub_0000000140A82780(pObjectParam->ptGame->gameVersion, (unsigned int)(UnitGetClassEx(pObjectParam->hObject, __FILE__, __LINE__)));
    UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
    EVENT_SetEvent((D2GameStrc*)((Game*)pObjectParam->ptGame), (UNIT*)((Unit*)pObjectParam->hObject), 1, 1 + pObjectParam->ptGame->nFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
    EVENT_SetEvent((D2GameStrc*)((Game*)pObjectParam->ptGame), (UNIT*)((Unit*)pObjectParam->hObject), 9, pObjectParam->ptGame->nFrame + 20, 0, 0, 0);
    return 1;
}

// 0x0000000140E87550
int OBJECTS_OperateFunction_OpenForPlayer(D2ObjectParamStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject))
        return 0;
    UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
    D2ObjectsTxt* ptObjectsTxt = sub_0000000140A82780(pObjectParam->ptGame->gameVersion, (unsigned int)(pObjectParam->nObjectId));
    EVENT_SetEvent((D2GameStrc*)((Game*)pObjectParam->ptGame), (UNIT*)((Unit*)pObjectParam->hObject), 1, 1 + pObjectParam->ptGame->nFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
    EVENT_SetEvent((D2GameStrc*)((Game*)pObjectParam->ptGame), (UNIT*)((Unit*)pObjectParam->hObject), 10, 1 + pObjectParam->ptGame->nFrame + ptObjectsTxt->anParams[1], 0, 0, 0);
    D2GAME_SetTrapCallback(pObjectParam, sub_00000001409F4EF0(pObjectParam->hObject) & ~0x80);
#line 2597 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    sub_0000000140D8FA40(pObjectParam->hObject, UnitGetIdEx(pObjectParam->hPlayer, __FILE__, __LINE__));
    return 1;
}

// 0x0000000140E876E0
int OBJECTS_OperateFunction50_Stair(D2ObjOperateFnStrc* pOp)
{
    if (UnitGetMode(pOp->hObject) != 2)
    {
        return 0;
    }

    return OBJECTS_OperateFunction_WarpPortal((D2ObjectParamStrc*)pOp);
}

// 0x0000000140E87720
int OBJECTS_OperateFunction_OpenOnly(D2ObjectParamStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject))
        return 0;
    D2ObjectsTxt* ptObjectsTxt = sub_0000000140A82780(pObjectParam->ptGame->gameVersion, (unsigned int)(pObjectParam->nObjectId));
    UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
    EVENT_SetEvent((D2GameStrc*)((Game*)pObjectParam->ptGame), (UNIT*)((Unit*)pObjectParam->hObject), 1, 1 + pObjectParam->ptGame->nFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
#line 943 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT(UnitGetMode(pObjectParam->hPlayer) != OBJECT_MODE_NEUTRAL);
    return 1;
}

// 0x0000000140E87820
int OBJECTS_OperateFunction_ChestWithUnique(D2ObjectParamStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject))
        return 0;
    if (!OBJMODE_DropFromChestTCWithQuality(pObjectParam, 0))
        return 1;
    UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
    D2ObjectsTxt* ptObjectsTxt = sub_0000000140A82780(pObjectParam->ptGame->gameVersion, (unsigned int)(pObjectParam->nObjectId));
    EVENT_SetEvent((D2GameStrc*)((Game*)pObjectParam->ptGame), (UNIT*)((Unit*)pObjectParam->hObject), 1, 1 + pObjectParam->ptGame->nFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
    if (sub_0000000140A3ED60(pObjectParam->pSeed, 255) <= ptObjectsTxt->anParams[4])
    {
        D2MonsterRegionStrc* ptRegion = MonsterRegion_GetByLevelId(&pObjectParam->ptGame->aptMonsterRegions[0], RoomGetLevelID((ROOM*)(UnitGetRoom(pObjectParam->hObject))));
        D2RegionMonsterStrc* ptFirst = sub_0000000140E8DAE0(ptRegion->atMonsters);
        D2RegionMonsterStrc* ptEnd = sub_0000000140E8DB60(ptFirst, ptRegion->nMonsters);
        D2RegionMonsterStrc* ptMonster = ((D2RegionMonsterStrc*(*)(D2RegionMonsterStrc*, D2RegionMonsterStrc*, D2MayBeUniqueStrc))sub_0000000140E8DAF0)(ptFirst, ptEnd, D2MayBeUniqueStrc(pObjectParam));
        if (ptMonster != ptEnd)
        {
            int nMonsterId = ptMonster->nMonsterId;
            MONSTERUNIQUE_SpawnRandomUnique(pObjectParam->ptGame, UnitGetRoom(pObjectParam->hObject), nullptr, nMonsterId, 1, 0, 0, 1, 0);
        }
    }
    D2GAME_SetTrapCallback(pObjectParam, sub_00000001409F4EF0(pObjectParam->hObject) & ~0x80);
    return 1;
}

// 0x0000000140E87AE0
int OBJECTS_OperateFunction_StartThree(D2ObjectParamStrc* pObjectParam)
{
    D2GameStrc* ptGame = pObjectParam->ptGame;
#line 3485 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    ptGame->nMainObjectGUID = UnitGetIdEx(pObjectParam->hObject, __FILE__, __LINE__);
    if (!ptGame->nStartFrame)
        ptGame->nStartFrame = ptGame->nFrame;
    UNIT* ahObjects[3];
    for (int i = 0; i < 3; ++i)
    {
        ahObjects[i] = SUNIT_GetServerUnit(ptGame, 2, ptGame->anObjectGUIDs[i]);
        if (!ahObjects[i])
            return 0;
        DUNGEON_ToggleHasPortalFlag(UnitGetRoom(ahObjects[i]), 0);
        UNITS_ChangeAnimMode(ahObjects[i], 3);
        int nFrames = UNITS_GetFrameCount(ahObjects[i]);
        EVENT_SetEvent((D2GameStrc*)((Game*)ptGame), (UNIT*)((Unit*)ahObjects[i]), 7, ptGame->nFrame + nFrames, 0, 0, 0);
        ptGame->anObjectModes[i] = 3;
        sub_0000000140C94690(ptGame, ahObjects[i], 14, ptGame->nFrame + nFrames, (D2EventFunction)((void(*)(D2GameStrc*, UNIT*, int, int, int))sub_0000000140E8AEB0), i, 0, 0);
    }
    UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
#line 3515 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2ObjectsTxt* ptObjectsTxt = sub_0000000140A82780(pObjectParam->ptGame->gameVersion, (unsigned int)(UnitGetClassEx(pObjectParam->hObject, __FILE__, __LINE__)));
    EVENT_SetEvent((D2GameStrc*)((Game*)pObjectParam->ptGame), (UNIT*)((Unit*)pObjectParam->hObject), 1, 1 + pObjectParam->ptGame->nFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
    ptGame->nMainObjectMode = 2;
#line 3520 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT_TEXT(((int(*)(UNIT*))UnitGetMode)(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL, "UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL");
    return 1;
}

// 0x0000000140E87DE0
static void sub_0000000140E87DE0(UNIT* pArg1, UNIT* pArg2, ROOM* pArg3)
{
    D2CoordStrc tLocal1;
    UNITS_GetCoords(pArg2, &tLocal1);
    if (!COLLISION_FindFreeSpotWithStep(pArg3, &tLocal1, 3, 0x1C09, 0))
        return;
    if (!PlayerTrackMovement_ValidateMove(SUNIT_GetGameFromUnit(pArg1), pArg1, pArg3, tLocal1.nX, tLocal1.nY, 0, 0))
        return;
    Object_140E87DE0 tLocal2;
    DUNGEON_GetRoomCoordinates(pArg3, (D2RoomCoordsStrc*)(&tLocal2));
    int nLocal3 = RoomGetLevelID(pArg3);
    D2ClientStrc* pLocal4 = UnitGetClient(pArg1);
    sub_0000000140C78EA0(pLocal4, nLocal3, tLocal2.n10, tLocal2.n14);
    sub_00000001409F5BD0(pArg1, 1);
}

// 0x0000000140E87F10
static int OBJMODE_IsTrapMonsterAllowed(unsigned char nArg1, ROOM* pArg2, short nArg3)
{
    if (nArg3 == 234 && pArg2 && !((bool(*)(unsigned char, int))DrlgGetActNum)(nArg1, RoomGetLevelID(pArg2)))
    {
        return 0;
    }
    return 1;
}

// 0x0000000140E87F70
static void sub_0000000140E87F70(D2ObjectParamStrc* pArg1, unsigned short nArg2, int nArg3)
{
    if (gbPlaceMonsters == 0)
        return;
    if ((short)nArg2 < 0 || (short)nArg2 >= DataTablesGetMonsterCount(pArg1->ptGame->gameVersion))
        return;
    ROOM* pLocal1 = UnitGetRoom(pArg1->hObject);
    if (!OBJMODE_IsTrapMonsterAllowed(pArg1->ptGame->gameVersion, pLocal1, nArg2))
        return;
    void* pLocal2 = sub_0000000140CA43D0(pArg1->ptGame, pArg1->hObject, (short)nArg2, nArg3, -1, 0);
    if (!pLocal2)
    {
        pLocal2 = sub_0000000140CA43D0(pArg1->ptGame, pArg1->hObject, (short)nArg2, nArg3, 1, 0);
        if (!pLocal2)
            pLocal2 = sub_0000000140CA43D0(pArg1->ptGame, pArg1->hObject, (short)nArg2, nArg3, 3, 0);
    }
}

// 0x0000000140E880C0
static void* OBJMODE_SpawnTrapMonster(void* pArg1, void* pArg2, short nArg3)
{
    D2CoordStrc tLocal1;
    UNITS_GetCoords((UNIT*)pArg2, &tLocal1);
    int nLocal2 = nArg3;
    void* pLocal3 = sub_0000000140CA41B0(pArg1, UnitGetRoom((UNIT*)pArg2), tLocal1.nX, tLocal1.nY, nLocal2, 1, 136);
    if (!pLocal3)
    {
        void* pLocal4;
        sub_0000000140A36750(UnitGetRoom((UNIT*)pArg2), &tLocal1, 0, 0x3F11, &pLocal4);
        if (pLocal4)
            return D2GAME_SpawnMonster((D2GameStrc*)pArg1, (ROOM*)pLocal4, tLocal1.nX, tLocal1.nY, nArg3, 1, 3, 8);
    }
}

// 0x0000000140E881B0
static void D2GAME_SetTrapCallback(D2ObjectParamStrc* pObjectParam, unsigned char nTrap)
{
    if (nTrap >= sizeof((*(D2TrapFunction(*)[10])&g_00000001499E45D0)) / sizeof((*(D2TrapFunction(*)[10])&g_00000001499E45D0)[0]))
        return;
    if (!(*(D2TrapFunction(*)[10])&g_00000001499E45D0)[nTrap])
        return;
    if ((*(D2TrapFunction(*)[10])&g_00000001499E45D0)[nTrap] == sub_0000000140E82610 && !OBJMODE_IsTrapMonsterAllowed(pObjectParam->ptGame->gameVersion, UnitGetRoom(pObjectParam->hObject), OBJRGN_GetTrapMonsterId(pObjectParam)))
        return;
    EVENT_SetEvent((D2GameStrc*)((Game*)pObjectParam->ptGame), (UNIT*)((Unit*)pObjectParam->hObject), 4, pObjectParam->ptGame->nFrame + 35, 0, 0, 0);
    SUNIT_AttachSound(pObjectParam->hObject, 13, nullptr);
}

// 0x0000000140E882C0
static int OBJMODE_IsLivingPlayerOrMonster(unsigned char nArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 1;
    int nLocal2 = UnitGetType((UNIT*)pArg2);
    if (nLocal2 == 1)
    {
        if (MONSTERS_IsDead((UNIT*)pArg2))
        {
            nLocal1 = 0;
        }
    }
    else
    {
        if (!nLocal2)
        {
            int nLocal3 = UnitGetMode((UNIT const*)pArg2);
            if (!nLocal3 || nLocal3 == 17)
            {
                nLocal1 = 0;
            }
        }
        else
        {
            nLocal1 = 0;
        }
    }
    return nLocal1;
}

// 0x0000000140E88350
static int OBJMODE_IsMonsterShrineCandidate(unsigned char nArg1, UNIT* pArg2, UNIT* pArg3)
{
    UNIT* pLocal1 = pArg3;
    if (pArg2 == pLocal1)
        return 0;
    int nLocal2 = UnitGetType(pArg2);
    if (nLocal2 != 1)
        return 0;
    if (sub_0000000140910CB0(pLocal1, pArg2) == 1)
        return 0;
    if (StatsGetAlignment(pArg2))
        return 0;
    if (MONSTERS_IsDead(pArg2))
        return 0;
    Object_140ADBD30* pLocal3;
    Object_140E88350* pLocal4;
    unsigned char nLocal5;
    switch ((int)UnitGetMode((UNIT const*)pArg2))
    {
    default:
        return 0;
    case 1:
    case 2:
        if (!sub_000000014049F0B0(nArg1, UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0x5FE), 2))
            return 0;
        pLocal4 = (Object_140E88350*)((void*)sub_00000001403A83B0(nArg1, UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0x605)));
        if (!pLocal4 || !pLocal4->n0B)
            return 0;
        pLocal3 = (Object_140ADBD30*)sub_0000000140C1DDE0(pArg2);
        if (!pLocal3)
            return 0;
        if (MONSTERS_IsBoss(pLocal3, pArg2))
            return 0;
        if (MONSTERS_IsPrimeEvil(pArg2))
            return 0;
        nLocal5 = 1;
        if (sub_0000000140A80E70(pArg2, 1))
            return 0;
        if (MonsterUniqueTestFlag(pArg2, 0x600))
            return 0;
        return 1;
    }
}

// 0x0000000140E88510
static void* OBJMODE_ApplyShrineCurse(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, void* pArg7)
{
    Object_140E88510 tLocal1;
    memset(&tLocal1, 0, 48);
    tLocal1.p00 = pArg1;
    tLocal1.p08 = pArg2;
    tLocal1.n10 = 0;
    tLocal1.n14 = 0;
    tLocal1.n18 = nArg3;
    tLocal1.n1C = nArg5;
    tLocal1.n20 = nArg4;
    tLocal1.n24 = nArg6;
    tLocal1.p28 = pArg7;
    return SKILLS_ApplyStateEffect(&tLocal1);
}

// 0x0000000140E885B0
static void D2GAME_SHRINES_Health(unsigned char nArg1, Object_140E885B0* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3 = 0;
    nLocal1 = StatsGetCurrentStat((UNIT*)pArg2->p10, 6, 0);
    nLocal2 = StatsGetCurrentMaxHP((UNIT*)pArg2->p10);
    nLocal3 = nLocal2 - nLocal1;
    if (nLocal3)
    {
        sub_0000000140912830((UNIT*)pArg2->p10, 6, nLocal3, 0);
    }
}

// 0x0000000140E88650
static void D2GAME_SHRINES_FillMana(unsigned char nArg1, Object_140E88650* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3 = 0;
    nLocal1 = StatsGetCurrentStat((UNIT*)pArg2->p10, 8, 0);
    nLocal2 = sub_0000000140916110((UNIT*)pArg2->p10);
    nLocal3 = nLocal2 - nLocal1;
    if (nLocal3)
    {
        sub_0000000140912830((UNIT*)pArg2->p10, 8, nLocal3, 0);
    }
}

// 0x0000000140E886F0
static void sub_0000000140E886F0(unsigned char nArg1, D2ObjectParamStrc* pArg2, D2ShrinesTxt* pArg3)
{
    D2GAME_SHRINES_Health(nArg1, (Object_140E885B0*)pArg2, pArg3);
    D2GAME_SHRINES_FillMana(nArg1, (Object_140E88650*)pArg2, pArg3);
}

// 0x0000000140E88740
void D2GAME_SHRINES_ExchangeHealth(unsigned char nArg1, Object_140E88740* pArg2, Object_140E88740_1* pArg3)
{
    int nLocal1 = StatsGetCurrentStat((UNIT*)(pArg2->p10), 6, 0) >> 8;
    unsigned int nLocal2 = (unsigned int)(nLocal1 * pArg3->n04) / 100 << 8;
    sub_0000000140912830((UNIT*)(pArg2->p10), 6, nLocal2 * -1, 0);
    nLocal2 *= pArg3->n08;
    nLocal2 /= 100;
    sub_0000000140912830((UNIT*)(pArg2->p10), 8, nLocal2, 0);
}

// 0x0000000140E88800
void D2GAME_SHRINES_ExchangeMana(unsigned char nArg1, Object_140E88800* pArg2, Object_140E88800_1* pArg3)
{
    int nLocal1 = StatsGetCurrentStat((UNIT*)(pArg2->p10), 8, 0);
    unsigned int nLocal2 = (unsigned int)(nLocal1 * pArg3->n04) / 100;
    sub_0000000140912830((UNIT*)(pArg2->p10), 8, nLocal2 * -1, 0);
    nLocal2 *= pArg3->n08;
    nLocal2 /= 100;
    sub_0000000140912830((UNIT*)(pArg2->p10), 6, nLocal2, 0);
}

// 0x0000000140E888B0
void* sub_0000000140E888B0(unsigned char nArg1, Object_140E888B0* pArg2, void* pArg3)
{
    Object_140E888B0_1* pLocal1 = (Object_140E888B0_1*)UnitGetPlayerInfo((UNIT*)pArg2->p10);
    if (pLocal1)
    {
        return sub_000000014065AEC0(&pLocal1->n00, _strrev((char*)(&pLocal1->n00)), (void*)61);
    }
}

// 0x0000000140E88910
int D2GAME_SHRINES_Portal(unsigned char nArg1, Object_140E88910* pArg2, void* pArg3)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2->p10);
    D2CoordStrc tLocal2;
    UNITS_GetCoords(pArg2->p10, &tLocal2);
    int nLocal3 = RoomGetLevelID(pLocal1);
    bool bLocal4 = ((bool(*)(unsigned char, int))DrlgGetActNum)(pArg2->p00->gameVersion, nLocal3);
    nLocal3 = DUNGEON_GetTownLevelIdFromActNo(pArg2->p00->gameVersion, bLocal4);
    if (COLLISION_FindFreeSpotWithStep(UnitGetRoom(pArg2->p10), &tLocal2, 3, 0x1C09, 0))
        return D2GAME_CreatePortalObject(pArg2->p00, pArg2->p10, pLocal1, tLocal2.nX + 5, tLocal2.nY + 5, nLocal3, nullptr, 59, 0, 0);
}

// 0x0000000140E88A40
static int OBJMODE_DropShrineGem(D2GameStrc* ptGame, UNIT* hUnit, int nItemId, UNIT* hReplaced)
{
    int bDropped = 0;
    D2CoordStrc tCoord;
    UNITS_GetCoords(hUnit, &tCoord);
    D2CoordStrc tFree;
    ROOM* hRoom = ((ROOM*)GameGetActiveRoom(ptGame, UnitGetRoom(hUnit), &tCoord, &tFree, 1));
    if (hRoom)
    {
        if (hReplaced)
        {
#line 1704 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
            if (INVENTORYGetHandItem((D2InventoryStrc*)(UNITS_GetInventory(hUnit, __FILE__, __LINE__))))
                return bDropped;
#line 1706 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
            int nItemGUID = UnitGetIdEx(hReplaced, __FILE__, __LINE__);
            D2ItemPlaceStrc tPlace(hReplaced);
            if (tPlace.nPlace != 0 || tPlace.nInventory != 0)
                return bDropped;
            if (!ITEMMODE_MoveItems(hUnit, nullptr, &tPlace, nullptr, &nItemGUID, 0, 1, false))
                return bDropped;
            ItemSetItemCell(hReplaced, tPlace.nInventory);
            ((void(*)(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, D2ItemCellStrc))sub_0000000140DD98E0)(ptGame, hUnit, hReplaced, 32, 4, tPlace.nPlace, tPlace.nInventory, tPlace.nBodyLoc, tPlace.tCell);
            ItemSetItemCell(hReplaced, 0);
            ITEMS_RemoveFromAllPlayers(ptGame, hReplaced);
        }
        D2ItemCreateStrc tCreate;
        memset(&tCreate, 0, sizeof(tCreate));
        tCreate.hSpawner = nullptr;
        tCreate.pSeed = nullptr;
        tCreate.ptGame = ptGame;
        tCreate.nVersion = ptGame->wVersion;
        tCreate.nItemId = nItemId;
        tCreate.nMode = 3;
        tCreate.nX = tFree.nX;
        tCreate.nY = tFree.nY;
        tCreate.hRoom = hRoom;
        tCreate.nInitFlags = 1;
        tCreate.nQuality = 2;
        tCreate.nItemLevel = ITEMS_GetItemLevelForNewItem(hUnit, 0);
        UNIT* hItem = GAME_CreateItemEx(ptGame, &tCreate, 0);
        STATLIST_SetUnitStat(hItem, 70, 1, 0);
        sub_00000001409F46B0(hItem, 1);
        bDropped = 1;
    }
    return bDropped;
}

// 0x0000000140E88D50
void D2GAME_SHRINES_Gem(unsigned char nArg1, Object_140E88D50* pArg2, void* pArg3)
{
    void* pLocal1 = UNITS_GetInventory((UNIT*)((Object_1409F4B40*)pArg2->p10), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0x6D0);
    void* pLocal2 = Inventory_FindItemByState((Object_140A74310*)pLocal1, 20, 0);
    int nLocal3 = 0;
    while (pLocal2 && !nLocal3)
    {
        int nLocal4 = UnitGetClassEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0x6D6);
        unsigned char nLocal5 = pArg2->p00->gameVersion;
        Object_140E88D50_2* pLocal6 = (Object_140E88D50_2*)DataTables_GetItemsTxt(nLocal5, nLocal4);
        if (pLocal6->nC4 != 0x206E6F6E)
        {
            int nLocal7 = DATATBLS_GetItemIdFromItemCode(pArg2->p00->gameVersion, pLocal6->nC4);
#line 1754 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
            D2_ASSERT_TEXT(nLocal7 != -1, "nBetterGemIndex != -1");
            if (OBJMODE_DropShrineGem((D2GameStrc*)(pArg2->p00), (UNIT*)(pArg2->p10), nLocal7, (UNIT*)pLocal2))
            {
                nLocal3 = 1;
                pLocal2 = 0;
            }
        }
        pLocal2 = Inventory_FindItemByState((Object_140A74310*)pLocal1, 20, (UNIT*)pLocal2);
    }
    if (!nLocal3)
    {
        void* pLocal8 = UNITS_GetSeed((UNIT*)pArg2->p10);
        int nLocal9 = ((int(*)(void*, int))sub_0000000140A3ED60)(pLocal8, 6);
        int nLocal10;
        switch (nLocal9)
        {
        case 0:
        {
            nLocal10 = 0x20776367;
            break;
        }
        case 1:
        {
            nLocal10 = 0x20726367;
            break;
        }
        case 2:
        {
            nLocal10 = 0x20676367;
            break;
        }
        case 3:
        {
            nLocal10 = 0x20626367;
            break;
        }
        case 4:
        {
            nLocal10 = 0x20796367;
            break;
        }
        case 5:
        default:
        {
            nLocal10 = 0x20766367;
        }
        }
        int nLocal11 = DATATBLS_GetItemIdFromItemCode(pArg2->p00->gameVersion, nLocal10);
#line 1796 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
        D2_ASSERT_TEXT(nLocal11 != -1, "nNewGemIndex != -1");
        OBJMODE_DropShrineGem((D2GameStrc*)(pArg2->p00), (UNIT*)(pArg2->p10), nLocal11, 0);
    }
}

// 0x0000000140E88FF0
void D2GAME_SHRINES_Storm(unsigned char nArg1, Object_140E88FF0* pArg2, Object_140E88FF0_2* pArg3)
{
    void* pLocal1 = UnitGetRoom((UNIT*)pArg2->p08);
    int nLocal2 = UnitGetGameX((UNIT*)pArg2->p08);
    int nLocal3 = UnitGetGameY((UNIT*)pArg2->p08);
    Object_140E88FF0_1 tLocal4;
    __stosb((unsigned char*)(&tLocal4.n40), 0, 88);
    tLocal4.n40 = 0x583;
    tLocal4.n60 = nLocal2;
    tLocal4.n64 = nLocal3;
    tLocal4.n68 = pArg3->n08;
    D2RoomSearchStrc(&tLocal4);
    __stosb((unsigned char*)(&tLocal4.p18), 0, 40);
    tLocal4.p18 = pLocal1;
    tLocal4.p20 = (void*)OBJMODE_IsLivingPlayerOrMonster;
    tLocal4.p28 = &tLocal4.n40;
    tLocal4.n30 = 0;
    tLocal4.n34 = nLocal2;
    tLocal4.n38 = nLocal3;
    tLocal4.n3C = pArg3->n08;
    UNITFINDS_InitializeUnitFindData(nArg1, (Object_140AE6180*)(&tLocal4));
    void* pLocal5 = &tLocal4;
    Object_140E88FF0_3* pLocal6 = (Object_140E88FF0_3*)sub_000000014048D3C0(pLocal5);
    void* pLocal7 = sub_000000014048D490(pLocal5);
    for (; pLocal6 != pLocal7; pLocal6 = (Object_140E88FF0_3*)(&pLocal6->n08))
    {
        void* pLocal8 = pLocal6->p00;
        if (pLocal8)
        {
            int nLocal9 = UnitGetType((UNIT*)pLocal8);
            if ((nLocal9 == 1 || !nLocal9) && !UnitIsDead((UNIT*)pLocal8))
            {
                int nLocal10 = StatsGetCurrentStat((UNIT*)pLocal8, 6, 0) >> 8;
                nLocal10 *= pArg3->n04;
                nLocal10 = nLocal10 / 100;
                nLocal10 <<= 8;
                nLocal10 *= -1;
                sub_0000000140912830((UNIT*)pLocal8, 6, nLocal10, 0);
            }
        }
    }
    int nLocal11 = GameGetNextCastId((D2GameStrc*)pArg2->p00);
    int nLocal12 = 1;
    for (; nLocal12 < 5; ++nLocal12)
    {
        int nLocal13 = 1;
        for (; nLocal13 < 5; ++nLocal13)
        {
            sub_000000014057F5D0((Object_14057F5D0*)(&tLocal4.nA0));
            memset(&tLocal4.nA0, 0, 152);
            tLocal4.nA0 = 3;
            tLocal4.nC4 = UnitGetGameX((UNIT*)pArg2->p08);
            tLocal4.nC8 = UnitGetGameY((UNIT*)pArg2->p08);
            if (nLocal12 & 1)
            {
                tLocal4.nCC = nLocal12 * 5;
            }
            else
            {
                tLocal4.nCC = -nLocal12 * 5;
            }
            if (nLocal13 & 1)
            {
                tLocal4.nD0 = nLocal13 * 5;
            }
            else
            {
                tLocal4.nD0 = -nLocal13 * 5;
            }
            tLocal4.pA8 = pArg2->p10;
            tLocal4.nC0 = 62;
            int nLocal14 = StatsGetCurrentStat((UNIT*)pArg2->p10, 12, 0);
            nLocal14 = nLocal14 / 5;
            if (nLocal14 < 1)
            {
                nLocal14 = 1;
            }
            if (nLocal14 > 8)
            {
                nLocal14 = 8;
            }
            tLocal4.nE0 = nLocal14;
            tLocal4.n108 = nLocal11;
            MISSILES_CreateMissileFromParams((D2GameStrc*)pArg2->p00, (MissileParams*)(&tLocal4.nA0));
        }
    }
    sub_000000014048CD00(&tLocal4);
}

// 0x0000000140E89400
void D2GAME_SHRINES_Monster(unsigned char nArg1, Object_140E89400* pArg2, void* pArg3)
{
    int nLocal1 = UnitGetGameY((UNIT*)pArg2->p10);
    int nLocal2 = UnitGetGameX((UNIT*)pArg2->p10);
    void* pLocal3 = pArg2->p10;
    void* pLocal4 = UnitFindNearestXY(nArg1, pLocal3, nLocal2, nLocal1, 0, (void*)OBJMODE_IsMonsterShrineCandidate);
    if (pLocal4)
    {
        MONSTERUNIQUE_MakeUnique(pArg2->p00, pLocal4);
    }
}

// 0x0000000140E894A0
void D2GAME_SHRINES_Exploding(unsigned char nArg1, Object_140E894A0_1* pArg2, Object_140E894A0_2* pArg3)
{
    Object_140E894A0 tLocal1;
    tLocal1.p18 = UNITS_GetSeed((UNIT*)pArg2->p08);
    int nLocal2 = sub_0000000140A20210(tLocal1.p18, pArg3->n08 - pArg3->n04) + pArg3->n04;
    int nLocal3 = 0;
    for (; nLocal3 < nLocal2; ++nLocal3)
    {
        int nLocal4 = DATATBLS_GetItemIdFromItemCode(pArg2->p00->gameVersion, 0x206D706F);
#line 1901 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
        D2_ASSERT_TEXT(nLocal4 != -1, "nItemIndex != -1");
        UNITS_GetCoords((UNIT*)pArg2->p10, (D2CoordStrc*)((Object_1409F7650_1*)(&tLocal1.n20)));
        tLocal1.p28 = UnitGetRoom((UNIT*)pArg2->p10);
        tLocal1.p30 = pArg2->p00;
        tLocal1.p08 = GameGetActiveRoom((D2GameStrc*)tLocal1.p30, (ROOM*)tLocal1.p28, (D2CoordStrc*)(&tLocal1.n20), (D2CoordStrc*)(&tLocal1), 1);
        if (tLocal1.p08)
        {
            memset(&tLocal1.pE0, 0, 200);
            tLocal1.pE0 = 0;
            tLocal1.pE8 = 0;
            tLocal1.pF0 = pArg2->p00;
            tLocal1.n11A = pArg2->p00->wVersion;
            tLocal1.n100 = nLocal4;
            tLocal1.n104 = 3;
            tLocal1.n108 = tLocal1.n00;
            tLocal1.n10C = tLocal1.n04;
            tLocal1.p110 = tLocal1.p08;
            tLocal1.n118 = 1;
            tLocal1.n120 = 0;
            tLocal1.nF8 = ITEMS_GetItemLevelForNewItem((UNIT*)pArg2->p10, 0);
            tLocal1.n144 = 1;
            tLocal1.p10 = GAME_CreateItemEx((D2GameStrc*)(pArg2->p00), (D2ItemCreateStrc*)(&tLocal1.pE0), 0);
            STATLIST_SetUnitStat((UNIT*)tLocal1.p10, 70, 1, 0);
            sub_00000001409F46B0((UNIT*)(tLocal1.p10), 1);
        }
    }
    *(int*)((char*)&tLocal1 + 432) = -6;
    tLocal1.n1B4 = -6;
    tLocal1.n1B8 = 0;
    tLocal1.n1BC = 0;
    tLocal1.n1C0 = 6;
    tLocal1.n1C4 = 6;
    *(int*)((char*)&tLocal1 + 456) = 6;
    tLocal1.n1CC = -6;
    tLocal1.n1D0 = 6;
    tLocal1.n1D4 = -6;
    tLocal1.n1D8 = 6;
    tLocal1.n1DC = -6;
    int nLocal5 = GameGetNextCastId((D2GameStrc*)pArg2->p00);
    int nLocal6 = 0;
    for (; nLocal6 < 6; ++nLocal6)
    {
        sub_000000014057F5D0((Object_14057F5D0*)(&tLocal1.n40));
        memset(&tLocal1.n40, 0, 152);
        tLocal1.n40 = 0x520;
        tLocal1.n64 = UnitGetGameX((UNIT*)pArg2->p08);
        tLocal1.n68 = UnitGetGameY((UNIT*)pArg2->p08);
        tLocal1.n6C = tLocal1.n64 + tLocal1.a1B0[nLocal6];
        tLocal1.n70 = tLocal1.n68 + tLocal1.a1C8[nLocal6];
        tLocal1.p48 = pArg2->p10;
        tLocal1.p50 = pArg2->p08;
        tLocal1.n74 = 1;
        tLocal1.n60 = 45;
        int nLocal7 = StatsGetCurrentStat((UNIT*)pArg2->p10, 12, 0);
        nLocal7 = nLocal7 / 5;
        if (nLocal7 < 1)
        {
            nLocal7 = 1;
        }
        if (nLocal7 > 8)
        {
            nLocal7 = 8;
        }
        tLocal1.n80 = nLocal7;
        tLocal1.nA8 = nLocal5;
        MISSILES_CreateMissileFromParams((D2GameStrc*)pArg2->p00, (MissileParams*)(&tLocal1.n40));
    }
}

// 0x0000000140E89940
void D2GAME_SHRINES_Poison(unsigned char nArg1, Object_140E89940_1* pArg2, Object_140E89940_2* pArg3)
{
    Object_140E89940 tLocal1;
    tLocal1.p18 = UNITS_GetSeed((UNIT*)pArg2->p08);
    int nLocal2 = sub_0000000140A20210(tLocal1.p18, pArg3->n08 - pArg3->n04) + pArg3->n04;
    int nLocal3 = 0;
    for (; nLocal3 < nLocal2; ++nLocal3)
    {
        int nLocal4 = DATATBLS_GetItemIdFromItemCode(pArg2->p00->gameVersion, 0x206D7067);
#line 1983 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
        D2_ASSERT_TEXT(nLocal4 != -1, "nItemIndex != -1");
        UNITS_GetCoords((UNIT*)pArg2->p10, (D2CoordStrc*)((Object_1409F7650_1*)(&tLocal1.n20)));
        tLocal1.p28 = UnitGetRoom((UNIT*)pArg2->p10);
        tLocal1.p30 = pArg2->p00;
        tLocal1.p08 = GameGetActiveRoom((D2GameStrc*)tLocal1.p30, (ROOM*)tLocal1.p28, (D2CoordStrc*)(&tLocal1.n20), (D2CoordStrc*)(&tLocal1), 1);
        if (tLocal1.p08)
        {
            memset(&tLocal1.pE0, 0, 200);
            tLocal1.pE0 = 0;
            tLocal1.pE8 = 0;
            tLocal1.pF0 = pArg2->p00;
            tLocal1.n11A = pArg2->p00->wVersion;
            tLocal1.n100 = nLocal4;
            tLocal1.n104 = 3;
            tLocal1.n108 = tLocal1.n00;
            tLocal1.n10C = tLocal1.n04;
            tLocal1.p110 = tLocal1.p08;
            tLocal1.n118 = 1;
            tLocal1.n120 = 0;
            tLocal1.nF8 = ITEMS_GetItemLevelForNewItem((UNIT*)pArg2->p10, 0);
            tLocal1.n144 = 1;
            tLocal1.p10 = GAME_CreateItemEx((D2GameStrc*)(pArg2->p00), (D2ItemCreateStrc*)(&tLocal1.pE0), 0);
            STATLIST_SetUnitStat((UNIT*)tLocal1.p10, 70, 1, 0);
            sub_00000001409F46B0((UNIT*)(tLocal1.p10), 1);
        }
    }
    *(int*)((char*)&tLocal1 + 432) = -6;
    tLocal1.n1B4 = -6;
    tLocal1.n1B8 = 0;
    tLocal1.n1BC = 0;
    tLocal1.n1C0 = 6;
    tLocal1.n1C4 = 6;
    *(int*)((char*)&tLocal1 + 456) = 6;
    tLocal1.n1CC = -6;
    tLocal1.n1D0 = 6;
    tLocal1.n1D4 = -6;
    tLocal1.n1D8 = 6;
    tLocal1.n1DC = -6;
    int nLocal5 = GameGetNextCastId((D2GameStrc*)pArg2->p00);
    int nLocal6 = 0;
    for (; nLocal6 < 6; ++nLocal6)
    {
        sub_000000014057F5D0((Object_14057F5D0*)(&tLocal1.n40));
        memset(&tLocal1.n40, 0, 152);
        tLocal1.n40 = 0x520;
        tLocal1.n64 = UnitGetGameX((UNIT*)pArg2->p08);
        tLocal1.n68 = UnitGetGameY((UNIT*)pArg2->p08);
        tLocal1.n6C = tLocal1.n64 + tLocal1.a1B0[nLocal6];
        tLocal1.n70 = tLocal1.n68 + tLocal1.a1C8[nLocal6];
        tLocal1.p48 = pArg2->p10;
        tLocal1.p50 = pArg2->p08;
        tLocal1.n74 = 1;
        tLocal1.n60 = 48;
        int nLocal7 = StatsGetCurrentStat((UNIT*)pArg2->p10, 12, 0);
        nLocal7 = nLocal7 / 5;
        if (nLocal7 < 1)
        {
            nLocal7 = 1;
        }
        if (nLocal7 > 8)
        {
            nLocal7 = 8;
        }
        tLocal1.n80 = nLocal7;
        tLocal1.nA8 = nLocal5;
        MISSILES_CreateMissileFromParams((D2GameStrc*)pArg2->p00, (MissileParams*)(&tLocal1.n40));
    }
}

// 0x0000000140E89DE0
void* sub_0000000140E89DE0(unsigned char nArg1, Object_140E89DE0_2* pArg2, Object_140E89DE0* ptShrineData)
{
#line 2365 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT(ptShrineData->bCode < sgnShrineChartSize);
    Object_140E89DE0_1* pLocal1 = &((Object_140E89DE0_1*)g_0000000145D71E60)[(unsigned long long)(unsigned int)ptShrineData->bCode];
    int nLocal2;
    if (pLocal1->n08 != -1)
        nLocal2 = sub_0000000140E8A3F0(nArg1, ptShrineData, pLocal1->n08, ptShrineData->n04, pArg2->p10);
    else
        nLocal2 = 0;
    return OBJMODE_ApplyShrineCurse(pArg2->p08, pArg2->p10, ptShrineData->n0C, nLocal2, pLocal1->n08, pLocal1->n0C, nullptr);
}

// 0x0000000140E89EE0
void sub_0000000140E89EE0(unsigned char nArg1, Object_140E89EE0_2* pArg2, Object_140E89EE0_1* pArg3)
{
    Object_140E89EE0_3* pLocal1 = (Object_140E89EE0_3*)(((Object_140E89EE0*)g_0000000145D71E60) + (pArg3->n00));
    OBJMODE_ApplyShrineCurse(pArg2->p08, pArg2->p10, pArg3->n0C, 0, 11, pLocal1->n0C, (void*)sub_0000000140E8A7A0);
    sub_0000000140E8A780((UNIT*)pArg2->p10);
}

// 0x0000000140E89F70
int D2GAME_SHRINES_CombatBoost(unsigned char nArg1, Object_140E89F70_2* pArg2, Object_140E89F70* pArg3)
{
#line 2307 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT_TEXT(pArg3->n00 < sgnShrineChartSize, "ptShrineData->bCode < sgnShrineChartSize");
    Object_140E89F70_3* pLocal1 = (Object_140E89F70_3*)(((Object_140E89F70_1*)g_0000000145D71E60) + (pArg3->n00));
    int nLocal2 = sub_0000000140E8A3F0(nArg1, pArg3, 19, pArg3->n04, pArg2->p10);
    void* pLocal3 = OBJMODE_ApplyShrineCurse(pArg2->p08, pArg2->p10, pArg3->n0C, pArg3->n08, 25, pLocal1->n0C, 0);
    return sub_0000000140914E60(pArg2->p00->n106, (Object_140914E60*)pLocal3, 19, nLocal2, 0);
}

// 0x0000000140E8A0A0
int D2GAME_SHRINES_Stamina(unsigned char nArg1, Object_140E8A0A0_2* pArg2, Object_140E8A0A0* pArg3)
{
#line 2346 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT_TEXT(pArg3->n00 < sgnShrineChartSize, "ptShrineData->bCode < sgnShrineChartSize");
    Object_140E8A0A0_3* pLocal1 = (Object_140E8A0A0_3*)(((Object_140E8A0A0_1*)g_0000000145D71E60) + (pArg3->n00));
    int nLocal2 = STATLIST_GetMaxStaminaFromUnit((UNIT*)pArg2->p10);
    STATLIST_SetUnitStat((UNIT*)pArg2->p10, 10, nLocal2, 0);
    int nLocal3 = sub_0000000140E8A3F0(nArg1, pArg3, pLocal1->n08, pArg3->n04, pArg2->p10);
    void* pLocal4 = OBJMODE_ApplyShrineCurse(pArg2->p08, pArg2->p10, pArg3->n0C, nLocal3, pLocal1->n08, pLocal1->n0C, (void*)OBJMODE_RemoveStaminaShrine);
    sub_0000000140914E60(pArg2->p00->n106, (Object_140914E60*)pLocal4, 10, nLocal3 << 1, 0);
    return sub_0000000140914E60(pArg2->p00->n106, (Object_140914E60*)pLocal4, 28, 1000, 0);
}

// 0x0000000140E8A230
static void sub_0000000140E8A230(unsigned char nArg1, UNIT* pArg2, int* pArg3, int nArg4, void* hSkill, void* pArg6)
{
    *pArg3 = UNITS_GetAttackRate(pArg2);
    int nLocal1 = 0;
#line 2208 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    BC_VERIFY(hSkill);
    if (!pArg6)
    {
        D2InventoryStrc* pLocal2 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0x8A4);
        pArg6 = INVENTORY_GetLeftHandWeapon(pLocal2);
    }
    if (pArg6 && ITEMSGetType(pArg6) == 38)
        *pArg3 = 0;
    nLocal1 += SKILLS_GetWeaponMasteryBonus(pArg2, pArg6, hSkill, 0);
    nLocal1 += sub_0000000140912590(pArg2, 119, 0);
    D2SkillsTxt_in8A230* pLocal3 = (D2SkillsTxt_in8A230*)SKILLS_GetSkillsTxtRecordFromSkill(hSkill);
    nLocal1 += pLocal3->n240 + pLocal3->n244 * (nArg4 - 1);
    *pArg3 = *pArg3 * nLocal1 / 100 + *pArg3;
    if (!UnitGetType(pArg2))
    {
        Object_140E8A230_1* pLocal4 = (Object_140E8A230_1*)((void*)sub_000000014038E4C0(nArg1, UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0x8B7)));
        if (pLocal4)
            *pArg3 += pLocal4->n38;
    }
}

// 0x0000000140E8A3F0
static int sub_0000000140E8A3F0(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, void* pArg5)
{
    int nLocal1 = 0;
    void* pLocal2 = 0;
    void* pLocal3 = 0;
    void* pLocal4 = 0;
    if (pArg5)
    {
        pLocal2 = UNITS_GetInventory((UNIT*)((Object_1409F4B40*)pArg5), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0x8CB);
    }
    if (pLocal2)
    {
        pLocal3 = INVENTORY_GetLeftHandWeapon((Object_140A6CA10*)pLocal2);
    }
    int nLocal5;
    switch (nArg3)
    {
    case 11:
    case 27:
    case 39:
    case 41:
    case 43:
    case 45:
    case 85:
    case 171:
    {
        nLocal5 = nArg4;
        break;
    }
        int nLocal6;
    case 19:
    {
        sub_0000000140E8A230(nArg1, (UNIT*)pArg5, &nLocal6, 1, sub_00000001409D4A50((UNIT*)pArg5, 0, -1), pLocal3);
        nLocal5 = nArg4 * nLocal6 / 100;
        break;
    }
    case 21:
    {
        pLocal4 = Weapon((UNIT*)pArg5);
        if (!pLocal4 && !sub_00000001409FD3D0(pArg5))
        {
            pLocal4 = pLocal3;
        }
        if (pLocal4)
        {
            unsigned char nLocal7 = 0;
            nLocal1 = INVENTORY_GetWieldType(pArg5, UNITS_GetInventory((UNIT*)((Object_1409F4B40*)pArg5), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0x8E9), 0) == 2;
        }
        if (nLocal1)
        {
            nLocal6 = StatsGetCurrentStat((UNIT*)pArg5, 23, 0);
        }
        else
        {
            nLocal6 = StatsGetCurrentStat((UNIT*)pArg5, 21, 0);
        }
        nLocal5 = nArg4 * nLocal6 / 100;
        break;
    }
    default:
    {
        nLocal6 = StatsGetCurrentStat((UNIT*)pArg5, nArg3, 0);
        nLocal5 = nArg4 * nLocal6 / 100;
    }
    }
    return nLocal5;
}

// 0x0000000140E8A720
static void OBJMODE_RemoveStaminaShrine(unsigned char nDataSet, UNIT* pUnit, int nState, D2StatListStrc* pStatList)
{
    SKILLS_RemoveStateAndRefreshPassives(nDataSet, pUnit, nState, pStatList);
    const int nMaxStamina = STATLIST_GetMaxStaminaFromUnit(pUnit);
    STATLIST_SetUnitStat(pUnit, 10, nMaxStamina, 0);
}

// 0x0000000140E8A7A0
static void sub_0000000140E8A7A0(unsigned char nDataSet, UNIT* pUnit, int nState, D2StatListStrc* pStatList)
{
    SKILLS_RemoveStateAndRefreshPassives(nDataSet, pUnit, nState, pStatList);
    sub_0000000140E8A780(pUnit);
}

// 0x0000000140E8A7F0
static void* sub_0000000140E8A7F0(D2ObjectParamStrc* pArg1)
{
    return (unsigned int)((int(*)(void*, int))sub_0000000140A3ED60)((*(void**)&pArg1->pSeed), 100) <= 20 ? OBJMODE_DropFromChestTCWithQuality(pArg1, 0) : 0;
}

// 0x0000000140E8A840
int OBJMODE_ExplodeBarrel(D2ObjectParamStrc* pArg1)
{
    Object_140E8A840 tLocal1;
    memcpy(&tLocal1, (const void*)pArg1, 40);
    void* pLocal2;
    UNITS_GetCoords(pArg1->hObject, (D2CoordStrc*)((Object_1409F7650_1*)(&pLocal2)));
    ROOM* pLocal3 = UnitGetRoom((UNIT*)pArg1->hObject);
    UNIT* pLocal4 = (UNIT*)sub_000000014090E170(pLocal3);
    while (pLocal4)
    {
        int nLocal5 = UnitGetType(pLocal4);
        unsigned int nLocal6 = UnitGetMode((UNIT const*)pLocal4);
        if ((void*)pLocal4 == (void*)pArg1->hObject || nLocal5 == 5)
        {
            pLocal4 = sub_00000001409F4150(pLocal4);
            continue;
        }
        if (nLocal5 == 0)
        {
            if (nLocal6 != 17 && sub_00000001409A2890(pLocal4, &pLocal2, 3))
                OBJEVAL_ApplyTrapObjectDamage((D2GameStrc*)((*(void**)&pArg1->ptGame)), (UNIT*)(pArg1->hObject), pLocal4, 0);
        }
        else if (nLocal5 == 1)
        {
            if (nLocal6 != 12 && sub_00000001409A2890(pLocal4, &pLocal2, 3))
                OBJEVAL_ApplyTrapObjectDamage((D2GameStrc*)((*(void**)&pArg1->ptGame)), (UNIT*)(pArg1->hObject), pLocal4, 0);
        }
        else if (nLocal5 == 2 && UnitGetClassEx(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xAD5) == 11 && !UnitGetMode((UNIT const*)pLocal4) && sub_00000001409A26A0((UNIT*)pArg1->hObject, pLocal4) <= 2)
        {
            tLocal1.p08 = pLocal4;
            OBJECTS_OperateFunction_ExplodingBarrel((D2ObjectParamStrc*)(&tLocal1));
        }
        pLocal4 = sub_00000001409F4150(pLocal4);
    }
    return 0;
}

// 0x0000000140E8AA10
static bool sub_0000000140E8AA10(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_140E8AA10* pLocal1 = (Object_140E8AA10*)pArg4;
    int nLocal2 = StatsGetCurrentStat((UNIT*)pArg3, 6, 0);
    int nLocal3 = StatsGetCurrentMaxHP((UNIT*)pArg3);
    if (nLocal2 < nLocal3)
    {
        STATLIST_SetUnitStat((UNIT*)pArg3, 6, nLocal3, 0);
        pLocal1->n00 = 1;
    }
    return sub_0000000140DF90D0((UNIT*)pArg3);
}

// 0x0000000140E8AAA0
static int sub_0000000140E8AAA0(D2GameStrc* pArg1, UNIT* pArg2, Object_140E8AAA0* pArg3)
{
    int nLocal1 = 0;
    unsigned int nLocal2 = StatsGetCurrentMaxHP(pArg2);
    unsigned int nLocal3 = StatsGetCurrentStat(pArg2, 6, 0);
    int nLocal4 = pArg3->an134[3];
    unsigned int nLocal5;
    if (nLocal3 < nLocal2 && nLocal4 & 2)
    {
        nLocal5 = nLocal3 + (nLocal2 * pArg3->an134[1] >> 8);
        if (nLocal5 > nLocal2)
            nLocal5 = nLocal2;
        STATLIST_SetUnitStat(pArg2, 6, nLocal5, 0);
        D2GAME_UpdateAttribute(pArg2, 6, nLocal5, pArg2, 0);
        nLocal1 = 1;
    }
    nLocal2 = sub_0000000140916110(pArg2);
    nLocal3 = StatsGetCurrentStat(pArg2, 8, 0);
    if (nLocal3 < nLocal2 && nLocal4 & 1)
    {
        nLocal5 = nLocal3 + (nLocal2 * pArg3->an134[1] >> 8);
        if (nLocal5 > nLocal2)
            nLocal5 = nLocal2;
        STATLIST_SetUnitStat(pArg2, 8, nLocal5, 0);
        D2GAME_UpdateAttribute(pArg2, 8, nLocal5, pArg2, 0);
        nLocal1 = 1;
    }
    nLocal2 = STATLIST_GetMaxStaminaFromUnit(pArg2);
    nLocal3 = StatsGetCurrentStat(pArg2, 10, 0);
    if (nLocal3 < nLocal2)
    {
        nLocal5 = nLocal3 + (nLocal2 * pArg3->an134[1] >> 8);
        if (nLocal5 > nLocal2)
            nLocal5 = nLocal2;
        STATLIST_SetUnitStat(pArg2, 10, nLocal5, 0);
        D2GAME_UpdateAttribute(pArg2, 10, nLocal5, pArg2, 0);
        nLocal1 = 1;
    }
    if (sub_0000000140DF90D0(pArg2))
        nLocal1 = 1;
    sub_0000000140D77FF0(pArg1, pArg2, (void(*)(void*,void*,UNIT*,Search_140466350*))sub_0000000140E8AA10, (D2SearchStrc*)(&nLocal1), false);
    return nLocal1;
}

// 0x0000000140E8AD40
void* sub_0000000140E8AD40(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (nArg3 < 0)
        return nullptr;
    void* pLocal1;
    UNITS_GetCoords(pArg2, (D2CoordStrc*)(&pLocal1));
    D2CoordStrc tLocal2;
    UNIT* pLocal3 = GameGetActiveRoom(pArg1, UnitGetRoom(pArg2), (D2CoordStrc*)(&pLocal1), &tLocal2, 1);
    if (!pLocal3)
        return nullptr;
    Object_140E8AD40 tLocal4;
    memset(&tLocal4, 0, 200);
    tLocal4.p00 = pArg2;
    tLocal4.p08 = nullptr;
    tLocal4.p10 = pArg1;
    tLocal4.n3A = (*(short*)&pArg1->wVersion);
    tLocal4.n20 = nArg3;
    tLocal4.n24 = 3;
    tLocal4.n28 = tLocal2.nX;
    tLocal4.n2C = tLocal2.nY;
    tLocal4.p30 = pLocal3;
    tLocal4.n38 = 1;
    tLocal4.n40 = nArg4;
    tLocal4.n18 = ITEMS_GetItemLevelForNewItem(pArg2, 0);
    return GAME_CreateItemEx(pArg1, (D2ItemCreateStrc*)(&tLocal4), 0);
}

// 0x0000000140E8AEB0
static int sub_0000000140E8AEB0(Game* pArg1, UNIT* pArg2, unsigned char nArg3, int nArg4)
{
    if (UnitGetMode((UNIT const*)pArg2) == 4)
        return 0;
    int nLocal1 = nArg4;
    int nLocal2;
    switch (UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xD6E))
    {
    case 584:
        nLocal2 = 745;
        break;
    case 585:
        nLocal2 = 746;
        break;
    case 586:
        nLocal2 = 747;
        break;
    default:
        return 0;
    }
    Object_1409F7650_1 tLocal3;
    UNITS_GetCoords(pArg2, (D2CoordStrc*)(&tLocal3));
    UNIT* pLocal4 = nullptr;
    nLocal2 = sub_0000000140A8D7B0(pArg1->gameVersion, 1, nLocal2);
    ROOM* pLocal5 = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom(pArg2), tLocal3.n00, tLocal3.n04);
    if (pLocal5)
        pLocal4 = (UNIT*)sub_0000000140D8B680(pArg1, pLocal5, nLocal2, tLocal3.n00, tLocal3.n04, 1, 0);
    if (!pLocal4)
    {
        EVENT_SetEvent((D2GameStrc*)pArg1, (UNIT*)((Unit*)pArg2), 7, pArg1->n170 + 10, 0, 0, 0);
        return 0;
    }
    if (UnitGetMode((UNIT const*)pArg2) != 4)
    {
        UNITS_ChangeAnimMode(pArg2, 4);
        pArg1->an1A628[nLocal1] = 4;
    }
    pArg1->an1A61C[nLocal1] = UnitGetIdEx(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xD93);
    return 1;
}

// 0x0000000140E8D8F0
static int sub_0000000140E8D8F0(Object_140E8D8F0_3* pArg1, D2RegionMonsterStrc* pArg2)
{
    return sub_000000014049F0B0(pArg1->p00->p00->p00->n106, pArg2->nMonsterId, 2);
}

// 0x0000000140E8D940
void sub_0000000140E8D940(Object_140E8D940** pArg1, void* pArg2, unsigned char nArg3)
{
    *pArg1 = &(*pArg1)[(long long)pArg2];
}

// 0x0000000140E8D970
void* sub_0000000140E8D970(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = ((void*(*)(void*, void*, int))sub_00000001437A4F50)(pArg1, pArg2, nArg3);
    if (pArg2 > (void*)0)
    {
        void* pLocal2 = pArg1;
        ((Object_140E8D970*)((char*)pLocal2 + (pLocal1 < pArg2 ? (long long)pLocal1 : 0)))->n00 = 0;
    }
    return pLocal1;
}

// 0x0000000140E8DA60
int sub_0000000140E8DA60(void* pArg1)
{
    return 10;
}

// 0x0000000140E8DAF0
static D2RegionMonsterStrc* sub_0000000140E8DAF0(D2RegionMonsterStrc* pArg1, D2RegionMonsterStrc* pArg2, void* pArg3)
{
    for (; pArg1 != ((void*)pArg2); pArg1 = pArg1 + 1)
    {
        if (sub_0000000140E8D8F0((Object_140E8D8F0_3*)(&pArg3), pArg1))
        {
            break;
        }
    }
    return (D2RegionMonsterStrc*)(pArg1);
}

// 0x0000000140E8DEB0
void sub_0000000140E8DEB0(Object_140E8DEB0_2* pArg1)
{
#line 1217 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT_TEXT(UnitGetMode((UNIT const*)pArg1->p00->p00->p08), "UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL");
}

// 0x0000000140E8E090
void sub_0000000140E8E090(Object_140E8E090*** pArg1)
{
    SUNIT_AttachSound((**pArg1)->p10, 20, (**pArg1)->p10);
}

// 0x0000000140E8E260
static void sub_0000000140E8E260(Object_140E8E260** pArg1, unsigned int* pArg2, int nArg3)
{
    int nLocal1 = sub_0000000140A3ED30((*pArg1)->p18, 0, nArg3);
    UnitSetTickCount((UNIT*)((*pArg1)->p08), (unsigned int)(pArg2[nLocal1] >> 24 | pArg2[nLocal1] >> 8 & 0xFF00 | pArg2[nLocal1] << 8 & 0xFF0000 | pArg2[nLocal1] << 24 & 0xFF000000));
}

