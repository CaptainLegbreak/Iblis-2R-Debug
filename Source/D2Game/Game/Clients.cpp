// Source/D2Game/Game/Clients.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 125 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <string.h>
#include <new>
#include <intrin.h>
#include "D2Assert.h"
#include "D2R/Game.h"
#include "D2Common/CmnAccess.h"
#include "intrin.h"
#include "D2Game/GamePrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct Classic;
struct D2ClientFunction;
struct D2ClientIterator;
struct D2ClientTable;
struct D2CoordStrc;
struct D2HotkeyStrc;
struct D2InventoryStrc;
struct D2PlayerDataStrc;
struct D2PlayerInfoStrc;
struct D2SkillListStrc;
struct D2SkillStrc;
struct IAllocator;
struct IAllocator_415AEB00;
struct Object_140472C10;
struct Object_140647610_Arg3;
struct Object_14090BA80;
struct Object_140C7DB00;
struct Object_140C82120;
struct Object_140C821E0;
struct Object_140C831A0;
struct Object_140C83200;
struct Object_140C83480;
struct Object_140C834B0;
struct Object_140C834F0;
struct Object_140C83540;
struct Object_140C83590;
struct Object_140C835D0;
struct Object_140C83610;
struct Object_140C83610_1;
struct Object_140C83610_2;
struct Object_140C83610_3;
struct Object_140C83680;
struct Object_140C836E0;
struct Object_140C83740;
struct Object_140C83770;
struct Object_140C837A0;
struct Object_140C83930;
struct Object_140C83990;
struct Object_140C83A00;
struct Object_140C83A00_1;
struct Object_140C83A00_2;
struct Object_140C83B00;
struct Object_140C83B00_1;
struct Object_140C83C10;
struct Object_140C83C10_1;
struct Object_140C83C10_2;
struct Object_140C83CB0;
struct Object_140C83CB0_1;
struct Object_140C83D50;
struct Object_140C83D50_1;
struct Object_140C83DE0;
struct Object_140C83EC0;
struct Object_140C83EF0;
struct Object_140C83F30;
struct Object_140C83F60;
struct Object_140C83FA0;
struct Object_140C840B0;
struct Object_140C84120;
struct Object_140C84260;
struct Object_140C842F0;
struct Object_140C844B0;
struct Object_140C84540;
struct Object_140C84610;
struct Object_140C84610_in86120;
struct Object_140C846F0_1;
struct Object_140C84780;
struct Object_140C84800_1;
struct Object_140C84910;
struct Object_140C849A0_1;
struct Object_140C849A0_2;
struct Object_140C84B60;
struct Object_140C84B60_1;
struct Object_140C84B60_2;
struct Object_140C84BF0;
struct Object_140C84C20;
struct Object_140C84C20_1;
struct Object_140C84CA0;
struct Object_140C84CA0_1_in84CA0;
struct Object_140C84CA0_2;
struct Object_140C84CA0_3;
struct Object_140C84CA0_4;
struct Object_140C84FB0;
struct Object_140C84FB0_1;
struct Object_140C84FB0_2;
struct Object_140C86070;
struct Object_140C86070_in84CA0;
struct Object_140C86120;
struct Object_140C86120_1;
struct Object_140C86120_2;
struct Object_140C86880;
struct Object_140C86880_1;
struct Object_140C868E0;
struct Object_140C86920;
struct Object_140C86960;
struct Object_140C86990_1;
struct Object_140C86990_2;
struct Object_140C86E00;
struct Object_140C86E60;
struct Object_140C86EC0;
struct Object_140C86F60;
struct Object_140C87010;
struct Object_140C87090;
struct Object_140C87100;
struct Object_140C871D0;
struct Object_140C871D0_1;
struct Object_140C872A0;
struct Object_140C872A0_1;
struct Object_140C872A0_2;
struct Object_140C87330;
struct Object_140C87390;
struct Object_140C873F0;
struct Object_140C87460;
struct Object_140C87760;
struct Object_140C87800;
struct Object_140C88210_1;
struct Object_140C88580_1;
struct Object_140C88580_2;
struct Object_140C886F0;
struct Object_140C8A780;
struct Object_140C8A780_1;
struct Object_140C8A990;
struct Object_140C8A990_1;
struct Object_140C8AA30;
struct Object_140C8AA30_1;
struct Object_140C8AD80;
struct Object_140C8AD80_1;
struct Object_140C8AE50;
struct Object_140C8B4F0;
struct Object_140C8B4F0_1;
struct Object_140C8B580;
struct Object_140C8B5F0;
struct Object_140C8B6A0;
struct Object_140C8BA80;
struct Object_140C8BAF0;
struct Object_140C8C170;
struct Object_140C8C170_1;
struct Object_140C8C1E0;
struct Object_140C8C1E0_1;
struct Object_140C8E900;
struct Object_140C8E900_1;
struct Object_140C90A60;
struct Object_140C9ED20;
struct Object_140D81190;
struct Registry_1409A3300;

enum class Byte : unsigned char {};
typedef unsigned long long size_t;

typedef void (*Fn_140C86120)(void*, void*);
struct D2ClientFunction
{
    char ab00[32];                          // 0x00
    void* p20;                              // 0x20

    D2ClientFunction(const D2ClientFunction& tOther);   // 0x0000000140C8B2D0
    ~D2ClientFunction();   // 0x0000000140C8B890
};
struct D2ClientIterator
{
    void* ap00[3];                          // 0x00
};
struct D2ClientTable
{
    void* p00;                              // 0x00

    D2ClientIterator begin();   // 0x000000014047D9D0
    D2ClientIterator end();   // 0x000000014047E300
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2HotkeyStrc
{
    short nSkill;                           // 0x00
    unsigned char bLeft;                    // 0x02
    int nItemId;                            // 0x04
};
struct D2PlayerDataStrc
{
    char _unk0x00[0xC4];
    unsigned int nRightSkillId;             // 0xC4
    unsigned int nLeftSkillId;              // 0xC8
    int nRightSkillItemId;                  // 0xCC
    int nLeftSkillItemId;                   // 0xD0
    char _unk0xD4[0x14];
    Object_140C7DB00* pItemStateList;       // 0xE8
};
struct IAllocator_415AEB00
{
    Object_140C86120_2* pVtbl;              // 0x00
};
struct Object_140647610_Arg3
{
    char _unk0x00[0x18];
};
struct Object_140C82120
{
    char _unk0x00[0x2B0];
    void* p2B0;                             // 0x2B0
};
struct Object_140C821E0
{
    char _unk0x00[0x10];
    short n10;                              // 0x10
    char _unk0x12[0x2];
    short n14;                              // 0x14
    char _unk0x16[0xA];
};
struct Object_140C831A0
{
    char _unk0x00[0x2C];
    unsigned char n2C;                  // 0x2C
};
struct Object_140C83200
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_140C83480
{
    char _unk0x00[0x572];
    unsigned short n572;                    // 0x572
};
struct Object_140C834B0
{
    char _unk0x00[0x572];
    unsigned short n572;                    // 0x572
};
struct Object_140C834F0
{
    char _unk0x00[0x574];
    unsigned char n574;                 // 0x574
};
struct Object_140C83540
{
    char _unk0x00[0x574];
    unsigned char n574;                 // 0x574
};
struct Object_140C83590
{
    char _unk0x00[0x578];
    unsigned char n578;                 // 0x578
};
struct Object_140C835D0
{
    char _unk0x00[0x578];
    unsigned char n578;                 // 0x578
};
struct Object_140C83610
{
    unsigned char n00;                  // 0x00
};
struct Object_140C83610_1
{
    char _unk0x00[0x594];
    unsigned char n594;                 // 0x594
    unsigned char n595;                 // 0x595
    unsigned char n596;                 // 0x596
};
struct Object_140C83610_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140C83610_3
{
    unsigned char n00;                  // 0x00
};
struct Object_140C83680
{
    char _unk0x00[0x594];
    unsigned char n594;                 // 0x594
    unsigned char n595;                 // 0x595
    unsigned char n596;                 // 0x596
};
struct Object_140C836E0
{
    char _unk0x00[0x68C];
    int n68C;                           // 0x68C
};
struct Object_140C83740
{
    char _unk0x00[0x68C];
    int n68C;                               // 0x68C
};
struct Object_140C83770
{
    char _unk0x00[0x570];
    bool b570;                              // 0x570
};
struct Object_140C837A0
{
    char _unk0x00[0x570];
    unsigned char n570;                     // 0x570
};
struct Object_140C83930
{
    char _unk0x00[0x2B9];
    unsigned char n2B9;                 // 0x2B9
};
struct Object_140C83990
{
    char _unk0x00[0x2B9];
    unsigned char n2B9;                 // 0x2B9
};
struct Object_140C83A00_2
{
    short n00;                              // 0x00
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    int n04;                                // 0x04
};
struct Object_140C83A00
{
    char _unk0x00[0x4F0];
    Object_140C83A00_2 at4F0[1];            // 0x4F0
};
struct Object_140C83A00_1
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140C83B00_1
{
    short n00;                              // 0x00
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    int n04;                                // 0x04
};
struct Object_140C83B00
{
    char _unk0x00[0x4F0];
    Object_140C83B00_1 at4F0[1];            // 0x4F0
};
struct Object_140C83C10
{
    char _unk0x00[0x208];
    void* p208;                         // 0x208
};
struct Object_140C83C10_1
{
    char _unk0x00[0x2C8];
    void* p2C8;                         // 0x2C8
    Object_140C83C10_2* p2D0;           // 0x2D0
};
struct Object_140C83C10_2
{
    char _unk0x00[0x208];
    void* p208;                         // 0x208
};
struct Object_140C83CB0
{
    char _unk0x00[0x208];
    void* p208;                         // 0x208
};
struct Object_140C83CB0_1
{
    char _unk0x00[0x2C8];
    void* p2C8;                         // 0x2C8
    void* p2D0;                         // 0x2D0
};
struct Object_140C83D50
{
    char _unk0x00[0x2C8];
    void* p2C8;                         // 0x2C8
    void* p2D0;                         // 0x2D0
};
struct Object_140C83D50_1
{
    char _unk0x00[0x208];
    void* p208;                         // 0x208
};
struct Object_140C83DE0
{
    char _unk0x00[0x2D0];
    void* p2D0;                             // 0x2D0
};
struct Object_140C83EC0
{
    char _unk0x00[0x7C];
    int n7C;                                // 0x7C
};
struct Object_140C83EF0
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
};
struct Object_140C83F30
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
};
struct Object_140C83F60
{
    char _unk0x00[0x6B8];
    unsigned char n6B8;                     // 0x6B8
};
struct Object_140C83FA0
{
    char _unk0x00[0x748];
    unsigned char n748;                     // 0x748
};
struct Object_140C840B0
{
    char _unk0x00[0x4E0];
    int n4E0;                           // 0x4E0
};
struct Object_140C84120
{
    char _unk0x00[0x280];
    unsigned char n280;                 // 0x280
};
struct Object_140C84260
{
    char _unk0x00[0x280];
    unsigned char n280;                 // 0x280
    char _unk0x281[0x25F];
    int n4E0;                           // 0x4E0
};
struct Object_140C842F0
{
    char _unk0x00[0x4E0];
    int n4E0;                           // 0x4E0
};
struct Object_140C844B0
{
    char _unk0x00[0x280];
    unsigned char n280;                 // 0x280
    char _unk0x281[0x25F];
    int n4E0;                           // 0x4E0
};
struct Object_140C84540
{
    char _unk0x00[0x608];
    unsigned char n608;                 // 0x608
};
struct Object_140C84610
{
    char _unk0x00[0x630];
    Object_140C84610* p630;                 // 0x630
    char _unk0x638[0x78];
    unsigned char n6B0;                     // 0x6B0
};
struct Object_140C84610_in86120
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    void* p10;                              // 0x10
    char _unk0x18[0x14];
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x603];
    Object_140C84610_in86120* ptSrvNext;            // 0x630
};
struct Object_140C846F0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x624];
    void* p628;                         // 0x628
};
struct Object_140C84780
{
    int n00;                            // 0x00
    char _unk0x04[0x62C];
    void* p630;                         // 0x630
};
struct Object_140C84800_1
{
    void* _unk0x00[5];
};
struct Object_140C84910
{
    char _unk0x00[0x970];
    int n970;                           // 0x970
    unsigned char n974;                 // 0x974
};
struct Object_140C849A0_1
{
    void* p00;                          // 0x00
};
struct Object_140C849A0_2
{
    int n00;                            // 0x00
};
struct Object_140C84B60
{
    void* _unk0x00[3];
};
struct Object_140C84B60_1
{
    void* _unk0x00[3];
};
struct Object_140C84B60_2
{
    void* _unk0x00[3];
};
struct Object_140C84BF0
{
    char _unk0x00[0x138];
    void* p138;                             // 0x138
    int n140;                               // 0x140
};
struct Object_140C84C20
{
    char _unk0x00[0x138];
    void* p138;                         // 0x138
};
struct Object_140C84C20_1
{
    char _unk0x00[0x628];
    void* p628;                         // 0x628
};
struct Object_140C84CA0
{
    char _unk0x00[0x2BF20];
    unsigned char n2BF20;                   // 0x2BF20
};
struct Object_140C84CA0_1_in84CA0
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x31];
    Object_140C86070_in84CA0* p138;                 // 0x138
    int n140;                               // 0x140
};
struct Object_140C84CA0_2
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    void* p20;                              // 0x20
    char _unk0x28[0x8];
    int n30;                                // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x97];
    unsigned char nF8;                      // 0xF8
};
struct Object_140C84CA0_3
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
    int n04;                                // 0x04
};
struct Object_140C84CA0_4
{
    int n00;                                // 0x00
};
struct Object_140C84FB0_2
{
    short n00;                          // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    int n04;                            // 0x04
};
struct Object_140C84FB0
{
    char _unk0x00[0x84];
    int n84;                            // 0x84
    char _unk0x88[0x458];
    int n4E0;                           // 0x4E0
    char _unk0x4E4[0xC];
    Object_140C84FB0_2 a4F0[1];
};
struct Object_140C84FB0_1
{
    char _unk0x00[0x102];
    unsigned char n102;                 // 0x102
    char _unk0x103[0x3];
    E8 n106;                            // 0x106
    char _unk0x107[0x1A951];
    unsigned char n1AA58;               // 0x1AA58
    char _unk0x1AA59[0x1F];
    unsigned char n1AA78;               // 0x1AA78
};
struct Object_140C86070
{
    char _unk0x00[0x6B8];
    int n6B8;                               // 0x6B8
    int n6BC;                               // 0x6BC
    int n6C0;                               // 0x6C0
    char _unk0x6C4[0x4];
    int n6C8;                               // 0x6C8
    int n6CC;                               // 0x6CC
    unsigned char n6D0;                     // 0x6D0
    char _unk0x6D1[0x17];
    unsigned char n6E8;                     // 0x6E8
    char _unk0x6E9[0x17];
    unsigned char n700;                     // 0x700
    char _unk0x701[0x17];
    unsigned char n718;                     // 0x718
};
struct Object_140C86070_in84CA0
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    int n28;                                // 0x28
    char _unk0x2C[0x58];
    int n84;                                // 0x84
    int n88;                                // 0x88
    char _unk0x8C[0x4];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x27];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x97];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x15F];
    Object_140C84CA0_1_in84CA0* p2B0;               // 0x2B0
    char _unk0x2B8[0x230];
    void* p4E8;                             // 0x4E8
    unsigned char n4F0;                     // 0x4F0
    char _unk0x4F1[0xAF];
    void* p5A0;                             // 0x5A0
    char _unk0x5A8[0x80];
    Object_140C86070_in84CA0* p628;                 // 0x628
    Object_140C84610* p630;                 // 0x630
    char _unk0x638[0x60];
    unsigned char n698;                     // 0x698
    char _unk0x699[0x17];
    unsigned char n6B0;                     // 0x6B0
};
struct Object_140C86120
{
    char _unk0x00[0x102];
    unsigned char n102;                     // 0x102
    char _unk0x103[0x35];
    D2ClientStrc* p138;                     // 0x138
    int n140;                               // 0x140
};
struct Object_140C86120_1
{
    char _unk0x00[0x208];
    Object_140C86120_1* p208;               // 0x208
};
struct Object_140C86120_2
{
    char _unk0x00[0x20];
    Fn_140C86120 p20;                       // 0x20
};
struct Object_140C86880
{
    char _unk0x00[0x138];
    void* p138;                         // 0x138
};
struct Object_140C86880_1
{
    int n00;                            // 0x00
    char _unk0x04[0x624];
    void* p628;                         // 0x628
};
struct Object_140C868E0
{
    char _unk0x00[0x690];
    int n690;                               // 0x690
};
struct Object_140C86920
{
    char _unk0x00[0x694];
    int n694;                               // 0x694
};
struct Object_140C86960
{
    char _unk0x00[0x694];
    int n694;                               // 0x694
};
struct Object_140C86990_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x8];
};
struct Object_140C86990_1
{
    char _unk0x00[0x8];
    Object_140C86990_2 a08[54];
    char _unk0x368[0x8];
};
struct Object_140C86E00
{
    char _unk0x00[0x2C0];
    void* p2C0;                         // 0x2C0
};
struct Object_140C86E60
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_140C86EC0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x628];
    void* p630;                         // 0x630
};
struct Object_140C86F60
{
    int n00;                            // 0x00
    char _unk0x04[0x28];
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0x603];
    void* p630;                         // 0x630
};
struct Object_140C87010
{
    int n00;                            // 0x00
    char _unk0x04[0x14];
    void* p18;                          // 0x18
    char _unk0x20[0x610];
    void* p630;                         // 0x630
};
struct Object_140C87090
{
    char _unk0x00[0x598];
    void* p598;                         // 0x598
};
struct Object_140C87100
{
    char _unk0x00[0x598];
    void* p598;                         // 0x598
};
struct Object_140C871D0
{
    char _unk0x00[0x980];
    unsigned char n980;                     // 0x980
};
struct Object_140C871D0_1
{
    void* _unk0x00[2];
};
struct Object_140C872A0
{
    void* p00;                          // 0x00
};
struct Object_140C872A0_1
{
    char _unk0x00[0x980];
    unsigned char n980;                 // 0x980
};
struct Object_140C872A0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140C87330
{
    char _unk0x00[0x998];
    int n998;                           // 0x998
};
struct Object_140C87390
{
    char _unk0x00[0x998];
    int n998;                           // 0x998
};
struct Object_140C873F0
{
    char _unk0x00[0x4E0];
    int n4E0;                           // 0x4E0
};
struct Object_140C87460
{
    char _unk0x00[0x4E0];
    int n4E0;                           // 0x4E0
};
struct Object_140C87760
{
    long long _unk0x00[2];
};
struct Object_140C87800
{
    long long _unk0x00[2];
};
struct Object_140C88210_1
{
    UNIT* p00;                              // 0x00
    unsigned int n08;                       // 0x08
    unsigned int n0C;                       // 0x0C
};
#pragma pack(push, 1)
struct Object_140C88580_1
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    short n05;                              // 0x05
    short n07;                              // 0x07
};
#pragma pack(pop)
struct Object_140C88580_2
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x4];
    unsigned int n0C;                       // 0x0C
};
struct Object_140C886F0
{
    char _unk0x00[0x2C0];
    ROOM* hRoom;                            // 0x2C0
};
struct Object_140C8A780
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140C8A780_1
{
    Object_140C8A780* p00;              // 0x00
};
struct Object_140C8A990
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_140C8A990_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_140C8AA30
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};
struct Object_140C8AA30_1
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};
struct Object_140C8AD80
{
    Object_140C8AD80_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_140C8AD80_1
{
    char _unk0x00[0x18];
};
struct Object_140C8AE50
{
    int n00;                            // 0x00
};
struct Object_140C8B4F0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
};
struct Object_140C8B4F0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
};
struct Object_140C8B580
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x17];
    unsigned char n60;                  // 0x60
};
struct Object_140C8B5F0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                  // 0x70
};
struct Object_140C8B6A0
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x27];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x97];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x12F];
    unsigned char n280;                     // 0x280
    char _unk0x281[0x327];
    unsigned char n5A8;                     // 0x5A8
    char _unk0x5A9[0x10F];
    unsigned char n6B8;                     // 0x6B8
    char _unk0x6B9[0x77];
    unsigned char n730;                     // 0x730
    char _unk0x731[0x17];
    unsigned char n748;                     // 0x748
    char _unk0x749[0x237];
    unsigned char n980;                     // 0x980
    char _unk0x981[0x1B];
    unsigned char n99C;                     // 0x99C
    char _unk0x99D[0x27];
    int n9C4;                               // 0x9C4
    unsigned char n9C8;                     // 0x9C8
};
struct Object_140C8BA80
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                  // 0x70
};
struct Object_140C8BAF0
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x27];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x97];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x12F];
    unsigned char n280;                     // 0x280
    char _unk0x281[0x437];
    unsigned char n6B8;                     // 0x6B8
    char _unk0x6B9[0x77];
    unsigned char n730;                     // 0x730
    char _unk0x731[0x17];
    unsigned char n748;                     // 0x748
    char _unk0x749[0x237];
    unsigned char n980;                     // 0x980
    char _unk0x981[0x47];
    unsigned char n9C8;                     // 0x9C8
};
struct Object_140C8C170
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
};
struct Object_140C8C170_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
};
struct Object_140C8C1E0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                  // 0x70
};
struct Object_140C8C1E0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                  // 0x70
};
struct Object_140C8E900
{
    char _unk0x00[0x18];
};
struct Object_140C8E900_1
{
    Object_140C8E900* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_140C9ED20
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x89];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x3F];
    int n1D0;                               // 0x1D0
};
struct Registry_1409A3300
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x3C];
};

extern Object_140C84610* g_0000000149EA9900[];   // 0x0000000149EA9900
extern int g_0000000149EAA100;   // 0x0000000149EAA100
extern char g_0000000149EA98E0[];   // 0x0000000149EA98E0
// iblis: differs this file reads it as another type
extern char g_0000000145D2A923[];   // 0x0000000145D2A923
extern const char g_0000000145D2A929;   // 0x0000000145D2A929
extern const char g_0000000145D2A92A;   // 0x0000000145D2A92A
extern char g_0000000149EAA2A8[];   // 0x0000000149EAA2A8


void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void sub_00000001409133C0(UNIT*, UNIT*, void (*)(void*, int, int, void*, short));   // 0x00000001409133C0
// iblis: differs the caller's types
void sub_00000001437D55F0(void*, size_t);   // 0x00000001437D55F0
// iblis: differs the caller's types

static int sub_0000000140C874D0(int* pArg1);
static void ClientSend_SCMD_UNITCTRL(void* pArg1, void* pArg2);
static void sub_0000000140C87760(UNIT* pArg1, void* pArg2, unsigned int nArg3);
static void sub_0000000140C87800(UNIT* pArg1, void* pArg2, unsigned int nArg3);
static void sub_0000000140C878A0(void* ptClient, void* pArg2, void* pArg3);
static void sub_0000000140C87DE0(D2ClientStrc* pArg1);
static void sub_0000000140C87E80(D2ClientStrc* ptClient, ROOM* hRoomNew);
static void sub_0000000140C88210(UNIT* pArg1, Object_140C88210_1* pArg2, int nArg3, int nArg4, unsigned int* pArg5, D2ClientStrc* pArg6, int nArg7);
static void sub_0000000140C88580(D2ClientStrc* pArg1, Object_140C88580_2* pArg2);

extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140C82120
D2GameStrc* ClientGetGame(D2ClientStrc* pArg1)
{
    Object_140C82120* ptClient = (Object_140C82120*)pArg1;
#line 2191 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptClient, "ptClient");
    return (D2GameStrc*)(ptClient->p2B0);
}

// 0x0000000140C82180
int ClientGetID(int* pArg1)
{
    int* ptClient = pArg1;
#line 2060 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptClient);
    return *ptClient;
}

// 0x0000000140C821E0
void sub_0000000140C821E0(D2ClientStrc* hClient, UNIT* hUnit, Object_140C9ED20* ptGame, ROOM* hRoom, int nArg5, int nArg6)
{
#line 442 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptGame);
#line 443 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(hClient);
#line 444 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(hUnit);
    if (!ptGame || !hUnit || !hClient)
        return;
    bool bLocal1 = ((bool(*)(void*))ClientGetAct)(hClient);
    D2ClientStrc* pLocal2 = hClient;
    int nLocal3;
    int nLocal4;
    if (!hRoom)
    {
        void* pLocal5 = &ptGame->n190;
        int nLocal6 = sub_000000014090C590(*(void**)sub_0000000140BA3D00(pLocal5, (void*)(unsigned long long)bLocal1));
        int nLocal7 = GetCachedSizeX(hUnit);
        void* pLocal8 = &ptGame->n190;
        void* pLocal9 = *(void**)sub_0000000140BA3D00(pLocal8, (void*)(unsigned long long)bLocal1);
        unsigned char nLocal10 = ptGame->n106;
        hRoom = sub_000000014090BF60(nLocal10, pLocal9, nLocal6, 0, &nLocal3, &nLocal4, nLocal7);
#line 462 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
        D2_ASSERT(hRoom);
        Object_140C821E0 tLocal11;
        DUNGEON_GetRoomCoordinates(hRoom, &tLocal11);
        sub_0000000140C78EA0(hClient, RoomGetLevelID(hRoom), tLocal11.n10, tLocal11.n14);
    }
    else
    {
        nLocal3 = nArg5;
        nLocal4 = nArg6;
    }
    ClientSetRoom(hClient, hRoom);
    sub_0000000140C98890(hUnit, nLocal3, nLocal4, ptGame, hRoom, 0);
    pLocal2->dwFlags &= -2;
    int nLocal12 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp", 481);
    unsigned char nLocal13 = UnitGetType(hUnit);
    D2GAME_PACKETS_SendPacket0x15(hClient, 21, nLocal13, nLocal12, (unsigned short)nLocal3, (unsigned short)nLocal4, 1, 0);
    sub_0000000140C77B20(hClient, ptGame->n1D0);
    void* pLocal14 = INVENTORY_GetFirstCorpse((D2InventoryStrc*)((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp", 488));
    while (pLocal14)
    {
        int nLocal15 = sub_0000000140A728E0(pLocal14);
        if (!sub_0000000140A729C0(pLocal14))
        {
            unsigned short nLocal16 = ((unsigned short(*)(void*))sub_0000000140A72950)(pLocal14);
            pLocal14 = sub_0000000140A72870(pLocal14);
            sub_0000000140A70880((D2InventoryStrc*)((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp", 500), nLocal15, 0);
            if (nLocal15 != 0 && nLocal16)
                D2GAME_MERCS_Create(ptGame, hUnit, nLocal16, nLocal15, 0xFFFF, 0, 0);
            continue;
        }
        UNIT* pLocal17 = (UNIT*)((void*(*)(Object_140C9ED20*, int, int))SUNIT_GetServerUnit)(ptGame, 0, nLocal15);
        if (pLocal17)
        {
            int nLocal18 = DUNGEON_GetTownLevelIdFromActNo(ptGame->n106, bLocal1);
            int nLocal19 = 0;
            int nLocal20 = 0;
            int nLocal21 = GetCachedSizeX(pLocal17);
            void* pLocal22 = &ptGame->n190;
            void* pLocal23 = *(void**)sub_0000000140BA3D00(pLocal22, (void*)(unsigned long long)bLocal1);
            unsigned char nLocal24 = ptGame->n106;
            ROOM* pLocal25 = sub_000000014090BF60(nLocal24, pLocal23, nLocal18, 0, &nLocal19, &nLocal20, nLocal21);
            D2CoordStrc tLocal26;
            tLocal26.nX = nLocal19;
            tLocal26.nY = nLocal20;
            PLAYER_PlaceCorpse((D2GameStrc*)ptGame, pLocal25, nLocal15, &tLocal26);
        }
        pLocal14 = sub_0000000140A72870(pLocal14);
    }
    sub_0000000140DF88A0(ptGame, hUnit);
}

// 0x0000000140C82790
void sub_0000000140C82790(D2ClientStrc* pArg1, UNIT* pArg2)
{
    D2ClientStrc* ptClient = pArg1;
    D2GameStrc* pLocal1 = ptClient->ptGame;
#line 1990 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptClient);
    UNIT* pLocal2 = ClientGetControlUnit(pArg1, 0);
    if (pArg2 == pLocal2)
        return;
    void* pLocal3 = sub_0000000140C9E3B0(pLocal1, pArg2);
    if (!pLocal3)
        return;
#line 2002 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptClient->hRoom);
    void** pLocal4;
    unsigned int nLocal5;
    RoomGetClientRooms(ptClient->hRoom, (ROOM***)(&pLocal4), (int*)(&nLocal5));
    unsigned int nLocal6 = 0;
    for (; nLocal6 < nLocal5; ++nLocal6)
    {
#line 2008 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
        D2_ASSERT_TEXT(pLocal4[(unsigned long long)nLocal6], "phClientRooms[i]");
        if (pLocal3 == pLocal4[(unsigned long long)nLocal6])
            break;
    }
    if (nLocal6 < nLocal5)
        return;
    SUNITMSG_SendUnitToClient(pLocal1, pArg2, pArg1);
}

// 0x0000000140C82910
UNIT* ClientGetControlUnit(D2ClientStrc* pArg1, int nArg2)
{
    D2ClientStrc* ptClient = pArg1;
#line 303 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptClient);
    if (ptClient->dwFlags & 1)
        return ptClient->p278;
    if (nArg2 != 0)
        return ptClient->p278;
    if (!ptClient->p278)
        return nullptr;
    UNIT* pLocal1 = SUNIT_GetServerUnit(ptClient->ptGame, ptClient->n26C, ptClient->n270);
    if (!pLocal1)
        ptClient->p278 = pLocal1;
    return pLocal1;
}

// 0x0000000140C82A00
void* ClientGetCachedUnit(D2GameStrc* pArg1, D2ClientStrc* pArg2)
{
    D2ClientStrc* ptClient = pArg2;
#line 1893 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptClient);
    if (!(ptClient->dwFlags & 2))
        return nullptr;
    UNIT* pLocal1 = SUNIT_GetServerUnit(pArg1, ptClient->n2A0, ptClient->n2A4);
    if (pLocal1 && !sub_0000000140C82BB0(pLocal1, pArg2))
        pLocal1 = nullptr;
    if (!pLocal1)
        ptClient->dwFlags &= -3;
    return pLocal1;
}

// 0x0000000140C82AE0
void ClientSetCachedUnit(D2ClientStrc* pArg1, UNIT* pArg2)
{
    D2ClientStrc* ptClient = pArg1;
#line 1915 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptClient);
    if (!pArg2)
    {
        ptClient->dwFlags &= -3;
        return;
    }
    ptClient->n2A0 = UnitGetType(pArg2);
    ptClient->n2A4 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp", 0x784);
    ptClient->dwFlags |= 2;
}

// 0x0000000140C82BB0
int sub_0000000140C82BB0(void* pArg1, void* pArg2)
{
    void* pLocal1 = UnitGetRoom((UNIT*)pArg1);
    if (!pLocal1)
    {
        return 0;
    }
    unsigned long long nLocal3;
    void* pLocal2;
    sub_000000014090DCB0((ROOM*)pLocal1, &pLocal2, (void**)(&nLocal3));
    unsigned long long nLocal4 = 0;
    for (; nLocal4 < nLocal3; ++nLocal4)
    {
        if ((void*)((long long*)pLocal2)[nLocal4] == pArg2)
        {
            return 1;
        }
    }
    return 0;
}

// 0x0000000140C82C40
void ClientSetPlayerUnit(D2ClientStrc* pArg1, UNIT* pArg2)
{
    D2ClientStrc* ptClient = pArg1;
#line 329 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptClient);
    if (pArg2)
    {
        ptClient->n26C = UnitGetType(pArg2);
        ptClient->n270 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp", 334);
        ptClient->p278 = pArg2;
        return;
    }
    ptClient->p278 = nullptr;
}

// 0x0000000140C82D00
void sub_0000000140C82D00(void* pArg1, D2ClientStrc* pArg2, int nArg3)
{
    D2ClientStrc* pLocal1 = pArg2;
    UNIT* pLocal2 = ClientGetControlUnit(pArg2, 0);
    ROOM* pLocal3 = UnitGetRoom(pLocal2);
    pLocal1->nClass = (unsigned char)nArg3;
    int nLocal4 = UnitGetGameX(pLocal2);
    int nLocal5 = UnitGetGameY(pLocal2);
    int nLocal6 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp", 0x8F0);
    int nLocal7 = UnitGetType(pLocal2);
    ROOM* pLocal8 = UnitGetRoom(pLocal2);
    DUNGEON_AllocDrlgDelete(pLocal8, nLocal7, nLocal6);
    ((void(*)(void*, void*))GameFreeUnit)(pArg1, pLocal2);
    ((int(*)(void*, void*, void*, int, int))sub_0000000140C85800_AddPlayerToGame)(pArg2, pArg1, pLocal3, nLocal4, nLocal5);
    UNIT* pLocal9 = ClientGetControlUnit(pArg2, 1);
    ((void(*)(void*, void*, void*, void*, int, int))sub_0000000140C821E0)(pArg2, pLocal9, pArg1, pLocal3, nLocal4, nLocal5);
}

// 0x0000000140C82E50
void sub_0000000140C82E50(D2ClientStrc* pArg1, int nArg2)
{
    D2ClientStrc* ptClient = pArg1;
#line 2203 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptClient);
    ptClient->nClass = (unsigned char)nArg2;
    UNIT* pLocal1 = ClientGetControlUnit(pArg1, 0);
    ROOM* pLocal2 = UnitGetRoom(pLocal1);
    ptClient->nClass = (unsigned char)nArg2;
    int nLocal3 = UnitGetGameX(pLocal1);
    int nLocal4 = UnitGetGameY(pLocal1);
    void* pLocal5 = ((void*(*)(void*))ClientGetGame)(pArg1);
    int nLocal6 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp", 0x8A8);
    int nLocal7 = UnitGetType(pLocal1);
    ROOM* pLocal8 = UnitGetRoom(pLocal1);
    DUNGEON_AllocDrlgDelete(pLocal8, nLocal7, nLocal6);
    ((void(*)(void*, void*))GameFreeUnit)(pLocal5, pLocal1);
    ((int(*)(void*, void*, void*, int, int))sub_0000000140C85800_AddPlayerToGame)(pArg1, pLocal5, pLocal2, nLocal3, nLocal4);
    UNIT* pLocal9 = ClientGetControlUnit(pArg1, 1);
    ((void(*)(void*, void*, void*, void*, int, int))sub_0000000140C821E0)(pArg1, pLocal9, pLocal5, pLocal2, nLocal3, nLocal4);
    ptClient->dwFlags &= -2;
    ClientSetRoom(pArg1, pLocal2);
}

// 0x0000000140C83010
void* sub_0000000140C83010(D2ClientStrc* pArg1, int nArg2, void* pArg3)
{
    D2ClientStrc* ptClient = pArg1;
#line 2240 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptClient);
    UNIT* pLocal1 = ClientGetControlUnit(pArg1, 0);
    ROOM* pLocal2 = UnitGetRoom(pLocal1);
    unsigned char nLocal3 = ptClient->nClass;
    ptClient->nClass = (unsigned char)nArg2;
    int nLocal4 = (int)pArg3;
    int nLocal5 = *(int*)((char*)&pArg3 + 4);
    void* pLocal6 = ClientGetGame(pArg1);
    sub_0000000140C85800_AddPlayerToGame(pArg1, (D2GameStrc*)pLocal6, pLocal2, nLocal4, nLocal5);
    UNIT* pLocal7 = ClientGetControlUnit(pArg1, 1);
    sub_0000000140C821E0(pArg1, pLocal7, (Object_140C9ED20*)pLocal6, pLocal2, nLocal4, nLocal5);
    ptClient->dwFlags &= -2;
    ClientSetRoom(pArg1, pLocal2);
    ptClient->nClass = nLocal3;
    ClientSetPlayerUnit(pArg1, pLocal1);
    ClientSend_SCMD_UNITCTRL(pArg1, pLocal1);
    return pLocal7;
}

// 0x0000000140C831A0
void* ClientGetPlayerName(void* pArg1)
{
    Object_140C831A0* ptClient = (Object_140C831A0*)pArg1;
#line 2343 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptClient, "ptClient");
    return &ptClient->n2C;
}

// 0x0000000140C83200
int ClientGetClassId(void* pArg1)
{
    Object_140C83200* ptClient = (Object_140C83200*)pArg1;
#line 2072 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptClient, "ptClient");
    return ptClient->n0C;
}

// 0x0000000140C83260
void ClientSetClassId(D2ClientStrc* pArg1, int nArg2)
{
    D2ClientStrc* pLocal1 = pArg1;
    pLocal1->nClass = (unsigned char)nArg2;
}

// 0x0000000140C83290
void ClientSetSaveFlags(D2ClientStrc* pArg1, unsigned short nArg2)
{
    D2ClientStrc* pLocal1 = pArg1;
    pLocal1->nCharFlags = nArg2;
}

// 0x0000000140C832C0
unsigned short ClientGetSaveFlags(D2ClientStrc* pArg1)
{
    D2ClientStrc* pLocal1 = pArg1;
    return pLocal1->nCharFlags;
}

// 0x0000000140C832F0
void ClientToggleFlag(D2ClientStrc* pArg1, unsigned short nArg2, int nArg3)
{
    D2ClientStrc* pLocal1 = pArg1;
    if (nArg3 != 0)
    {
        pLocal1->nCharFlags |= nArg2;
        return;
    }
    pLocal1->nCharFlags &= ~nArg2;
}

// 0x0000000140C83360
int ClientTestFlag(D2ClientStrc* pArg1, unsigned short nArg2)
{
    D2ClientStrc* pLocal1 = pArg1;
    return pLocal1->nCharFlags & nArg2;
}

// 0x0000000140C833A0
void CLIENTS_UpdateCharacterProgression(D2ClientStrc* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = pArg1->nCharFlags & 0xFFFFE0FF;
    int nLocal2;
    if (Byte(pArg1->nVersion) != Byte(1))
        nLocal2 = 5;
    else
        nLocal2 = 4;
    int nLocal3 = nArg2 + nArg3 * nLocal2;
    if (nLocal3 < sub_0000000140BE1320(pArg1->nCharFlags))
        return;
    sub_000000014057B090(&pArg1->nCharFlags, nArg2 + nArg3 * nLocal2);
#line 2149 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(nLocal1 == (pArg1->nCharFlags & 0xFFFFE0FF), "dwPlayerFlags == (DWORD)(((SCLIENT*)hClient)->wPlayerFlags & (~SAVE_MASK_LEVEL))");
}

// 0x0000000140C83480
unsigned short ClientGetGuildFlags(Object_140C83480* pArg1)
{
    Object_140C83480* pLocal1 = pArg1;
    return pLocal1->n572;
}

// 0x0000000140C834B0
void ClientSetGuildFlags(Object_140C834B0* pArg1, unsigned short nArg2)
{
    Object_140C834B0* pLocal1 = pArg1;
    pLocal1->n572 = nArg2;
}

// 0x0000000140C834F0
void* ClientGetGuildTag(void* pArg1, void* pArg2)
{
    Object_140C834F0* pLocal1 = (Object_140C834F0*)pArg1;
    return memcpy(pArg2, &pLocal1->n574, 4);
}

// 0x0000000140C83540
void* ClientSetGuildTag(void* pArg1, void* pArg2)
{
    Object_140C83540* pLocal1 = (Object_140C83540*)pArg1;
    return memcpy(&pLocal1->n574, pArg2, 4);
}

// 0x0000000140C83590
void ClientGetGuildName(void* pArg1, void* pArg2)
{
    Object_140C83590* pLocal1 = (Object_140C83590*)pArg1;
    bcStrCopy((char*)((Registry_1409A3300*)pArg2), (unsigned long long)28, (const char*)(&pLocal1->n578));
}

// 0x0000000140C835D0
void ClientSetGuildName(void* pArg1, void* pArg2)
{
    Object_140C835D0* pLocal1 = (Object_140C835D0*)pArg1;
    sub_0000000140510340((Registry_1409A3300*)(&pLocal1->n578), pArg2);
}

// 0x0000000140C83610
void ClientGetGuildColorAndEmblem(void* pArg1, Object_140C83610* pArg2, Object_140C83610_2* pArg3, Object_140C83610_3* pArg4)
{
    Object_140C83610_1* pLocal1 = (Object_140C83610_1*)pArg1;
    pArg2->n00 = pLocal1->n594;
    pArg3->n00 = pLocal1->n595;
    pArg4->n00 = pLocal1->n596;
}

// 0x0000000140C83680
void ClientSetGuildColorAndEmblem(void* pArg1, unsigned char nArg2, unsigned char nArg3, unsigned char nArg4)
{
    Object_140C83680* pLocal1 = (Object_140C83680*)pArg1;
    pLocal1->n594 = nArg2;
    pLocal1->n595 = nArg3;
    pLocal1->n596 = nArg4;
}

// 0x0000000140C836E0
void ClientSetExpLoss(void* pArg1, int nArg2)
{
    Object_140C836E0* pLocal1 = (Object_140C836E0*)pArg1;
#line 2675 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0, "nExpLoss >= 0");
    pLocal1->n68C = nArg2;
}

// 0x0000000140C83740
int ClientGetExpLoss(Object_140C83740* pArg1)
{
    Object_140C83740* pLocal1 = pArg1;
    return pLocal1->n68C;
}

// 0x0000000140C83770
bool ClientGetSwitchWeapon(Object_140C83770* pArg1)
{
    Object_140C83770* pLocal1 = pArg1;
    return pLocal1->b570;
}

// 0x0000000140C837A0
void ClientSetWeaponSwitch(Object_140C837A0* pArg1, unsigned char nArg2)
{
    Object_140C837A0* pLocal1 = pArg1;
    pLocal1->n570 = nArg2;
}

// 0x0000000140C837D0
bool ClientGetAct(D2ClientStrc* pArg1)
{
    D2ClientStrc* ptClient = pArg1;
#line 1935 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptClient);
    return (*(bool*)&ptClient->n2B8);
}

// 0x0000000140C83830
void ClientSetAct(void* pArg1, unsigned char bAct)
{
    D2ClientStrc* ptClient = (D2ClientStrc*)pArg1;
#line 1946 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptClient);
    D2GameStrc* ptGame = (D2GameStrc*)ClientGetGame(ptClient);
#line 1950 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptGame);
#line 1953 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(bAct < ((int(*)(unsigned char))DataTablesGetNumActs)(ptGame->gameVersion), "bAct < DataTablesGetNumActs(ptGame->gameVersion)");
    ClientSetActCopy(pArg1, ptClient->n2B8);
    ptClient->n2B8 = bAct;
}

// 0x0000000140C83930
unsigned char ClientGetActCopy(void* pArg1)
{
    Object_140C83930* ptClient = (Object_140C83930*)pArg1;
#line 1966 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptClient, "ptClient");
    return (unsigned char)ptClient->n2B9;
}

// 0x0000000140C83990
void ClientSetActCopy(void* pArg1, unsigned char nArg2)
{
    Object_140C83990* ptClient = (Object_140C83990*)pArg1;
#line 1977 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptClient, "ptClient");
    ptClient->n2B9 = nArg2;
}

// 0x0000000140C83A00
void ClientSetHotkeySkill(Object_140C83A00* hClient, int nArg2, unsigned int nArg3, int nArg4, int nArg5)
{
#line 2559 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(hClient);
    if (!hClient)
        return;
    Object_140C83A00* pLocal1 = hClient;
#line 2566 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT((int)nArg3 >= -1 && (int)nArg3 < DataTablesGetNumSkills(((Object_140C83A00_1*)ClientGetGame((D2ClientStrc*)pLocal1))->n106), "nSkill >= -1 && nSkill < DataTablesGetNumSkills(ClientGetGame(ptClient)->gameVersion)");
    pLocal1->at4F0[nArg2].n00 = (short)nArg3;
    pLocal1->at4F0[nArg2].n02 = (unsigned char)nArg4;
    pLocal1->at4F0[nArg2].n04 = nArg5;
}

// 0x0000000140C83B00
void ClientGetHotkeySkill(Object_140C83B00* hClient, int nArg2, int* pArg3, int* pArg4, int* pArg5)
{
#line 2581 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(hClient);
    if (!hClient)
        return;
    Object_140C83B00* pLocal1 = hClient;
    *pArg3 = pLocal1->at4F0[nArg2].n00;
    *pArg4 = pLocal1->at4F0[nArg2].n02;
    *pArg5 = pLocal1->at4F0[nArg2].n04;
}

// 0x0000000140C83BD0
D2ClientStrc* CLIENTS_GetNext(D2ClientStrc* pClient)
{
    return pClient->pNext;
}

// 0x0000000140C83C10
void ClientSetPacketNode(void* pArg1, void* pArg2)
{
    Object_140C83C10* pLocal1 = (Object_140C83C10*)pArg2;
    Object_140C83C10_1* pLocal2 = (Object_140C83C10_1*)pArg1;
    pLocal1->p208 = 0;
    if (!pLocal2->p2D0)
    {
        pLocal2->p2C8 = pLocal1;
        pLocal2->p2D0 = (Object_140C83C10_2*)pLocal1;
        return;
    }
    pLocal2->p2D0->p208 = pLocal1;
    pLocal2->p2D0 = (Object_140C83C10_2*)pLocal1;
}

// 0x0000000140C83CB0
void ClientSetPacketNode2(void* pArg1, void* pArg2)
{
    Object_140C83CB0* pLocal1 = (Object_140C83CB0*)pArg2;
    Object_140C83CB0_1* pLocal2 = (Object_140C83CB0_1*)pArg1;
    pLocal1->p208 = 0;
    if (!pLocal2->p2C8)
    {
        pLocal1->p208 = pLocal2->p2C8;
        pLocal2->p2C8 = pLocal1;
        return;
    }
    pLocal2->p2C8 = pLocal1;
    pLocal2->p2D0 = pLocal1;
}

// 0x0000000140C83D50
void* ClientGetPacketHead(void* pArg1)
{
    Object_140C83D50* pLocal1 = (Object_140C83D50*)pArg1;
    Object_140C83D50_1* pLocal2 = (Object_140C83D50_1*)pLocal1->p2C8;
    if (pLocal1->p2D0 == pLocal2)
    {
        pLocal1->p2D0 = 0;
        pLocal1->p2C8 = 0;
    }
    if (pLocal2)
    {
        pLocal1->p2C8 = pLocal2->p208;
    }
    return pLocal2;
}

// 0x0000000140C83DE0
void* ClientGetTail2D0(Object_140C83DE0* pArg1)
{
    Object_140C83DE0* pLocal1 = pArg1;
    return pLocal1->p2D0;
}

// 0x0000000140C83E10
void* sub_0000000140C83E10(D2ClientStrc* pArg1)
{
    D2ClientStrc* pLocal1 = pArg1;
    return pLocal1->p2C8;
}

// 0x0000000140C83E40
void ClientGetCharacterId(D2ClientStrc* pArg1, void** pArg2)
{
    D2ClientStrc* pLocal1 = pArg1;
    *pArg2 = (*(void**)&pLocal1->nSession);
}

// 0x0000000140C83E80
void ClientGetAccountId(D2ClientStrc* pArg1, void** pArg2)
{
    D2ClientStrc* pLocal1 = pArg1;
    *pArg2 = (*(void**)&pLocal1->nAccountId);
}

// 0x0000000140C83EC0
void ClientGetAccountCreated(Object_140C83EC0* pArg1, int* pArg2)
{
    Object_140C83EC0* pLocal1 = pArg1;
    *pArg2 = pLocal1->n7C;
}

// 0x0000000140C83EF0
void sub_0000000140C83EF0(Object_140C83EF0* pArg1, int* pArg2)
{
    Object_140C83EF0* pLocal1 = pArg1;
    *pArg2 = pLocal1->n168;
}

// 0x0000000140C83F30
void sub_0000000140C83F30(Object_140C83F30* pArg1, int nArg2)
{
    Object_140C83F30* pLocal1 = pArg1;
    pLocal1->n168 = nArg2;
}

// 0x0000000140C83F60
void ClientGetTradeState(Object_140C83F60* pArg1, void** pArg2)
{
    Object_140C83F60* pLocal1 = pArg1;
    *pArg2 = &pLocal1->n6B8;
}

// 0x0000000140C83FA0
void* sub_0000000140C83FA0(Object_140C83FA0* pArg1)
{
    Object_140C83FA0* pLocal1 = pArg1;
    return &pLocal1->n748;
}

// 0x0000000140C83FD0
void sub_0000000140C83FD0(D2ClientStrc* pArg1, UNIT* pArg2, unsigned short nArg3, unsigned short nArg4, int nArg5, int nArg6)
{
    if (!pArg1 || !pArg2)
        return;
    if (UnitGetClient(pArg2) == pArg1)
    {
        int nLocal1 = 15;
        pArg1->n4DC = pArg1->ptGame->nFrame + 15;
    }
    int nLocal2 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp", 0xB4E);
    unsigned char nLocal3 = UnitGetType(pArg2);
    D2GAME_PACKETS_SendPacket0x15(pArg1, 21, nLocal3, nLocal2, nArg3, nArg4, nArg5, nArg6);
}

// 0x0000000140C840B0
void CLIENTS_SetPlayerUnitAlive(void* pArg1)
{
    Object_140C840B0* ptClient = (Object_140C840B0*)pArg1;
#line 545 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptClient, "ptClient");
    ptClient->n4E0 |= 1;
}

// 0x0000000140C84120
void* ClientGetSaveSectionData(void* pArg1, void* pArg2)
{
    Object_140C84120* ptClient = (Object_140C84120*)pArg1;
#line 2443 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptClient, "ptClient");
    if (pArg2 >= sub_0000000140C8EF90(&ptClient->n280))
    {
        return 0;
    }
    void* pLocal2 = &ptClient->n280;
    return sub_0000000140486430(sub_0000000140C8C2A0(pLocal2, pArg2));
}

// 0x0000000140C84260
void ClientClearSaveData(void* pArg1)
{
    Object_140C84260* ptClient = (Object_140C84260*)pArg1;
#line 2467 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptClient, "ptClient");
    sub_0000000140C8EA50(&ptClient->n280);
    sub_0000000140C8EE50(&ptClient->n280);
    ptClient->n4E0 &= 0xFFFFFFEF;
}

// 0x0000000140C842F0
void sub_0000000140C842F0(void* pArg1)
{
    Object_140C842F0* ptClient = (Object_140C842F0*)pArg1;
#line 2480 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptClient, "ptClient");
    ptClient->n4E0 |= 16;
}

// 0x0000000140C84360
bool ClientSetSaveData(int nArg1, long long nArg2, long long nArg3, unsigned char nArg4)
{
    D2ClientStrc* pLocal1 = (D2ClientStrc*)ClientOpenFromId(nArg1);
    if (!pLocal1)
        return false;
    Object_140C8AD80* pLocal2 = (Object_140C8AD80*)(&pLocal1->n280);
    if (nArg4)
        sub_0000000140C8AD80(pLocal2);
    if (sub_0000000140C8ED30(pLocal2))
        return false;
    void* pLocal3 = sub_0000000140C8E900((Object_140C8E900_1*)pLocal2);
    void* pLocal4 = sub_00000001403977C0(sub_0000000140C8E900((Object_140C8E900_1*)pLocal2));
    sub_0000000140941CE0(pLocal3, pLocal4, (void*)nArg2, (void*)(nArg2 + nArg3));
    int nLocal5 = 0xAA55AA55;
    if (size(sub_0000000140C8E900((Object_140C8E900_1*)pLocal2)) > (void*)0x4000 && (sub_0000000140C8EF90(pLocal2) == (void*)1 || !memcmp(sub_0000000140486430(sub_0000000140C8E900((Object_140C8E900_1*)pLocal2)), (const void*)(&nLocal5), 4)))
        return false;
    if (nArg3 == 0)
        pLocal1->dwFlags |= 8;
    return true;
}

// 0x0000000140C844B0
int ClientHasSaveData(void* pArg1)
{
    Object_140C844B0* ptClient = (Object_140C844B0*)pArg1;
#line 2491 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptClient, "ptClient");
    if (ptClient->n4E0 & 16 && !sub_0000000140C8ED30(&ptClient->n280))
    {
        return 1;
    }
    return 0;
}

// 0x0000000140C84540
void* ClientGetPlayerData(void* hClient)
{
#line 2870 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(hClient, "hClient");
    Object_140C84540* pLocal1 = (Object_140C84540*)hClient;
    return &pLocal1->n608;
}

// 0x0000000140C845A0
void ClearClientsList()
{
    int nLocal1 = 0;
    for (; nLocal1 < 256; ++nLocal1)
    {
        ((long long*)g_0000000149EA9900)[nLocal1] = 0;
    }
    g_0000000149EAA100 = 1;
}

// 0x0000000140C84610
void* sub_0000000140C84610(void* pArg1)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    if (g_0000000149EAA100 == 0)
    {
        sub_0000000140C8AEF0(pArg1, &nLocal1, &nLocal2);
        return pArg1;
    }
    for (int nLocal3 = 0; nLocal3 < 256; ++nLocal3)
    {
        Object_140C84610* pLocal4 = g_0000000149EA9900[nLocal3];
        while (pLocal4)
        {
            if (Byte(pLocal4->n6B0) != Byte(1))
                ++nLocal2;
            else
                ++nLocal1;
            pLocal4 = pLocal4->p630;
        }
    }
    sub_0000000140C8AEF0(pArg1, &nLocal1, &nLocal2);
    return pArg1;
}

// 0x0000000140C846F0
D2ClientStrc* GameGetClientByID(D2GameStrc* ptGame, int nArg2)
{
#line 284 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
    Object_140C846F0_1* pLocal1 = (Object_140C846F0_1*)(*(void**)&ptGame->pClientList);
    while (pLocal1)
    {
        if (pLocal1->n00 == nArg2)
        {
            return (D2ClientStrc*)(pLocal1);
        }
        pLocal1 = (Object_140C846F0_1*)pLocal1->p628;
    }
    return 0;
}

// 0x0000000140C84780
void* ClientOpenFromId(int nArg1)
{
    int nLocal1 = sub_0000000140C874D0(&nArg1);
    Object_140C84780* pLocal2 = (Object_140C84780*)((long long*)g_0000000149EA9900)[nLocal1];
    while (pLocal2)
    {
        if (pLocal2->n00 == nArg1)
        {
            return pLocal2;
        }
        pLocal2 = (Object_140C84780*)pLocal2->p630;
    }
    return 0;
}

// 0x0000000140C847F0
void sub_0000000140C847F0(int nArg1)
{
}

// 0x0000000140C84800
void ClientSetQueuedPacketData(D2ClientStrc* ptClient, void* pArg2, int nArg3, int nArg4)
{
#line 262 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptClient, "ptClient");
#line 263 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(nArg3 > 0 && (unsigned long long)(long long)nArg3 < 520, "len > 0 && len < MAX_PACKET_SIZE");
    if (nArg3 < 0 || (unsigned long long)(long long)nArg3 > 520)
    {
        return;
    }
    memcpy(&ptClient->n764, pArg2, (long long)nArg3);
    ptClient->n96C = nArg3;
    ptClient->n970 = nArg4;
    ptClient->n974 = 25;
    int nLocal1 = ClientGetID((int*)ptClient);
    Object_140C84800_1 tLocal2;
    sub_0000000140472C10((Object_140472C10*)g_0000000149EA98E0, &tLocal2, &nLocal1);
}

// 0x0000000140C84910
void ClientSetQueuedPacketFrame(Object_140C84910* ptClient, int nArg2)
{
#line 253 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptClient, "ptClient");
    --ptClient->n974;
    ptClient->n970 = nArg2;
}

// 0x0000000140C84980
void ClientResetQueuedPacketFrames(D2ClientStrc* pArg1)
{
    pArg1->n974 = 0;
}

// 0x0000000140C849A0
bool ClientGetQueuedPacketData(D2ClientStrc* pArg1, Object_140C849A0_1* pArg2, Object_140C849A0_2* pArg3)
{
    if (!pArg1)
    {
        return false;
    }
    if (pArg1->n96C < 1)
    {
        return false;
    }
    if (pArg1->n974 < 1)
    {
        return false;
    }
    pArg2->p00 = &pArg1->n764;
    pArg3->n00 = pArg1->n96C;
    return true;
}

// 0x0000000140C84A10
void sub_0000000140C84A10_ForEachClient(const D2ClientFunction& pfnCallback)
{
    ((D2ClientFunction(*)(D2ClientIterator, D2ClientIterator, D2ClientFunction))sub_0000000140C8AE50)((*(D2ClientTable*)g_0000000149EA98E0).begin(), (*(D2ClientTable*)g_0000000149EA98E0).end(), pfnCallback);
}

// 0x0000000140C84B60
void* sub_0000000140C84B60(int nArg1)
{
    Object_140C84B60 tLocal1;
    sub_0000000140648E40(g_0000000149EA98E0, &tLocal1, &nArg1);
    Object_140C84B60_1 tLocal2;
    if (sub_0000000140477760(&tLocal1, sub_000000014047E300(g_0000000149EA98E0, &tLocal2)))
    {
        Object_140C84B60_2 tLocal3;
        return sub_0000000140647610(g_0000000149EA98E0, &tLocal3, *(Object_140647610_Arg3*)(&tLocal1));
    }
}

// 0x0000000140C84BF0
void GAME_ClearClientList(Object_140C84BF0* pArg1)
{
    pArg1->n140 = 0;
    pArg1->p138 = nullptr;
}

// 0x0000000140C84C20
void GameDeallocateClients(Object_140C84C20* pArg1)
{
    Object_140C84C20_1* pLocal1 = (Object_140C84C20_1*)pArg1->p138;
    while (pLocal1)
    {
        void* pLocal2 = pLocal1;
        pLocal1 = (Object_140C84C20_1*)pLocal1->p628;
        sub_0000000140C84B60(ClientGetID((int*)pLocal2));
        void* pLocal3 = sub_0000000141A00380();
        sub_0000000140C8A520(pLocal3, pLocal2);
    }
}

// 0x0000000140C84CA0
void* GameCreateClient(Object_140C84CA0_1* pArg1, int nArg2, Object_140C84CA0_2* pArg3)
{
    Object_140C86070_in84CA0* pLocal1 = (Object_140C86070_in84CA0*)sub_0000000140C8A780(sub_0000000141A00380());
    if (!pLocal1)
        return nullptr;
    pLocal1->n00 = nArg2;
    pLocal1->p4E8 = &((Object_140C84CA0*)((unsigned long long(*)())sub_0000000143701610)())->n2BF20;
    pLocal1->p2B0 = ((Object_140C84CA0_1_in84CA0*)pArg1);
    pLocal1->p10 = pArg3->p20;
    pLocal1->p18 = pArg3->p00;
    pLocal1->n28 = pArg3->n08;
    pLocal1->p20 = pArg3->p10;
    pLocal1->n84 = pArg3->n18;
    pLocal1->n88 = pArg3->n30;
    Erase(&pLocal1->n90, &pArg3->n38);
    sub_0000000140C8C1E0((Object_140C8C1E0*)(&pLocal1->nB8), (Object_140C8C1E0_1*)(sub_0000000140C8AF70(&pArg3->n60)));
    sub_0000000140C8BBE0(&pLocal1->n150, sub_0000000140C8AF80(&pArg3->nF8));
    void* pLocal2 = (void*)sub_0000000143794CB0();
    pLocal1->p5A0 = pLocal2;
    ClientInitTradeState((Object_140C86070*)pLocal1);
    Object_140C84CA0_3* pLocal3 = (Object_140C84CA0_3*)(&pLocal1->n4F0);
    Object_140C84CA0_3* pLocal4 = pLocal3;
    for (Object_140C84CA0_3* pLocal5 = pLocal3 + 16; pLocal4 != pLocal5; ++pLocal4)
    {
        Object_140C84CA0_3* pLocal6 = pLocal4;
        pLocal6->n00 = -1;
        pLocal6->n04 = -1;
    }
    Object_140C84CA0_4* pLocal7 = (Object_140C84CA0_4*)(&pLocal1->n698);
    Object_140C84CA0_4* pLocal8 = pLocal7;
    for (Object_140C84CA0_4* pLocal9 = pLocal7 + 6; pLocal8 != pLocal9; ++pLocal8)
    {
        Object_140C84CA0_4* pLocal10 = pLocal8;
        pLocal10->n00 = 0;
    }
    pLocal1->p628 = ((Object_140C84CA0_1_in84CA0*)pArg1)->p138;
    ((Object_140C84CA0_1_in84CA0*)pArg1)->p138 = pLocal1;
    int nLocal11 = sub_0000000140C874D0(&nArg2);
    pLocal1->p630 = g_0000000149EA9900[nLocal11];
    g_0000000149EA9900[nLocal11] = (Object_140C84610*)pLocal1;
    pLocal1->n6B0 = ((Object_140C84CA0_1_in84CA0*)pArg1)->n106;
    ++((Object_140C84CA0_1_in84CA0*)pArg1)->n140;
    return pLocal1;
}

// 0x0000000140C84FB0
int ClientAddPlayerToGame(D2ClientStrc* pArg1, Object_140C84FB0_1* ptGame)
{
    void* pLocal2 = 0;
#line 605 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
    Object_140C84FB0* ptClient = (Object_140C84FB0*)pArg1;
#line 608 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptClient, "ptClient");
    ptClient->n4E0 |= 1;
    int nLocal4 = sub_0000000140D9B350(ptGame);
    sub_0000000140BA72B0(&ptGame->n1AA78);
    int nLocal1 = sub_0000000140BCAED0(ptGame, pArg1, ClientGetPlayerName(pArg1), &pLocal2);
    ClientClearSaveData(pArg1);
    if (nLocal1)
    {
        sub_0000000140BA72B0(&ptGame->n1AA78);
        LOGMANAGER_LogWritePrefixedLine((char const*)g_0000000145D2A923, "[PLAYER LOAD]  ClientAddPlayerToGame()  Error Loading:%s  Error:%d=%s", ClientGetPlayerName(pArg1), nLocal1, GetSysErrorEnumName(nLocal1));
        ClientSetPlayerUnit(pArg1, 0);
        return nLocal1;
    }
    sub_0000000140BA72B0(&ptGame->n1AA78);
    void* pLocal7 = pLocal2;
    void* pLocal8 = UnitGetClient((UNIT*)pLocal2);
    for (; pLocal8; pLocal8 = CLIENTS_GetNext((D2ClientStrc*)pLocal8))
    {
        void* pLocal9 = ClientGetControlUnit((D2ClientStrc*)pLocal8, 0);
        if (pLocal9)
        {
            pLocal7 = pLocal9;
        }
    }
    if (pLocal7 == pLocal2)
    {
        ptGame->n102 = (unsigned char)((bool(*)(UNIT*, int, unsigned short))STATLIST_GetUnitBaseStat)((UNIT*)pLocal2, 12, 0);
    }
    void* pLocal10;
    if (!nLocal4 && sub_0000000140D9B350(ptGame) && (pLocal10 = DesecrateGetCurrentScheduledZone(0), pLocal10))
    {
        sub_0000000140C900A0((Object_140C900A0*)ptGame, (Object_140C900A0_3*)pLocal10, (E8)1);
    }
    sub_0000000140E96DC0((Object_140D81190*)ptGame);
    ClientSend_SCMD_UNITCTRL(pArg1, pLocal2);
    int nLocal11 = UnitGetPortalFlags((UNIT*)pLocal2);
    D2GAME_SendPacketSize05(pArg1, 95, nLocal11);
    sub_00000001409133C0((UNIT*)pLocal2, (UNIT*)pLocal2, (void(*)(void*,int,int,void*,short))D2GAME_UpdateAttribute);
    if (sub_00000001409F4910((UNIT*)pLocal2))
    {
        sub_0000000140BE1990((UNIT*)pLocal2, pArg1);
        void* pLocal12 = sub_0000000140A6C8B0(UNITS_GetInventory((UNIT*)pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp", 665), 11);
        if (pLocal12)
        {
            sub_0000000140C7CA20(pArg1, (UNIT*)pLocal2, (UNIT*)pLocal12, 0);
        }
        void* pLocal13 = sub_0000000140A6C8B0(UNITS_GetInventory((UNIT*)pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp", 667), 12);
        if (pLocal13)
        {
            sub_0000000140C7CA20(pArg1, (UNIT*)pLocal2, (UNIT*)pLocal13, 0);
        }
        void* pLocal14 = INVENTORYGetHandItem((D2InventoryStrc*)UNITS_GetInventory((UNIT*)pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp", 669));
        if (pLocal14)
        {
            sub_0000000140C7D360(pArg1, (UNIT*)pLocal2, (UNIT*)pLocal14);
        }
        UNITS_SetFlag((UNIT*)pLocal2, 0x200000, 1);
    }
    int nLocal15 = 0;
    for (; nLocal15 < 16; ++nLocal15)
    {
        if (ptClient->a4F0[nLocal15].n00 >= 0 && ptClient->a4F0[nLocal15].n00 < DataTablesGetNumSkills((unsigned char)ptGame->n106))
        {
            D2GAME_PACKETS_SendPacket0x7B((unsigned char)ptGame->n106, pArg1, *(unsigned char*)((char*)&nLocal15 + 0), ptClient->a4F0[nLocal15].n00, ptClient->a4F0[nLocal15].n02, ptClient->a4F0[nLocal15].n04);
        }
    }
    D2PlayerDataStrc* pLocal16 = (D2PlayerDataStrc*)UnitGetPlayerInfo((UNIT*)pLocal2);
    if (pLocal16)
    {
        void* pLocal17 = sub_00000001409D4920((D2SkillListStrc*)(UNITS_GetSkillList((UNIT*)pLocal2)));
        int nLocal18;
        void* pLocal19;
        if (!sub_00000001409D5A90((UNIT*)pLocal2, (D2SkillStrc*)pLocal17) || (nLocal18 = sub_00000001409D54B0((D2SkillStrc*)pLocal17, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp", 688), pLocal19 = pLocal2, !sub_0000000140BEF420((UNIT*)pLocal19, 1, nLocal18)))
        {
            D2GAME_AssignSkill((UNIT*)pLocal2, 1, 0, -1);
        }
        else
        {
            D2GAME_PACKETS_SendPacket0x23(pArg1, ((unsigned char)((bool(*)(UNIT*))UnitGetType)((UNIT*)pLocal2)), UnitGetIdEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp", 691), 1, ((unsigned short)sub_00000001409D54B0((D2SkillStrc*)pLocal17, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp", 691)), SkillsGetItemId(pLocal17));
        }
        void* pLocal24 = sub_00000001409D4970((D2SkillListStrc*)UNITS_GetSkillList((UNIT*)pLocal2));
        int nLocal25;
        void* pLocal26;
        if (!sub_00000001409D5A90((UNIT*)pLocal2, (D2SkillStrc*)pLocal24) || (nLocal25 = sub_00000001409D54B0((D2SkillStrc*)pLocal24, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp", 694), pLocal26 = pLocal2, !sub_0000000140BEF420((UNIT*)pLocal26, 0, nLocal25)))
        {
            D2GAME_AssignSkill((UNIT*)pLocal2, 0, 0, -1);
        }
        else
        {
            D2GAME_PACKETS_SendPacket0x23(pArg1, ((unsigned char)((bool(*)(UNIT*))UnitGetType)((UNIT*)pLocal2)), UnitGetIdEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp", 697), 0, ((unsigned short)sub_00000001409D54B0((D2SkillStrc*)pLocal24, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp", 697)), SkillsGetItemId(pLocal24));
        }
    }
    sub_00000001409133C0((UNIT*)pLocal2, (UNIT*)pLocal2, (void(*)(void*,int,int,void*,short))D2GAME_UpdateAttribute);
    UnitSendPlayerDataUpdate((UNIT*)pLocal2, (UNIT*)pLocal2, 1);
    sub_0000000140DD9710((D2GameStrc*)ptGame, (UNIT*)pLocal2);
    if (ptGame->n106 != (E8)1)
    {
        sub_0000000140E09300((D2GameStrc*)ptGame, (UNIT*)pLocal2);
    }
    if (ptClient->n84)
    {
        UnitApplyIgrBonuses((UNIT*)pLocal2);
    }
    GameApplyClientBonuses((D2GameStrc*)ptGame, (D2ClientStrc*)ptClient, (UNIT*)pLocal2);
    if (UnitApplyLimitedTimeEventBonuses((UNIT*)pLocal2, &ptGame->n1AA58))
    {
        if (pLocal16->nLeftSkillId)
        {
            D2GAME_AssignSkill((UNIT*)pLocal2, 1, pLocal16->nLeftSkillId, pLocal16->nLeftSkillItemId);
        }
        if (pLocal16->nRightSkillId)
        {
            D2GAME_AssignSkill((UNIT*)pLocal2, 0, pLocal16->nRightSkillId, pLocal16->nRightSkillItemId);
        }
    }
    return 0;
}

// 0x0000000140C85800
int sub_0000000140C85800_AddPlayerToGame(D2ClientStrc* hClient, D2GameStrc* ptGame, void* pSave, int nSaveSize, int nFlags)
{
    UNIT* hPlayer = nullptr;
#line 747 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptGame);
    D2ClientStrc* ptClient = hClient;
#line 750 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptClient);
    (*(unsigned int*)&ptClient->dwFlags) |= 1;
    int nClass = ClientGetClassId(hClient);
    int eError;
    if ((*(GameVersion*)&ptGame->gameVersion) == GameVersion::Original && nClass >= 5)
    {
        eError = 24;
        LOGMANAGER_LogWritePrefixedLine(&g_0000000145D2A929, "[PLAYER CREATE]  ClientAddPlayerToGame()  Error Creating:%s  Error:%d=%s", ClientGetPlayerName(hClient), eError, ((const char*)GetSysErrorEnumName(eError)));
        ClientSetPlayerUnit(hClient, nullptr);
        return eError;
    }
    eError = sub_0000000140BCAF90(ptGame, hClient, &hPlayer, pSave, nSaveSize, nFlags);
    if (eError)
    {
        LOGMANAGER_LogWritePrefixedLine(&g_0000000145D2A92A, "[PLAYER LOAD]  ClientAddPlayerToGame()  Error Loading:%s  Error:%d=%s", ClientGetPlayerName(hClient), eError, ((const char*)GetSysErrorEnumName(eError)));
        ClientSetPlayerUnit(hClient, nullptr);
        return eError;
    }
    switch (hClient->nVersion)
    {
    case 1:
        if ((*(GameVersion*)&ptGame->gameVersion) != GameVersion::Original)
        {
            ClientSetPlayerUnit(hClient, nullptr);
            return 33;
        }
        break;
    case 2:
        if ((*(GameVersion*)&ptGame->gameVersion) != GameVersion::Expansion)
        {
            ClientSetPlayerUnit(hClient, nullptr);
            return 24;
        }
        break;
    case 3:
        if ((*(GameVersion*)&ptGame->gameVersion) != GameVersion::Garden)
        {
            ClientSetPlayerUnit(hClient, nullptr);
            return 32;
        }
        break;
    default:
        ClientSetPlayerUnit(hClient, nullptr);
        return 34;
    }
    if (ClientTestFlag(hClient, 4))
    {
        if (ClientTestFlag(hClient, 8))
        {
            ClientSetPlayerUnit(hClient, nullptr);
            return 21;
        }
        if (!((*(unsigned int*)&ptGame->dwGameFlags) & 0x800))
        {
            ClientSetPlayerUnit(hClient, nullptr);
            return 20;
        }
    }
    else if ((*(unsigned int*)&ptGame->dwGameFlags) & 0x800)
    {
        ClientSetPlayerUnit(hClient, nullptr);
        return 19;
    }
    ClientSend_SCMD_UNITCTRL(hClient, hPlayer);
    int nPortalFlags = ((int(*)(UNIT*))UnitGetPortalFlags)(hPlayer);
    D2GAME_SendPacketSize05(hClient, 95, nPortalFlags);
    sub_00000001409133C0(hPlayer, hPlayer, (void (*)(void*, int, int, void*, short))((void(*)(void*, int, int, void*, short))D2GAME_UpdateAttribute));
    if (sub_00000001409F4910(hPlayer))
    {
        sub_0000000140BE1990(hPlayer, hClient);
#line 841 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
        UNIT* hCorpseItem = sub_0000000140A6C8B0(UNITS_GetInventory(hPlayer, __FILE__, __LINE__), 11);
        if (hCorpseItem)
            sub_0000000140C7CA20(hClient, hPlayer, hCorpseItem, 0);
#line 843 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
        UNIT* hSecondItem = sub_0000000140A6C8B0(UNITS_GetInventory(hPlayer, __FILE__, __LINE__), 12);
        if (hSecondItem)
            sub_0000000140C7CA20(hClient, hPlayer, hSecondItem, 0);
#line 845 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
        UNIT* hHandItem = INVENTORYGetHandItem((D2InventoryStrc*)(UNITS_GetInventory(hPlayer, __FILE__, __LINE__)));
        if (hHandItem)
            sub_0000000140C7D360(hClient, hPlayer, hHandItem);
        UNITS_SetFlag(hPlayer, 0x200000, 1);
    }
    for (int i = 0; i < 16; i++)
    {
        if (((D2HotkeyStrc*)&ptClient->atHotkeys)[i].nSkill >= 0 && ((D2HotkeyStrc*)&ptClient->atHotkeys)[i].nSkill < DataTablesGetNumSkills((unsigned char)(*(GameVersion*)&ptGame->gameVersion)))
            D2GAME_PACKETS_SendPacket0x7B((unsigned char)(*(GameVersion*)&ptGame->gameVersion), hClient, i, ((D2HotkeyStrc*)&ptClient->atHotkeys)[i].nSkill, ((D2HotkeyStrc*)&ptClient->atHotkeys)[i].bLeft, ((D2HotkeyStrc*)&ptClient->atHotkeys)[i].nItemId);
    }
    void* ptInfo = ((D2PlayerInfoStrc*)UnitGetPlayerInfo(hPlayer));
    if (ptInfo)
    {
        D2SkillStrc* ptSkill = sub_00000001409D4920(UNITS_GetSkillList(hPlayer));
#line 864 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
        if (!sub_00000001409D5A90(hPlayer, ptSkill) || !sub_0000000140BEF420(hPlayer, 1, sub_00000001409D54B0(ptSkill, __FILE__, __LINE__)))
            D2GAME_AssignSkill(hPlayer, 1, 0, -1);
        else
#line 867
            D2GAME_PACKETS_SendPacket0x23(hClient, UnitGetType(hPlayer), UnitGetIdEx(hPlayer, __FILE__, __LINE__), 1, sub_00000001409D54B0(ptSkill, __FILE__, __LINE__), SkillsGetItemId(ptSkill));
        D2SkillStrc* ptRight = sub_00000001409D4970(UNITS_GetSkillList(hPlayer));
#line 870 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
        if (!sub_00000001409D5A90(hPlayer, ptRight) || !sub_0000000140BEF420(hPlayer, 0, sub_00000001409D54B0(ptRight, __FILE__, __LINE__)))
            D2GAME_AssignSkill(hPlayer, 0, 0, -1);
        else
#line 873
            D2GAME_PACKETS_SendPacket0x23(hClient, UnitGetType(hPlayer), UnitGetIdEx(hPlayer, __FILE__, __LINE__), 0, sub_00000001409D54B0(ptRight, __FILE__, __LINE__), SkillsGetItemId(ptRight));
    }
    sub_00000001409133C0(hPlayer, hPlayer, (void (*)(void*, int, int, void*, short))((void(*)(void*, int, int, void*, short))D2GAME_UpdateAttribute));
    UnitSendPlayerDataUpdate(hPlayer, hPlayer, 1);
    sub_0000000140DD9710(ptGame, hPlayer);
    if ((*(GameVersion*)&ptGame->gameVersion) != GameVersion::Original)
        sub_0000000140E09300(ptGame, hPlayer);
    return 0;
}

// 0x0000000140C86070
void ClientInitTradeState(Object_140C86070* pArg1)
{
    pArg1->n6B8 = 0;
    pArg1->n6BC = 0;
    pArg1->n6C0 = -1;
    pArg1->n6C8 = 0;
    pArg1->n6CC = 0;
    sub_0000000140C8E9F0(&pArg1->n6D0);
    sub_0000000140C8E9F0(&pArg1->n6E8);
    sub_0000000140C8E930(&pArg1->n700);
    sub_0000000140C8E990(&pArg1->n718);
}

// 0x0000000140C86120
void ClientDeallocate(Object_140C86120* ptGame, int nArg2)
{
#line 1207 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptGame);
    sub_0000000140C84B60(nArg2);
    D2ClientStrc* ptClient = (D2ClientStrc*)((void*(*)(void*, int))GameGetClientByID)(ptGame, nArg2);
#line 1214 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptClient);
#line 1215 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(!ClientGetControlUnit(ptClient, 0) || ClientGetState(ptClient) > 2, "!ClientGetControlUnit(ptClient) || ClientGetState(ptClient) > CS_RECV_ACTDATA");
    if (ptClient)
        ((void(*)(void*, void*))CLIENTS_FillCharacterPreviewInfo)(ptClient, &ptClient->n16C);
    UNIT* pLocal1 = ClientGetControlUnit(ptClient, 0);
    if (pLocal1)
    {
        UNIT* pLocal2 = nullptr;
        for (D2ClientStrc* pLocal3 = (D2ClientStrc*)((void*(*)(void*))sub_0000000140C83BB0)(ptGame); pLocal3 && ClientGetControlUnit(pLocal3, 0) != pLocal1; pLocal3 = CLIENTS_GetNext(pLocal3))
        {
            UNIT* pLocal4 = ClientGetControlUnit(pLocal3, 0);
            if (pLocal4)
                pLocal2 = pLocal4;
        }
        UNIT* pLocal5 = pLocal1;
        for (D2ClientStrc* pLocal6 = ptClient; pLocal6; pLocal6 = CLIENTS_GetNext(pLocal6))
        {
            UNIT* pLocal7 = ClientGetControlUnit(pLocal6, 0);
            if (pLocal7)
                pLocal5 = pLocal7;
        }
        if (pLocal2 && pLocal5 == ClientGetControlUnit(ptClient, 0))
            ptGame->n102 = STATLIST_GetUnitBaseStat(pLocal2, 12, 0);
    }
    int nLocal8 = sub_0000000140C874D0(&nArg2);
    char szLocal9[61];
    szLocal9[0] = 0;
    void* pLocal10 = nullptr;
    if (g_0000000149EAA100 != 0 && ((Object_140C84610_in86120**)g_0000000149EA9900)[nLocal8])
    {
        if (((Object_140C84610_in86120**)g_0000000149EA9900)[nLocal8]->n00 == nArg2)
        {
            sub_00000001404853B0((Registry_1409A3300*)szLocal9, &((Object_140C84610_in86120**)g_0000000149EA9900)[nLocal8]->n2C);
            pLocal10 = ((Object_140C84610_in86120**)g_0000000149EA9900)[nLocal8]->p10;
            ((Object_140C84610_in86120**)g_0000000149EA9900)[nLocal8] = ((Object_140C84610_in86120**)g_0000000149EA9900)[nLocal8]->ptSrvNext;
        }
        else
        {
            Object_140C84610_in86120* ptSrvClient = ((Object_140C84610_in86120**)g_0000000149EA9900)[nLocal8];
            while (ptSrvClient->ptSrvNext->n00 != nArg2)
            {
                ptSrvClient = ptSrvClient->ptSrvNext;
            }
#line 1286 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
            D2_ASSERT(ptSrvClient->ptSrvNext);
            sub_00000001404853B0((Registry_1409A3300*)szLocal9, &ptSrvClient->ptSrvNext->n2C);
            pLocal10 = ptSrvClient->ptSrvNext->p10;
            ptSrvClient->ptSrvNext = ptSrvClient->ptSrvNext->ptSrvNext;
        }
    }
    D2ClientStrc* pLocal11 = ptGame->p138;
    D2ClientStrc* pLocal12 = nullptr;
    if (pLocal11)
    {
        if (pLocal11->nId == nArg2)
        {
            pLocal12 = ptGame->p138;
            ptGame->p138 = pLocal11->pNext;
        }
        else
        {
            while (pLocal11->pNext)
            {
                if (pLocal11->pNext->nId == nArg2)
                    break;
                pLocal11 = pLocal11->pNext;
            }
            if (pLocal11->pNext)
            {
                pLocal12 = pLocal11->pNext;
                pLocal11->pNext = pLocal12->pNext;
            }
        }
    }
    if (!pLocal12)
        return;
    ((void(*)(void*, void*))GameSendRemoveClient)(ptGame, pLocal12);
    UNIT* pLocal13 = ClientGetControlUnit(pLocal12, 0);
    if (pLocal13)
    {
        PARTY_LeaveParty(ptGame, pLocal13);
        PLAYERPETS_FreePetsFromPlayerData(ptGame, pLocal13);
        sub_0000000140D7E550(ptGame, pLocal13);
        sub_0000000140D9BF70(ptGame, pLocal13);
        ROOM* pLocal14 = UnitGetRoom(pLocal13);
        if (pLocal14)
        {
            int nLocal15 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pLocal13, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp", 0x54F);
            int nLocal16 = UnitGetType(pLocal13);
            DUNGEON_AllocDrlgDelete(pLocal14, nLocal16, nLocal15);
        }
        ((void(*)(void*, void*))GameFreeUnit)((*(void**)&pLocal12->ptGame), pLocal13);
        sub_0000000140C878A0(pLocal12, nullptr, pLocal14);
    }
    if ((*(void**)&pLocal12->hRoom))
        sub_0000000140C90C80((*(void**)&pLocal12->hRoom), pLocal12);
    while ((*(Object_140C86120_1**)&pLocal12->p2D8))
    {
        Object_140C86120_1* pLocal17 = (*(Object_140C86120_1**)&pLocal12->p2D8);
        (*(Object_140C86120_1**)&pLocal12->p2D8) = pLocal17->p208;
        IAllocator_415AEB00* pLocal18 = ((IAllocator_415AEB00*(*)())FOG_GetAllocator)();
        pLocal18->pVtbl->p20(pLocal18, pLocal17);
    }
    void* pLocal19 = ClientGetPacketHead(pLocal12);
    while (pLocal19)
    {
        IAllocator_415AEB00* pLocal20 = ((IAllocator_415AEB00*(*)())FOG_GetAllocator)();
        pLocal20->pVtbl->p20(pLocal20, pLocal19);
        pLocal19 = ClientGetPacketHead(pLocal12);
    }
    void* pLocal21 = sub_0000000141A00380();
    sub_0000000140C8A520(pLocal21, pLocal12);
    sub_0000000141969E50((void*)"Deallocate client: %p\n", pLocal12);
    --ptGame->n140;
}

// 0x0000000140C86880
int GameHasClientById(Object_140C86880* pArg1, int nArg2)
{
    Object_140C86880_1* pLocal1 = (Object_140C86880_1*)pArg1->p138;
    while (pLocal1)
    {
        if (pLocal1->n00 == nArg2)
        {
            return 1;
        }
        pLocal1 = (Object_140C86880_1*)pLocal1->p628;
    }
    return 0;
}

// 0x0000000140C868E0
int ClientGetCLoopValue(Object_140C868E0* pArg1)
{
    return pArg1 ? pArg1->n690 : 0;
}

// 0x0000000140C86920
int ClientGetPrevCLoopValue(Object_140C86920* pArg1)
{
    return pArg1 ? pArg1->n694 : 0;
}

// 0x0000000140C86960
void ClientSetPrevCLoopValue(Object_140C86960* pArg1, int nArg2)
{
    if (pArg1)
        pArg1->n694 = nArg2;
}

// 0x0000000140C86990
void ClientProcessUnitUpdates(D2ClientStrc* pArg1, int nArg2)
{
#line 1720 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT((*(void**)&pArg1->hRoom), "ptClient->hRoom");
    int nLocal2;
    void* phRoom;
    RoomGetClientRooms((ROOM*)((Object_14090BA80*)(*(void**)&pArg1->hRoom)), (ROOM***)(&phRoom), &nLocal2);
#line 1722 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(phRoom, "phRoom");
    void* pLocal3 = ClientGetControlUnit(pArg1, 0);
    if (!pLocal3)
    {
        return;
    }
    int nLocal4 = UnitGetGameX((UNIT*)pLocal3);
    int nLocal5 = UnitGetGameY((UNIT*)pLocal3);
    unsigned int nLocal6 = 0;
    (*(int*)&pArg1->n4D8) = 0;
    Object_140C86990_1 tLocal7;
    tLocal7.a08[0].n04 = 0;
    tLocal7.a08[0].n00 = 0;
    unsigned int nLocal8 = 0;
    for (; nLocal8 < (unsigned int)nLocal2; ++nLocal8)
    {
        void* pLocal9 = sub_000000014090E170((void*)((long long*)phRoom)[nLocal8]);
        while (pLocal9)
        {
            sub_0000000140C88210((UNIT*)pLocal9, (Object_140C88210_1*)(&tLocal7), nLocal4, nLocal5, &nLocal6, pArg1, nArg2);
            pLocal9 = sub_00000001409F4150((UNIT*)pLocal9);
        }
    }
    sub_0000000140C88580(pArg1, (Object_140C88580_2*)(&tLocal7));
}

// 0x0000000140C86B70
void sub_0000000140C86B70(D2GameStrc* ptGame, D2ClientStrc* ptClient)
{
#line 1765 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
#line 1766 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptClient, "ptClient");
    if (!ptGame || !ptClient)
    {
        return;
    }
    void* pLocal1 = ptClient;
    void* pLocal2 = (*(void**)&ptClient->hRoom);
    void* pLocal3 = ClientGetControlUnit((D2ClientStrc*)pLocal1, 0);
    if (!pLocal3 || !pLocal2)
    {
        return;
    }
    void* pLocal4 = UnitGetRoom((UNIT*)pLocal3);
    LEVEL_RemoveUnitsExceptClientPlayer((ROOM*)pLocal2, (D2ClientStrc*)pLocal1);
    sub_0000000140C90A60((Object_140C90A60*)ptGame, (ROOM*)pLocal2, pLocal1);
    sub_00000001409133C0((UNIT*)pLocal3, (UNIT*)pLocal3, (void(*)(void*,int,int,void*,short))D2GAME_UpdateAttribute);
    if (UnitTestFlagEx((UNIT*)pLocal3, 0x200000))
    {
        D2GAME_ITEMS_UpdateInventoryItems(ptGame, (UNIT*)pLocal3, 1, 1);
        sub_0000000140C64C70(ptGame, pLocal3, 1);
    }
    ++ptClient->n2BC;
    if (pLocal2 != pLocal4)
    {
        int nLocal5 = RoomGetLevelID((ROOM*)pLocal2);
        int nLocal6 = RoomGetLevelID((ROOM*)pLocal4);
        if (nLocal5 != nLocal6)
        {
            sub_0000000140D9BB60(ptGame, nLocal5, nLocal6, pLocal3);
            sub_0000000140D7E2E0(ptGame, pLocal3, nLocal5, nLocal6);
        }
        sub_0000000140C87E80(ptClient, (ROOM*)pLocal4);
    }
    if (UnitGetRoom((UNIT*)pLocal3))
    {
        sub_0000000140A81DE0((UNIT*)pLocal3);
    }
}

// 0x0000000140C86D70
void ClientSetRoom(void* pArg1, void* pArg2)
{
    D2ClientStrc* ptClient = (D2ClientStrc*)pArg1;
#line 1864 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptClient, "ptClient");
    if (pArg2 != (*(void**)&ptClient->hRoom))
    {
        sub_0000000140C87E80(ptClient, (ROOM*)pArg2);
    }
    (*(void**)&ptClient->hRoom) = pArg2;
}

// 0x0000000140C86E00
void* ClientGetRoom(void* pArg1)
{
    Object_140C86E00* ptClient = (Object_140C86E00*)pArg1;
#line 1881 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptClient, "ptClient");
    return ptClient->p2C0;
}

// 0x0000000140C86E60
void ClientSetState(void* pArg1, int nArg2)
{
    Object_140C86E60* ptClient = (Object_140C86E60*)pArg1;
#line 2160 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptClient, "ptClient");
    ptClient->n04 = nArg2;
}

// 0x0000000140C86EC0
int ClientAtState(int nArg1, int nArg2)
{
    if (!g_0000000149EAA100)
    {
        return 0;
    }
    int nLocal1 = sub_0000000140C874D0(&nArg1);
    Object_140C86EC0* pLocal2 = (Object_140C86EC0*)((long long*)g_0000000149EA9900)[nLocal1];
    for (; pLocal2; pLocal2 = (Object_140C86EC0*)pLocal2->p630)
    {
        if (pLocal2->n00 == nArg1)
        {
            return pLocal2->n04 == nArg2;
        }
    }
    return 0;
}

// 0x0000000140C86F60
int ClientSetName(int nArg1, void* pArg2)
{
    if (!g_0000000149EAA100)
    {
        return 1;
    }
    int nLocal1 = sub_0000000140C874D0(&nArg1);
    Object_140C86F60* pLocal2 = (Object_140C86F60*)((long long*)g_0000000149EA9900)[nLocal1];
    for (; pLocal2; pLocal2 = (Object_140C86F60*)pLocal2->p630)
    {
        if (pLocal2->n00 == nArg1)
        {
            if (pArg2)
            {
                ((void(*)(void*, void*, int))SStrCopySafe)(pArg2, &pLocal2->n2C, 61);
            }
            return 0;
        }
    }
    return 1;
}

// 0x0000000140C87010
int ClientGetIDFromBattlenetAccountID(void* pArg1)
{
    int nLocal2 = 0;
    for (; nLocal2 < 256; ++nLocal2)
    {
        Object_140C87010* pLocal1 = (Object_140C87010*)((long long*)g_0000000149EA9900)[nLocal2];
        for (; pLocal1; pLocal1 = (Object_140C87010*)pLocal1->p630)
        {
            if (pArg1 == pLocal1->p18)
            {
                return pLocal1->n00;
            }
        }
    }
    return 0;
}

// 0x0000000140C87090
void ClientSetCharacterCreateTime(void* pArg1, void* pArg2)
{
    Object_140C87090* ptClient = (Object_140C87090*)pArg1;
#line 2170 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptClient, "ptClient");
    ptClient->p598 = pArg2;
}

// 0x0000000140C87100
void* ClientGetCharacterCreateTime(void* pArg1)
{
    Object_140C87100* ptClient = (Object_140C87100*)pArg1;
#line 2180 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptClient, "ptClient");
    return ptClient->p598;
}

// 0x0000000140C87160
int sub_0000000140C87160(void* pArg1, void* pArg2)
{
#line 2909 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(!pArg2, "ullCharacterId == 0");
    unsigned short nLocal1 = (unsigned short)(sub_0000000141A05E40(pArg1) & 255);
    return nLocal1;
}

// 0x0000000140C871D0
void* ClientSetShareData(Object_140C871D0* hClient, long long nArg2, unsigned char nArg3)
{
#line 2920 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(hClient);
    Object_140C871D0* pLocal1 = hClient;
    sub_00000001404863D0(&pLocal1->n980);
    void* pLocal2 = &pLocal1->n980;
    sub_00000001403990B0(pLocal2, (void*)(unsigned long long)(unsigned int)nArg3);
    Object_140C871D0_1 tLocal3;
    void* pLocal4;
    return sub_0000000140C8ACF0(&tLocal3, (void*)nArg2, (void*)(nArg2 + (unsigned long long)(unsigned int)nArg3), *(void**)sub_0000000140502C40(&pLocal4, &pLocal1->n980));
}

// 0x0000000140C872A0
void ClientGetShareData(void* hClient, Object_140C872A0* pArg2, Object_140C872A0_2* pArg3)
{
#line 2931 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(hClient, "hClient");
    Object_140C872A0_1* pLocal1 = (Object_140C872A0_1*)hClient;
    pArg2->p00 = sub_0000000140486430(&pLocal1->n980);
    pArg3->n00 = (unsigned char)(long long)size(&pLocal1->n980);
}

// 0x0000000140C87330
void ClientSetClientHasShareData(void* hClient, int nArg2)
{
#line 2941 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(hClient, "hClient");
    Object_140C87330* pLocal1 = (Object_140C87330*)hClient;
    pLocal1->n998 = nArg2;
}

// 0x0000000140C87390
int ClientGetHasShareData(void* hClient)
{
#line 2950 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(hClient, "hClient");
    Object_140C87390* pLocal1 = (Object_140C87390*)hClient;
    return pLocal1->n998;
}

// 0x0000000140C873F0
void sub_0000000140C873F0(void* pArg1)
{
    Object_140C873F0* ptClient = (Object_140C873F0*)pArg1;
#line 2508 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptClient, "ptClient");
    ptClient->n4E0 |= 32;
}

// 0x0000000140C87460
int sub_0000000140C87460(void* pArg1)
{
    Object_140C87460* ptClient = (Object_140C87460*)pArg1;
#line 2519 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptClient, "ptClient");
    if (ptClient->n4E0 & 32)
    {
        return 1;
    }
    return 0;
}

// 0x0000000140C874D0
static int sub_0000000140C874D0(int* pArg1)
{
    return *pArg1 & 0xFF;
}

// 0x0000000140C874F0
static void ClientSend_SCMD_UNITCTRL(void* pArg1, void* pArg2)
{
    int nLocal1 = UnitGetType((UNIT*)pArg2);
    int nLocal2 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp", 536);
    D2GAME_PACKETS_SendPacketSize06((D2ClientStrc*)pArg1, 11, *(unsigned char*)((char*)&nLocal1 + 0), nLocal2);
}

// 0x0000000140C87550
void* GetSysErrorEnumName(int nArg1)
{
    switch (nArg1)
    {
    case 0:
        return (void*)"SYSERROR_NONE";
    case 1:
        return (void*)"SYSERROR_BADCHARVERSION";
    case 2:
        return (void*)"SYSERROR_BADCHARQUESTS";
    case 3:
        return (void*)"SYSERROR_BADCHARWAYPOINTS";
    case 4:
        return (void*)"SYSERROR_BADCHARSTATS";
    case 5:
        return (void*)"SYSERROR_BADCHARSKILLS";
    case 6:
        return (void*)"SYSERROR_ILLEGALJOIN";
    case 7:
        return (void*)"SYSERROR_BADINVENTORY";
    case 8:
        return (void*)"SYSERROR_BADDEADBODY";
    case 9:
        return (void*)"SYSERROR_BADHEADER";
    case 10:
        return (void*)"SYSERROR_BADHIREABLES";
    case 11:
        return (void*)"SYSERROR_BADINTRODATA";
    case 12:
        return (void*)"SYSERROR_BADITEM";
    case 13:
        return (void*)"SYSERROR_BADDEADBODYITEM";
    case 14:
        return (void*)"SYSERROR_BADFILE";
    case 15:
        return (void*)"SYSERROR_PLAYERLIMITREACHED";
    case 16:
        return (void*)"SYSERROR_INVALIDVERSIONID";
    case 17:
        return (void*)"SYSERROR_INVALIDDIFFICULTY1";
    case 18:
        return (void*)"SYSERROR_INVALIDDIFFICULTY2";
    case 19:
        return (void*)"SYSERROR_SOFTCOREJOINHARDCORE";
    case 20:
        return (void*)"SYSERROR_HARDCOREJOINSOFTCORE";
    case 21:
        return (void*)"SYSERROR_DEADHARDCORE";
    case 22:
        return (void*)"SYSERROR_MISSINGCHUNK";
    case 23:
        return (void*)"SYSERROR_EXPANSIONGAME";
    case 24:
        return (void*)"SYSERROR_NOTEXPANSIONGAME";
    case 25:
        return (void*)"SYSERROR_LADDERGAME";
    case 26:
        return (void*)"SYSERROR_NOTLADDERGAME";
    case 29:
        return (void*)"SYSERROR_CHARNEEDSRENAME";
    }
    SStrPrintf(g_0000000149EAA2A8, 16, (char const*)"#%d", nArg1);
    return g_0000000149EAA2A8;
}

// 0x0000000140C87760
static void sub_0000000140C87760(UNIT* pArg1, void* pArg2, unsigned int nArg3)
{
#line 993 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(nArg3 >= 16 && pArg1, "size >= NUM_COMPONENTS && hPlayer != nullptr");
    memset(pArg2, 255, 16);
    Object_140C87760 tLocal1;
    sub_0000000140A70CA0(pArg1, pArg2, &tLocal1);
}

// 0x0000000140C87800
static void sub_0000000140C87800(UNIT* pArg1, void* pArg2, unsigned int nArg3)
{
#line 1004 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(nArg3 >= 16 && pArg1, "size >= NUM_COMPONENTS && hPlayer != nullptr");
    memset(pArg2, 255, 16);
    Object_140C87800 tLocal1;
    sub_0000000140A70CA0(pArg1, &tLocal1, pArg2);
}

// 0x0000000140C878A0
static void sub_0000000140C878A0(void* ptClient, void* pArg2, void* pArg3)
{
#line 1017 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptClient);
    D2GameStrc* ptGame = (D2GameStrc*)ClientGetGame((D2ClientStrc*)ptClient);
#line 1019 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptGame);
    sub_000000014090C850(ptGame->gameVersion, pArg3, pArg2);
    sub_000000014090C490(ptGame->gameVersion, pArg3, pArg2);
}

// 0x0000000140C87960
void CLIENTS_FillCharacterPreviewInfo(D2ClientStrc* ptClient, unsigned char* pData)
{
    unsigned char* pStart = pData;
    FOG_Encode14BitsToString(pData, 17);
    pData += 2;
    UNIT* hPlayer = ClientGetControlUnit(ptClient, 0);
    if (!hPlayer)
        return;
    unsigned char nLevel = StatsGetCurrentStat(hPlayer, 12, 0);
#line 1087 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    unsigned char nClass = UnitGetClassEx(hPlayer, __FILE__, __LINE__);
    unsigned char abLooks[16];
    sub_0000000140C87760(hPlayer, abLooks, (unsigned int)(sizeof(abLooks)));
    memcpy(pData, abLooks, 11);
    pData[11] = nClass < 8 ? nClass + 1 : 1;
    unsigned char abColors[16];
    sub_0000000140C87800(hPlayer, abColors, (unsigned int)(sizeof(abColors)));
    for (int i = 0; i < 16; i++)
    {
        if (!abColors[i])
            abColors[i] = 255;
    }
    memcpy(&pData[12], abColors, 11);
    int nOffset = 23;
    pData[nOffset] = nLevel > 0 && nLevel <= 99 ? nLevel : 1;
    nOffset += sizeof(unsigned char);
    unsigned short nSaveFlags = ClientGetSaveFlags(ptClient);
    if ((UnitGetMode(hPlayer) == 17 || UnitGetMode(hPlayer) == 0) && ClientTestFlag(ptClient, 4))
        nSaveFlags |= 8;
    else
        nSaveFlags &= ~8;
    FOG_Encode14BitsToString(&pData[nOffset], nSaveFlags);
    nOffset += sizeof(unsigned short);
    FOG_Encode14BitsToString(&pData[nOffset], ClientGetGuildFlags((Object_140C83480*)ptClient));
    nOffset += sizeof(unsigned short);
    unsigned char nEmblemBg;
    unsigned char nEmblemFg;
    unsigned char nEmblem;
    ClientGetGuildColorAndEmblem(ptClient, (Object_140C83610*)&nEmblemBg, (Object_140C83610_2*)&nEmblemFg, (Object_140C83610_3*)&nEmblem);
    if (!nEmblemBg)
        nEmblemBg = 255;
    if (!nEmblemFg)
        nEmblemFg = 255;
    if (!nEmblem)
        nEmblem = 255;
    pData[nOffset] = nEmblemBg;
    pData[nOffset + sizeof(nEmblemBg)] = nEmblemFg;
    pData[nOffset + sizeof(nEmblemBg) + sizeof(nEmblemFg)] = nEmblem;
    nOffset += 3;
    ClientGetGuildTag(ptClient, &pData[nOffset]);
    nOffset += sizeof(unsigned char);
    pData[nOffset] = ClientGetGame(ptClient)->gameVersion;
    int bBadLevel = nLevel < 1 || nLevel > 99;
    int bBadClass = nClass >= 8;
    int bBadFlags = (nSaveFlags & 1) || (nSaveFlags & 2);
    int bBadLength = SStrLen((const char*)pStart) != 33;
    if (bBadLevel || bBadClass || bBadFlags || bBadLength)
        pStart[0] = 0;
}

// 0x0000000140C87DE0
static void sub_0000000140C87DE0(D2ClientStrc* pArg1)
{
    if (!(*(void**)&pArg1->hRoom))
    {
        return;
    }
    if (!(*(void**)&pArg1->p278))
    {
        return;
    }
    int nLocal1 = RoomGetLevelID((ROOM*)(*(void**)&pArg1->hRoom));
    unsigned int nLocal2 = UnitGetPortalFlags((UNIT*)(*(void**)&pArg1->p278));
    nLocal2 |= sub_000000014090D280(UnitGetGameVersion((UNIT const*)(*(void**)&pArg1->p278)), nLocal1);
    UnitSetPortalFlags((UNIT*)(*(void**)&pArg1->p278), nLocal2);
}

// 0x0000000140C87E80
static void sub_0000000140C87E80(D2ClientStrc* ptClient, ROOM* hRoomNew)
{
#line 1474 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptClient);
#line 1475 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptClient->ptGame);
    if (!ptClient || !ptClient->ptGame)
        return;
    ROOM* hRoomOld = ptClient->hRoom;
#line 1482 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(hRoomOld != hRoomNew);
    if (hRoomOld == hRoomNew)
        return;
    sub_0000000140C878A0(ptClient, hRoomNew, hRoomOld);
    ROOM** pLocal1 = nullptr;
    int nLocal2 = 0;
    if (hRoomNew)
        RoomGetClientRooms(hRoomNew, &pLocal1, &nLocal2);
    ROOM** pLocal3 = nullptr;
    int nLocal4 = 0;
    if (hRoomOld)
        RoomGetClientRooms(hRoomOld, &pLocal3, &nLocal4);
    int nLocal5 = 0;
    int nLocal6;
    for (; nLocal5 < nLocal2; ++nLocal5)
    {
        nLocal6 = 0;
        for (; nLocal6 < nLocal4; ++nLocal6)
        {
            if (pLocal1[nLocal5] == pLocal3[nLocal6])
                break;
        }
        if (nLocal6 >= nLocal4)
            sub_0000000140C907D0(ptClient->ptGame, pLocal1[nLocal5], ptClient);
    }
    nLocal5 = 0;
    for (; nLocal5 < nLocal4; ++nLocal5)
    {
        nLocal6 = 0;
        for (; nLocal6 < nLocal2; ++nLocal6)
        {
            if (pLocal3[nLocal5] == pLocal1[nLocal6])
                break;
        }
        if (nLocal6 >= nLocal2)
        {
            sub_0000000140C90930(ptClient->ptGame, pLocal3[nLocal5], ptClient);
            if (ptClient->hRoom == pLocal3[nLocal5])
            {
                UNIT* pLocal7 = ClientGetControlUnit(ptClient, 0);
                D2GameStrc* pLocal8 = ptClient->ptGame;
                sub_0000000140BE5240(pLocal8, pLocal7, ptClient, 0);
            }
        }
    }
    ptClient->hRoom = hRoomNew;
    int nLocal9 = RoomGetLevelID(ptClient->hRoom);
    D2GameStrc* pLocal10 = ptClient->ptGame;
    if (GameLevelIsDesecrated(pLocal10, nLocal9))
        ptClient->n978 = 1;
    sub_0000000140C87DE0(ptClient);
}

// 0x0000000140C88210
static void sub_0000000140C88210(UNIT* pArg1, Object_140C88210_1* pArg2, int nArg3, int nArg4, unsigned int* pArg5, D2ClientStrc* pArg6, int nArg7)
{
    int nLocal1 = UnitGetType(pArg1);
    if (nLocal1 != 0)
        return;
    if (nLocal1 == 1 && UnitGetMode((UNIT const*)pArg1) == 12)
        return;
    int nLocal2 = sub_000000014041DF40(nArg3 - UnitGetGameX(pArg1));
    int nLocal3 = sub_000000014041DF40(nArg4 - UnitGetGameY(pArg1));
    unsigned int nLocal4 = nLocal2 + nLocal3;
    if (pArg6->n4D8 >= nArg7 && nLocal4 >= *pArg5)
        return;
    unsigned int nLocal5 = 0;
    while (pArg2[(unsigned long long)nLocal5].n0C != 0 && nLocal4 > pArg2[(unsigned long long)pArg2[(unsigned long long)nLocal5].n0C].n08)
    {
        nLocal5 = pArg2[(unsigned long long)nLocal5].n0C;
    }
    unsigned int nLocal6;
    if (pArg6->n4D8 == nArg7)
    {
        unsigned int nLocal7 = 0;
        while (pArg2[(unsigned long long)pArg2[(unsigned long long)nLocal7].n0C].n0C != 0)
        {
            nLocal7 = pArg2[(unsigned long long)nLocal7].n0C;
        }
        nLocal6 = pArg2[(unsigned long long)nLocal7].n0C;
        if (pArg6->n4D8 != 0 && nLocal4 >= pArg2[(unsigned long long)nLocal6].n08)
            return;
        if (pArg6->n4D8 == 1)
            *pArg5 = nLocal4;
        else
            *pArg5 = pArg2[(unsigned long long)nLocal7].n08;
        pArg2[(unsigned long long)nLocal7].n0C = 0;
    }
    else
    {
        nLocal6 = pArg6->n4D8;
        ++pArg6->n4D8;
    }
    if (nLocal5 == 0 && nLocal4 < pArg2[0].n08)
    {
        if (pArg6->n4D8 - 1)
        {
            pArg2[(unsigned long long)nLocal6].n0C = pArg2[(unsigned long long)nLocal5].n0C;
            pArg2[(unsigned long long)nLocal6].p00 = pArg2[(unsigned long long)nLocal5].p00;
            pArg2[(unsigned long long)nLocal6].n08 = pArg2[(unsigned long long)nLocal5].n08;
        }
        pArg2[0].n0C = nLocal6;
        nLocal6 = 0;
    }
    else
    {
        pArg2[(unsigned long long)nLocal6].n0C = pArg2[(unsigned long long)nLocal5].n0C;
        pArg2[(unsigned long long)nLocal5].n0C = nLocal6;
    }
    pArg2[(unsigned long long)nLocal6].n08 = nLocal4;
    pArg2[(unsigned long long)nLocal6].p00 = pArg1;
    if (nLocal4 > *pArg5)
        *pArg5 = nLocal4;
}

// 0x0000000140C88580
static void sub_0000000140C88580(D2ClientStrc* pArg1, Object_140C88580_2* pArg2)
{
    pArg1->n4D8 = 0;
    unsigned int nLocal1 = 0;
    do
    {
        ((Object_140C88580_1*)&pArg1->at2E8)[(unsigned long long)pArg1->n4D8].n00 = UnitGetType(pArg2[(unsigned long long)nLocal1].p00);
        ((Object_140C88580_1*)&pArg1->at2E8)[(unsigned long long)pArg1->n4D8].n01 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2[(unsigned long long)nLocal1].p00, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp", 0x68D);
        ((Object_140C88580_1*)&pArg1->at2E8)[(unsigned long long)pArg1->n4D8].n05 = UnitGetGameX(pArg2[(unsigned long long)nLocal1].p00);
        ((Object_140C88580_1*)&pArg1->at2E8)[(unsigned long long)pArg1->n4D8].n07 = UnitGetGameY(pArg2[(unsigned long long)nLocal1].p00);
        ++pArg1->n4D8;
        nLocal1 = pArg2[(unsigned long long)nLocal1].n0C;
    } while (pArg2[(unsigned long long)nLocal1].n0C != 0);
}

// 0x0000000140C886F0
void sub_0000000140C886F0(Object_140C886F0* pArg1, UNIT* pArg2)
{
    Object_140C886F0* ptClient = pArg1;
#line 2028 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptClient);
    ROOM* pLocal1 = UnitGetRoom(pArg2);
#line 2034 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptClient->hRoom);
    ROOM** pLocal2;
    unsigned int nLocal3;
    RoomGetClientRooms(ptClient->hRoom, &pLocal2, (int*)(&nLocal3));
    unsigned int nLocal4 = 0;
    for (; nLocal4 < nLocal3; ++nLocal4)
    {
#line 2040 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
        D2_ASSERT_TEXT(pLocal2[(unsigned long long)nLocal4], "phClientRooms[i]");
        if (pLocal1 == pLocal2[(unsigned long long)nLocal4])
            break;
    }
    if (nLocal4 < nLocal3)
        return;
    UnitSendRemoveToClient(pArg2, pArg1);
}

// 0x0000000140C8A780
void* sub_0000000140C8A780(void* pArg1)
{
    Object_140C8A780_1* pLocal1 = (Object_140C8A780_1*)sub_0000000141A00430();
    void* pLocal3 = operator new(2536, ((void* (*)(void*, int, int))pLocal1->p00->p08)(pLocal1, 0x9E8, 16));
    __stosb((unsigned char*)pLocal3, 0, 2536);
    void* pLocal4 = sub_0000000140C8B6A0((Object_140C8B6A0*)pLocal3);
    return pLocal4;
}

// 0x0000000140C8A990
void* sub_0000000140C8A990(Object_140C8A990_1* pArg1, void* pArg2, Object_140C8A990* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140C8A990*)(&pArg3->n30), pArg1 = (Object_140C8A990_1*)(&pArg1->n30))
    {
        void* pLocal1 = operator new(48, sub_0000000140C8AB80(pArg3));
        sub_0000000140C8B490(pLocal1, pArg1);
    }
    return pArg3;
}

// 0x0000000140C8AA30
void* sub_0000000140C8AA30(Object_140C8AA30_1* pArg1, void* pArg2, Object_140C8AA30* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140C8AA30*)(&pArg3->n58), pArg1 = (Object_140C8AA30_1*)(&pArg1->n58))
    {
        void* pLocal1 = operator new(88, sub_0000000140C8AB90(pArg3));
        sub_0000000140C8B4F0((Object_140C8B4F0*)pLocal1, (Object_140C8B4F0_1*)pArg1);
    }
    return pArg3;
}

// 0x0000000140C8AD80
void* sub_0000000140C8AD80(Object_140C8AD80* pArg1)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140C8ED90(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140C8AD80_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = operator new(24, pLocal1);
    sub_0000000140385710(pLocal2);
    ++pArg1->n08;
    return pLocal1;
}

// 0x0000000140C8AE50
void* sub_0000000140C8AE50(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    for (; sub_0000000140477760(pArg2, pArg3); sub_0000000140477EB0(pArg2))
    {
        int nLocal1 = ((Object_140C8AE50*)sub_000000014055E020(pArg2))->n00;
        sub_0000000140C8D7C0(pArg4, nLocal1);
    }
    sub_0000000140C8B280(pArg1, pArg4);
    sub_0000000140C8B890(pArg4);
    return pArg1;
}

// 0x0000000140C8B4F0
void* sub_0000000140C8B4F0(Object_140C8B4F0* pArg1, Object_140C8B4F0_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    void* pLocal1 = &pArg1->n08;
    D2Value1414FAA90Strc(pLocal1, &pArg2->n08);
    void* pLocal2 = &pArg1->n30;
    D2Value1414FAA90Strc(pLocal2, &pArg2->n30);
    return pArg1;
}

// 0x0000000140C8B580
void* sub_0000000140C8B580(Object_140C8B580* pArg1)
{
    sub_0000000140C8B430(&pArg1->n18);
    sub_0000000140C8B430(&pArg1->n30);
    sub_0000000140C8B3D0(&pArg1->n48);
    sub_0000000140C8B400(&pArg1->n60);
    return pArg1;
}

// 0x0000000140C8B5F0
void* sub_0000000140C8B5F0(Object_140C8B5F0* pArg1)
{
    pArg1->n00 = 0;
    sub_0000000140C8B3A0(&pArg1->n08);
    InlineString16(&pArg1->n20);
    InlineString16(&pArg1->n48);
    InlineString16(&pArg1->n70);
    return pArg1;
}

// 0x0000000140C8B6A0
void* sub_0000000140C8B6A0(Object_140C8B6A0* pArg1)
{
    InlineString16(&pArg1->n90);
    sub_0000000140C8B5F0((Object_140C8B5F0*)(&pArg1->nB8));
    sub_0000000140C8B370(&pArg1->n150);
    sub_0000000140C8B460(&pArg1->n280);
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n5A8, 16, 6, (void(*)(void*))sub_0000000140C8B670);
    sub_0000000140C8B580((Object_140C8B580*)(&pArg1->n6B8));
    sub_0000000140385710(&pArg1->n730);
    sub_0000000140385710(&pArg1->n748);
    sub_0000000140385710(&pArg1->n980);
    __stosb((unsigned char*)(&pArg1->n99C), 0, 40);
    pArg1->n9C4 = 0;
    sub_0000000140C8B320(&pArg1->n9C8);
    return pArg1;
}

// 0x0000000140C8BA80
void sub_0000000140C8BA80(Object_140C8BA80* pArg1)
{
    FreeBuffer(*(Buffer*)(&pArg1->n70));
    FreeBuffer(*(Buffer*)(&pArg1->n48));
    FreeBuffer(*(Buffer*)(&pArg1->n20));
    sub_0000000140C8B900(&pArg1->n08);
}

// 0x0000000140C8BAF0
void sub_0000000140C8BAF0(Object_140C8BAF0* pArg1)
{
    sub_0000000140C8B8C0(&pArg1->n9C8);
    sub_00000001403871B0(&pArg1->n980);
    sub_00000001403871B0(&pArg1->n748);
    sub_00000001403871B0(&pArg1->n730);
    sub_0000000140C8BA10(&pArg1->n6B8);
    sub_0000000140C8B980(&pArg1->n280);
    sub_0000000140C8B8E0(&pArg1->n150);
    sub_0000000140C8BA80((Object_140C8BA80*)(&pArg1->nB8));
    FreeBuffer(*(Buffer*)(&pArg1->n90));
}

// 0x0000000140C8C170
void* sub_0000000140C8C170(Object_140C8C170* pArg1, Object_140C8C170_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    Erase(&pArg1->n08, &pArg2->n08);
    Erase(&pArg1->n30, &pArg2->n30);
    return pArg1;
}

// 0x0000000140C8C1E0
void* sub_0000000140C8C1E0(Object_140C8C1E0* pArg1, Object_140C8C1E0_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    sub_0000000140C8BE80(&pArg1->n08, &pArg2->n08);
    Erase(&pArg1->n20, &pArg2->n20);
    Erase(&pArg1->n48, &pArg2->n48);
    Erase(&pArg1->n70, &pArg2->n70);
    return pArg1;
}

// 0x0000000140C8D910
void* sub_0000000140C8D910(void* pObject, unsigned int nFlags)
{
    sub_0000000140C8BAF0((Object_140C8BAF0*)pObject);
    if (nFlags & 1)
    {
        sub_00000001437D55F0(pObject, 0x9E8);
    }

    return pObject;
}

// 0x0000000140C8E900
void* sub_0000000140C8E900(Object_140C8E900_1* pArg1)
{
    return &pArg1->p00[(long long)((char*)pArg1->p08 - 1)];
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x0000000140C8AC10, 0x0000000140C8AC80, 0x0000000140C8BA10, 0x0000000140C8BBE0, 0x0000000140C8BE80
