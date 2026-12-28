// Source/D2Game/Player/PlayerPets.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 63 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>
#include <new>
#include "D2R/Game.h"
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "intrin.h"
#include "D2Game/PlayerPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403B2FD0(&site, message); }() && (__debugbreak(), 0))))

struct Class_140597370;
struct Class_140BA3D00;
struct D2AssertSite;
struct D2DataTables;
struct D2DrlgActStrc;
struct D2DynamicPathStrc;
struct D2PetInfoStrc;
struct D2PetTypeTxt;
struct D2PlayerDataStrc;
struct D2PlayerPairStrc;
struct D2PlayerPairStrc_in78D60;
struct D2PlayerPairStrc_in7CBC0;
struct D2PlayerPairStrc_in7CF30;
struct D2PlayerPetEntryStrc;
struct D2PlayerPetListStrc;
struct D2PlayerPetListStrc_in78D60;
struct D2SkillListStrc;
struct D2SkillStrc;
struct D2SkillsTxt_in77830;
struct D2UnitStrc;
struct D2WaypointDataStrc;
struct IAllocator;
struct Object_140958DA0;
struct Object_1409D5AE0;
struct Object_140BE9080_1;
struct Object_140BE9080_2;
struct Object_140C16DB0;
struct Object_140C16F40;
struct Object_140C18400_1;
struct Object_140C9BA40;
struct Object_140C9ED20;
struct Object_140D76B60_2;
struct Object_140D76CE0_1;
struct Object_140D76CE0_2;
struct Object_140D76CE0_3;
struct Object_140D76CE0_4;
struct Object_140D76CE0_5;
struct Object_140D76F80;
struct Object_140D770D0;
struct Object_140D771C0;
struct Object_140D772D0;
struct Object_140D773F0_2;
struct Object_140D773F0_3;
struct Object_140D773F0_4;
struct Object_140D77610;
struct Object_140D77610_1;
struct Object_140D776F0;
struct Object_140D77830_1;
struct Object_140D77830_4;
struct Object_140D77830_5;
struct Object_140D77E60;
struct Object_140D780D0;
struct Object_140D780D0_1;
struct Object_140D78200_2;
struct Object_140D78200_3;
struct Object_140D78200_4;
struct Object_140D78200_5;
struct Object_140D78400;
struct Object_140D78400_1;
struct Object_140D784D0;
struct Object_140D784D0_1;
struct Object_140D78760;
struct Object_140D78760_1;
struct Object_140D78830;
struct Object_140D78830_1;
struct Object_140D78830_2;
struct Object_140D78980;
struct Object_140D78980_1;
struct Object_140D78A80;
struct Object_140D78B10_1;
struct Object_140D78B10_2;
struct Object_140D78CD0_1;
struct Object_140D78D60_2;
struct Object_140D78D60_3;
struct Object_140D78D60_4;
struct Object_140D79000_1;
struct Object_140D79090;
struct Object_140D79090_1;
struct Object_140D79100;
struct Object_140D79100_1;
struct Object_140D79100_2;
struct Object_140D79100_3;
struct Object_140D79100_4;
struct Object_140D79100_7;
struct Object_140D794D0;
struct Object_140D79640;
struct Object_140D79640_1;
struct Object_140D79640_2;
struct Object_140D79840;
struct Object_140D79840_1;
struct Object_140D79A10;
struct Object_140D79BA0;
struct Object_140D79BA0_1;
struct Object_140D79BA0_2;
struct Object_140D79BA0_3;
struct Object_140D79BA0_4;
struct Object_140D79DD0;
struct Object_140D79DD0_1;
struct Object_140D79DD0_in79F70;
struct Object_140D79F70;
struct Object_140D79F70_1;
struct Object_140D79F70_2;
struct Object_140D7A1C0;
struct Object_140D7A330_2;
struct Object_140D7A330_3;
struct Object_140D7A5A0;
struct Object_140D7A5A0_1;
struct Object_140D7A5A0_2;
struct Object_140D7A690_1;
struct Object_140D7A880;
struct Object_140D7A880_1;
struct Object_140D7A920;
struct Object_140D7A920_1;
struct Object_140D7AA50;
struct Object_140D7AB30_1;
struct Object_140D7AB30_2;
struct Object_140D7AC50;
struct Object_140D7C3B0;
struct Object_140D7C6E0;
struct Object_140D7C6E0_1;
struct Object_140D7C800;
struct Object_140D7C800_1;
struct Object_140D7C800_2;
struct Object_140D7CA50;
struct Object_140D7CA50_1;
struct Object_140D7CA50_2;
struct Object_140D7CCA0;
struct Object_140D7D210;
struct Object_140D7DB80;
struct Object_140D7DB80_1;
struct Object_140D7DB80_2;
struct Object_140D7DB80_3;
struct Object_140D7DB80_4;
struct VerifySite;


typedef void (*Fn_140D7AC50)(void*, void*, void*, void*);
struct Class_140597370
{
    void* operator[](void*);   // 0x0000000140597370
    void* _unk0x00[1];
};
struct Class_140BA3D00
{
    void* operator[](void*);   // 0x0000000140BA3D00
    void* _unk0x00[1];
};
struct D2DataTables
{
    char _unk0x00[0x12E0];
    unsigned long long nPetTypeTxtRecordCount;// 0x12E0
};
struct D2PetInfoStrc
{
    char _unk0x00[0x8];
    int nId;                                // 0x08
};
struct D2PetTypeTxt
{
    int _unk0x00;
    unsigned char an04[1];                  // 0x04
};
struct Object_140BE9080_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct D2PlayerDataStrc
{
    char szName[64];                        // 0x00
    long long ahQuestRecords[1];            // 0x40
    char _unk0x48[0x10];
    D2WaypointDataStrc* pWaypointData[3];   // 0x58
    char _unk0x70[0x28];
    D2PlayerPetListStrc* pPetList;          // 0x98
    int nPortalDestLevelId;                 // 0xA0
    long long pPlayerIntro[3];              // 0xA8
    int nIntroCount;                        // 0xC0
    int nRightSkillId;                      // 0xC4
    int nLeftSkillId;                       // 0xC8
    int nRightSkillItemId;                  // 0xCC
    int nLeftSkillItemId;                   // 0xD0
    int nSwitchRightSkillId;                // 0xD4
    int nSwitchLeftSkillId;                 // 0xD8
    int nSwitchRightSkillItemId;            // 0xDC
    int nSwitchLeftSkillItemId;             // 0xE0
    void* pItemStateList;                   // 0xE8
    char _unk0xF0[0x18];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x7];
    unsigned char nPosHistoryIndex;         // 0x110
    Object_140BE9080_1* dwLastMoveTick;     // 0x118
    Object_140BE9080_2 atMoves[1];          // 0x120
    char _unk0x128[0xCC];
    int n1F4;                               // 0x1F4
    char _unk0x1F8[0xC];
    unsigned char n204;                     // 0x204
    char _unk0x205[0x3];
    unsigned char n208;                     // 0x208
};
struct D2PlayerPairStrc
{
    int n00 = 0;                            // 0x00
    int n04 = 0;                            // 0x04
    int n08 = 0;                            // 0x08
    void* p10 = nullptr;                    // 0x10
};
struct D2PlayerPairStrc_in78D60
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
};
struct D2PlayerPairStrc_in7CBC0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10 = nullptr;                    // 0x10
    void* p18 = nullptr;                    // 0x18
};
struct D2PlayerPairStrc_in7CF30
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
};
struct D2PlayerPetEntryStrc
{
    char _unk0x00[0x8];
    int nValue;                             // 0x08
    char _unk0x0C[0x14];
};
struct D2PlayerPetListStrc
{
    D2PlayerPetEntryStrc* pEntries;         // 0x00
    D2PlayerPairStrc* ptPools;              // 0x08
};
struct D2PlayerPetListStrc_in78D60
{
    D2PlayerPetEntryStrc* pEntries;         // 0x00
    D2PlayerPairStrc_in78D60* ptPools;              // 0x08
};
struct D2SkillsTxt_in77830
{
    char _unk0x00[0x24];
    unsigned char anFlags[1];               // 0x24
    char _unk0x25[0xED];
    char bPetType;                          // 0x112
    unsigned int dwPetMax;                  // 0x114
    char _unk0x118[0xF2];
    short nItemEffect;                      // 0x20A
    char _unk0x20C[0x30];
    short n23C;                             // 0x23C
};
struct IAllocator
{
    void* p00;                              // 0x00

    void* sub_0000000140D7CA50(unsigned long long nCount);   // 0x0000000140D7CA50
    void* sub_0000000140D7C800(unsigned long long nCount);   // 0x0000000140D7C800
};
struct Object_140958DA0
{
    void* sub_0000000140ACE690(unsigned long long, void*);   // 0x0000000140ACE690
    void* _unk0x00[1];
};
struct Object_140C9ED20
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140D76B60_2
{
    int n00;                            // 0x00
    char _unk0x04[0x1C];
};
struct Object_140D76CE0_1
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140D76CE0_2
{
    void* p00;                          // 0x00
};
struct Object_140D76CE0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x4];
    unsigned short n0C;                 // 0x0C
    char _unk0x0E[0xA];
    void* p18;                          // 0x18
};
struct Object_140D76CE0_4
{
    Object_140D76CE0_4() = default; Object_140D76CE0_4(int);
    unsigned char _unk0x00;
    E8 n01;                             // 0x01
    unsigned short _unk0x02;
    int _unk0x04;
    int _unk0x08;
};
struct Object_140D76CE0_5
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x1C];
};
struct Object_140D76F80
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x10];
    Object_140D76F80* p18;                  // 0x18
};
struct Object_140D770D0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_140D771C0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x10];
    Object_140D771C0* p18;                  // 0x18
};
struct Object_140D772D0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    Object_140D772D0* p18;                  // 0x18
};
struct Object_140D773F0_2
{
    void* p00;                          // 0x00
};
struct Object_140D773F0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
};
struct Object_140D773F0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned short n08;                 // 0x08
    char _unk0x0A[0x2];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    char _unk0x1C[0x4];
};
struct Object_140D77610
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    Object_140D77610* p18;                  // 0x18
};
struct Object_140D77610_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_140D776F0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x10];
    Object_140D776F0* p18;                  // 0x18
};
struct Object_140D77830_1
{
    long long _unk0x00[14];
};
struct Object_140D77830_4
{
    int n00;                            // 0x00
};
struct Object_140D77830_5
{
    char _unk0x00[0xE];
    short n0E;                          // 0x0E
};
struct Object_140D77E60
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x10];
    Object_140D77E60* p18;                  // 0x18
};
struct Object_140D780D0
{
    char _unk0x00[0x10];
    Object_140D780D0_1* p10;                // 0x10
    Object_140D780D0* p18;                  // 0x18
};
struct Object_140D780D0_1
{
    char _unk0x00[0x10];
    Object_140D780D0* p10;                  // 0x10
};
struct Object_140D78200_2
{
    void* p00;                          // 0x00
};
struct Object_140D78200_3
{
    void* _unk0x00[4];
};
struct Object_140D78200_4
{
    void* p00;                          // 0x00
};
struct Object_140D78200_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};
struct Object_140D78400
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_140D78400_1* p10;                // 0x10
};
struct Object_140D78400_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140D784D0
{
    Object_140D784D0_1* p00;                // 0x00
    char _unk0x08[0x18];
};
struct Object_140D784D0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    Object_140D784D0_1* p18;                // 0x18
};
struct Object_140D78760
{
    UNIT* p00;                              // 0x00
    D2ClientStrc* p08;                      // 0x08
};
struct Object_140D78760_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x10];
    Object_140D78760_1* p18;                // 0x18
};
struct Object_140D78830
{
    Object_140D78830_1* p00;                // 0x00
    char _unk0x08[0x8];
    Object_140D78830_2* p10;                // 0x10
    Object_140D78830* p18;                  // 0x18
};
struct Object_140D78830_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x10];
    Object_140D78830_1* p18;                // 0x18
};
struct Object_140D78830_2
{
    char _unk0x00[0x10];
    Object_140D78830* p10;                  // 0x10
};
struct Object_140D78980
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    Object_140D78980_1* p10;                // 0x10
};
struct Object_140D78980_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_140D78A80
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned short n08;                 // 0x08
    char _unk0x0A[0x2];
    int n0C;                            // 0x0C
};
struct Object_140D78B10_1
{
    void* _unk0x00[2];
    void* p10;                          // 0x10
    void* _unk0x18[3];
};
struct Object_140D78B10_2
{
    int n00;                            // 0x00
    char _unk0x04[0x1C];
};
struct Object_140D78CD0_1
{
    void* _unk0x00[4];
};
struct Object_140D78D60_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140D78D60_3
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    unsigned char n10;                      // 0x10
};
struct Object_140D78D60_4
{
    char _unk0x00[0x10];
    Object_140D78D60_3* ptPool;             // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_140D79000_1
{
    char _unk0x00[0xE];
    short n0E;                          // 0x0E
};
struct Object_140D79090
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_140D79090_1
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
    void* p18;                          // 0x18
};
struct Object_140D79100
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    Object_140D79100_7* p10;            // 0x10
};
struct Object_140D79100_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x4];
    unsigned short n0C;                 // 0x0C
    char _unk0x0E[0xA];
    void* p18;                          // 0x18
};
struct Object_140D79100_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x18];
    int n30;                            // 0x30
    char _unk0x34[0x1C];
};
struct Object_140D79100_3
{
    Object_140D79100_3() = default; Object_140D79100_3(int);
    unsigned char _unk0x00;
    E8 n01;                             // 0x01
    unsigned short _unk0x02;
    int _unk0x04;
    int _unk0x08;
};
struct Object_140D79100_4
{
    void* _unk0x00[1];
    int _unk0x08;
};
struct Object_140D79100_7
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_140D794D0
{
    char _unk0x00[0xC];
    short n0C;                              // 0x0C
};
struct Object_140D79640
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_140D79640_1
{
    Object_140D79640_2* p00;                // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    Object_140D79640* p10;                  // 0x10
};
struct Object_140D79640_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x10];
    Object_140D79640_2* p18;                // 0x18
};
struct Object_140D79840
{
    char _unk0x00[0x4];
    int max;                                // 0x04
    int current;                            // 0x08
    char _unk0x0C[0x4];
    Object_140D79840_1* p10;                // 0x10
};
struct Object_140D79840_1
{
    char _unk0x00[0x8];
    int nCurrent;                           // 0x08
    int nMax;                               // 0x0C
    Object_140D79840* p10;                  // 0x10
    Object_140D79840_1* p18;                // 0x18
};
struct Object_140D79A10
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    void* p10;                              // 0x10
};
struct Object_140D79BA0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    Object_140D79BA0_4* p10;            // 0x10
};
struct Object_140D79BA0_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};
struct Object_140D79BA0_2
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_140D79BA0_3
{
    int n00;                            // 0x00
    char _unk0x04[0x1C];
};
struct Object_140D79BA0_4
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_140D79DD0
{
    char _unk0x00[0x8];
    int nCurrent;                           // 0x08
    int nMax;                               // 0x0C
    Object_140D79DD0_1* p10;                // 0x10
    Object_140D79DD0* p18;                  // 0x18
};
struct Object_140D79DD0_1
{
    char _unk0x00[0x4];
    int max;                                // 0x04
    int current;                            // 0x08
    char _unk0x0C[0x4];
    Object_140D79DD0* p10;                  // 0x10
};
struct Object_140D79DD0_in79F70
{
    Object_140D79F70* p00;                  // 0x00
    int nCurrent;                           // 0x08
    int nMax;                               // 0x0C
    Object_140D79F70_2* ptPool;             // 0x10
};
struct Object_140D79F70
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    Object_140D79F70* p18;                  // 0x18
};
struct Object_140D79F70_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_140D79F70_2
{
    char _unk0x00[0x4];
    int max;                                // 0x04
    int current;                            // 0x08
};
struct Object_140D7A1C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    short n08;                              // 0x08
    char _unk0x0A[0x2];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
};
struct Object_140D7A330_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned short n08;                 // 0x08
    char _unk0x0A[0x2];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    char _unk0x1C[0x4];
};
struct Object_140D7A330_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_140D7A5A0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x10];
    Object_140D7A5A0* p18;                  // 0x18
};
struct Object_140D7A5A0_1
{
    Object_140D7A5A0* p00;                  // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_140D7A5A0_2* ptPool;             // 0x10
};
struct Object_140D7A5A0_2
{
    char _unk0x00[0x8];
    int current;                            // 0x08
};
struct Object_140D7A690_1
{
    void* p00;                          // 0x00
};
struct Object_140D7A880
{
    void* p00;                          // 0x00
    void* a08[65];
};
struct Object_140D7A880_1
{
    void* _unk0x00[3];
};
struct Object_140D7A920
{
    void* p00;                          // 0x00
};
struct Object_140D7A920_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};
struct Object_140D7AA50
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x10];
    Object_140D7AA50* p18;                  // 0x18
};
struct Object_140D7AB30_1
{
    void* p00;                          // 0x00
};
struct Object_140D7AB30_2
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};
struct Object_140D7AC50
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x10];
    Object_140D7AC50* p18;                  // 0x18
};
struct Object_140D7C3B0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_140D7C6E0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140D7C6E0_1
{
    Object_140D7C6E0* p00;              // 0x00
};
struct Object_140D7C800
{
    char _unk0x00[0x18];
};
struct Object_140D7C800_1
{
    virtual void Slot0();
    virtual void* Slot1(void*, void*);
};
struct Object_140D7C800_2
{
    char _unk0x00[0x18];
};
struct Object_140D7CA50
{
    char _unk0x00[0x20];
};
struct Object_140D7CA50_1
{
    virtual void Slot0();
    virtual void* Slot1(void*, void*);
};
struct Object_140D7CA50_2
{
    char _unk0x00[0x20];
};
struct Object_140D7CCA0
{
    char _unk0x00[0x18];
};
struct Object_140D7D210
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};
struct Object_140D7DB80
{
    void* p00;                          // 0x00
};
struct Object_140D7DB80_1
{
    Object_140D7DB80* p00;              // 0x00
    Object_140D7DB80_2* p08;            // 0x08
    Object_140D7DB80_3* p10;            // 0x10
    Object_140D7DB80_4* p18;            // 0x18
};
struct Object_140D7DB80_2
{
    void* p00;                          // 0x00
};
struct Object_140D7DB80_3
{
    int n00;                            // 0x00
};
struct Object_140D7DB80_4
{
    int n00;                            // 0x00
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


template <typename T>
inline T NarrowCast(unsigned long long nValue)
{
    const T nResult = static_cast<T>(nValue);
    D2_ASSERT(static_cast<unsigned long long>(nResult) == nValue && nResult >= 0);
    return nResult;
}

void SUNIT_IterateLivingPlayers(void*, void (*)(void*, void*, void*), void*);   // 0x0000000140C9BA40
// iblis: differs the caller's types
void sub_0000000140D7D0F0(void*, std::initializer_list<int>, void*);   // 0x0000000140D7D0F0

static void sub_0000000140D78A80(void* pArg1, void* pArg2, void* pArg3);
static void PLAYERPETS_KillPet(D2GameStrc* pArg1, int nArg2);
static void* sub_0000000140D78CD0(unsigned char nArg1, D2PlayerPetListStrc* pArg2, int nArg3);
static void sub_0000000140D79090(Object_140D79090* pArg1);
static void PLAYERPETS_ClearPetList(void* pArg1, void* pArg2, Object_140D79100* pArg3, int nArg4, int nArg5);
static void sub_0000000140D794D0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3);
static void sub_0000000140D79640(void* pArg1, void* pArg2, Object_140D79640_1* pArg3, int nArg4);
static void sub_0000000140D79840(void* pArg1, void* pArg2, Object_140D79840_1* ptSet);
static void sub_0000000140D79A10(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nMax, unsigned char nArg5);
static void sub_0000000140D79B50(void* pArg1, void* pArg2, int nArg3, int nArg4);
static void sub_0000000140D79BA0(void* pArg1, Object_140D79BA0* pArg2, int nArg3, int nArg4);
static void sub_0000000140D79DD0(void* pArg1, void* pArg2, Object_140D79DD0* ptSet);
static bool sub_0000000140D79F70(void* pArg1, UNIT* pArg2, Object_140D79DD0* ptSet, UNIT* pArg4, void* pArg5, Object_140D79F70_1* pArg6);
static void sub_0000000140D7A330(D2GameStrc* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, Object_140D7A330_3* pArg6);
static void sub_0000000140D7A5A0(void* pArg1, Object_140D7A5A0_1* ptSet);
static void PLAYERPETS_RelocatePet(D2GameStrc* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned int nArg5, int nArg6);
static void sub_0000000140D7A880(void* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5);
static void sub_0000000140D7A920(void* pArg1, void* pArg2, Object_140D7A920* pArg3, int nArg4);
static void sub_0000000140D7AA50(D2GameStrc* pArg1, Object_140D7AA50** pArg2, void* pArg3, int nArg4, int nArg5);
static void sub_0000000140D7AB30(D2GameStrc* pArg1, void* pArg2, void* pArg3);
static void sub_0000000140D7AC50(D2GameStrc* pArg1, void* pArg2, Fn_140D7AC50 pArg3, void* pArg4, Object_140D7AC50** pArg5, unsigned char nArg6);
static bool sub_0000000140D7C070(int* pArg1, int* pArg2);
static void* sub_0000000140D7CF30(D2PlayerPairStrc* pArg1, void* pArg2, int nArg3);
void sub_0000000140D7DB80(Object_140D7DB80_1* pArg1, void* pArg2);

extern "C" void* memset(void*, int, unsigned long long);
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140D76740
void sub_0000000140D76740(D2GameStrc* pArg1, UNIT* pArg2)
{
    D2PlayerDataStrc* ptInfo = UnitGetPlayerInfo(pArg2);
    void** pLocal1 = nullptr;
#line 222 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
    D2_ASSERT(ptInfo);
    pLocal1 = (*(void***)&ptInfo->pPetList);
    if (pLocal1)
        PLAYERPETS_FreePetsFromPlayerData(pArg1, pArg2);
    pLocal1 = (void**)sub_0000000140D7C770(sub_0000000141A00380());
    (*(void***)&ptInfo->pPetList) = pLocal1;
    void* pLocal2 = sub_0000000141A00380();
    void* pLocal3 = (void*)(long long)DataTablesGetNumPetTypes(pArg1->gameVersion);
    *pLocal1 = ((void*(*)(void*, void*))sub_0000000140D7CBC0_New)(pLocal2, pLocal3);
    sub_0000000140D78D60(pArg1->gameVersion, (D2PlayerPetListStrc*)pLocal1);
    sub_0000000140D79000(pArg1, pArg2);
}

// 0x0000000140D76850
void sub_0000000140D76850(D2GameStrc* pArg1, UNIT* pArg2)
{
    D2PlayerDataStrc* ptInfo = UnitGetPlayerInfo(pArg2);
    void* pLocal1 = nullptr;
#line 466 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
    D2_ASSERT(ptInfo);
    pLocal1 = (*(void**)&ptInfo->pPetList);
    if (!pLocal1)
        return;
    for (int nLocal2 = 1; nLocal2 < DataTablesGetNumPetTypes(pArg1->gameVersion); ++nLocal2)
    {
        PLAYERPETS_ClearPetList(pArg1, pArg2, (Object_140D79100*)(sub_0000000140D78CD0(pArg1->gameVersion, (D2PlayerPetListStrc*)pLocal1, nLocal2)), nLocal2 == 7 ? 1 : 0, nLocal2 == 7 ? 1 : 0);
    }
    sub_0000000140D77830(pArg1, pArg2);
}

// 0x0000000140D76980
void PLAYERPETS_FreePetsFromPlayerData(D2GameStrc* pArg1, UNIT* pArg2)
{
    D2PlayerDataStrc* ptInfo = UnitGetPlayerInfo(pArg2);
    D2PlayerPetListStrc* pLocal1 = nullptr;
#line 496 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
    D2_ASSERT(ptInfo);
    pLocal1 = ptInfo->pPetList;
    if (!pLocal1)
        return;
    for (int nLocal2 = 1; nLocal2 < DataTablesGetNumPetTypes(pArg1->gameVersion); ++nLocal2)
    {
        PLAYERPETS_ClearPetList(pArg1, pArg2, (Object_140D79100*)(sub_0000000140D78CD0(pArg1->gameVersion, pLocal1, nLocal2)), nLocal2 == 7 ? 1 : 0, 0);
    }
    void* pLocal3 = sub_0000000141A00380();
    void* pLocal4 = (*(void**)&pLocal1->ptPools);
    sub_0000000140D7C480(pLocal3, pLocal4);
    void* pLocal5 = sub_0000000141A00380();
    void* pLocal6 = (*(void**)&pLocal1->pEntries);
    sub_0000000140D7C5A0(pLocal5, pLocal6);
    void* pLocal7 = sub_0000000141A00380();
    sub_0000000140D7C360(pLocal7, pLocal1);
    ptInfo->pPetList = nullptr;
}

// 0x0000000140D76B10
void sub_0000000140D76B10(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    unsigned char nLocal1 = 1;
    sub_0000000140D79A10((D2GameStrc*)pArg1, (UNIT*)pArg2, nArg3, nArg4, 1);
}

// 0x0000000140D76B60
void sub_0000000140D76B60(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4)
{
    D2PlayerDataStrc* ptInfo = (D2PlayerDataStrc*)UnitGetPlayerInfo((UNIT*)pArg2);
    void* pLocal2 = 0;
    void* pLocal3 = 0;
#line 636 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
    D2_ASSERT_TEXT(ptInfo, "ptInfo");
    pLocal2 = (*(void**)&ptInfo->pPetList);
    if (!pLocal2)
    {
        return;
    }
    int nLocal4 = sub_0000000140D771C0((UNIT*)pArg2, nArg3);
    if (!nLocal4 && nArg4)
    {
        PLAYERPETS_KillPet(pArg1, nArg3);
    }
    pLocal3 = sub_0000000140D78CD0(pArg1->gameVersion, (D2PlayerPetListStrc*)pLocal2, nLocal4);
    if (!pLocal3)
    {
        return;
    }
    sub_0000000140D79BA0(pArg1, (Object_140D79BA0*)pLocal3, nArg3, nArg4);
    Object_140D76B60_2 tLocal5;
    memset(&tLocal5, 0, 28);
    tLocal5.n00 = nArg3;
    SUNIT_IterateLivingPlayers((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))sub_0000000140D78A80, &tLocal5);
}

// 0x0000000140D76CE0
void sub_0000000140D76CE0(Object_140D76CE0_1* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = 0;
    Object_140D76CE0_2* pLocal2 = 0;
    D2PlayerDataStrc* ptInfo = (D2PlayerDataStrc*)UnitGetPlayerInfo((UNIT*)pArg2);
#line 675 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
    D2_ASSERT_TEXT(ptInfo, "ptInfo");
    int nLocal4 = UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp", 677);
    pLocal1 = (*(void**)&ptInfo->pPetList);
    if (!pLocal1)
    {
        return;
    }
    int nLocal5 = sub_0000000140D771C0((UNIT*)pArg2, nLocal4);
    if (nLocal5 != 7)
    {
        sub_0000000140D76B60((D2GameStrc*)pArg1, pArg2, nLocal4, 0);
    }
    pLocal2 = (Object_140D76CE0_2*)sub_0000000140D78CD0(pArg1->n106, (D2PlayerPetListStrc*)pLocal1, nLocal5);
    if (!pLocal2)
    {
        return;
    }
    Object_140D76CE0_3* pLocal6 = (Object_140D76CE0_3*)pLocal2->p00;
    Object_140D76CE0_5 tLocal8;
    while (pLocal6)
    {
        if (pLocal6->n04 == nLocal4)
        {
            D2PetInfoStrc* pLocal7 = (D2PetInfoStrc*)PLAYERPETS_GetPetInfoFromPetGUID((UNIT*)pArg2, UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp", 701));
            pLocal6->n00 |= 1;
            Object_140D76CE0_4 tLocal9;
            tLocal9 = *(Object_140D76CE0_4*)sub_0000000140C99B60(&tLocal8, pArg1, pArg3);
            int bNew;
            if (tLocal9.n01 != (E8)1)
                bNew = 1;
            else
                bNew = 0;
            int nLocal10 = sub_0000000140B00680(pArg3, bNew, pLocal7->nId);
            unsigned short nLocal11 = pLocal6->n0C;
            void* pLocal12 = UnitGetClient((UNIT*)pArg2);
            sub_0000000140C7CD70((D2ClientStrc*)pLocal12, nLocal11, nLocal10);
            break;
        }
        pLocal6 = (Object_140D76CE0_3*)pLocal6->p18;
    }
    memset(&tLocal8.n10, 0, 28);
    tLocal8.n10 = nLocal4;
    SUNIT_IterateLivingPlayers((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))sub_0000000140D78A80, &tLocal8.n10);
}

// 0x0000000140D76F80
int sub_0000000140D76F80(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    void* pLocal1 = nullptr;
    Object_140D76F80** pLocal2 = nullptr;
    D2PlayerDataStrc* ptInfo = UnitGetPlayerInfo(pArg2);
#line 728 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
    D2_ASSERT(ptInfo);
    int nLocal3 = UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp", 730);
    pLocal1 = (*(void**)&ptInfo->pPetList);
    if (!pLocal1)
        return 0;
    int nLocal4 = sub_0000000140D771C0(pArg2, nLocal3);
    if (nLocal4 != 7)
        sub_0000000140D76B60(pArg1, pArg2, nLocal3, 0);
    pLocal2 = (Object_140D76F80**)sub_0000000140D78CD0(pArg1->gameVersion, (D2PlayerPetListStrc*)pLocal1, nLocal4);
    if (!pLocal2)
        return 0;
    Object_140D76F80* pLocal5 = *pLocal2;
    while (pLocal5)
    {
        if (pLocal5->n04 == nLocal3)
            return 1;
        pLocal5 = pLocal5->p18;
    }
    return 0;
}

// 0x0000000140D770D0
void sub_0000000140D770D0(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
    Object_140D770D0 tLocal1;
    tLocal1.n00 = 0;
    tLocal1.n04 = 0;
    tLocal1.n08 = 0;
    sub_0000000140D7A330((D2GameStrc*)pArg1, pArg2, pArg3, nArg4, nArg5, (Object_140D7A330_3*)(&tLocal1));
}

// 0x0000000140D77160
void sub_0000000140D77160(void* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5)
{
    ((void(*)(void*, void*, void*, int, int, void*, int))sub_0000000140D7A330)(pArg1, pArg2, pArg3, nArg4, 1, pArg5, 1);
}

// 0x0000000140D771C0
int sub_0000000140D771C0(UNIT* pArg1, int nArg2)
{
    D2PlayerDataStrc* ptInfo = UnitGetPlayerInfo(pArg1);
    void* pLocal1 = nullptr;
#line 1051 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
    D2_ASSERT(ptInfo);
    pLocal1 = (*(void**)&ptInfo->pPetList);
    if (!pLocal1)
        return 0;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    for (int nLocal3 = 1; nLocal3 < DataTablesGetNumPetTypes(nLocal2); ++nLocal3)
    {
        Object_140D771C0** pLocal4 = (Object_140D771C0**)sub_0000000140D78CD0(nLocal2, (D2PlayerPetListStrc*)pLocal1, nLocal3);
        if (pLocal4)
        {
            Object_140D771C0* pLocal5 = *pLocal4;
            while (pLocal5)
            {
                if (pLocal5->n04 == nArg2)
                    return nLocal3;
                pLocal5 = pLocal5->p18;
            }
        }
    }
    return 0;
}

// 0x0000000140D772D0
void* PLAYERPETS_GetPetInfoFromPetGUID(UNIT* pArg1, int nArg2)
{
    D2PlayerDataStrc* ptInfo = UnitGetPlayerInfo(pArg1);
    void* pLocal1 = nullptr;
#line 1138 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
    D2_ASSERT(ptInfo);
    pLocal1 = (*(void**)&ptInfo->pPetList);
    if (!pLocal1)
        return nullptr;
    for (int nLocal2 = 1; nLocal2 < DataTablesGetNumPetTypes(UnitGetGameVersion((UNIT const*)pArg1)); ++nLocal2)
    {
        Object_140D772D0** pLocal3 = (Object_140D772D0**)sub_0000000140D78CD0(UnitGetGameVersion((UNIT const*)pArg1), (D2PlayerPetListStrc*)pLocal1, nLocal2);
        if (pLocal3)
        {
            Object_140D772D0* pLocal4 = *pLocal3;
            while (pLocal4)
            {
                if (pLocal4->n04 == nArg2)
                    return &pLocal4->n08;
                pLocal4 = pLocal4->p18;
            }
        }
    }
    return nullptr;
}

// 0x0000000140D773F0
int sub_0000000140D773F0(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    D2PlayerDataStrc* ptInfo = (D2PlayerDataStrc*)UnitGetPlayerInfo((UNIT*)pArg2);
    void* pLocal2 = 0;
#line 1088 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
    D2_ASSERT_TEXT(ptInfo, "ptInfo");
    pLocal2 = (*(void**)&ptInfo->pPetList);
    if (!pLocal2)
    {
        return 0;
    }
    int nLocal3 = 1;
    for (; nLocal3 < DataTablesGetNumPetTypes(pArg1->gameVersion); ++nLocal3)
    {
        Object_140D773F0_2* pLocal4 = (Object_140D773F0_2*)sub_0000000140D78CD0(pArg1->gameVersion, (D2PlayerPetListStrc*)pLocal2, nLocal3);
        if (pLocal4)
        {
            Object_140D773F0_3* pLocal5 = (Object_140D773F0_3*)pLocal4->p00;
            while (pLocal5)
            {
                if (pLocal5->n04 == UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp", 0x44E))
                {
                    pLocal5->n00 &= 0xFFFFFFFE;
                    Object_140D773F0_4 tLocal6;
                    memset(&tLocal6, 0, 28);
                    tLocal6.n0C = nLocal3;
                    tLocal6.n00 = pLocal5->n04;
                    tLocal6.n08 = (unsigned short)UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp", 0x458);
                    tLocal6.n04 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp", 0x459);
                    tLocal6.n18 = pLocal5->n10;
                    tLocal6.n10 = pLocal5->n08;
                    tLocal6.n14 = pLocal5->n0C;
                    SUNIT_IterateLivingPlayers((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))sub_0000000140D7A1C0, &tLocal6);
                    return 1;
                }
                pLocal5 = (Object_140D773F0_3*)pLocal5->p18;
            }
        }
    }
    return 0;
}

// 0x0000000140D77610
void sub_0000000140D77610(UNIT* pArg1, int nArg2, int nArg3, Object_140D77610_1* pArg4)
{
    D2PlayerDataStrc* pLocal1 = UnitGetPlayerInfo(pArg1);
    void* pLocal2 = (*(void**)&pLocal1->pPetList);
    if (!pLocal2)
        return;
    Object_140D77610** pLocal3 = (Object_140D77610**)sub_0000000140D78CD0(UnitGetGameVersion((UNIT const*)pArg1), (D2PlayerPetListStrc*)pLocal2, nArg2);
    if (!pLocal3)
        return;
    Object_140D77610* pLocal4 = *pLocal3;
    while (pLocal4)
    {
        if (pLocal4->n04 == nArg3)
        {
            pLocal4->n08 = pArg4->n00;
            pLocal4->n0C = pArg4->n04;
            pLocal4->n10 = pArg4->n08;
        }
        pLocal4 = pLocal4->p18;
    }
}

// 0x0000000140D776F0
bool sub_0000000140D776F0(UNIT* pArg1, int nArg2, int nArg3)
{
    D2PlayerDataStrc* playerInfo = UnitGetPlayerInfo(pArg1);
#line 1016 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
    D2_ASSERT(playerInfo);
    if (!(*(void**)&playerInfo->pPetList))
        return false;
    for (int nLocal1 = 1; nLocal1 < DataTablesGetNumPetTypes(UnitGetGameVersion((UNIT const*)pArg1)); ++nLocal1)
    {
        void* pLocal2 = (*(void**)&playerInfo->pPetList);
        unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
        Object_140D776F0** pLocal4 = (Object_140D776F0**)sub_0000000140D78CD0(nLocal3, (D2PlayerPetListStrc*)pLocal2, nLocal1);
        if (pLocal4)
        {
            Object_140D776F0* pLocal5 = *pLocal4;
            while (pLocal5)
            {
                if (pLocal5->n04 == nArg2)
                    return pLocal5->n00 & nArg3 ? true : false;
                pLocal5 = pLocal5->p18;
            }
        }
    }
    return false;
}

// 0x0000000140D77830
void sub_0000000140D77830(D2GameStrc* pArg1, void* pArg2)
{
    if (!pArg2 || UnitGetType((UNIT*)pArg2))
    {
        return;
    }
    D2PlayerDataStrc* pLocal1 = (D2PlayerDataStrc*)UnitGetPlayerInfo((UNIT*)pArg2);
    if (!pLocal1)
    {
        return;
    }
    void* pLocal2 = (*(void**)&pLocal1->pPetList);
    if (!pLocal2)
    {
        return;
    }
    void* hSkillInfo = UNITS_GetSkillList((UNIT*)pArg2);
#line 1187 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
    D2_ASSERT_TEXT(hSkillInfo, "hSkillInfo");
    if (!hSkillInfo)
    {
        return;
    }
    Object_140D77830_1 tLocal4;
    unsigned char nLocal5;
    sub_0000000140D7D0F0(&tLocal4, std::initializer_list<int>{ 0 }, sub_0000000140383E60(&nLocal5));
    int nLocal6 = 0;
    ((Object_140958DA0*)(&tLocal4))->sub_0000000140ACE690((long long)DataTablesGetNumPetTypes(pArg1->gameVersion), &nLocal6);
    void* pLocal7 = SKILLS_GetLeftSkillFromSkillList((void**)hSkillInfo);
    while (pLocal7)
    {
        void* pLocal8 = SKILLS_GetNextSkill((D2SkillStrc*)pLocal7);
        int nLocal9 = sub_00000001409D54B0((D2SkillStrc*)pLocal7, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp", 0x4B1);
        int nLocal10 = SkillsGetLevel((UNIT*)pArg2, (D2SkillStrc*)((Object_1409D5AE0*)pLocal7), 1, 0);
        pLocal7 = pLocal8;
        D2SkillsTxt_in77830* pLocal11 = (D2SkillsTxt_in77830*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal9);
        if (!pLocal11 || pLocal11->dwPetMax == -1)
        {
            continue;
        }
        if (pLocal11->bPetType <= 0 || pLocal11->bPetType >= DataTablesGetNumPetTypes(pArg1->gameVersion))
        {
            continue;
        }
        int nLocal12 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, pLocal11->dwPetMax, nLocal9, nLocal10);
        nLocal12 = nLocal12 < 1 ? 1 : nLocal12;
        if (nLocal12 > ((Object_140D77830_4*)((Class_140597370*)(&tLocal4))->operator[]((void*)(unsigned long long)(unsigned int)(unsigned char)pLocal11->bPetType))->n00)
        {
            ((Object_140D77830_4*)((Class_140597370*)(&tLocal4))->operator[]((void*)(unsigned long long)(unsigned int)(unsigned char)pLocal11->bPetType))->n00 = nLocal12;
            sub_0000000140D79B50(pArg1, pArg2, pLocal11->bPetType, nLocal12);
        }
    }
    int nLocal13 = 0;
    for (; nLocal13 < DataTablesGetNumPetTypes(pArg1->gameVersion); ++nLocal13)
    {
        if (((Object_140D77830_4*)((Class_140597370*)(&tLocal4))->operator[]((void*)(long long)nLocal13))->n00 > 0)
        {
            continue;
        }
        Object_140D77830_5* pLocal14 = (Object_140D77830_5*)((void*)sub_0000000140512730(pArg1->gameVersion, nLocal13));
        if (!pLocal14)
        {
            continue;
        }
        sub_0000000140D79B50(pArg1, pArg2, nLocal13, pLocal14->n0E);
    }
    int nLocal15 = 0;
    for (; nLocal15 < DataTablesGetNumPetTypes(pArg1->gameVersion); ++nLocal15)
    {
        int nLocal16 = nLocal15;
        void* pLocal17 = sub_0000000140D78CD0(pArg1->gameVersion, (D2PlayerPetListStrc*)pLocal2, nLocal16);
        sub_0000000140D79840(pArg1, pArg2, (Object_140D79840_1*)pLocal17);
    }
    sub_0000000140D7D2F0(&tLocal4);
}

// 0x0000000140D77CD0
void sub_0000000140D77CD0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2PlayerDataStrc* pLocal1 = UnitGetPlayerInfo(pArg2);
    void* pLocal2 = (*(void**)&pLocal1->pPetList);
    if (!pLocal2)
        return;
    ROOM* pLocal3 = UnitGetRoom(pArg2);
    for (int nLocal4 = 1; nLocal4 < DataTablesGetNumPetTypes(pArg1->gameVersion); ++nLocal4)
    {
        Object_140D7A5A0_1* pLocal5 = (Object_140D7A5A0_1*)sub_0000000140D78CD0(pArg1->gameVersion, (D2PlayerPetListStrc*)pLocal2, nLocal4);
        if (pLocal5)
        {
            D2PetTypeTxt* pLocal6 = (D2PetTypeTxt*)((unsigned long long)sub_0000000140512730(pArg1->gameVersion, nLocal4));
            if (!pLocal6)
                continue;
            if (pLocal6->an04[0] & gdwBitMasks[0])
                sub_0000000140D7AA50(pArg1, (Object_140D7AA50**)pLocal5, pLocal3, nArg3, nArg4);
            else if (pLocal6->an04[0] & gdwBitMasks[1])
                sub_0000000140D7A920(pArg1, pArg2, (Object_140D7A920*)pLocal5, 0x640);
            else
                sub_0000000140D7A5A0(pArg1, pLocal5);
        }
    }
}

// 0x0000000140D77E60
void sub_0000000140D77E60(Object_140C9ED20* pArg1, UNIT* pArg2)
{
    D2PlayerDataStrc* pLocal1 = UnitGetPlayerInfo(pArg2);
    void* pLocal2 = (*(void**)&pLocal1->pPetList);
    if (!pLocal2)
        return;
    sub_0000000140D7AB30((D2GameStrc*)pArg1, pArg2, pLocal2);
    D2ClientStrc* pLocal3 = UnitGetClient(pArg2);
    for (int nLocal4 = 1; nLocal4 < DataTablesGetNumPetTypes(pArg1->n106); ++nLocal4)
    {
        Object_140D77E60** pLocal5 = (Object_140D77E60**)sub_0000000140D78CD0(pArg1->n106, (D2PlayerPetListStrc*)pLocal2, nLocal4);
        if (!pLocal5)
            continue;
        D2PetTypeTxt* pLocal6 = (D2PetTypeTxt*)((unsigned long long)sub_0000000140512730(pArg1->n106, nLocal4));
        if (!pLocal6)
            continue;
        if (!(pLocal6->an04[0] & gdwBitMasks[2]))
            continue;
        Object_140D77E60* pLocal7 = *pLocal5;
        while (pLocal7)
        {
            if (!(pLocal7->n00 & 1))
            {
                void* pLocal8 = SUNIT_GetServerUnit((D2GameStrc*)pArg1, 1, pLocal7->n04);
                if (pLocal8)
                    SCMD_SendUnitLifeAndPositionUpdate(pLocal3, pLocal8);
            }
            pLocal7 = pLocal7->p18;
        }
    }
}

// 0x0000000140D77FF0
void sub_0000000140D77FF0(D2GameStrc* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char nArg5)
{
    D2PlayerDataStrc* pLocal1 = (D2PlayerDataStrc*)UnitGetPlayerInfo((UNIT*)pArg2);
    void* pLocal2 = (*(void**)&pLocal1->pPetList);
    if (!pLocal2)
    {
        return;
    }
    int nLocal3 = 1;
    for (; nLocal3 < DataTablesGetNumPetTypes(pArg1->gameVersion); ++nLocal3)
    {
        void* pLocal4 = sub_0000000140D78CD0(pArg1->gameVersion, (D2PlayerPetListStrc*)pLocal2, nLocal3);
        if (pLocal4)
        {
            sub_0000000140D7AC50(pArg1, pArg2, (Fn_140D7AC50)((void(*)(void*,void*,void*,void*))pArg3), pArg4, (Object_140D7AC50**)pLocal4, nArg5);
        }
    }
}

// 0x0000000140D780D0
void sub_0000000140D780D0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, void* pArg4, int nArg5, unsigned char nArg6)
{
    D2PlayerDataStrc* pLocal1 = UnitGetPlayerInfo(pArg2);
    void* pLocal2 = (*(void**)&pLocal1->pPetList);
    if (!pLocal2)
        return;
    Object_140D780D0* pLocal3 = (Object_140D780D0*)sub_0000000140D78CD0(pArg1->gameVersion, (D2PlayerPetListStrc*)pLocal2, nArg5);
    if (pLocal3)
    {
        unsigned char nLocal4 = 0;
        sub_0000000140D7AC50(pArg1, pArg2, (Fn_140D7AC50)((void(*)(void*,void*,void*,void*))pArg3), pArg4, (Object_140D7AC50**)pLocal3, 0);
        if (nArg6 && pLocal3->p10)
        {
            Object_140D780D0* pLocal5 = pLocal3->p10->p10;
            while (pLocal5)
            {
                if (pLocal5 != pLocal3)
                    sub_0000000140D7AC50(pArg1, pArg2, (Fn_140D7AC50)((void(*)(void*,void*,void*,void*))pArg3), pArg4, (Object_140D7AC50**)pLocal5, 0);
                pLocal5 = pLocal5->p18;
            }
        }
    }
}

// 0x0000000140D78200
UNIT* sub_0000000140D78200(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2PlayerDataStrc* pLocal1 = (D2PlayerDataStrc*)UnitGetPlayerInfo(pArg2);
    if (!pLocal1)
    {
        return 0;
    }
#line 1627 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
    D2_ASSERT_TEXT(nArg3 < DataTablesGetNumPetTypes(pArg1->gameVersion), "ePetType < DataTablesGetNumPetTypes(ptGame->gameVersion)");
    if (nArg3 < 0 || nArg3 >= DataTablesGetNumPetTypes(pArg1->gameVersion))
    {
        return 0;
    }
    Object_140D78200_2* pLocal2 = (Object_140D78200_2*)(*(void**)&pLocal1->pPetList);
    if (!pLocal2)
    {
        return 0;
    }
    Object_140D78200_4* pLocal3 = (Object_140D78200_4*)((Object_140D78200_3*)pLocal2->p00 + nArg3);
    if (!pLocal3)
    {
        return 0;
    }
    Object_140D78200_5* pLocal4 = (Object_140D78200_5*)pLocal3->p00;
    while (pLocal4)
    {
        if (nArg4 || !(pLocal4->n00 & 1))
        {
            break;
        }
        pLocal4 = (Object_140D78200_5*)pLocal4->p18;
    }
    if (!pLocal4)
    {
        return 0;
    }
    return (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), 1, pLocal4->n04);
}

// 0x0000000140D78350
int sub_0000000140D78350_GetPetTotal(UNIT* pPlayer)
{
    D2PlayerDataStrc* pPlayerData = UnitGetPlayerInfo(pPlayer);
    int nTotal = 0;
    if (!pPlayerData)
    {
        return 0;
    }

    D2PlayerPetListStrc* pPetList = pPlayerData->pPetList;
    if (!pPetList)
    {
        return 0;
    }

    for (int i = 0; i < DataTablesGetNumPetTypes(UnitGetGameVersion(pPlayer)); ++i)
    {
        nTotal += pPetList->pEntries[i].nValue;
    }

    return nTotal;
}

// 0x0000000140D78400
int sub_0000000140D78400(UNIT* pArg1, int nArg2, unsigned char nArg3)
{
    if (nArg2 <= 0 || nArg2 >= DataTablesGetNumPetTypes(UnitGetGameVersion((UNIT const*)pArg1)))
        return 0;
    D2PlayerDataStrc* pLocal1 = UnitGetPlayerInfo(pArg1);
    if (!pLocal1)
        return 0;
    void* pLocal2 = (*(void**)&pLocal1->pPetList);
    if (!pLocal2)
        return 0;
    Object_140D78400* pLocal3 = (Object_140D78400*)sub_0000000140D78CD0(UnitGetGameVersion((UNIT const*)pArg1), (D2PlayerPetListStrc*)pLocal2, nArg2);
    if (nArg3 && pLocal3->p10)
        return pLocal3->p10->n08;
    else
        return pLocal3->n08;
}

// 0x0000000140D784D0
void PLAYERPETS_SendPetsToClient(void* pArg1, UNIT* pArg2)
{
    D2PlayerDataStrc* pLocal1 = UnitGetPlayerInfo(pArg2);
    D2GameStrc* pLocal2 = SUNIT_GetGameFromUnit(pArg2);
    int nLocal3 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp", 0x6BF);
    if (!pLocal1 || !pLocal2)
        return;
    Object_140D784D0** pLocal4 = (*(Object_140D784D0***)&pLocal1->pPetList);
    if (!pLocal4)
        return;
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pArg2);
    for (int nLocal6 = 0; nLocal6 < DataTablesGetNumPetTypes(nLocal5); ++nLocal6)
    {
        Object_140D784D0* pLocal7 = &(*pLocal4)[nLocal6];
        if (pLocal7)
        {
            Object_140D784D0_1* pLocal8 = pLocal7->p00;
            while (pLocal8)
            {
                if (!(pLocal8->n00 & 1))
                {
                    UNIT* pLocal9 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pLocal2), 1, pLocal8->n04);
                    if (pLocal9)
                    {
                        if (nLocal6 != 7)
                            sub_0000000140C779D0(pArg1, 1, nLocal6, pLocal8->n04, nLocal3, UnitGetClassEx(pLocal9, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp", 0x6E2));
                        else
                        {
                            sub_0000000140C77A70(pArg1, 1, nLocal6, pLocal8->n04, nLocal3, UnitGetClassEx(pLocal9, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp", 0x6EB), pLocal8->n10, pLocal8->n08, pLocal8->n0C);
                            sub_00000001409F46B0(pLocal9, 1);
                        }
                    }
                }
                pLocal8 = pLocal8->p18;
            }
        }
    }
}

// 0x0000000140D78760
int PLAYERPETS_HasLivingHireling(D2GameStrc* pArg1, UNIT* pArg2)
{
    D2PlayerDataStrc* pLocal1 = UnitGetPlayerInfo(pArg2);
    void* pLocal2 = (*(void**)&pLocal1->pPetList);
    if (!pLocal2)
        return 0;
    Object_140D78760 tLocal3;
    tLocal3.p08 = UnitGetClient(pArg2);
    Object_140D78760_1** pLocal4 = (Object_140D78760_1**)sub_0000000140D78CD0(pArg1->gameVersion, (D2PlayerPetListStrc*)pLocal2, 7);
    Object_140D78760_1* pLocal5 = *pLocal4;
    while (pLocal5)
    {
        if (tLocal3.p00 = SUNIT_GetServerUnit(pArg1, 1, pLocal5->n04))
            return 1;
        pLocal5 = pLocal5->p18;
    }
    return 0;
}

// 0x0000000140D78830
bool PlayerPetsIsPetOfType(UNIT* pArg1, int nArg2, int nArg3, unsigned char nArg4)
{
    D2PlayerDataStrc* pLocal1 = UnitGetPlayerInfo(pArg1);
    if (!pLocal1)
        return false;
    void* pLocal2 = (*(void**)&pLocal1->pPetList);
    if (!pLocal2)
        return false;
    Object_140D78830* pLocal3 = (Object_140D78830*)sub_0000000140D78CD0(UnitGetGameVersion((UNIT const*)pArg1), (D2PlayerPetListStrc*)pLocal2, nArg3);
    if (pLocal3)
    {
        Object_140D78830_1* pLocal4 = pLocal3->p00;
        while (pLocal4)
        {
            if (pLocal4->n04 == nArg2)
                return true;
            pLocal4 = pLocal4->p18;
        }
        if (nArg4 && pLocal3->p10)
        {
            Object_140D78830* pLocal5 = pLocal3->p10->p10;
            while (pLocal5)
            {
                if (pLocal5 != pLocal3)
                {
                    Object_140D78830_1* pLocal6 = pLocal5->p00;
                    while (pLocal6)
                    {
                        if (pLocal6->n04 == nArg2)
                            return true;
                        pLocal6 = pLocal6->p18;
                    }
                }
                pLocal5 = pLocal5->p18;
            }
        }
    }
    return false;
}

// 0x0000000140D78980
int sub_0000000140D78980(UNIT* pArg1, int nArg2, unsigned char nArg3)
{
    if (nArg2 <= 0 || nArg2 >= DataTablesGetNumPetTypes(UnitGetGameVersion((UNIT const*)pArg1)))
        return 0;
    D2PlayerDataStrc* pLocal1 = UnitGetPlayerInfo(pArg1);
    if (!pLocal1)
        return 0;
    void* pLocal2 = (*(void**)&pLocal1->pPetList);
    if (!pLocal2)
        return 0;
    Object_140D78980* pLocal3 = (Object_140D78980*)sub_0000000140D78CD0(UnitGetGameVersion((UNIT const*)pArg1), (D2PlayerPetListStrc*)pLocal2, nArg2);
    if (pLocal3)
    {
        if (pLocal3->n08 >= pLocal3->n0C)
            return 1;
        if (nArg3 && pLocal3->p10 && pLocal3->p10->n08 >= pLocal3->p10->n04)
            return 1;
    }
    return 0;
}

// 0x0000000140D78A80
static void sub_0000000140D78A80(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140D78A80* pLocal1 = (Object_140D78A80*)pArg3;
    unsigned short nLocal2 = pLocal1->n08;
    int nLocal3 = pLocal1->n04;
    int nLocal4 = pLocal1->n00;
    int nLocal5 = pLocal1->n0C;
    void* pLocal6 = UnitGetClient((UNIT*)pArg2);
    sub_0000000140C779D0(pLocal6, 0, nLocal5, nLocal4, nLocal3, nLocal2);
}

// 0x0000000140D78B10
static void PLAYERPETS_KillPet(D2GameStrc* pArg1, int nArg2)
{
    void* pLocal1 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), 1, nArg2);
    if (pLocal1)
    {
        sub_0000000140C9CED0(pArg1, (UNIT*)pLocal1);
        if (UnitTestFlagEx((UNIT*)pLocal1, 256))
        {
#line 95 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
            BC_VERIFY_TEXT(!pLocal1, "!hPet");
            GameFreeUnit(pArg1, (UNIT*)((D2UnitStrc*)pLocal1));
        }
        else
        {
            sub_00000001409F45B0(pLocal1, 1);
            int nLocal2 = UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp", 102);
            unsigned char nLocal3 = pArg1->gameVersion;
            if (MonsterClassTestFlag(nLocal3, nLocal2, 15))
            {
                SUNITDMG_KillMonster(pArg1, (UNIT*)pLocal1, 0, 0);
            }
            else
            {
                Object_140D78B10_1 tLocal4;
                MONSTERMODE_GetModeChangeInfo(pLocal1, 0, (Object_140C16DB0*)(&tLocal4));
                tLocal4.p10 = SUNIT_GetOwner(pArg1, (UNIT*)pLocal1);
                D2GAME_ModeChange((Object_140C18400_1*)pArg1, (Object_140C16F40*)(&tLocal4), 1);
            }
        }
        Object_140D78B10_2 tLocal5;
        memset(&tLocal5, 0, 28);
        tLocal5.n00 = nArg2;
        SUNIT_IterateLivingPlayers((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))sub_0000000140D78A80, &tLocal5);
    }
}

// 0x0000000140D78CD0
static void* sub_0000000140D78CD0(unsigned char nArg1, D2PlayerPetListStrc* pArg2, int nArg3)
{
#line 126 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
    D2_ASSERT_TEXT(nArg3 >= 0 && nArg3 < DataTablesGetNumPetTypes(nArg1), "eType >= EPETTYPE_NONE && eType < DataTablesGetNumPetTypes(ver)");
    if (nArg3 < 0 || nArg3 >= DataTablesGetNumPetTypes(nArg1))
    {
        return 0;
    }
    return (Object_140D78CD0_1*)(*(void**)&pArg2->pEntries) + nArg3;
}

// 0x0000000140D78D60
void sub_0000000140D78D60(unsigned char nArg1, D2PlayerPetListStrc* ptList)
{
    unsigned int nLocal1 = sub_0000000140925240(nArg1);
    if (nLocal1 == 0)
        return;
#line 147 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
    D2_ASSERT_TEXT(!((D2PlayerPetListStrc_in78D60*)ptList)->ptPools, "!ptList->ptPools");
    void* pLocal2 = sub_0000000141A00380();
    ((D2PlayerPetListStrc_in78D60*)ptList)->ptPools = (D2PlayerPairStrc_in78D60*)((void*(*)(void*, void*))sub_0000000140D7C970_New)(pLocal2, (void*)(unsigned long long)nLocal1);
    for (unsigned int nLocal3 = 0; nLocal3 < nLocal1; ++nLocal3)
    {
        D2PlayerPairStrc_in78D60* pLocal4 = &((D2PlayerPetListStrc_in78D60*)ptList)->ptPools[(unsigned long long)nLocal3];
        pLocal4->n00 = 0;
    }
    for (int nLocal5 = 0; nLocal5 < DataTablesGetNumPetTypes(nArg1); ++nLocal5)
    {
        Object_140D78D60_2* pLocal6 = (Object_140D78D60_2*)((unsigned long long)sub_0000000140512730(nArg1, nLocal5));
        if (!pLocal6)
            continue;
        int nLocal7 = pLocal6->n08;
        if (nLocal7 == 0)
            continue;
        int nLocal8;
        int nLocal9 = *(int*)sub_0000000140D7D070(&nLocal8, &nLocal7);
        int nLocal10 = nLocal9;
        void* pLocal11 = sub_0000000140D7CFA0(((D2PlayerPetListStrc_in78D60*)ptList)->ptPools, (void*)(unsigned long long)nLocal1);
        D2PlayerPairStrc_in78D60* pLocal12 = ((D2PlayerPetListStrc_in78D60*)ptList)->ptPools;
        Object_140D78D60_3* pLocal13 = (Object_140D78D60_3*)sub_0000000140D7CF30((D2PlayerPairStrc*)pLocal12, pLocal11, nLocal10);
#line 178 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
        D2_ASSERT_TEXT(pLocal13 && (void*)pLocal13 != (void*)sub_0000000140D7CFA0(((D2PlayerPetListStrc_in78D60*)ptList)->ptPools, (void*)(unsigned long long)nLocal1), "pool && pool != blz::next(ptList->ptPools, numPools)");
        pLocal13->n00 = nLocal7;
        Object_140D78D60_4* ptSet = (Object_140D78D60_4*)sub_0000000140D78CD0(nArg1, (D2PlayerPetListStrc*)((D2PlayerPetListStrc_in78D60*)ptList), nLocal5);
#line 184 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
        D2_ASSERT(ptSet->ptPool == nullptr);
        ptSet->ptPool = pLocal13;
        Object_140D78D60_4** pLocal14 = (Object_140D78D60_4**)(&pLocal13->n10);
        while (*pLocal14)
        {
            pLocal14 = (Object_140D78D60_4**)(&(*pLocal14)->n18);
        }
        *pLocal14 = ptSet;
    }
}

// 0x0000000140D79000
void sub_0000000140D79000(D2GameStrc* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < DataTablesGetNumPetTypes(pArg1->gameVersion); ++nLocal1)
    {
        Object_140D79000_1* pLocal2 = (Object_140D79000_1*)((void*)sub_0000000140512730(pArg1->gameVersion, nLocal1));
        if (!pLocal2)
        {
            continue;
        }
        sub_0000000140D76B10(pArg1, pArg2, nLocal1, pLocal2->n0E);
    }
}

// 0x0000000140D79090
static void sub_0000000140D79090(Object_140D79090* pArg1)
{
    int nLocal1 = 0;
    Object_140D79090_1* pLocal2 = (Object_140D79090_1*)pArg1->p10;
    while (pLocal2)
    {
        if (pLocal2->n0C > nLocal1)
        {
            nLocal1 = pLocal2->n0C;
        }
        pLocal2 = (Object_140D79090_1*)pLocal2->p18;
    }
    pArg1->n04 = nLocal1;
}

// 0x0000000140D79100
static void PLAYERPETS_ClearPetList(void* pArg1, void* pArg2, Object_140D79100* pArg3, int nArg4, int nArg5)
{
    Object_140D79100_1* pLocal1 = (Object_140D79100_1*)pArg3->p00;
    while (pLocal1)
    {
        void* pLocal2 = pLocal1->p18;
        if (nArg4)
        {
            void* pLocal3 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), 1, pLocal1->n04);
            if (pLocal3)
            {
                Object_140D79100_2 tLocal4;
                memset(&tLocal4.n30, 0, 28);
                tLocal4.n30 = pLocal1->n04;
                SUNIT_IterateLivingPlayers((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))sub_0000000140D78A80, &tLocal4.n30);
                int nLocal5 = UnitGetIdEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp", 282);
                void* pLocal6 = UnitGetRoom((UNIT*)pLocal3);
                DUNGEON_AllocDrlgDelete((ROOM*)pLocal6, 1, nLocal5);
                if (!nArg5)
                {
                    GameFreeUnit((D2GameStrc*)pArg1, (UNIT*)((D2UnitStrc*)pLocal3));
                }
                else
                {
                    if (!(pLocal1->n00 & 1))
                    {
                        pLocal1->n00 |= 1;
                        pArg3->p00 = pLocal1;
                        if (UnitGetRoom((UNIT*)pLocal3))
                        {
                            MONSTERMODE_GetModeChangeInfo(pLocal3, 0, (Object_140C16DB0*)(&tLocal4));
                            tLocal4.p10 = SUNIT_GetOwner((D2GameStrc*)pArg1, (UNIT*)pLocal3);
                            D2GAME_ModeChange((Object_140C18400_1*)pArg1, (Object_140C16F40*)(&tLocal4), 1);
                        }
                        D2PetInfoStrc* pLocal7 = (D2PetInfoStrc*)PLAYERPETS_GetPetInfoFromPetGUID((UNIT*)pArg2, UnitGetIdEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp", 305));
                        Object_140D79100_3 tLocal9;
                        Object_140D79100_4 tLocal8;
                        tLocal9 = *(Object_140D79100_3*)sub_0000000140C99B60(&tLocal8, pArg1, pLocal3);
                        int bNew;
                        if (tLocal9.n01 != (E8)1)
                            bNew = 1;
                        else
                            bNew = 0;
                        int nLocal10 = sub_0000000140B00680(pLocal3, bNew, pLocal7->nId);
                        unsigned short nLocal11 = pLocal1->n0C;
                        void* pLocal12 = UnitGetClient((UNIT*)pArg2);
                        sub_0000000140C7CD70((D2ClientStrc*)pLocal12, nLocal11, nLocal10);
                    }
                }
            }
        }
        else
        {
            PLAYERPETS_KillPet((D2GameStrc*)pArg1, pLocal1->n04);
        }
        if (!nArg4 || !nArg5)
        {
            --pArg3->n08;
            --pArg3->n0C;
            if (pArg3->p10)
            {
                --pArg3->p10->n08;
#line 324 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
                D2_ASSERT_TEXT(pArg3->p10->n08 >= 0, "ptSet->ptPool->current >= 0");
            }
            void* pLocal13 = sub_0000000141A00380();
            sub_0000000140D7C2D0(pLocal13, pLocal1);
        }
        pLocal1 = (Object_140D79100_1*)pLocal2;
    }
    if (!pArg3->n08)
    {
        pArg3->p00 = 0;
    }
    if (pArg3->p10)
    {
        sub_0000000140D79090((Object_140D79090*)pArg3->p10);
    }
}

// 0x0000000140D794D0
static void sub_0000000140D794D0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3)
{
    if (UnitGetType(pArg2))
        return;
    Object_140D794D0* pLocal1 = (Object_140D794D0*)((unsigned long long)sub_0000000140512730(pArg1->gameVersion, nArg3));
    if (!pLocal1)
        return;
    int nLocal2 = pLocal1->n0C;
    if (nLocal2 <= 0)
        return;
    for (int nLocal3 = 0; nLocal3 < DataTablesGetNumPetTypes(pArg1->gameVersion); ++nLocal3)
    {
        if (nLocal3 == nArg3)
            continue;
        pLocal1 = (Object_140D794D0*)((unsigned long long)sub_0000000140512730(pArg1->gameVersion, nLocal3));
        if (!pLocal1)
            continue;
        if (pLocal1->n0C == nLocal2)
        {
            int nLocal4 = nLocal3;
            UNIT* pLocal5 = sub_0000000140D78200(pArg1, pArg2, nLocal4, 1);
            while (pLocal5)
            {
                sub_0000000140D76B60(pArg1, pArg2, UnitGetIdEx(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp", 382), 1);
                pLocal5 = sub_0000000140D78200(pArg1, pArg2, nLocal4, 1);
            }
        }
    }
}

// 0x0000000140D79640
static void sub_0000000140D79640(void* pArg1, void* pArg2, Object_140D79640_1* pArg3, int nArg4)
{
    Object_140D79640* pLocal1 = pArg3->p10;
    int nLocal2 = pArg3->n0C + nArg4;
    int nLocal3 = 0;
    int nLocal4 = *(int*)bcMax((int*)(&nLocal3), (int*)(&nLocal2));
    int nLocal5;
    if (pLocal1)
    {
        int nLocal6 = pLocal1->n04 + nArg4;
        int nLocal7 = 0;
        nLocal5 = *(int*)bcMax((int*)(&nLocal7), (int*)(&nLocal6));
    }
    else
        nLocal5 = 0;
    int nLocal8 = nLocal5;
    bool bLocal9 = pArg3->n0C == 0 && (!pLocal1 || pLocal1->n04 == 0 || pLocal1->n08 <= nLocal8);
    Object_140D79640_2* pLocal10 = pArg3->p00;
    while (pLocal10 && pArg3->n08 > 0 && (pArg3->n08 > nLocal4 || pLocal1 && pLocal1->n08 > nLocal8))
    {
        if (bLocal9 && pLocal10->n00 & 2)
        {
            pLocal10 = pLocal10->p18;
            continue;
        }
        sub_0000000140D76B60((D2GameStrc*)pArg1, pArg2, pLocal10->n04, 1);
        pLocal10 = pArg3->p00;
    }
    if (bLocal9)
    {
        pArg3->n0C = pArg3->n08;
        if (pLocal1)
            pLocal1->n04 = *(int*)bcMax((int*)(&pArg3->n0C), (int*)(&pLocal1->n04));
    }
}

// 0x0000000140D79840
static void sub_0000000140D79840(void* pArg1, void* pArg2, Object_140D79840_1* ptSet)
{
    Object_140D79840* ptPool = ptSet->p10;
    sub_0000000140D79640(pArg1, pArg2, (Object_140D79640_1*)ptSet, 0);
#line 436 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
    D2_ASSERT(ptSet->nCurrent <= ptSet->nMax);
    if (ptPool)
    {
        Object_140D79840_1* ptPoolSet = ptPool->p10;
        while (ptPoolSet && ptPool->current > ptPool->max)
        {
            if (ptPoolSet != ptSet)
            {
                sub_0000000140D79640(pArg1, pArg2, (Object_140D79640_1*)ptPoolSet, 0);
#line 447 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
                D2_ASSERT(ptPoolSet->nCurrent <= ptPoolSet->nMax);
#line 448 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
                D2_ASSERT(ptPoolSet->nCurrent <= ptPool->current);
            }
            ptPoolSet = ptPoolSet->p18;
        }
#line 453 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
        D2_ASSERT(ptSet->nCurrent <= ptPool->current);
#line 454 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
        D2_ASSERT(ptPool->current <= ptPool->max);
    }
}

// 0x0000000140D79A10
static void sub_0000000140D79A10(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nMax, unsigned char nArg5)
{
    D2PlayerDataStrc* ptInfo = UnitGetPlayerInfo(pArg2);
#line 526 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
    D2_ASSERT(ptInfo);
    if (nArg3 == 1 && nMax != 1)
        return;
    void* pLocal1 = (*(void**)&ptInfo->pPetList);
    if (!pLocal1)
        return;
    Object_140D79A10* pLocal2 = (Object_140D79A10*)sub_0000000140D78CD0(pArg1->gameVersion, (D2PlayerPetListStrc*)pLocal1, nArg3);
    if (!pLocal2)
        return;
    void* pLocal3 = pLocal2->p10;
    pLocal2->n0C = nMax;
    if (pLocal3)
        sub_0000000140D79090((Object_140D79090*)pLocal3);
    if (nArg3 == 7)
    {
#line 552 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
        D2_ASSERT(nMax == 1);
        return;
    }
    if (nArg5)
        ((int(*)(void*, void*, void*))sub_0000000140D79840)(pArg1, pArg2, pLocal2);
}

// 0x0000000140D79B50
static void sub_0000000140D79B50(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    unsigned char nLocal1 = 0;
    sub_0000000140D79A10((D2GameStrc*)pArg1, (UNIT*)pArg2, nArg3, nArg4, 0);
}

// 0x0000000140D79BA0
static void sub_0000000140D79BA0(void* pArg1, Object_140D79BA0* pArg2, int nArg3, int nArg4)
{
    Object_140D79BA0_2* pLocal1 = 0;
    Object_140D79BA0_1* pLocal2 = (Object_140D79BA0_1*)pArg2->p00;
    while (pLocal2)
    {
        if (pLocal2->n04 == nArg3)
        {
            if (pLocal1)
            {
                pLocal1->p18 = pLocal2->p18;
            }
            else
            {
                pArg2->p00 = pLocal2->p18;
            }
            Object_140D79BA0_3 tLocal3;
            memset(&tLocal3, 0, 28);
            tLocal3.n00 = nArg3;
            SUNIT_IterateLivingPlayers((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))sub_0000000140D78A80, &tLocal3);
            void* pLocal4 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), 1, pLocal2->n04);
            if (pLocal4)
            {
                if (nArg4)
                {
                    PLAYERPETS_KillPet((D2GameStrc*)pArg1, pLocal2->n04);
                }
                else
                {
                    sub_00000001409F3A00((UNIT*)pLocal4, (int)0x80000000, 0);
                }
            }
            void* pLocal5 = sub_0000000141A00380();
            sub_0000000140D7C2D0(pLocal5, pLocal2);
            --pArg2->n08;
            if (pArg2->p10)
            {
                --pArg2->p10->n08;
#line 612 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
                D2_ASSERT_TEXT(pArg2->p10->n08 >= 0, "ptSet->ptPool->current >= 0");
            }
#line 616 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
            D2_ASSERT_TEXT_MESSAGE(pArg2->n08 >= 0, "ptSet->nCurrent >= 0", "Too many pets removed from list!");
            break;
        }
        pLocal1 = (Object_140D79BA0_2*)pLocal2;
        pLocal2 = (Object_140D79BA0_1*)pLocal2->p18;
    }
}

// 0x0000000140D79DD0
static void sub_0000000140D79DD0(void* pArg1, void* pArg2, Object_140D79DD0* ptSet)
{
    if (ptSet->p10)
    {
        Object_140D79DD0_1* ptPool = ptSet->p10;
        if (ptSet->nCurrent >= ptSet->nMax || ptPool->current >= ptPool->max)
        {
            int nLocal1 = -1;
            sub_0000000140D79640(pArg1, pArg2, (Object_140D79640_1*)ptSet, -1);
            Object_140D79DD0* pLocal2 = ptPool->p10;
            while (pLocal2 && ptPool->current >= ptPool->max)
            {
                if (pLocal2 != ptSet)
                    sub_0000000140D79640(pArg1, pArg2, (Object_140D79640_1*)pLocal2, -1);
                pLocal2 = pLocal2->p18;
            }
#line 789 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
            D2_ASSERT(ptSet->nCurrent < ptSet->nMax && ptPool->current < ptPool->max);
        }
        return;
    }
    if (ptSet->nCurrent >= ptSet->nMax)
    {
        int nLocal3 = -1;
        sub_0000000140D79640(pArg1, pArg2, (Object_140D79640_1*)ptSet, -1);
#line 799 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
        D2_ASSERT(ptSet->nCurrent < ptSet->nMax);
    }
}

#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001405581D0(&site, message); }() && (__debugbreak(), 0))))
// 0x0000000140D79F70
static bool sub_0000000140D79F70(void* pArg1, UNIT* pArg2, Object_140D79DD0* ptSet, UNIT* pArg4, void* pArg5, Object_140D79F70_1* pArg6)
{
    if (((Object_140D79DD0_in79F70*)ptSet)->nMax == 0)
    {
        sub_0000000140D77830((D2GameStrc*)pArg1, pArg2);
        if (((Object_140D79DD0_in79F70*)ptSet)->nMax == 0)
        {
            PLAYERPETS_KillPet((D2GameStrc*)pArg1, UnitGetIdEx(pArg4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp", 822));
            return false;
        }
    }
#line 827 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
    D2_ASSERT_TEXT_MESSAGE(((Object_140D79DD0_in79F70*)ptSet)->nMax, "ptSet->nMax", "Attempt to add a pet when player shouldn't!");
    sub_0000000140D79DD0(pArg1, pArg2, (Object_140D79DD0*)((Object_140D79DD0_in79F70*)ptSet));
    Object_140D79F70* pLocal1 = ((Object_140D79DD0_in79F70*)ptSet)->p00;
    if (pLocal1)
    {
        while (pLocal1->p18)
        {
            pLocal1 = pLocal1->p18;
        }
    }
    Object_140D79F70* pLocal2 = (Object_140D79F70*)sub_0000000140D7C6E0(sub_0000000141A00380());
    pLocal2->n04 = UnitGetIdEx(pArg4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp", 841);
    pLocal2->n08 = pArg6->n00;
    pLocal2->n0C = pArg6->n04;
    pLocal2->n10 = pArg6->n08;
    if (UnitTestFlagEx(pArg2, 0x10000000))
        pLocal2->n00 |= 2;
    if (pLocal1)
        pLocal1->p18 = pLocal2;
    else
        ((Object_140D79DD0_in79F70*)ptSet)->p00 = pLocal2;
    ++((Object_140D79DD0_in79F70*)ptSet)->nCurrent;
#line 858 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
    D2_ASSERT_TEXT(((Object_140D79DD0_in79F70*)ptSet)->nCurrent <= ((Object_140D79DD0_in79F70*)ptSet)->nMax, "ptSet->nCurrent <= ptSet->nMax");
    if (((Object_140D79DD0_in79F70*)ptSet)->ptPool)
    {
        ++((Object_140D79DD0_in79F70*)ptSet)->ptPool->current;
#line 863 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
        D2_ASSERT_TEXT(((Object_140D79DD0_in79F70*)ptSet)->ptPool->current <= ((Object_140D79DD0_in79F70*)ptSet)->ptPool->max, "ptSet->ptPool->current <= ptSet->ptPool->max");
    }
    return true;
}
#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403B2FD0(&site, message); }() && (__debugbreak(), 0))))

// 0x0000000140D7A1C0
void sub_0000000140D7A1C0(void* pArg1, UNIT* pArg2, Object_140D7A1C0* pArg3)
{
    Object_140D7A1C0* pLocal1 = pArg3;
    if (pLocal1->n10 == 0 && pLocal1->n14 == 0)
    {
        sub_0000000140C779D0(UnitGetClient(pArg2), 1, pLocal1->n0C, pLocal1->n00, pLocal1->n04, pLocal1->n08);
        return;
    }
    sub_0000000140C77A70(UnitGetClient(pArg2), 1, pLocal1->n0C, pLocal1->n00, pLocal1->n04, pLocal1->n08, pLocal1->n18, pLocal1->n10, pLocal1->n14);
}

// 0x0000000140D7A330
static void sub_0000000140D7A330(D2GameStrc* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, Object_140D7A330_3* pArg6)
{
    if (UnitGetType((UNIT*)pArg2))
    {
        return;
    }
    if (nArg4 <= 0 || nArg4 >= DataTablesGetNumPetTypes(pArg1->gameVersion))
    {
        return;
    }
    sub_0000000140D794D0(pArg1, (UNIT*)pArg2, nArg4);
    sub_0000000140D76B10(pArg1, pArg2, nArg4, nArg5);
    D2PlayerDataStrc* ptInfo = (D2PlayerDataStrc*)UnitGetPlayerInfo((UNIT*)pArg2);
#line 920 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
    D2_ASSERT_TEXT(ptInfo, "ptInfo");
    if (!ptInfo)
    {
        return;
    }
    void* pLocal2 = (*(void**)&ptInfo->pPetList);
    if (!pLocal2)
    {
        return;
    }
    void* pLocal3 = sub_0000000140D78CD0(pArg1->gameVersion, (D2PlayerPetListStrc*)pLocal2, nArg4);
    if (!pLocal3)
    {
        return;
    }
    if (!((bool(*)(void*, UNIT*, Object_140D79DD0*, UNIT*, int, Object_140D79F70_1*))sub_0000000140D79F70)(pArg1, (UNIT*)pArg2, (Object_140D79DD0*)pLocal3, (UNIT*)pArg3, nArg5, (Object_140D79F70_1*)pArg6))
    {
        return;
    }
    Object_140D7A330_2 tLocal4;
    memset(&tLocal4, 0, 28);
    tLocal4.n0C = nArg4;
    tLocal4.n00 = UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp", 944);
    tLocal4.n08 = (unsigned short)UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp", 945);
    tLocal4.n04 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp", 946);
    tLocal4.n18 = pArg6->n08;
    tLocal4.n10 = pArg6->n00;
    tLocal4.n14 = pArg6->n04;
    SUNIT_IterateLivingPlayers((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))sub_0000000140D7A1C0, &tLocal4);
}

// 0x0000000140D7A5A0
static void sub_0000000140D7A5A0(void* pArg1, Object_140D7A5A0_1* ptSet)
{
    Object_140D7A5A0* pLocal1 = ptSet->p00;
    while (pLocal1)
    {
        Object_140D7A5A0* pLocal2 = pLocal1->p18;
        PLAYERPETS_KillPet((D2GameStrc*)pArg1, pLocal1->n04);
        void* pLocal3 = sub_0000000141A00380();
        sub_0000000140D7C2D0(pLocal3, pLocal1);
        pLocal1 = pLocal2;
    }
    if (ptSet->ptPool)
    {
        ptSet->ptPool->current -= ptSet->n08;
#line 1268 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
        D2_ASSERT(ptSet->ptPool->current >= 0);
    }
    ptSet->p00 = nullptr;
    ptSet->n08 = 0;
}

// 0x0000000140D7A690
static void PLAYERPETS_RelocatePet(D2GameStrc* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned int nArg5, int nArg6)
{
    void* pLocal1 = UnitGetRoom((UNIT*)pArg2);
    int nLocal2;
    if (pArg4 && UnitGetAct((UNIT*)pArg2) != DrlgGetActNum(pArg1->gameVersion, RoomGetLevelID((ROOM*)pArg4)))
    {
        nLocal2 = ((int(*)(D2DynamicPathStrc*, void*, void*, unsigned int, int))sub_0000000140A655B0)((D2DynamicPathStrc*)UnitGetPath((UNIT*)pArg2), pArg2, 0, 0, 0);
    }
    nLocal2 = ((int(*)(D2DynamicPathStrc*, void*, void*, unsigned int, int))sub_0000000140A655B0)((D2DynamicPathStrc*)UnitGetPath((UNIT*)pArg2), pArg2, pArg4, nArg5, nArg6);
    if (pArg4 != pLocal1)
    {
        UNITS_SetCurrentRoomInvalid((UNIT*)pArg2, 1);
        SUNIT_SynchronizeRoomClients(pArg1, (UNIT*)pArg2, (ROOM*)pLocal1);
    }
    unsigned char nLocal3 = DrlgGetActNum(pArg1->gameVersion, RoomGetLevelID((ROOM*)(UnitGetRoom((UNIT*)pArg2))));
    UNITS_SetDrlgAct((UNIT*)pArg2, nLocal3, (D2DrlgActStrc*)((Object_140D7A690_1*)((Class_140BA3D00*)(&pArg1->tActs))->operator[]((void*)(unsigned long long)(unsigned int)nLocal3))->p00);
    sub_00000001409F5BD0((UNIT*)pArg2, 1);
    sub_0000000140A81DE0((UNIT*)pArg2);
    unsigned char nLocal4 = 1;
    MONSTER_UpdateAiCallbackEvent(pArg1, (UNIT*)pArg2, 1);
    if (!MONSTERS_IsDead((UNIT*)pArg2) && UnitGetPath((UNIT*)pArg2))
    {
        PATH_SetFootprintCollisionMask(UnitGetPath((UNIT*)pArg2), 256);
    }
}

// 0x0000000140D7A880
static void sub_0000000140D7A880(void* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5)
{
    Object_140D7A880 tLocal2;
    void* pLocal1 = &tLocal2.a08;
    Object_140D7A880_1 tLocal4;
    void* pLocal3 = sub_0000000140D7C040(pLocal1, sub_0000000140D7D000(&tLocal4, &pArg1, &pArg3, &nArg4, &pArg5));
    void* pLocal5 = pArg1;
    sub_0000000140CC4F20((D2GameStrc*)pLocal5, (UNIT*)pArg2, pLocal3);
}

// 0x0000000140D7A920
static void sub_0000000140D7A920(void* pArg1, void* pArg2, Object_140D7A920* pArg3, int nArg4)
{
    void* pLocal1 = 0;
    Object_140D7A920_1* pLocal2 = (Object_140D7A920_1*)pArg3->p00;
    void* pLocal3 = 0;
    int nLocal4 = 0;
    while (pLocal2)
    {
        pLocal3 = pLocal2->p18;
        if (!(pLocal2->n00 & 1))
        {
            pLocal1 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), 1, pLocal2->n04);
            if (pLocal1)
            {
                int nLocal5 = UnitGetGameY((UNIT*)pLocal1);
                int nLocal6 = UnitGetGameX((UNIT*)pLocal1);
                int nLocal7 = UnitGetGameY((UNIT*)pArg2);
                int nLocal8 = UnitGetGameX((UNIT*)pArg2);
                nLocal4 = PATH_ComputeSquaredDistance(nLocal8, nLocal7, nLocal6, nLocal5);
                if (nLocal4 > nArg4)
                {
                    sub_0000000140D76B60((D2GameStrc*)pArg1, pArg2, pLocal2->n04, 1);
                }
            }
        }
        pLocal2 = (Object_140D7A920_1*)pLocal3;
    }
}

// 0x0000000140D7AA50
static void sub_0000000140D7AA50(D2GameStrc* pArg1, Object_140D7AA50** pArg2, void* pArg3, int nArg4, int nArg5)
{
    UNIT* pLocal1 = nullptr;
    Object_140D7AA50* pLocal2 = *pArg2;
    while (pLocal2)
    {
        if (!(pLocal2->n00 & 1))
        {
            pLocal1 = SUNIT_GetServerUnit(pArg1, 1, pLocal2->n04);
            if (pLocal1)
            {
                PLAYERPETS_RelocatePet(pArg1, pLocal1, pLocal2, pArg3, (unsigned int)nArg4, nArg5);
                ((void(*)(void*, void*, void*, int, ...))sub_0000000140D7A880)(pArg1, pLocal1, pArg3, nArg4, nArg5);
            }
        }
        pLocal2 = pLocal2->p18;
    }
}

// 0x0000000140D7AB30
static void sub_0000000140D7AB30(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    Object_140D7AB30_1* pLocal1 = 0;
    void* pLocal2 = 0;
    int nLocal3 = 1;
    for (; nLocal3 < DataTablesGetNumPetTypes(pArg1->gameVersion); ++nLocal3)
    {
        pLocal1 = (Object_140D7AB30_1*)sub_0000000140D78CD0(pArg1->gameVersion, (D2PlayerPetListStrc*)pArg3, nLocal3);
        if (pLocal1)
        {
            switch (nLocal3)
            {
            case 7:
                break;
            default:
            {
                Object_140D7AB30_2* pLocal4 = (Object_140D7AB30_2*)pLocal1->p00;
                while (pLocal4)
                {
                    void* pLocal5 = pLocal4->p18;
                    pLocal2 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), 1, pLocal4->n04);
                    if (!pLocal2 || UnitIsDead((UNIT*)pLocal2))
                    {
                        sub_0000000140D76B60(pArg1, pArg2, pLocal4->n04, 0);
                    }
                    pLocal4 = (Object_140D7AB30_2*)pLocal5;
                }
            }
            }
        }
    }
}

// 0x0000000140D7AC50
static void sub_0000000140D7AC50(D2GameStrc* pArg1, void* pArg2, Fn_140D7AC50 pArg3, void* pArg4, Object_140D7AC50** pArg5, unsigned char nArg6)
{
    Object_140D7AC50* pLocal1 = *pArg5;
    while (pLocal1)
    {
        Object_140D7AC50* pLocal2 = pLocal1->p18;
        if (nArg6 || !(pLocal1->n00 & 1))
        {
            UNIT* pLocal3 = SUNIT_GetServerUnit(pArg1, 1, pLocal1->n04);
            if (pLocal3)
                pArg3(pArg1, pArg2, pLocal3, pArg4);
        }
        pLocal1 = pLocal2;
    }
}

// 0x0000000140D7C070
static bool sub_0000000140D7C070(int* pArg1, int* pArg2)
{
    return *pArg2 == *pArg1 || *pArg2 == 0;
}

// 0x0000000140D7C3B0
void sub_0000000140D7C3B0(Object_140D7C3B0* pArg1, long long nArg2)
{
    if (nArg2 != 0)
    {
        void* pLocal1 = (void*)8;
        long long nLocal2 = (long long)sub_0000000140343850((void*)8, pLocal1);
        unsigned long long* pLocal3 = (unsigned long long*)(nArg2 - nLocal2);
        unsigned long long nLocal4 = *pLocal3;
        for (unsigned long long nLocal5 = 0; nLocal5 < nLocal4; ++nLocal5)
        {
        }
        pArg1->Slot4(pLocal3);
    }
}

// 0x0000000140D7C6E0
void* sub_0000000140D7C6E0(void* pArg1)
{
    Object_140D7C6E0_1* pLocal1 = (Object_140D7C6E0_1*)sub_0000000141A00430();
    void* pLocal3 = operator new(32, ((void* (*)(void*, int, int))pLocal1->p00->p08)(pLocal1, 32, 16));
    __stosb((unsigned char*)pLocal3, 0, 32);
    void* pLocal4 = pLocal3;
    return pLocal4;
}

// 0x0000000140D7C800
void* sub_0000000140D7C800(Object_140D7C800_1* pArg1, long long nArg2)
{
    void* pLocal1 = (void*)8;
    Object_140D7C800* pLocal2 = (Object_140D7C800*)sub_0000000140343850((void*)8, pLocal1);
    Object_140D7C800* pLocal3 = &pLocal2[nArg2];
    long long* pLocal4 = (long long*)pArg1->Slot1(pLocal3, pLocal1);
    if (!pLocal4)
        return nullptr;
    long long* pLocal5 = pLocal4;
    pLocal5[0] = nArg2;
    Object_140D7C800_2* pLocal6 = (Object_140D7C800_2*)((long long)pLocal4 + (long long)pLocal2);
    for (long long nLocal7 = 0; (unsigned long long)nLocal7 < nArg2; ++nLocal7)
    {
        void* pLocal8 = operator new(24, &pLocal6[nLocal7]);
        sub_0000000140D7D210((Object_140D7D210*)pLocal8);
    }
    return pLocal6;
}

// 0x0000000140D7C970
D2PlayerPairStrc* sub_0000000140D7C970_New(void* pThis, unsigned long long nCount)
{
    D2PlayerPairStrc* atEntries = new (sub_0000000141A00430()->sub_0000000140D7C800(nCount)) D2PlayerPairStrc[nCount]();
    return atEntries;
}

// 0x0000000140D7CA50
void* sub_0000000140D7CA50(Object_140D7CA50_1* pArg1, long long nArg2)
{
    void* pLocal1 = (void*)8;
    Object_140D7CA50* pLocal2 = (Object_140D7CA50*)sub_0000000140343850((void*)8, pLocal1);
    Object_140D7CA50* pLocal3 = &pLocal2[nArg2];
    long long* pLocal4 = (long long*)pArg1->Slot1(pLocal3, pLocal1);
    if (!pLocal4)
        return nullptr;
    long long* pLocal5 = pLocal4;
    pLocal5[0] = nArg2;
    Object_140D7CA50_2* pLocal6 = (Object_140D7CA50_2*)((long long)pLocal4 + (long long)pLocal2);
    for (long long nLocal7 = 0; (unsigned long long)nLocal7 < nArg2; ++nLocal7)
    {
        void* pLocal8 = operator new(32, &pLocal6[nLocal7]);
        sub_0000000140D7D260((char*)pLocal8);
    }
    return pLocal6;
}

// 0x0000000140D7CBC0
D2PlayerPairStrc* sub_0000000140D7CBC0_New(void* pThis, unsigned long long nCount)
{
    D2PlayerPairStrc_in7CBC0* atEntries = new (sub_0000000141A00430()->sub_0000000140D7CA50(nCount)) D2PlayerPairStrc_in7CBC0[nCount]();
    return (D2PlayerPairStrc*)(atEntries);
}

// 0x0000000140D7CCA0
void sub_0000000140D7CCA0(Object_140D7CCA0** pArg1, void* pArg2, unsigned char nArg3)
{
    *pArg1 = &(*pArg1)[(long long)pArg2];
}

// 0x0000000140D7CDA0
void* sub_0000000140D7CDA0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) >> 2;
    memcpy(pArg3, pArg1, nLocal1 << 2);
    return (int*)pArg3 + (nLocal1);
}

// 0x0000000140D7CF30
static void* sub_0000000140D7CF30(D2PlayerPairStrc* pArg1, void* pArg2, int nArg3)
{
    for (; ((D2PlayerPairStrc_in7CF30*)pArg1) != pArg2; pArg1 = (D2PlayerPairStrc*)(((D2PlayerPairStrc_in7CF30*)pArg1) + 1))
    {
        if (sub_0000000140D7C070((int*)(&nArg3), (int*)((D2PlayerPairStrc_in7CF30*)pArg1)))
        {
            break;
        }
    }
    return ((D2PlayerPairStrc_in7CF30*)pArg1);
}

// 0x0000000140D7D210
void* sub_0000000140D7D210(Object_140D7D210* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    pArg1->n08 = 0;
    pArg1->p10 = 0;
    return pArg1;
}

// 0x0000000140D7D260
char* sub_0000000140D7D260(char* pThis)
{
    *(void**)(pThis + 0x10) = 0;
    *(void**)(pThis + 0x18) = 0;
    return pThis;
}

// 0x0000000140D7DB80
void sub_0000000140D7DB80(Object_140D7DB80_1* pArg1, void* pArg2)
{
    PLAYERPETS_RelocatePet((D2GameStrc*)(pArg1->p00->p00), pArg2, 0, pArg1->p08->p00, (unsigned int)(pArg1->p10->n00), pArg1->p18->n00);
}

