// Source/D2Common/Stats/Stats.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 169 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "Fog/NarrowCast.h"
#include "intrin.h"
#include "D2Common/StatsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define STATS_UNITSTATS_FLAG 31
#define MAX_STATES 511
#define STAT_MAKE(nStatId, nLayer) (((nStatId) << 16) + (nLayer))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403AE2F0(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001405831B0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001405831B0(&site, message); }() && (__debugbreak(), 0))))

struct ACT;
struct Array_140921520;
struct D2AssertSite;
struct D2ItemStatCostTxt;
struct D2SkillStrc;
struct D2SkillStrc_in14C60;
struct D2SkillsTxt;
struct D2StatEntryStrc;
struct D2StatListExStrc;
struct D2StatListStrc;
struct D2StatStrc;
struct D2StatesTxt;
struct D2StatsArrayStrc;
struct D2UnitStrc;
struct Element_140921520;
struct ItemStatCostTxt;
struct Object_1403857A0;
struct Object_1403977E0;
struct Object_1403B12F0;
struct Object_140910DA0_Owner;
struct Object_140911120;
struct Object_140911120_1;
struct Object_140911120_2;
struct Object_140911120_3;
struct Object_140911120_4;
struct Object_140911120_5;
struct Object_1409116E0_2;
struct Object_1409116E0_3;
struct Object_1409116E0_4;
struct Object_1409116E0_5;
struct Object_1409116E0_6;
struct Object_1409116E0_7;
struct Object_140911E50;
struct Object_1409120C0;
struct Object_140912270;
struct Object_140912620;
struct Object_140912830;
struct Object_140912AB0;
struct Object_140913940_1;
struct Object_140913940_2;
struct Object_140913F90;
struct Object_1409142A0;
struct Object_140914550;
struct Object_140914660;
struct Object_140914660_1;
struct Object_140914660_2;
struct Object_140914660_9;
struct Object_1409148A0;
struct Object_1409148A0_1;
struct Object_1409148F0;
struct Object_140914910;
struct Object_140914940;
struct Object_140914C00;
struct Object_140914CC0;
struct Object_140914E60;
struct Object_1409151A0;
struct Object_1409151A0_1;
struct Object_140915220;
struct Object_140915440;
struct Object_1409154F0_1;
struct Object_1409156D0;
struct Object_1409156D0_1;
struct Object_1409156D0_2;
struct Object_140915840;
struct Object_140915840_1;
struct Object_140915950;
struct Object_140915990;
struct Object_140915AD0;
struct Object_140915AD0_1;
struct Object_140915DB0;
struct Object_140915DB0_1;
struct Object_140915DB0_2;
struct Object_140915DB0_3;
struct Object_140915DB0_4;
struct Object_1409165B0;
struct Object_140916610;
struct Object_140916670;
struct Object_1409166D0;
struct Object_1409168D0;
struct Object_1409168D0_1;
struct Object_140916BD0;
struct Object_140916BD0_1;
struct Object_140916ED0;
struct Object_140916FF0;
struct Object_1409170B0;
struct Object_140917170;
struct Object_140917280;
struct Object_140917400_1;
struct Object_140917400_2;
struct Object_140917570_1;
struct Object_140917570_2;
struct Object_140917650;
struct Object_140917750;
struct Object_140917820_2;
struct Object_1409179A0_1;
struct Object_1409179A0_1_in15DB0;
struct Object_140917BB0;
struct Object_140917BB0_1;
struct Object_140917C80;
struct Object_140917CF0;
struct Object_140917ED0_1;
struct Object_140917ED0_2;
struct Object_140917ED0_3;
struct Object_140917ED0_4;
struct Object_140917ED0_5;
struct Object_140917ED0_6;
struct Object_140917ED0_7;
struct Object_140917ED0_8;
struct Object_140918E60;
struct Object_140918E60_2;
struct Object_140919340;
struct Object_1409195B0_2;
struct Object_140919D10;
struct Object_140919D10_1;
struct Object_14091C690;
struct Object_14091CD90;
struct Object_14091CE50;
struct Object_14091CF10;
struct Object_14091D3F0;
struct Object_14091D3F0_1;
struct Object_14091D4E0;
struct Object_14091D5B0;
struct Object_14091D680;
struct Object_14091DAD0;
struct Object_14091DE30;
struct Object_14091DEC0;
struct Object_14091DF50;
struct Object_14091E1D0;
struct Object_14091E260;
struct Object_14091E2F0;
struct Object_14091E560;
struct Object_14091E590;
struct Object_14091E680;
struct Object_14091E680_1;
struct Object_14091E830;
struct Object_14091E830_1;
struct Object_14091E830_2;
struct Object_14091EA00;
struct Object_14091EA00_1;
struct Object_14091ED20;
struct Object_14091F310;
struct Object_1409212C0;
struct Object_140922940;
struct Object_140922940_1;
struct Object_1409229A0;
struct Object_1409229A0_1;
struct Object_1409229A0_2;
struct Object_140922B20;
struct Object_140922BE0;
struct Object_14379ECC0;
struct TStats;

enum class Byte : unsigned char {};

typedef void (*Fn_1409116E0)(bool, void*, int, void*);
typedef void (*Fn_140913260)(void*, int, int, void*, short);
typedef void (*Fn_1409133C0)(void*, int, int, void*, short);
typedef bool (*Fn_140913F90)(void*, int, void*);
typedef void (*Fn_1409179A0)(void*, void*, void*, int, int, int);
struct Array_140921520
{
    Element_140921520* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
struct Object_140910DA0_Owner
{
    int nType;                          // 0x08
    int nId;                            // 0x0C
    char _unk0x08[0xC];
    int nFlags;                         // 0x1C
    char _unk0x18[0x10];
};
struct Object_14091E1D0
{
    Object_14091E1D0();   // 0x000000014091E1D0
    long long _unk0x00[3];
};
struct Object_1403857A0
{
    Object_1403857A0();   // 0x00000001403857A0
    long long _unk0x00[3];
};
struct Object_14091DF50
{
    Object_14091DF50();   // 0x000000014091DF50
    char _unk0x00[0xA18];
};
struct D2SkillStrc
{
    void* pSkillsTxt = nullptr;         // 0x00
    Object_140910DA0_Owner t08 = {};    // 0x08
    Object_14091E1D0 t30;               // 0x30
    char a48[0x18] = {};                // 0x48
    int n60 = 0;                        // 0x60
    void* p68 = nullptr;                // 0x68
    void* p70 = nullptr;                // 0x70
    void* p78 = nullptr;                // 0x78
    char a80[0x10] = {};                // 0x80
    void* p90 = nullptr;                // 0x90
    void* p98 = nullptr;                // 0x98
    void* pUnit = nullptr;              // 0xA0
    Object_14091E1D0 tA8;               // 0xA8
    Object_1403857A0 tC0;               // 0xC0
    Object_14091DF50 tD8;               // 0xD8
    char pdwStateFlags[0x80] = {};      // 0xAF0
    void* pB70 = nullptr;               // 0xB70
    void* pB78 = nullptr;               // 0xB78

    D2SkillStrc& operator=(D2SkillStrc&&); // 0x000000014091EA00
    ~D2SkillStrc();                     // 0x000000014091E590
};
struct D2SkillStrc_in14C60
{
    D2SkillsTxt* pSkillsTxt;                // 0x00
    D2SkillStrc_in14C60* pNextSkill;                // 0x08
    int n10;                                // 0x10
    unsigned int dwFlags;                   // 0x14
    int n18[2];                             // 0x18
    unsigned int n20;                       // 0x20
    unsigned int nParam1;                   // 0x24
    unsigned int n28;                       // 0x28
    unsigned int n2C;                       // 0x2C
    int n30;                                // 0x30
    int quantity;                           // 0x34
    int p38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int n44;                                // 0x44
};
struct D2StatEntryStrc
{
    int nLayerStat;                         // 0x00
    int nValue;                             // 0x04
    unsigned char n08;                      // 0x08
};
struct D2StatListExStrc
{
    UNIT* hCloth;                           // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0xC];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x37];
    D2StatListExStrc* p68;                  // 0x68
    D2StatListExStrc* p70;                  // 0x70
    D2StatListExStrc* p78;                  // 0x78
    Fn_1409116E0 p80;                       // 0x80
    char _unk0x88[0x8];
    D2StatListExStrc* p90;                  // 0x90
    D2StatListExStrc* p98;                  // 0x98
    UNIT* pA0;                              // 0xA0
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x17];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x17];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0xA17];
    int aAF0[1];                            // 0xAF0
    char _unk0xAF4[0x7C];
    Fn_1409179A0 pB70;                      // 0xB70
    void* pB78;                             // 0xB78
};
struct D2StatListStrc
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0xC];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    float f24;                              // 0x24
    char _unk0x28[0x8];
    unsigned char n30;                      // 0x30
};
struct D2StatStrc
{
    int n00;                                // 0x00
    int nValue;                             // 0x04
};
struct D2StatesTxt
{
    char _unk0x00[0x10];
    unsigned char anFlags[1];               // 0x10
};
struct D2StatsArrayStrc
{
    D2StatStrc* pStat;                      // 0x00
    unsigned long long nStatCount;          // 0x08
};
struct Element_140921520
{
    char aData[0xA0];
};
struct Object_140911120
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
};
struct Object_140911120_1
{
    int an00[1];                            // 0x00
    char _unk0x04[0x3C];
};
struct Object_140911120_2
{
    char _unk0x00[0x4F];
    unsigned char n4F;                      // 0x4F
};
struct Object_140911120_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140911120_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140911120_5
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
};
struct Object_1409116E0_2
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
};
struct Object_1409116E0_3
{
    int an00[1];                            // 0x00
    char _unk0x04[0x3C];
};
struct Object_1409116E0_4
{
    char _unk0x00[0x4F];
    unsigned char n4F;                      // 0x4F
};
struct Object_1409116E0_5
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1409116E0_6
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
};
struct Object_1409116E0_7
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140911E50
{
    void* _unk0x00[3];
};
struct Object_1409120C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140912270
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x44];
    Object_140912270* p68;                  // 0x68
};
struct Object_140912620
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* _unk0x10[1];
};
struct Object_140912830
{
    UNIT* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    void* _unk0x10[1];
};
struct Object_140912AB0
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    unsigned char n31;                  // 0x31
    unsigned char n32;                  // 0x32
    unsigned char n33;                  // 0x33
    unsigned char n34;                  // 0x34
    unsigned char n35;                  // 0x35
};
struct Object_140913940_1
{
    int _unk0x00[1];
};
struct Object_140913940_2
{
    int n00;                            // 0x00
};
struct Object_140913F90
{
    void* p00;                              // 0x00
    char _unk0x08[0x14];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    float f24;                              // 0x24
    char _unk0x28[0x40];
    Object_140913F90* p68;                  // 0x68
    char _unk0x70[0x18];
    Fn_140913F90 p88;                       // 0x88
};
struct Object_1409142A0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x10];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x44];
    Object_1409142A0* p68;                  // 0x68
};
struct Object_140914550
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_140914660
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x17];
    int n30;                            // 0x30
    char _unk0x34[0x4];
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
};
struct Object_140914660_1
{
    long long _unk0x00[2];
};
struct Object_140914660_2
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x4];
    float f24;                          // 0x24
};
struct alignas(16) Object_140914660_9
{
    void* p00 = 0;                      // 0x00
    long long _unk0x08[5] = {};
};
struct Object_1409148A0_1
{
    int _unk0x00[1];
};
struct Object_1409148A0
{
    char _unk0x00[0x48];
    Object_1409148A0_1 a48[6];
    int n60;                            // 0x60
};
struct Object_1409148F0
{
    char _unk0x00[0x60];
    int n60;                                // 0x60
};
struct Object_140914910
{
    char _unk0x00[0x48];
    int an48[1];                            // 0x48
};
struct Object_140914940
{
    char _unk0x00[0x48];
    int an48[1];                            // 0x48
};
struct Object_140914C00
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_140914CC0
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};
struct Object_140914E60
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x10];
    int n1C;                                // 0x1C
    char _unk0x20[0x10];
    unsigned char n30;                      // 0x30
};
struct Object_1409151A0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_1409151A0_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_140915220
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x10];
    int n1C;                                // 0x1C
    char _unk0x20[0x10];
    unsigned char n30;                      // 0x30
};
struct Object_140915440
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
    char _unk0x20[0x48];
    void* p68;                          // 0x68
};
struct Object_1409154F0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_1409156D0
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_1409156D0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_1409156D0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_140915840
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_140915840_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140915950
{
    char _unk0x00[0x80];
    void* p80;                              // 0x80
};
struct Object_140915990
{
    char _unk0x00[0x88];
    void* p88;                              // 0x88
};
struct Object_140915AD0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
};
struct Object_140915AD0_1
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x3];
    unsigned short an54[1];                 // 0x54
};
struct Object_140915DB0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
};
struct Object_140915DB0_1
{
    int an00[1];                            // 0x00
    char _unk0x04[0x3C];
};
struct Object_140915DB0_2
{
    char _unk0x00[0x4F];
    unsigned char n4F;                      // 0x4F
};
struct Object_140915DB0_3
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
};
struct Object_140915DB0_4
{
    Object_140915DB0_3* p00;                // 0x00
    char _unk0x08[0x8];
};
struct Object_1409165B0
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};
struct Object_140916610
{
    char _unk0x00[0x28];
    int n28;                               // 0x28
};
struct Object_140916670
{
    char _unk0x00[0x2C];
    int n2C;                            // 0x2C
};
struct Object_1409166D0
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
};
struct Object_1409168D0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1409168D0_1
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
};
struct Object_140916BD0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140916BD0_1
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
};
struct Object_140916ED0
{
    char _unk0x00[0x8];
};
struct Object_140916FF0
{
    unsigned char n00;                      // 0x00
};
struct Object_1409170B0
{
    unsigned char n00;                      // 0x00
};
struct Object_140917170
{
    unsigned char n00;                      // 0x00
};
struct Object_140917280
{
    unsigned char n00;                  // 0x00
};
struct Object_140917400_1
{
    char _unk0x00[0x4];
    unsigned char a04[1];
};
struct Object_140917400_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140917570_1
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
    char _unk0x05[0xF];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x13];
    int n28;                                // 0x28
};
struct Object_140917570_2
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    char _unk0x20[0x80];
    UNIT* pA0;                              // 0xA0
};
struct Object_140917650
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_140917750
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
};
struct Object_140917820_2
{
    char _unk0x00[0x4];
    unsigned char a04[72];
    unsigned char n4C;                  // 0x4C
    char _unk0x4D[0x2];
    unsigned char n4F;                  // 0x4F
};
struct Object_1409179A0_1
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
    char _unk0x05[0x47];
    unsigned char n4C;                      // 0x4C
    char _unk0x4D[0x2];
    unsigned char n4F;                      // 0x4F
};
struct Object_1409179A0_1_in15DB0
{
    char _unk0x00[0x4D];
    unsigned char n4D;                      // 0x4D
    unsigned char n4E;                      // 0x4E
    char _unk0x4F[0x5];
    unsigned short an54[1];                 // 0x54
};
struct Object_140917BB0
{
    int nKey;                           // 0x00
    int _unk0x04;
    long long a08[19];                  // 0x08
};
struct Object_140917BB0_1
{
    void* _unk0x00[3];
};
struct Object_140917C80
{
    char _unk0x00[0xA0];
};
struct Object_140917CF0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140917ED0_2
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x3];
    unsigned char n05;                  // 0x05
};
struct Object_140917ED0_1
{
    char _unk0x00[0x4E];
    unsigned char n4E;                  // 0x4E
    char _unk0x4F[0x8B];
    Object_140917ED0_2 aDA[1];
};
struct Object_140917ED0_3
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140917ED0_4
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140917ED0_5
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140917ED0_6
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140917ED0_7
{
    char _unk0x00[0x44];
    unsigned char n44;                  // 0x44
};
struct Object_140917ED0_8
{
    char _unk0x00[0x42];
    unsigned char n42;                  // 0x42
    unsigned char n43;                  // 0x43
};
struct Object_140918E60_2
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x4];
};
struct Object_140918E60
{
    char _unk0x00[0x4D];
    unsigned char n4D;                  // 0x4D
    char _unk0x4E[0x2];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x3];
    unsigned short a54[3];
    unsigned short a5A[64];
    Object_140918E60_2 aDA[1];
};
struct Object_140919340
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
    char _unk0x05[0x48];
    unsigned char n4D;                      // 0x4D
    unsigned char n4E;                      // 0x4E
};
struct Object_1409195B0_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x14];
    int n1C;                            // 0x1C
    char _unk0x20[0x48];
    void* p68;                          // 0x68
    char _unk0x70[0x8];
    void* p78;                          // 0x78
};
struct Object_140919D10
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140919D10_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14091C690
{
    char _unk0x00[0xA0];
};
struct Object_14091CD90
{
    char _unk0x00[0x8];
};
struct Object_14091CE50
{
    char _unk0x00[0xA0];
    unsigned char nA0;                  // 0xA0
};
struct Object_14091CF10
{
    char _unk0x00[0x8];
};
struct Object_14091D3F0
{
    Object_14091D3F0_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_14091D3F0_1
{
    char _unk0x00[0xA0];
};
struct Object_14091D4E0
{
    char _unk0x00[0xA0];
    unsigned char nA0;                  // 0xA0
};
struct Object_14091D5B0
{
    char _unk0x00[0x4];
};
struct Object_14091D680
{
    char _unk0x00[0x8];
};
struct Object_14091DAD0
{
    char _unk0x00[0x4];
};
struct Object_14091DE30
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};
struct Object_14091DEC0
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};
struct Object_14091E260
{
    void* p00;                          // 0x00
    char _unk0x08[0x28];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x1F];
    void* p68;                          // 0x68
    void* p70;                          // 0x70
    void* p78;                          // 0x78
};
struct Object_14091E2F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x8F];
    void* p90;                              // 0x90
    void* p98;                              // 0x98
    void* pA0;                              // 0xA0
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x17];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x17];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0xA97];
    void* pB70;                             // 0xB70
    void* pB78;                             // 0xB78
};
struct Object_14091E560
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_14091E590
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xA7];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x17];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x17];
    unsigned char nD8;                      // 0xD8
};
struct Object_14091E680
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14091E680_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14091E830_2
{
    char _unk0x00[0x1C];
};
struct Object_14091E830
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    float f24;                              // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    Object_14091E830_2 t48;                 // 0x48
    char _unk0x64[0x4];
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    void* p80;                              // 0x80
    void* p88;                              // 0x88
};
struct Object_14091E830_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    float f24;                              // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    Object_14091E830_2 t48;                 // 0x48
    char _unk0x64[0x4];
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    void* p80;                              // 0x80
    void* p88;                              // 0x88
};
struct Object_14091EA00
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x8F];
    void* p90;                              // 0x90
    void* p98;                              // 0x98
    void* pA0;                              // 0xA0
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x17];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x17];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0xA17];
    int anAF0[1];                           // 0xAF0
    char _unk0xAF4[0x7C];
    void* pB70;                             // 0xB70
    void* pB78;                             // 0xB78
};
struct Object_14091EA00_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x8F];
    void* p90;                              // 0x90
    void* p98;                              // 0x98
    void* pA0;                              // 0xA0
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x17];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x17];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0xA17];
    int anAF0[1];                           // 0xAF0
    char _unk0xAF4[0x7C];
    void* pB70;                             // 0xB70
    void* pB78;                             // 0xB78
};
struct Object_14091ED20
{
    char _unk0x00[0xA0];
};
struct Object_14091F310
{
    int n00;                            // 0x00
};
struct Object_1409212C0
{
    char _unk0x00[0x88];
    int n88;                            // 0x88
};
struct Object_140922940
{
    char _unk0x00[0xA0];
};
struct Object_140922940_1
{
    Object_140922940* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_1409229A0
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};
struct Object_1409229A0_1
{
    char _unk0x00[0xA0];
};
struct Object_1409229A0_2
{
    Object_1409229A0_1* p00;                // 0x00
    long long n08;                          // 0x08
};
struct Object_140922B20
{
    int* p00;                               // 0x00
    int* p08;                               // 0x08
    void* _unk0x10[2];
};
struct Object_140922BE0
{
    Object_14091CD90* p00;                  // 0x00
    Object_14091CD90* p08;                  // 0x08
    void* _unk0x10[1];
};
struct TStats { char unk0x000[0x1C]; unsigned int dwFlags; char unk0x020[0xAF0 - 0x20]; unsigned int aBits[1]; };
struct sub_0000000140914D20_Object
{
    char _unk0x00[0x10];
    int n10;                                    // +0x10
};
struct sub_0000000140914D70_Object
{
    char _unk0x00[0x14];
    int n14;                                    // +0x14
};
struct sub_0000000140914DC0_Object
{
    char _unk0x00[0x18];
    int n18;                                    // +0x18
};
struct sub_0000000140915D60_Owner
{
    void* n00;                              // 0x00
    D2StatsArrayStrc tStats;                // 0x08
};

extern char g_0000000149E909E0[];   // 0x0000000149E909E0
extern char g_adwInvertedBits[];   // 0x00000001460164C0
// iblis: differs this file reads it as another type
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern char g_0000000149E90940[];   // 0x0000000149E90940
extern unsigned char g_0000000149E9F2F4;   // 0x0000000149E9F2F4
extern unsigned char g_0000000149E9F2F5;   // 0x0000000149E9F2F5
extern unsigned char g_0000000149E9FCD1;   // 0x0000000149E9FCD1


void sub_0000000140913260(UNIT* hUnit, void* pArg2, int nArg3, Fn_140913260 pArg4);   // 0x0000000140913260
void sub_00000001409133C0(UNIT* hUnit, void* hClientUnit, Fn_1409133C0 pfnChangeFunction);   // 0x00000001409133C0

static int sub_0000000140916FF0(void* pArg1, int nArg2);
static int sub_00000001409170B0(void* pArg1, int nArg2);
static int sub_0000000140917170(void* pArg1, int nArg2);
static D2StatStrc* STATLIST_FindStat(D2StatsArrayStrc* pArg1, int nArg2);
static void* sub_0000000140917280(void* pArg1, int nArg2);
static void* sub_0000000140917300(void* pArg1, void* pArg2);
static int sub_0000000140917360(Object_1403977E0* pArg1, int nArg2);
static void sub_0000000140917400(unsigned char nArg1, D2StatListExStrc* pArg2, int nArg3);
static int sub_0000000140917570(Object_140917570_2* pArg1, D2StatStrc* pArg2, Object_140917570_1* pArg3);
static int sub_0000000140917650(Object_140917650* pArg1, int nArg2, void* pArg3);
static void* sub_00000001409176B0(D2StatListExStrc* pArg1);
static int sub_00000001409176F0(D2StatListExStrc* pArg1, int nArg2, void* pArg3);
static int sub_0000000140917750(D2StatListExStrc* pArg1, int nArg2, Object_140917750* pArg3);
static int sub_0000000140917820(D2StatListExStrc* pArg1, int nArg2, int nArg3, Object_140917820_2* pArg4, void* pArg5);
static void sub_00000001409179A0(D2StatListExStrc* pArg1, int nArg2, int nArg3, Object_1409179A0_1* pArg4, void* pArg5);
static void sub_00000001409195B0(unsigned char nArg1, D2StatListExStrc* pArg2);
static void sub_0000000140919850(unsigned char nArg1, D2StatListExStrc* pArg2);
static int sub_0000000140919D10(D2StatListExStrc* pArg1, int nArg2, Object_140919D10_1* pArg3, int nMaxLen);
static void* sub_000000014091D4E0(Object_14091D4E0* pArg1, void* pArg2, int nArg3);
static void* sub_000000014091D680(Object_14091D680* pArg1, Object_14091D680* pArg2, int* pArg3, unsigned char nArg4);
static bool sub_000000014091EF40(int* pArg1, int* pArg2);
static bool sub_000000014091F310(void* pArg1, Object_14091F310* pArg2, int nArg3);

extern "C" void* memset(void*, int, unsigned long long);
D2ItemStatCostTxt* ITEMS_GetItemStatCostTxtRecord(unsigned char nDataFlag, int nStatId);
int STATLIST_GetBaseStat(D2StatListStrc* pStatList, int nLayer_StatId, D2ItemStatCostTxt* pItemStatCostTxtRecord);

// 0x0000000140910DA0
void sub_0000000140910DA0(void* hUnit, int nArg2, void* pArg3, void* pArg4)
{
#line 1380 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    if (UNITS_GetStatListEx((UNIT*)hUnit))
    {
        sub_0000000140911060((UNIT*)hUnit);
    }
    D2SkillStrc* pLocal1 = (D2SkillStrc*)sub_000000014091C620(g_0000000149E909E0);
    *pLocal1 = D2SkillStrc{};
    pLocal1->t08.nType = UnitGetType((UNIT*)hUnit);
    pLocal1->t08.nId = UnitGetIdEx((UNIT*)hUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp", 0x56F);
    pLocal1->t08.nFlags = nArg2 & 1 | 0x80000000;
    pLocal1->pUnit = hUnit;
    pLocal1->pB70 = pArg3;
    pLocal1->pB78 = pArg4;
#line 1403 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT((unsigned int)((DataTablesGetNumStates(UnitGetGameVersion((UNIT const*)hUnit)) + 31) / 32 << 1) <= (unsigned int)sub_000000014091D2A0(&pLocal1->pdwStateFlags), "uint(FLAG_DWORD_SIZE(DataTablesGetNumStates(UnitGetGameVersion(hUnit))) * 2) <= bcCountOf(ptStats->pdwState)");
    sub_00000001409F4E90((UNIT*)hUnit, pLocal1);
}

// 0x0000000140911060
void sub_0000000140911060(UNIT* hUnit)
{
#line 1339 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit);
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(hUnit);
    if (!pLocal1)
        return;
#line 1345 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(pLocal1->n1C & 0x80000000, "((((TStats*)ptUnitStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
    sub_0000000140919850(UnitGetGameVersion((UNIT const*)hUnit), pLocal1);
    sub_00000001409F4E90(hUnit, nullptr);
}

// 0x0000000140911120
void sub_0000000140911120(UNIT* hUnit, D2StatListExStrc* hStats, int nArg3)
{
#line 1581 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit && hStats);
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(hUnit);
    if (!pLocal1)
        return;
    if (!(pLocal1->n1C & 0x80000000))
        return;
    D2StatListExStrc* pLocal2 = hStats;
    sub_00000001409116E0(UnitGetGameVersion((UNIT const*)hUnit), pLocal2);
    D2StatListExStrc* pLocal3 = pLocal1;
    while (pLocal3)
    {
        if ((void*)pLocal2 == (void*)pLocal3)
            return;
        pLocal3 = pLocal3->p78;
    }
    if (pLocal2->n1C & 4)
        pLocal1->n1C |= 2;
    if (pLocal2->n1C & 0x2000)
    {
        pLocal2->p68 = pLocal1->p98;
        if (pLocal1->p98)
            pLocal1->p98->p70 = pLocal2;
        pLocal2->p70 = nullptr;
        pLocal1->p98 = pLocal2;
        pLocal2->p78 = pLocal1;
        pLocal2->hCloth = hUnit;
        return;
    }
    pLocal2->p68 = pLocal1->p90;
    if (pLocal2->p68)
        pLocal2->p68->p70 = pLocal2;
    pLocal2->p78 = pLocal1;
    pLocal1->p90 = pLocal2;
    pLocal2->hCloth = hUnit;
    UNIT* pLocal4 = nullptr;
    if (pLocal2->n1C & 0x80000000)
        pLocal4 = pLocal2->pA0;
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)hUnit);
    if (pLocal2->n1C & 0x80000000 && pLocal2->n1C & 0x20000000)
    {
        void* pLocal6 = sub_00000001409176B0(pLocal2);
        int nLocal7 = 0;
        void* pLocal8 = pLocal6;
        Object_140911120* pLocal9 = (Object_140911120*)sub_00000001409226C0(pLocal8);
        Object_140911120_1 tLocal11;
        for (Object_140911120* pLocal10 = (Object_140911120*)sub_0000000140922970(pLocal8); pLocal9 != pLocal10; ++pLocal9)
        {
            Object_140911120* pLocal12 = pLocal9;
            Object_140911120_2* pLocal13 = (Object_140911120_2*)((void*)DataTablesGetItemStatCost(nLocal5, pLocal12->n00 >> 16 & 0xFFFF));
            if (pLocal13 && pLocal13->n4F)
            {
                tLocal11.an00[nLocal7] = pLocal12->n00;
                ++nLocal7;
            }
        }
        for (int nLocal14 = 0; nLocal14 < nLocal7; ++nLocal14)
        {
            void* pLocal15 = ((void*)DataTablesGetItemStatCost(nLocal5, tLocal11.an00[nLocal14] >> 16 & 0xFFFF));
            if (pLocal15)
                sub_0000000140918E60(pLocal2, tLocal11.an00[nLocal14], (Object_140918E60*)pLocal15, nullptr);
        }
    }
    void* pLocal16 = sub_00000001409176B0(pLocal2);
    if (nArg3 != 0)
    {
        pLocal2->n1C &= 0xBFFFFFFF;
        void* pLocal17 = pLocal16;
        Object_140911120_3* pLocal18 = (Object_140911120_3*)sub_00000001409226C0(pLocal17);
        for (Object_140911120_3* pLocal19 = (Object_140911120_3*)sub_0000000140922970(pLocal17); pLocal18 != pLocal19; ++pLocal18)
        {
            Object_140911120_3* pLocal20 = pLocal18;
            sub_0000000140919340(nLocal5, pLocal1, pLocal20->n00, pLocal20->n04, pLocal4);
        }
        return;
    }
    pLocal2->n1C |= 0x40000000;
    void* pLocal21 = pLocal16;
    Object_140911120_4* pLocal22 = (Object_140911120_4*)sub_00000001409226C0(pLocal21);
    for (Object_140911120_4* pLocal23 = (Object_140911120_4*)sub_0000000140922970(pLocal21); pLocal22 != pLocal23; ++pLocal22)
    {
        Object_140911120_4* pLocal24 = pLocal22;
        Object_140911120_5* pLocal25 = (Object_140911120_5*)((void*)DataTablesGetItemStatCost(nLocal5, pLocal24->n00 >> 16 & 0xFFFF));
        if (pLocal25 && !(pLocal25->an04[0] & gdwBitMasks[2]))
            sub_0000000140919340(nLocal5, pLocal1, pLocal24->n00, pLocal24->n04, pLocal4);
    }
}

// 0x00000001409116E0
void sub_00000001409116E0(unsigned char nArg1, D2StatListExStrc* pArg2)
{
    if (!pArg2)
        return;
    D2StatListExStrc* pLocal1 = pArg2;
    D2StatListExStrc* pLocal2 = pLocal1->p78;
    if (pLocal2)
    {
        if (pLocal2->n1C & 0x80000000)
        {
            if (pLocal2->p90 == pLocal1)
                pLocal2->p90 = pLocal1->p68;
            if (pLocal2->p98 == pLocal1)
                pLocal2->p98 = pLocal1->p68;
        }
        pLocal1->p78 = nullptr;
    }
    if (pLocal1->p70)
        pLocal1->p70->p68 = pLocal1->p68;
    if (pLocal1->p68)
        pLocal1->p68->p70 = pLocal1->p70;
    pLocal1->p68 = nullptr;
    pLocal1->p70 = nullptr;
    void* pLocal3 = (*(void**)&pLocal1->hCloth);
    (*(void**)&pLocal1->hCloth) = nullptr;
    if (pLocal1->n1C & 0x2000)
        return;
    void* pLocal4 = nullptr;
    if (pLocal1->n1C & 0x80000000)
        pLocal4 = (*(void**)&pLocal1->pA0);
    if (pLocal1->n1C & 0x80000000 && pLocal1->n1C & 0x20000000)
    {
        void* pLocal5 = sub_00000001409176B0(pLocal1);
        int nLocal6 = 0;
        void* pLocal7 = pLocal5;
        Object_1409116E0_2* pLocal8 = (Object_1409116E0_2*)sub_00000001409226C0(pLocal7);
        Object_1409116E0_3 tLocal10;
        for (Object_1409116E0_2* pLocal9 = (Object_1409116E0_2*)sub_0000000140922970(pLocal7); pLocal8 != pLocal9; ++pLocal8)
        {
            Object_1409116E0_2* pLocal11 = pLocal8;
            Object_1409116E0_4* pLocal12 = (Object_1409116E0_4*)((void*)DataTablesGetItemStatCost(nArg1, pLocal11->n00 >> 16 & 0xFFFF));
            if (pLocal12 && pLocal12->n4F)
            {
                tLocal10.an00[nLocal6] = pLocal11->n00;
                ++nLocal6;
            }
        }
        for (int nLocal13 = 0; nLocal13 < nLocal6; ++nLocal13)
        {
            void* pLocal14 = ((void*)DataTablesGetItemStatCost(nArg1, tLocal10.an00[nLocal13] >> 16 & 0xFFFF));
            if (pLocal14)
                sub_0000000140918E60(pLocal1, tLocal10.an00[nLocal13], (Object_140918E60*)pLocal14, nullptr);
        }
    }
    if (pLocal2)
    {
        int nLocal15 = pLocal1->n1C & 0x40000000;
        void* pLocal16 = sub_00000001409176B0(pLocal1);
        if (nLocal15 != 0)
        {
            void* pLocal17 = pLocal16;
            Object_1409116E0_5* pLocal18 = (Object_1409116E0_5*)sub_00000001409226C0(pLocal17);
            for (Object_1409116E0_5* pLocal19 = (Object_1409116E0_5*)sub_0000000140922970(pLocal17); pLocal18 != pLocal19; ++pLocal18)
            {
                Object_1409116E0_5* pLocal20 = pLocal18;
                Object_1409116E0_6* pLocal21 = (Object_1409116E0_6*)((void*)DataTablesGetItemStatCost(nArg1, pLocal20->n00 >> 16 & 0xFFFF));
                if (pLocal21 && !(pLocal21->an04[0] & gdwBitMasks[2]))
                    sub_0000000140919340(nArg1, pLocal2, pLocal20->n00, -pLocal20->n04, (UNIT*)pLocal4);
            }
        }
        else
        {
            void* pLocal22 = pLocal16;
            Object_1409116E0_7* pLocal23 = (Object_1409116E0_7*)sub_00000001409226C0(pLocal22);
            for (Object_1409116E0_7* pLocal24 = (Object_1409116E0_7*)sub_0000000140922970(pLocal22); pLocal23 != pLocal24; ++pLocal23)
            {
                Object_1409116E0_7* pLocal25 = pLocal23;
                sub_0000000140919340(nArg1, pLocal2, pLocal25->n00, -pLocal25->n04, (UNIT*)pLocal4);
            }
        }
    }
    if (pLocal3 && pLocal1->p80)
        pLocal1->p80(*(bool*)&nArg1, pLocal3, pLocal1->n20, pArg2);
}

// 0x0000000140911C30
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc* hUnit, int nArg2)
{
#line 2395 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit);
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx((UNIT*)hUnit);
    if (!pLocal1)
        return nullptr;
#line 2403 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(pLocal1->n1C & 0x80000000, "((((TStats*)ptStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
    if (!(pLocal1->n1C & 0x80000000))
        return nullptr;
    return (D2StatListStrc*)sub_0000000140919B40(pLocal1, nArg2);
}

// 0x0000000140911CF0
void* sub_0000000140911CF0(UNIT* unit, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
#line 2420 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(unit);
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(unit);
    if (!pLocal1)
        return nullptr;
#line 2428 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(pLocal1->n1C & 0x80000000, "((((TStats*)ptUnitStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
    if (!(pLocal1->n1C & 0x80000000))
        return nullptr;
    for (D2StatListExStrc* pLocal2 = pLocal1->p90; pLocal2; pLocal2 = pLocal2->p68)
    {
        if (pLocal2->n20 == nArg2 && pLocal2->n0C == nArg3 && (pLocal2->n10 != -1 && pLocal2->n10 == nArg4 || pLocal2->n14 != -1 && pLocal2->n14 == nArg5 || pLocal2->n18 != -1 && pLocal2->n18 == nArg6))
            return pLocal2;
    }
    return nullptr;
}

// 0x0000000140911E50
void* sub_0000000140911E50(void* pArg1, UNIT* unit, int nArg3)
{
#line 2455 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(unit);
    Object_140911E50 tLocal1;
    sub_000000014091E130(&tLocal1);
    D2StatListExStrc* pLocal2 = UNITS_GetStatListEx(unit);
    if (!pLocal2)
    {
        sub_000000014091E0D0(pArg1, &tLocal1);
        sub_000000014091E4D0(&tLocal1);
        return pArg1;
    }
#line 2465 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(pLocal2->n1C & 0x80000000, "((((TStats*)ptUnitStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
    if (!(pLocal2->n1C & 0x80000000))
    {
        sub_000000014091E0D0(pArg1, &tLocal1);
        sub_000000014091E4D0(&tLocal1);
        return pArg1;
    }
    for (D2StatListExStrc* pLocal3 = pLocal2->p90; pLocal3; pLocal3 = pLocal3->p68)
    {
        if (pLocal3->n20 == nArg3)
            sub_00000001409235C0(&tLocal1, &pLocal3);
    }
    sub_000000014091E0D0(pArg1, &tLocal1);
    sub_000000014091E4D0(&tLocal1);
    return pArg1;
}

// 0x0000000140911FB0
int sub_0000000140911FB0(UNIT* unit, int nArg2)
{
#line 2486 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(unit);
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(unit);
    if (!pLocal1)
        return -1;
#line 2494 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(pLocal1->n1C & 0x80000000, "((((TStats*)ptUnitStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
    if (!(pLocal1->n1C & 0x80000000))
        return -1;
    D2StatListExStrc* pLocal2 = pLocal1->p90;
    int nLocal3 = 0;
    for (; pLocal2; pLocal2 = pLocal2->p68)
    {
        if (pLocal2->n20 == nArg2)
            ++nLocal3;
    }
    return nLocal3;
}

// 0x00000001409120C0
void sub_00000001409120C0(UNIT* unit, int nArg2, void* pArg3)
{
#line 2518 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(unit);
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(unit);
    if (!pLocal1)
        return;
#line 2526 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(pLocal1->n1C & 0x80000000, "((((TStats*)ptUnitStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
    if (!(pLocal1->n1C & 0x80000000))
        return;
    int nLocal2 = nArg2 << 16;
    for (D2StatListExStrc* pLocal3 = pLocal1->p90; pLocal3; pLocal3 = pLocal3->p68)
    {
        void* pLocal4 = sub_00000001409176B0(pLocal3);
        void* pLocal5 = pLocal4;
        Object_1409120C0* pLocal6 = (Object_1409120C0*)sub_00000001409226C0(pLocal5);
        for (Object_1409120C0* pLocal7 = (Object_1409120C0*)sub_0000000140922970(pLocal5); pLocal6 != pLocal7; ++pLocal6)
        {
            Object_1409120C0* pLocal8 = pLocal6;
            if (pLocal8->n00 == nLocal2 && pLocal8->n04 != 0)
            {
                int nLocal9 = pLocal3->n20;
                void* pLocal10;
                sub_00000001409236F0(pArg3, sub_000000014091D8F0(&pLocal10, &nLocal9, &pLocal8->n04));
            }
        }
    }
}

// 0x0000000140912270
void sub_0000000140912270(UNIT* hUnit)
{
#line 2273 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit);
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(hUnit);
    if (!pLocal1)
        return;
    if (!(pLocal1->n1C & 2))
        return;
    Object_140912270* pLocal2 = (*(Object_140912270**)&pLocal1->p90);
    while (pLocal2)
    {
        Object_140912270* pLocal3 = pLocal2->p68;
        if (pLocal2->n1C & 4)
        {
            if (pLocal2->n20 != 0)
                SKILLS_GetPassiveState(hUnit, pLocal2->n20, 0);
            sub_00000001409147C0(UnitGetGameVersion((UNIT const*)hUnit), (D2StatListStrc*)pLocal2);
            pLocal3 = (*(Object_140912270**)&pLocal1->p90);
        }
        pLocal2 = pLocal3;
    }
    pLocal1->n1C &= -3;
}

// 0x0000000140912380
int StatsGetCurrentStat(UNIT* hUnit, int nStat, unsigned short nLayer)
{
#line 2088 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 0;
    D2StatListExStrc* ptList = UNITS_GetStatListEx(hUnit);
    if (!ptList)
        return 0;
    GameVersion ver = ((GameVersion)UnitGetGameVersion(hUnit));
    ItemStatCostTxt* ptData = ((ItemStatCostTxt*)DataTablesGetItemStatCost((unsigned char)ver, nStat));
#line 2100 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(ptData);
    if (!ptData)
        return 0;
    int nStatAndLayer = (nStat << 16) + (nLayer & 0xFFFF);
    return sub_00000001409176F0(ptList, nStatAndLayer, ptData);
}

// 0x0000000140912480
void* sub_0000000140912480(UNIT* unit, int nArg2, unsigned short nArg3)
{
#line 2116 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(unit);
    if (!unit)
        return nullptr;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)unit);
    D2StatListExStrc* pLocal2 = UNITS_GetStatListEx(unit);
    if (!pLocal2)
        return nullptr;
    void* ptData = ((void*)DataTablesGetItemStatCost(nLocal1, nArg2));
#line 2130 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(ptData);
    if (!ptData)
        return nullptr;
    D2StatsArrayStrc* pLocal3 = (D2StatsArrayStrc*)sub_00000001409176B0(pLocal2);
    D2StatStrc* pLocal4 = STATLIST_FindStat(pLocal3, (nArg2 << 16) + (nArg3 & 0xFFFF));
    return pLocal4;
}

// 0x0000000140912590
int sub_0000000140912590(UNIT* hUnit, int nArg2, unsigned short nArg3)
{
#line 2168 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit);
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(hUnit);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hUnit);
    return sub_0000000140914AB0(nLocal2, pLocal1, nArg2, nArg3);
}

// 0x0000000140912620
void STATLIST_SetUnitStat(UNIT* hUnit, int nArg2, int nArg3, unsigned short nArg4)
{
#line 1917 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    int nLocal1 = StatsGetCurrentStat(hUnit, nArg2, nArg4);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hUnit);
    if (sub_0000000140917E30(nArg2, UnitGetType(hUnit)) && nLocal1 > nArg3)
    {
        return;
    }
    if (!sub_0000000140914E60(nLocal2, (Object_140914E60*)UNITS_GetStatListEx(hUnit), nArg2, nArg3, nArg4))
    {
        return;
    }
    if (!UnitGetType(hUnit))
    {
        sub_0000000140917400(nLocal2, (D2StatListExStrc*)UNITS_GetStatListEx(hUnit), ((int)((nArg2 << 16) + (nArg4 & 0xFFFF))));
        if (nArg3 > nLocal1)
        {
            Object_140912620 tLocal4;
            tLocal4.p00 = hUnit;
            tLocal4.n08 = nArg2;
            tLocal4.n0C = nArg3 - nLocal1;
            void* pLocal5 = sub_00000001403B12F0((Object_1403B12F0*)sub_0000000140A2E750());
            sub_00000001409211E0(pLocal5, &tLocal4);
        }
    }
}

// 0x00000001409127B0
void sub_00000001409127B0(UNIT* item, int nArg2, int nArg3, unsigned short nArg4)
{
#line 1961 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(UnitGetType(item) == UNIT_ITEM);
    STATLIST_SetUnitStat(item, nArg2, nArg3, nArg4);
}

// 0x0000000140912830
void sub_0000000140912830(UNIT* hUnit, int nArg2, int nArg3, unsigned short nArg4)
{
#line 1983 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit);
    if (nArg3 == 0)
        return;
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(hUnit);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hUnit);
    StatListAddStat(nLocal2, (Object_140915220*)pLocal1, nArg2, nArg3, nArg4);
    if (nArg3 > 0)
    {
        Object_140912830 tLocal3;
        tLocal3.p00 = hUnit;
        tLocal3.n08 = nArg2;
        tLocal3.n0C = nArg3;
        void* pLocal4 = sub_00000001403B12F0((Object_1403B12F0*)sub_0000000140A2E750());
        sub_00000001409211E0(pLocal4, &tLocal3);
    }
}

// 0x0000000140912920
int STATLIST_GetUnitBaseStat(UNIT* hUnit, int nArg2, unsigned short nArg3)
{
#line 2031 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 0;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)hUnit);
    void* pLocal2 = ((void*)DataTablesGetItemStatCost(nLocal1, nArg2));
    if (!pLocal2)
        return 0;
    D2StatListExStrc* ptStats = UNITS_GetStatListEx(hUnit);
#line 2046 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(ptStats);
    if (!ptStats)
        return 0;
    int nLocal3 = (nArg2 << 16) + (nArg3 & 0xFFFF);
    return sub_0000000140917650((Object_140917650*)ptStats, nLocal3, pLocal2);
}

// 0x0000000140912AB0
int sub_0000000140912AB0(void* hUnit, int nArg2)
{
#line 2198 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    int nLocal1 = UnitGetClassEx((UNIT*)hUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp", 0x897);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hUnit);
    Object_140912AB0* playerStats = (Object_140912AB0*)((void*)sub_000000014038E4C0(nLocal2, nLocal1));
    if (playerStats)
    {
        switch (nArg2)
        {
        case 2:
            return playerStats->n31;
        case 0:
            return playerStats->n30;
        case 3:
            return playerStats->n33;
        case 1:
            return playerStats->n32;
        case 6:
        case 7:
            return playerStats->n33 + playerStats->n35 << 8;
        case 8:
        case 9:
            return playerStats->n32 << 8;
        case 10:
        case 11:
            return playerStats->n34 << 8;
        case 12:
            return 1;
        }
        DebugTrace("Invalid Base Stat Type requested");
        return 0;
    }
#line 2229 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(playerStats, "playerStats");
    return 0;
}

// 0x0000000140912D10
int StatsGetListWithStateOrFlag(UNIT* hUnit, int nArg2, int nArg3)
{
#line 2636 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit);
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(hUnit);
    if (!pLocal1)
        return 0;
#line 2643 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(pLocal1->n1C & 0x80000000, "((((TStats*)ptStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
    if (!(pLocal1->n1C & 0x80000000))
        return 0;
    if (nArg2 != 0)
        return ((int(*)(void*, int))sub_0000000140919B40)(pLocal1, nArg2);
    else
        return ((int(*)(void*, int))sub_0000000140919C60)(pLocal1, nArg3);
}

// 0x0000000140912DF0
void* sub_0000000140912DF0(UNIT* hUnit, int nArg2, int nArg3)
{
#line 2665 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit);
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(hUnit);
    if (!pLocal1)
        return nullptr;
#line 2672 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(pLocal1->n1C & 0x80000000, "((((TStats*)ptStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
    if (!(pLocal1->n1C & 0x80000000))
        return nullptr;
    D2StatListExStrc* pLocal2 = pLocal1->p90;
    if (nArg3 & 0x2000)
    {
        pLocal2 = pLocal1->p98;
        nArg3 &= -8193;
    }
    while (pLocal2)
    {
        if (pLocal2->n20 == nArg2 && (nArg3 == 0 || pLocal2->n1C & nArg3))
            return pLocal2;
        pLocal2 = pLocal2->p68;
    }
    return nullptr;
}

// 0x0000000140912F30
int sub_0000000140912F30(UNIT* hUnit, int nArg2, int nArg3, int nArg4)
{
#line 2265 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit);
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(hUnit);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hUnit);
    return sub_0000000140919A70(nLocal2, (D2StatListStrc*)pLocal1, nArg2, nArg3, nArg4);
}

// 0x0000000140912FC0
void sub_0000000140912FC0(UNIT* hCloth, UNIT* hDye, int nArg3)
{
#line 2706 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hCloth && hDye);
    if (!hCloth || !hDye)
        return;
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(hDye);
    if (!pLocal1)
        return;
    if (UnitGetType(hDye) == 4)
    {
        unsigned char nLocal2 = ItemGetBodyLoc(hDye);
        if (nLocal2 == 11 || nLocal2 == 12)
        {
            ((int(*)(unsigned char, void*))sub_00000001409116E0)(UnitGetGameVersion((UNIT const*)hCloth), pLocal1);
            return;
        }
    }
    if (pLocal1->hCloth == hCloth)
    {
        if (nArg3 != 0)
        {
            if (!(pLocal1->n1C & 0x40000000))
                return;
            sub_00000001409168D0(hCloth, hDye);
            return;
        }
        else
        {
            if (pLocal1->n1C & 0x40000000)
                return;
            sub_0000000140916BD0(hCloth, hDye);
            return;
        }
    }
    sub_0000000140911120(hCloth, pLocal1, nArg3);
    pLocal1->hCloth = hCloth;
}

// 0x0000000140913120
void* sub_0000000140913120(UNIT* hUnit, int* pArg2)
{
#line 2764 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
    {
        if (pArg2)
            *pArg2 = 0;
        return nullptr;
    }
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(hUnit);
    if (!pLocal1)
    {
        if (pArg2)
            *pArg2 = 0;
        return nullptr;
    }
    if (!pLocal1->p78)
    {
        if (pArg2)
            *pArg2 = 0;
        return nullptr;
    }
    if (!(pLocal1->p78->n1C & 0x80000000))
    {
        if (pArg2)
            *pArg2 = 0;
        return nullptr;
    }
    D2StatListExStrc* pLocal2 = pLocal1->p78;
    if (pArg2)
        *pArg2 = !(pLocal1->n1C & 0x40000000) ? 1 : 0;
    return (*(void**)&pLocal2->pA0);
}

// 0x0000000140913260
void sub_0000000140913260(UNIT* hUnit, void* pArg2, int nArg3, Fn_140913260 pArg4)
{
#line 2813 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(hUnit);
    if (!pLocal1)
        return;
#line 2824 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(pLocal1->n1C & 0x80000000, "((((TStats*)ptStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
    if (!(pLocal1->n1C & 0x80000000))
        return;
    int nLocal2 = nArg3 << 16;
    D2StatStrc* pLocal3;
    short nLocal4;
    switch (sub_0000000140917360((Object_1403977E0*)(&pLocal1->nC0), nLocal2))
    {
    case -1:
        pLocal3 = STATLIST_FindStat((D2StatsArrayStrc*)(&pLocal1->n30), nLocal2);
        if (!pLocal3)
            break;
        nLocal4 = 0;
        pArg4(hUnit, nArg3, pLocal3->nValue, pArg2, 0);
    }
}

// 0x00000001409133C0
void sub_00000001409133C0(UNIT* hUnit, void* hClientUnit, Fn_1409133C0 pfnChangeFunction)
{
#line 2851 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit && hClientUnit && pfnChangeFunction);
    if (!hUnit || !hClientUnit || !pfnChangeFunction)
        return;
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(hUnit);
    if (!pLocal1)
        return;
#line 2862 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(pLocal1->n1C & 0x80000000, "((((TStats*)ptStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
    if (!(pLocal1->n1C & 0x80000000))
        return;
    short nLocal2 = 0;
    Object_1403977E0* pLocal3 = (Object_1403977E0*)(&pLocal1->nC0);
    int* pLocal4 = (int*)sub_00000001403963A0(pLocal3);
    for (int* pLocal5 = (int*)sub_00000001403977E0(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        int nLocal6 = *pLocal4;
        D2StatStrc* pLocal7 = STATLIST_FindStat((D2StatsArrayStrc*)(&pLocal1->n30), nLocal6);
        if (!pLocal7)
            pfnChangeFunction(hUnit, nLocal6 >> 16 & 0xFFFF, 0, hClientUnit, 0);
        else
            pfnChangeFunction(hUnit, pLocal7->n00 >> 16 & 0xFFFF, pLocal7->nValue, hClientUnit, 0);
    }
}

// 0x00000001409135D0
void sub_00000001409135D0(UNIT* hUnit)
{
#line 2887 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(hUnit);
    if (!pLocal1)
        return;
#line 2898 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(pLocal1->n1C & 0x80000000, "((((TStats*)ptStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
    if (!(pLocal1->n1C & 0x80000000))
        return;
    sub_000000014059C2D0(&pLocal1->nC0);
}

// 0x00000001409136A0
int StatsGetAlignment(UNIT* hUnit)
{
#line 2913 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 0;
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(hUnit);
    if (!pLocal1)
        return 0;
    D2StatListStrc* pLocal2;
    switch (UnitGetType(hUnit))
    {
    case 0:
    case 1:
        pLocal2 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, 105);
        if (pLocal2)
            return sub_0000000140914AB0(UnitGetGameVersion((UNIT const*)hUnit), (D2StatListExStrc*)pLocal2, 172, 0);
        return 0;
    }
    return 2;
}

// 0x0000000140913780
void sub_0000000140913780(UNIT* hUnit)
{
#line 2946 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(hUnit);
    if (!pLocal1)
        return;
    pLocal1->n1C |= 256;
}

// 0x0000000140913800
int sub_0000000140913800(UNIT* hUnit)
{
#line 2964 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 0;
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(hUnit);
    if (!pLocal1)
        return 0;
    if (pLocal1->n1C & 0x100)
        return 1;
    return 0;
}

// 0x0000000140913890
void sub_0000000140913890(UNIT* hUnit)
{
#line 2994 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(hUnit);
    if (!pLocal1)
        return;
    pLocal1->n1C &= -257;
    D2StatListStrc* pLocal2 = (D2StatListStrc*)sub_0000000140912C50(hUnit, 128);
    if (!pLocal2)
        return;
    sub_0000000140915380(UnitGetGameVersion((UNIT const*)hUnit), pLocal2);
}

// 0x0000000140913940
void sub_0000000140913940(void* hUnit, int nState, int nArg3)
{
#line 3020 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    if (!hUnit)
    {
        return;
    }
    D2StatListExStrc* pLocal1 = (D2StatListExStrc*)UNITS_GetStatListEx((UNIT*)hUnit);
    if (!pLocal1)
    {
        return;
    }
#line 3031 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(nState, "nState != 0");
#line 3032 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(pLocal1->n1C & 0x80000000, "((((TStats*)ptStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
    if (!(pLocal1->n1C & 0x80000000))
    {
        return;
    }
#line 3038 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(nState >= 0 && nState < 511, "nState >= 0 && nState < MAX_STATES");
    if (nState < 0 || nState >= 511)
    {
        return;
    }
    int nLocal2 = pLocal1->aAF0[nState >> 5] & ((int*)gdwBitMasks)[nState & 31];
    if (nArg3)
    {
        pLocal1->aAF0[nState >> 5] |= ((int*)gdwBitMasks)[nState & 31];
    }
    else
    {
        pLocal1->aAF0[nState >> 5] &= ((int*)g_adwInvertedBits)[nState & 31];
    }
    if ((!nLocal2 && nArg3) || (nLocal2 && !nArg3))
    {
        unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)hUnit);
        int nLocal4 = ((int*)gdwBitMasks)[nState & 31];
        Object_140913940_2* pLocal5 = (Object_140913940_2*)((int*)(&pLocal1->aAF0[(DataTablesGetNumStates(nLocal3) + 31) / 32]) + (nState >> 5));
        int nLocal6 = pLocal5->n00;
        pLocal5->n00 = nLocal6 | nLocal4;
        D2StatesTxt* pLocal7 = (D2StatesTxt*)((void*)sub_000000014070C680(nLocal3, nState));
        if (!pLocal7)
        {
            return;
        }
        if (nArg3 && pLocal7->anFlags[2] & ((int*)gdwBitMasks)[1])
        {
            UNITS_SetFlag((UNIT*)hUnit, 8, 1);
            return;
        }
        if (!nArg3 && pLocal7->anFlags[2] & ((int*)gdwBitMasks)[1] && !sub_00000001409D3170((UNIT*)hUnit, 17))
        {
            UNITS_SetFlag((UNIT*)hUnit, 8, 0);
        }
    }
}

// 0x0000000140913CA0
unsigned int StatsGetState(UNIT* hUnit, int nState)
{
#line 3085 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 0;
    TStats* ptStats = ((TStats*)UNITS_GetStatListEx(hUnit));
    if (!ptStats)
        return 0;
#line 3096 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(((((TStats*)ptStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG))));
    if (!((ptStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))
        return 0;
#line 3102 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(nState >= 0 && nState < MAX_STATES);
    if (nState < 0 || nState >= MAX_STATES)
        return 0;
    return ptStats->aBits[nState >> 5] & gdwBitMasks[nState & 31];
}

// 0x0000000140913DE0
void* sub_0000000140913DE0(UNIT* hUnit)
{
#line 3115 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return nullptr;
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(hUnit);
    if (!pLocal1)
        return nullptr;
#line 3126 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(pLocal1->n1C & 0x80000000, "((((TStats*)ptStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
    if (!(pLocal1->n1C & 0x80000000))
        return nullptr;
    return (unsigned char*)&pLocal1->aAF0;
}

// 0x0000000140913EA0
void* sub_0000000140913EA0(UNIT* hUnit)
{
#line 3138 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return nullptr;
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(hUnit);
    if (!pLocal1)
        return nullptr;
#line 3149 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(pLocal1->n1C & 0x80000000, "((((TStats*)ptStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
    if (!(pLocal1->n1C & 0x80000000))
        return nullptr;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hUnit);
    return &pLocal1->aAF0[(DataTablesGetNumStates(nLocal2) + 31) / 32];
}

// 0x0000000140913F90
void sub_0000000140913F90(UNIT* hUnit, int nArg2, float fArg3)
{
#line 3164 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(hUnit);
    if (!pLocal1)
        return;
#line 3175 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(pLocal1->n1C & 0x80000000, "((((TStats*)ptStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
    if (!(pLocal1->n1C & 0x80000000))
        return;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hUnit);
    Object_140913F90* pLocal3 = (*(Object_140913F90**)&pLocal1->p90);
    if (nArg2 != 0)
    {
        while (pLocal3)
        {
            Object_140913F90* pLocal4 = pLocal3->p68;
            bool bLocal5 = false;
            if (pLocal3->n1C & 0x8000 && (float)nArg2 >= pLocal3->f24 && pLocal3->p00 && pLocal3->p88)
                bLocal5 = pLocal3->p88(pLocal3->p00, pLocal3->n20, pLocal3);
            else if (pLocal3->n1C & 2 && (float)nArg2 >= pLocal3->f24)
                bLocal5 = true;
            if (bLocal5)
            {
                sub_00000001409147C0(nLocal2, (D2StatListStrc*)pLocal3);
                pLocal4 = (*(Object_140913F90**)&pLocal1->p90);
            }
            pLocal3 = pLocal4;
        }
        return;
    }
    while (pLocal3)
    {
        Object_140913F90* pLocal6 = pLocal3->p68;
        bool bLocal7 = false;
        if (pLocal3->n1C & 0x8000)
        {
            pLocal3->f24 -= fArg3;
            if (0.0f >= pLocal3->f24)
                bLocal7 = pLocal3->p88(pLocal3->p00, pLocal3->n20, pLocal3);
        }
        else if (pLocal3->n1C & 2)
        {
            pLocal3->f24 -= fArg3;
            bLocal7 = 0.0f >= pLocal3->f24;
        }
        if (bLocal7)
        {
            sub_00000001409147C0(nLocal2, (D2StatListStrc*)pLocal3);
            pLocal6 = (*(Object_140913F90**)&pLocal1->p90);
        }
        pLocal3 = pLocal6;
    }
}

// 0x00000001409142A0
void sub_00000001409142A0(UNIT* hUnit)
{
#line 3363 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(hUnit);
    if (!pLocal1)
        return;
#line 3374 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(pLocal1->n1C & 0x80000000, "((((TStats*)ptStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
    if (!(pLocal1->n1C & 0x80000000))
        return;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hUnit);
    Object_1409142A0* pLocal3 = (*(Object_1409142A0**)&pLocal1->p90);
    while (pLocal3)
    {
        Object_1409142A0* pLocal4 = pLocal3->p68;
        if (pLocal3->n08 != 4 && !(pLocal3->n1C & 0x181) && !sub_00000001409D2DB0(hUnit, pLocal3->n20))
        {
            sub_00000001409147C0(nLocal2, (D2StatListStrc*)pLocal3);
            pLocal4 = (*(Object_1409142A0**)&pLocal1->p90);
        }
        pLocal3 = pLocal4;
    }
}

// 0x00000001409143F0
void sub_00000001409143F0(UNIT* hUnit)
{
#line 3404 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(hUnit);
    if (!pLocal1)
        return;
    int nLocal2 = StatsGetCurrentStat(hUnit, 10, 0);
    int nLocal3 = STATLIST_GetMaxStaminaFromUnit(hUnit);
    if (nLocal2 > nLocal3)
        sub_0000000140912830(hUnit, 10, nLocal3 - nLocal2, 0);
    nLocal2 = StatsGetCurrentStat(hUnit, 8, 0);
    nLocal3 = sub_0000000140916110(hUnit);
    if (nLocal2 > nLocal3)
        sub_0000000140912830(hUnit, 8, nLocal3 - nLocal2, 0);
    nLocal2 = StatsGetCurrentStat(hUnit, 6, 0);
    nLocal3 = StatsGetCurrentMaxHP(hUnit);
    if (nLocal2 > nLocal3)
        sub_0000000140912830(hUnit, 6, nLocal3 - nLocal2, 0);
}

// 0x0000000140914550
int sub_0000000140914550(Object_140914550* hStats)
{
#line 1424 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hStats);
    if (!hStats)
        return 0;
    Object_140914550* pLocal1 = hStats;
    return sub_0000000140382210((unsigned long long)(sub_0000000140923AA0(&pLocal1->n30)));
}

// 0x00000001409145D0
int sub_00000001409145D0(void* hUnit)
{
#line 1438 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    if (!hUnit)
    {
        return 0;
    }
    D2StatListExStrc* pLocal1 = (D2StatListExStrc*)UNITS_GetStatListEx((UNIT*)hUnit);
    if (!pLocal1)
    {
        return 0;
    }
    return sub_0000000140382210((unsigned long long)(sub_0000000140923AA0(&pLocal1->nA8)));
}

// 0x0000000140914660
void* sub_0000000140914660(int nArg1, int nArg2, int nArg3, int nArg4)
{
    Object_140914660_2* pLocal1 = (Object_140914660_2*)sub_000000014091C5F0(g_0000000149E90940);
    Object_140914660_9 tLocal3 = {};
    Object_140914660 tLocal2;
    sub_000000014091E1D0(&tLocal2);
    Object_140914660_1 tLocal4 = {};
    __stosb((unsigned char*)(&tLocal2.n18), 0, 24);
    tLocal2.n30 = 0;
    tLocal2.p38 = 0;
    tLocal2.p40 = 0;
    tLocal2.p48 = 0;
    sub_000000014091E830((Object_14091E830*)pLocal1, (Object_14091E830_1*)&tLocal3);
    sub_000000014091E560((Object_14091E560*)&tLocal3);
    pLocal1->n08 = nArg3;
    pLocal1->n0C = nArg4;
    pLocal1->n1C = nArg1;
    pLocal1->f24 = (float)nArg2;
    pLocal1->n10 = -1;
    pLocal1->n14 = -1;
    pLocal1->n18 = -1;
    return pLocal1;
}

// 0x00000001409147C0
void sub_00000001409147C0(unsigned char nArg1, D2StatListStrc* pArg2)
{
    if (!pArg2)
    {
        return;
    }
    if (pArg2->n1C & 0x80000000)
    {
        return;
    }
    sub_00000001409195B0(nArg1, (D2StatListExStrc*)pArg2);
}

// 0x0000000140914810
int sub_0000000140914810(D2StatListStrc* pArg1)
{
    if (!pArg1)
        return 6;
    D2StatListStrc* pLocal1 = pArg1;
    return pLocal1->n08;
}

// 0x0000000140914850
int sub_0000000140914850(D2StatListStrc* pArg1)
{
    if (!pArg1)
        return 0;
    D2StatListStrc* pLocal1 = pArg1;
    return pLocal1->n0C;
}

// 0x00000001409148A0
void* sub_00000001409148A0(Object_1409148A0* pArg1)
{
    pArg1->n60 = 0;
    return memset(&pArg1->a48[0], 0, 24);
}

// 0x00000001409148F0
void sub_00000001409148F0(Object_1409148F0* pArg1, int nArg2)
{
    pArg1->n60 = nArg2;
}

// 0x0000000140914910
void sub_0000000140914910(Object_140914910* pArg1, int nArg2, int* pArg3)
{
    *pArg3 = pArg1->an48[nArg2];
}

// 0x0000000140914940
void sub_0000000140914940(Object_140914940* pArg1, int nArg2, int nArg3)
{
    pArg1->an48[nArg2] = nArg3;
}

// 0x0000000140914970
void sub_0000000140914970(D2StatListStrc* pArg1, int nArg2, int nArg3)
{
    pArg1->n0C = nArg3;
    pArg1->n08 = nArg2;
}

// 0x00000001409149A0
void sub_00000001409149A0(D2StatListStrc* pArg1, int nArg2)
{
    if (!pArg1)
        return;
    D2StatListStrc* pLocal1 = pArg1;
    if (nArg2 > 0)
        pLocal1->n1C |= 2;
    pLocal1->f24 = (float)nArg2;
}

// 0x0000000140914A00
int sub_0000000140914A00(D2StatListStrc* pArg1)
{
    if (!pArg1)
        return 0;
    D2StatListStrc* pLocal1 = pArg1;
    return (int)pLocal1->f24;
}

// 0x0000000140914A40
void sub_0000000140914A40(D2StatListStrc* pArg1, int nArg2)
{
    if (!pArg1)
        return;
    D2StatListStrc* pLocal1 = pArg1;
    pLocal1->n20 = nArg2;
}

// 0x0000000140914A80
int sub_0000000140914A80(D2StatListStrc* pArg1)
{
    if (!pArg1)
        return 0;
    D2StatListStrc* pLocal1 = pArg1;
    return pLocal1->n20;
}

// 0x0000000140914AB0
int sub_0000000140914AB0(unsigned char nArg1, D2StatListExStrc* pArg2, int nArg3, unsigned short nArg4)
{
    if (!pArg2)
        return 0;
    ItemStatCostTxt* ptData = (ItemStatCostTxt*)((void*)DataTablesGetItemStatCost(nArg1, nArg3));
#line 2069 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(ptData);
    if (!ptData)
        return 0;
    D2StatListExStrc* pLocal1 = pArg2;
    int nLocal2 = (nArg3 << 16) + (nArg4 & 0xFFFF);
    return sub_00000001409176F0(pLocal1, nLocal2, ptData);
}

// 0x0000000140914B70
int STATLIST_GetBaseStatValue(unsigned char nArg1, D2StatListStrc* pArg2, int nArg3, unsigned short nArg4)
{
    if (!pArg2)
        return 0;
    void* pLocal1 = ((void*)DataTablesGetItemStatCost(nArg1, nArg3));
    if (!pLocal1)
        return 0;
    D2StatListStrc* pLocal2 = pArg2;
    int nLocal3 = (nArg3 << 16) + (nArg4 & 0xFFFF);
    return sub_0000000140917650((Object_140917650*)pLocal2, nLocal3, pLocal1);
}

// 0x0000000140914C00
void sub_0000000140914C00(Object_140914C00* hStats, int nArg2)
{
#line 4090 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(hStats, "hStats");
    hStats->n10 = nArg2;
}

// 0x0000000140914C60
void SKILLS_SetFlags(D2SkillStrc* hStats, int nValue)
{
#line 4098 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hStats);

    ((D2SkillStrc_in14C60*)hStats)->dwFlags = nValue;
}

// 0x0000000140914CC0
void sub_0000000140914CC0(Object_140914CC0* hStats, int nArg2)
{
#line 4106 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(hStats, "hStats");
    hStats->n18 = nArg2;
}

// 0x0000000140914D20
int sub_0000000140914D20(sub_0000000140914D20_Object* hStats)
{
#line 4113 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hStats);
    return hStats->n10;
}

// 0x0000000140914D70
int sub_0000000140914D70(sub_0000000140914D70_Object* hStats)
{
#line 4120 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hStats);
    return hStats->n14;
}

// 0x0000000140914DC0
int sub_0000000140914DC0(sub_0000000140914DC0_Object* hStats)
{
#line 4127 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hStats);
    return hStats->n18;
}

// 0x0000000140914E10
void StatListSetStat(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, unsigned short nArg5)
{
    if (!pArg2)
        return;
    sub_0000000140914E60(nArg1, (Object_140914E60*)pArg2, nArg3, nArg4, nArg5);
}

// 0x0000000140914E60
int sub_0000000140914E60(unsigned char nArg1, Object_140914E60* pArg2, int nArg3, int nArg4, unsigned short nArg5)
{
    if (!pArg2)
        return 0;
    Object_140914E60* pLocal1 = pArg2;
    int nLocal2 = (nArg3 << 16) + (nArg5 & 0xFFFF);
    D2StatStrc* pLocal3 = STATLIST_FindStat((D2StatsArrayStrc*)(&pLocal1->n30), nLocal2);
    if (!pLocal3)
    {
        if (nArg4 == 0)
            return 0;
        pLocal3 = (D2StatStrc*)sub_0000000140917280(&pLocal1->n30, nLocal2);
    }
    int nLocal4 = nArg4 - pLocal3->nValue;
    if (nLocal4 == 0)
        return 0;
    if (nArg4 == 0)
        sub_0000000140917300(&pLocal1->n30, pLocal3);
    else
        pLocal3->nValue = nArg4;
    sub_0000000140919340(nArg1, (D2StatListExStrc*)pLocal1, nLocal2, nLocal4, nullptr);
    if (pArg2->n1C & 0x80000000 && pLocal1->n08 == 0)
        sub_0000000140917400(nArg1, (D2StatListExStrc*)pLocal1, nLocal2);
    return 1;
}

// 0x0000000140914FB0
void sub_0000000140914FB0(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, unsigned short nArg5, void* pArg6)
{
    if (!pArg2)
        return;
    sub_0000000140915010(nArg1, (D2StatListExStrc*)pArg2, nArg3, nArg4, nArg5, pArg6);
}

// 0x0000000140915010
int sub_0000000140915010(unsigned char nArg1, D2StatListExStrc* pArg2, int nArg3, int nArg4, unsigned short nArg5, void* pArg6)
{
    if (!pArg2)
        return 0;
    D2StatListExStrc* pLocal1 = pArg2;
    int nLocal2 = (nArg3 << 16) + (nArg5 & 0xFFFF);
    D2StatStrc* pLocal3 = STATLIST_FindStat((D2StatsArrayStrc*)(&pLocal1->n30), nLocal2);
    if (!pLocal3)
    {
        if (nArg4 == 0)
            return 0;
        pLocal3 = (D2StatStrc*)sub_0000000140917280(&pLocal1->n30, nLocal2);
    }
    int nLocal4 = nArg4 - pLocal3->nValue;
    if (nLocal4 == 0)
        return 0;
    if (nArg4 == 0)
        sub_0000000140917300(&pLocal1->n30, pLocal3);
    else
        pLocal3->nValue = nArg4;
    sub_0000000140919340(nArg1, pLocal1, nLocal2, nLocal4, (UNIT*)pArg6);
    if (pArg2->n1C & 0x80000000 && pLocal1->n08 == 0)
        sub_0000000140917400(nArg1, pLocal1, nLocal2);
    return 1;
}

// 0x00000001409151A0
int sub_00000001409151A0(void* pArg1, int nArg2)
{
    if (!pArg1)
    {
        return 0;
    }
    Object_1409151A0_1* pLocal2 = (Object_1409151A0_1*)pArg1;
    if ((void*)(long long)nArg2 >= sub_0000000140923AA0(&pLocal2->n30))
    {
        return 0;
    }
    void* pLocal1 = &pLocal2->n30;
    return ((Object_1409151A0*)sub_000000014091EBA0(pLocal1, (void*)(long long)nArg2))->n04;
}

// 0x0000000140915220
void StatListAddStat(unsigned char nArg1, Object_140915220* pArg2, int nArg3, int nArg4, unsigned short nArg5)
{
    if (!pArg2 || nArg4 == 0)
        return;
    Object_140915220* pLocal1 = pArg2;
    if (pArg2->n1C & 0x80000000 && sub_0000000140917E30(nArg3, pLocal1->n08) && nArg4 < 0)
        return;
    int nLocal2 = (nArg3 << 16) + (nArg5 & 0xFFFF);
    D2StatStrc* pLocal3 = STATLIST_FindStat((D2StatsArrayStrc*)(&pLocal1->n30), nLocal2);
    if (!pLocal3)
        pLocal3 = (D2StatStrc*)sub_0000000140917280(&pLocal1->n30, nLocal2);
    pLocal3->nValue += nArg4;
    if (pLocal3->nValue == 0)
        sub_0000000140917300(&pLocal1->n30, pLocal3);
    sub_0000000140919340(nArg1, (D2StatListExStrc*)pLocal1, nLocal2, nArg4, nullptr);
    if (pArg2->n1C & 0x80000000 && pLocal1->n08 == 0)
        sub_0000000140917400(nArg1, (D2StatListExStrc*)pLocal1, nLocal2);
}

// 0x0000000140915380
void sub_0000000140915380(unsigned char nArg1, D2StatListStrc* pArg2)
{
    if (!pArg2)
        return;
    D2StatListStrc* pLocal1 = pArg2;
    while (!sub_0000000140922900(&pLocal1->n30))
    {
        void* pLocal2 = &pLocal1->n30;
        short nLocal3 = (short)(*(int*)sub_000000014091EBA0(pLocal2, nullptr) & 0xFFFF);
        void* pLocal4 = &pLocal1->n30;
        int nLocal5 = *(int*)sub_000000014091EBA0(pLocal4, nullptr) >> 16 & 0xFFFF;
        sub_0000000140914E60(nArg1, (Object_140914E60*)pArg2, nLocal5, 0, nLocal3);
    }
}

// 0x0000000140915440
void* sub_0000000140915440(void* pArg1, int nArg2)
{
    if (!pArg1)
    {
        return 0;
    }
    Object_140915440* pLocal1 = (Object_140915440*)pArg1;
    pLocal1 = (Object_140915440*)pLocal1->p68;
    while (pLocal1)
    {
        if (pLocal1->n1C & nArg2)
        {
            return pLocal1;
        }
        pLocal1 = (Object_140915440*)pLocal1->p68;
    }
    return 0;
}

// 0x00000001409154B0
int sub_00000001409154B0(unsigned char nArg1, void* pArg2, int nArg3)
{
    return sub_0000000140914AB0(nArg1, (D2StatListExStrc*)pArg2, nArg3, 0);
}

// 0x00000001409154F0
int sub_00000001409154F0(void* hUnit, D2StatEntryStrc* pArg2, int nArg3)
{
#line 3247 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    if (!hUnit)
    {
        return 0;
    }
    D2StatListExStrc* pLocal1 = (D2StatListExStrc*)UNITS_GetStatListEx((UNIT*)hUnit);
    if (!pLocal1)
    {
        return 0;
    }
#line 3258 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(pLocal1->n1C & 0x80000000, "((((TStats*)ptStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
    if (!(pLocal1->n1C & 0x80000000))
    {
        return 0;
    }
#line 3264 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(sub_0000000140923AA0(&pLocal1->nA8) < (void*)(long long)nArg3, "ptStats->tAccrued.size() < size_t(nMaxLen)");
    void* pLocal2 = sub_0000000140923AA0(&pLocal1->nA8) < (void*)(long long)nArg3 ? (void*)sub_0000000140923AA0(&pLocal1->nA8) : (void*)(long long)nArg3;
    Object_1409154F0_1* pLocal3 = (Object_1409154F0_1*)sub_00000001409226C0(&pLocal1->nA8);
    void* pLocal4 = sub_000000014091DC20(pLocal3, pLocal2);
    for (; pLocal3 != pLocal4; pLocal3 = (Object_1409154F0_1*)(&pLocal3->n08))
    {
        pArg2->nLayerStat = pLocal3->n00;
        pArg2->nValue = pLocal3->n04;
        pArg2 = (D2StatEntryStrc*)(&pArg2->n08);
    }
    return sub_0000000140382210((unsigned long long)pLocal2);
}

// 0x00000001409156D0
int StatsGetStatsInList(void* pArg1, Object_1409156D0_2* ptBuf, int nArg3)
{
#line 3283 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(ptBuf, "ptBuf");
    if (!pArg1)
    {
        return 0;
    }
    Object_1409156D0* pLocal1 = (Object_1409156D0*)pArg1;
#line 3290 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(sub_0000000140923AA0(&pLocal1->n30) < (void*)(long long)nArg3, "ptStats->tBase.size() < size_t(nMaxLen)");
    void* pLocal2 = sub_0000000140923AA0(&pLocal1->n30) < (void*)(long long)nArg3 ? (void*)sub_0000000140923AA0(&pLocal1->n30) : (void*)(long long)nArg3;
    Object_1409156D0_1* pLocal3 = (Object_1409156D0_1*)sub_00000001409226C0(&pLocal1->n30);
    void* pLocal4 = sub_000000014091DC20(pLocal3, pLocal2);
    for (; pLocal3 != pLocal4; pLocal3 = (Object_1409156D0_1*)(&pLocal3->n08))
    {
        ptBuf->n00 = pLocal3->n00;
        ptBuf->n04 = pLocal3->n04;
        ptBuf = (Object_1409156D0_2*)(&ptBuf->n08);
    }
    return sub_0000000140382210((unsigned long long)pLocal2);
}

// 0x0000000140915840
void sub_0000000140915840(unsigned char nArg1, void* hSumList, Object_140915840* hAddList)
{
#line 3308 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hSumList && hAddList);
    if (!hSumList || !hAddList)
        return;
    Object_140915840* pLocal1 = hAddList;
    void* pLocal2 = &pLocal1->n30;
    Object_140915840_1* pLocal3 = (Object_140915840_1*)sub_00000001409226C0(pLocal2);
    for (Object_140915840_1* pLocal4 = (Object_140915840_1*)sub_0000000140922970(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_140915840_1* pLocal5 = pLocal3;
        StatListAddStat(nArg1, (Object_140915220*)hSumList, pLocal5->n00 >> 16 & 0xFFFF, pLocal5->n04, (unsigned short)(pLocal5->n00 & 0xFFFF));
    }
}

// 0x0000000140915950
void sub_0000000140915950(Object_140915950* pArg1, void* pArg2)
{
    if (!pArg1)
        return;
    Object_140915950* pLocal1 = pArg1;
    pLocal1->p80 = pArg2;
}

// 0x0000000140915990
void sub_0000000140915990(Object_140915990* pArg1, void* pArg2)
{
    if (!pArg1)
        return;
    Object_140915990* pLocal1 = pArg1;
    pLocal1->p88 = pArg2;
}

// 0x00000001409159D0
int sub_00000001409159D0(D2UnitStrc* pArg1, int nArg2, int nArg3)
{
    if (nArg2 == 0)
        return 0;
    D2StatListStrc* pLocal1 = STATLIST_GetStatListFromUnitAndState(pArg1, nArg2);
    if (!pLocal1)
        return 0;
    if (nArg3 != 0)
    {
        if (!(pLocal1->n1C & 0x2000))
        {
            sub_00000001409160B0_Forward((UNIT*)pArg1, pLocal1);
            pLocal1->n1C |= 0x2000;
            sub_0000000140911120((UNIT*)pArg1, (D2StatListExStrc*)pLocal1, 1);
            return 1;
        }
    }
    else if (pLocal1->n1C & 0x2000)
    {
        sub_00000001409160B0_Forward((UNIT*)pArg1, pLocal1);
        pLocal1->n1C &= -8193;
        sub_0000000140911120((UNIT*)pArg1, (D2StatListExStrc*)pLocal1, 1);
        return 1;
    }
    return 0;
}

// 0x0000000140915AD0
void sub_0000000140915AD0(UNIT* pArg1, UNIT* pArg2)
{
    if (!pArg1 || !pArg2)
        return;
    if (UnitGetType(pArg1) && UnitGetType(pArg1) != 1)
        return;
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(pArg2);
    if (!pLocal1)
        return;
#line 3498 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(pLocal1->n1C & 0x80000000, "((((TStats*)ptStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
    if (!(pLocal1->n1C & 0x80000000))
        return;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    void* pLocal3 = &pLocal1->nA8;
    Object_140915AD0* pLocal4 = (Object_140915AD0*)sub_00000001409226C0(pLocal3);
    for (Object_140915AD0* pLocal5 = (Object_140915AD0*)sub_0000000140922970(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_140915AD0* pLocal6 = pLocal4;
        Object_140915AD0_1* pLocal7 = (Object_140915AD0_1*)((void*)DataTablesGetItemStatCost(nLocal2, pLocal6->n00 >> 16 & 0xFFFF));
        int nLocal8;
        switch (Byte(pLocal7->n50))
        {
        case Byte(6):
        case Byte(7):
            nLocal8 = 0;
            for (; nLocal8 < 3; ++nLocal8)
            {
                if (pLocal7->an54[nLocal8] == 0xFFFF)
                    break;
                Object_1409179A0_1* pLocal9 = (Object_1409179A0_1*)((void*)DataTablesGetItemStatCost(nLocal2, pLocal7->an54[nLocal8]));
                int nLocal10 = pLocal7->an54[nLocal8] << 16;
                int nLocal11 = sub_0000000140917ED0((D2StatListExStrc*)(UNITS_GetStatListEx(pArg1)), nLocal10);
                sub_00000001409179A0((D2StatListExStrc*)UNITS_GetStatListEx(pArg1), nLocal10, nLocal11, pLocal9, pArg1);
            }
        }
    }
}

// 0x0000000140915D10
void* sub_0000000140915D10(void* pArg1)
{
    if (!pArg1)
    {
        return 0;
    }
    D2StatListExStrc* pLocal1 = (D2StatListExStrc*)UNITS_GetStatListEx((UNIT*)pArg1);
    if (!pLocal1)
    {
        return 0;
    }
    return &pLocal1->nD8;
}

// 0x0000000140915D60
int sub_0000000140915D60(sub_0000000140915D60_Owner* pOwner, int nStatId)
{
    D2StatStrc* pStat = STATLIST_FindStat(&pOwner->tStats, nStatId << 16);
    if (!pStat)
    {
        return -1;
    }

    return pStat->nValue;
}

// 0x0000000140915DB0
void sub_0000000140915DB0(UNIT* pArg1, D2StatListExStrc* pArg2)
{
    D2StatListExStrc* pLocal1 = pArg2;
    D2StatListExStrc* pLocal2 = pLocal1->n1C & 0x80000000 ? pLocal1 : pLocal1->p78;
    void* pLocal3 = sub_00000001409176B0(pLocal1);
    int nLocal4 = 0;
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pArg1);
    void* pLocal6 = pLocal3;
    Object_140915DB0* pLocal7 = (Object_140915DB0*)sub_00000001409226C0(pLocal6);
    Object_140915DB0_1 tLocal9;
    for (Object_140915DB0* pLocal8 = (Object_140915DB0*)sub_0000000140922970(pLocal6); pLocal7 != pLocal8; ++pLocal7)
    {
        Object_140915DB0* pLocal10 = pLocal7;
        Object_140915DB0_2* pLocal11 = (Object_140915DB0_2*)((void*)DataTablesGetItemStatCost(nLocal5, pLocal10->n00 >> 16 & 0xFFFF));
        if (pLocal11 && pLocal11->n4F)
        {
            tLocal9.an00[nLocal4] = pLocal10->n00;
            ++nLocal4;
        }
    }
    for (int nLocal12 = 0; nLocal12 < nLocal4; ++nLocal12)
    {
        Object_1409179A0_1_in15DB0* pLocal13 = (Object_1409179A0_1_in15DB0*)((void*)DataTablesGetItemStatCost(nLocal5, tLocal9.an00[nLocal12] >> 16 & 0xFFFF));
        if (pLocal13 && (pLocal13->n4D || pLocal13->n4E))
        {
            int nLocal14 = sub_0000000140917ED0(pLocal2, tLocal9.an00[nLocal12]);
            for (int nLocal15 = 0; nLocal15 < 3; ++nLocal15)
            {
                if (pLocal13->an54[nLocal15] == 0xFFFF)
                    break;
                unsigned char nLocal16 = 0;
                void* pLocal17 = &pLocal2->nA8;
                Object_140915DB0_3* pLocal18 = (Object_140915DB0_3*)sub_00000001409226C0(pLocal17);
                for (Object_140915DB0_3* pLocal19 = (Object_140915DB0_3*)sub_0000000140922970(pLocal17); pLocal18 != pLocal19; ++pLocal18)
                {
                    Object_140915DB0_4 tLocal20;
                    if ((tLocal20.p00 = pLocal18)->n00 == tLocal9.an00[nLocal12])
                    {
                        nLocal16 = 1;
                        break;
                    }
                }
                if (!nLocal16)
                    sub_00000001409179A0(pLocal2, tLocal9.an00[nLocal12], nLocal14, (Object_1409179A0_1*)pLocal13, nullptr);
            }
        }
    }
}

// 0x00000001409160B0
int sub_00000001409160B0_Forward(UNIT* pUnit, void* pArg)
{
    return ((int(*)(unsigned char, void*))sub_00000001409116E0)(UnitGetGameVersion(pUnit), pArg);
}

// 0x00000001409160E0
int StatsGetCurrentMaxHP(UNIT* pArg1)
{
    return StatsGetCurrentStat(pArg1, 7, 0);
}

// 0x0000000140916110
int sub_0000000140916110(UNIT* pArg1)
{
    return StatsGetCurrentStat(pArg1, 9, 0);
}

// 0x0000000140916140
int STATLIST_GetMaxStaminaFromUnit(UNIT* pArg1)
{
    return StatsGetCurrentStat(pArg1, 11, 0);
}

// 0x0000000140916170
int StatsGetCurrentMaxDurability(void* pArg1)
{
    if (!STATLIST_GetUnitBaseStat((UNIT*)pArg1, 73, 0))
    {
        return 0;
    }
    return StatsGetCurrentStat((UNIT*)pArg1, 73, 0);
}

// 0x00000001409161B0
int sub_00000001409161B0(void* pArg1, int nArg2)
{
    if (nArg2)
    {
        return StatsGetCurrentStat((UNIT*)pArg1, 24, 0);
    }
    else
    {
        return StatsGetCurrentStat((UNIT*)pArg1, 22, 0);
    }
}

// 0x0000000140916200
int sub_0000000140916200(void* pArg1, int nArg2)
{
    if (nArg2)
    {
        return StatsGetCurrentStat((UNIT*)pArg1, 23, 0);
    }
    else
    {
        return StatsGetCurrentStat((UNIT*)pArg1, 21, 0);
    }
}

// 0x0000000140916250
void sub_0000000140916250(UNIT* pArg1)
{
    StatsGetCurrentStat(pArg1, 160, 0);
}

// 0x0000000140916280
void sub_0000000140916280(UNIT* pArg1)
{
    StatsGetCurrentStat(pArg1, 159, 0);
}

// 0x00000001409162B0
void sub_00000001409162B0(UNIT* pArg1)
{
    StatsGetCurrentStat(pArg1, 31, 0);
}

// 0x00000001409162E0
int STATLIST_GetStatValue(unsigned char nDataFlag, D2StatListStrc* pStatList, int nStatId, unsigned short nLayer)
{
    return STATLIST_GetBaseStatValue(nDataFlag, pStatList, nStatId, nLayer);
}

// 0x0000000140916320
int sub_0000000140916320(unsigned char nArg1, void* pArg2, D2StatStrc* pArg3)
{
    void* pLocal1 = ((void*)DataTablesGetItemStatCost(nArg1, pArg3->n00 >> 16 & 0xFFFF));
    if (!pLocal1)
    {
        return 0;
    }
    return sub_0000000140917570((Object_140917570_2*)pArg2, pArg3, (Object_140917570_1*)pLocal1);
}

// 0x0000000140916380
void sub_0000000140916380(void* pArg1, void* hDye)
{
#line 3631 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(hDye, "hDye");
    if (!hDye)
    {
        return;
    }
    void* pLocal1 = UNITS_GetStatListEx((UNIT*)hDye);
    if (!pLocal1)
    {
        return;
    }
    sub_00000001409116E0(UnitGetGameVersion((UNIT const*)hDye), (D2StatListExStrc*)pLocal1);
}

// 0x0000000140916410
int sub_0000000140916410(unsigned char nArg1, void* pArg2, int nArg3, int nArg4)
{
    return sub_0000000140914E60(nArg1, (Object_140914E60*)pArg2, nArg3, nArg4, 0);
}

// 0x0000000140916460
void sub_0000000140916460(void* p1, void* p2, int n3)
{
    StatsGetCurrentStat((UNIT*)p2, n3, 0);
}

// 0x00000001409164E0
int sub_00000001409164E0(unsigned char nArg1, void* pArg2)
{
    int nLocal1 = 0;
    if (pArg2)
        nLocal1 = sub_0000000140914AB0(nArg1, (D2StatListExStrc*)pArg2, 363, 0);
    return nLocal1;
}

// 0x0000000140916530
void sub_0000000140916530(unsigned char nArg1, void* hStatsList, int nArg3)
{
#line 3696 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hStatsList != nullptr);
    if (hStatsList)
        StatListSetStat(nArg1, hStatsList, 363, nArg3, 0);
}

// 0x00000001409165B0
void sub_00000001409165B0(void* hStatsList, int nArg2)
{
#line 3708 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(hStatsList, "hStatsList");
    Object_1409165B0* pLocal1 = (Object_1409165B0*)hStatsList;
    pLocal1->n28 = nArg2;
}

// 0x0000000140916610
int sub_0000000140916610(void* hClient)
{
#line 3717 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(hClient, "hStatsList");
    Object_140916610* pLocal1 = (Object_140916610*)hClient;
    return pLocal1->n28;
}

// 0x0000000140916670
void sub_0000000140916670(void* hStatsList, int nArg2)
{
#line 3727 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(hStatsList, "hStatsList");
    Object_140916670* pLocal1 = (Object_140916670*)hStatsList;
    pLocal1->n2C = nArg2;
}

// 0x00000001409166D0
int sub_00000001409166D0(Object_1409166D0* hStatsList)
{
#line 3736 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hStatsList);
    Object_1409166D0* pLocal1 = hStatsList;
    return pLocal1->n2C;
}

// 0x0000000140916730
int sub_0000000140916730(void* pArg1, int nArg2, void* pArg3, int nArg4)
{
    return sub_0000000140919D10((D2StatListExStrc*)pArg1, nArg2, (Object_140919D10_1*)pArg3, nArg4);
}

// 0x0000000140916770
int sub_0000000140916770(UNIT* pArg1, int nArg2, void* pArg3, int nArg4)
{
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(pArg1);
    if (!pLocal1)
        return 0;
#line 3806 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(pLocal1->n1C & 0x80000000, "((((TStats*)ptStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
    if (!(pLocal1->n1C & 0x80000000))
        return 0;
    return sub_0000000140919D10(pLocal1, nArg2, (Object_140919D10_1*)pArg3, nArg4);
}

// 0x0000000140916820
int sub_0000000140916820(UNIT* pArg1, int nArg2)
{
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(pArg1);
    if (!pLocal1)
        return 0;
#line 3825 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(pLocal1->n1C & 0x80000000, "((((TStats*)ptStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
    if (!(pLocal1->n1C & 0x80000000))
        return 0;
    int nLocal2 = nArg2 << 16;
    int nLocal3 = sub_0000000140917ED0(pLocal1, nLocal2);
    return nLocal3;
}

// 0x00000001409168D0
int sub_00000001409168D0(UNIT* hCloth, UNIT* hDye)
{
#line 3842 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hCloth && hDye);
    if (!hCloth || !hDye)
        return 0;
    D2StatListExStrc* ptDye = UNITS_GetStatListEx(hDye);
#line 3849 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(ptDye);
    if (!ptDye)
        return 0;
#line 3854 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(ptDye->hCloth == hCloth);
    if (ptDye->hCloth != hCloth)
    {
        sub_0000000140912FC0(hCloth, hDye, 1);
        return 0;
    }
    D2StatListExStrc* ptParent = UNITS_GetStatListEx(hCloth);
#line 3861 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(ptParent);
    if (!ptParent)
        return 0;
#line 3866 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(ptParent->n1C & 0x80000000, "((((TStats*)ptParent)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
    if (!(ptParent->n1C & 0x80000000))
        return 0;
    if (!(ptDye->n1C & 0x40000000))
        return 0;
    ptDye->n1C &= 0xBFFFFFFF;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)hCloth);
    void* pLocal2 = sub_00000001409176B0(ptDye);
    void* pLocal3 = pLocal2;
    Object_1409168D0* pLocal4 = (Object_1409168D0*)sub_00000001409226C0(pLocal3);
    for (Object_1409168D0* pLocal5 = (Object_1409168D0*)sub_0000000140922970(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_1409168D0* pLocal6 = pLocal4;
        Object_1409168D0_1* pLocal7 = (Object_1409168D0_1*)((void*)DataTablesGetItemStatCost(nLocal1, pLocal6->n00 >> 16 & 0xFFFF));
        if (pLocal7 && pLocal7->an04[0] & gdwBitMasks[2])
            sub_0000000140919340(nLocal1, ptParent, pLocal6->n00, pLocal6->n04, hDye);
    }
    return 1;
}

// 0x0000000140916BD0
int sub_0000000140916BD0(UNIT* hCloth, UNIT* hDye)
{
#line 3898 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hCloth && hDye);
    if (!hCloth || !hDye)
        return 0;
    D2StatListExStrc* ptDye = UNITS_GetStatListEx(hDye);
#line 3905 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(ptDye);
    if (!ptDye)
        return 0;
#line 3910 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(ptDye->hCloth == hCloth);
    if (ptDye->hCloth != hCloth)
    {
        sub_0000000140912FC0(hCloth, hDye, 0);
        return 0;
    }
    D2StatListExStrc* ptParent = UNITS_GetStatListEx(hCloth);
#line 3917 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(ptParent);
    if (!ptParent)
        return 0;
#line 3922 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(ptParent->n1C & 0x80000000, "((((TStats*)ptParent)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
    if (!(ptParent->n1C & 0x80000000))
        return 0;
    if (ptDye->n1C & 0x40000000)
        return 0;
    ptDye->n1C |= 0x40000000;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)hCloth);
    void* pLocal2 = sub_00000001409176B0(ptDye);
    void* pLocal3 = pLocal2;
    Object_140916BD0* pLocal4 = (Object_140916BD0*)sub_00000001409226C0(pLocal3);
    for (Object_140916BD0* pLocal5 = (Object_140916BD0*)sub_0000000140922970(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_140916BD0* pLocal6 = pLocal4;
        Object_140916BD0_1* pLocal7 = (Object_140916BD0_1*)((void*)DataTablesGetItemStatCost(nLocal1, pLocal6->n00 >> 16 & 0xFFFF));
        if (pLocal7 && pLocal7->an04[0] & gdwBitMasks[2])
            sub_0000000140919340(nLocal1, ptParent, pLocal6->n00, -pLocal6->n04, hDye);
    }
    return 1;
}

// 0x0000000140916ED0
void sub_0000000140916ED0(UNIT* unit, void* pArg2)
{
#line 4136 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(unit != nullptr);
    if (!unit)
    {
        sub_000000014091E3F0(pArg2);
        return;
    }
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(unit);
    if (!pLocal1)
    {
        sub_000000014091E3F0(pArg2);
        return;
    }
    void* pLocal2 = sub_00000001409176B0(pLocal1);
    if (!pLocal2)
    {
        sub_000000014091E3F0(pArg2);
        return;
    }
    void* pLocal3 = pLocal2;
    Object_140916ED0* pLocal4 = (Object_140916ED0*)sub_00000001409226C0(pLocal3);
    for (Object_140916ED0* pLocal5 = (Object_140916ED0*)sub_0000000140922970(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_140916ED0* pLocal6 = pLocal4;
        sub_0000000140920D40(pArg2, pLocal6);
    }
    sub_000000014091E3F0(pArg2);
}

// 0x0000000140916FF0
static int sub_0000000140916FF0(void* pArg1, int nArg2)
{
    Object_140916FF0 tLocal1 = {};
    unsigned char nLocal2 = tLocal1.n00;
    unsigned char nLocal3 = nLocal2;
    void* pLocal4 = sub_0000000140922970(pArg1);
    void* pLocal5 = sub_00000001409226C0(pArg1);
    int* pLocal6 = (int*)sub_000000014091D750(pLocal5, pLocal4, &nArg2, nLocal3);
    if ((void*)pLocal6 == (void*)sub_0000000140922970(pArg1) || *pLocal6 != nArg2)
        return -1;
    return sub_0000000140340BA0(sub_000000014091D2F0(sub_00000001409226C0(pArg1), pLocal6));
}

// 0x00000001409170B0
static int sub_00000001409170B0(void* pArg1, int nArg2)
{
    Object_1409170B0 tLocal1 = {};
    unsigned char nLocal2 = tLocal1.n00;
    unsigned char nLocal3 = nLocal2;
    void* pLocal4 = sub_0000000140922970(pArg1);
    void* pLocal5 = sub_00000001409226C0(pArg1);
    int* pLocal6 = (int*)sub_000000014091D820(pLocal5, pLocal4, &nArg2, nLocal3);
    if ((void*)pLocal6 != (void*)sub_0000000140922970(pArg1) && *pLocal6 == nArg2)
        return -1;
    return sub_0000000140340BA0(sub_000000014091D2F0(sub_00000001409226C0(pArg1), pLocal6));
}

// 0x0000000140917170
static int sub_0000000140917170(void* pArg1, int nArg2)
{
    Object_140917170 tLocal1 = {};
    unsigned char nLocal2 = tLocal1.n00;
    unsigned char nLocal3 = nLocal2;
    void* pLocal4 = sub_0000000140922970(pArg1);
    void* pLocal5 = sub_00000001409226C0(pArg1);
    void* pLocal6 = sub_000000014091D680((Object_14091D680*)pLocal5, (Object_14091D680*)pLocal4, (int*)(&nArg2), nLocal3);
    if (pLocal6 == sub_0000000140922970(pArg1))
        return -1;
    return sub_0000000140340BA0(sub_000000014091D2F0(sub_00000001409226C0(pArg1), pLocal6));
}

// 0x0000000140917230
static D2StatStrc* STATLIST_FindStat(D2StatsArrayStrc* pArg1, int nArg2)
{
    int nLocal1 = sub_0000000140916FF0(pArg1, nArg2);
    if (nLocal1 < 0)
        return nullptr;
    return (D2StatStrc*)sub_000000014091EBA0(pArg1, (void*)(long long)nLocal1);
}

// 0x0000000140917280
static void* sub_0000000140917280(void* pArg1, int nArg2)
{
    int nLocal1 = sub_00000001409170B0(pArg1, nArg2);
    if (nLocal1 < 0)
    {
        return 0;
    }
    int nLocal2 = nArg2;
    int nLocal3 = 0;
    return ((void*(*)(void***, void**, void*))sub_0000000140922BE0)((void***)pArg1, (void**)sub_000000014091DC20(sub_00000001409226C0(pArg1), &((Object_140917280*)((long long)nLocal1))->n00), &nLocal2);
}

// 0x0000000140917300
static void* sub_0000000140917300(void* pArg1, void* pArg2)
{
    void* pLocal1 = (void*)((long long)((char*)pArg2 - (char*)sub_00000001409227A0(pArg1)) >> 3);
    return sub_0000000140922A60(pArg1, sub_000000014091DC20(sub_00000001409226C0(pArg1), pLocal1));
}

// 0x0000000140917360
static int sub_0000000140917360(Object_1403977E0* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001403977E0(pArg1);
    void* pLocal2 = sub_00000001403963A0(pArg1);
    int* pLocal3 = (int*)sub_000000014091D570(pLocal2, pLocal1, &nArg2);
    if ((void*)pLocal3 != (void*)sub_00000001403977E0(pArg1) && *pLocal3 == nArg2)
        return -1;
    return sub_0000000140340BA0(sub_000000014091D2B0(sub_00000001403963A0(pArg1), pLocal3));
}

// 0x0000000140917400
static void sub_0000000140917400(unsigned char nArg1, D2StatListExStrc* pArg2, int nArg3)
{
#line 227 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(pArg2->n1C & 0x80000000, "((((TStats*)ptStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
    if (!(pArg2->n1C & 0x80000000))
    {
        return;
    }
    int nLocal1 = nArg3 >> 16 & 0xFFFF;
    switch (nLocal1)
    {
    case 6:
    case 8:
    case 10:
    case 13:
    case 14:
        break;
    default:
    {
        Object_140917400_1* pLocal2 = (Object_140917400_1*)((void*)DataTablesGetItemStatCost(nArg1, nLocal1));
        if (!pLocal2)
        {
            break;
        }
        if (!(pLocal2->a04[1] & ((int*)gdwBitMasks)[3]))
        {
            break;
        }
        int nLocal3 = sub_0000000140917360((Object_1403977E0*)(&pArg2->nC0), nArg3);
        if (nLocal3 < 0)
        {
            break;
        }
        void* pLocal4 = &pArg2->nC0;
        sub_0000000140922B20((int**)pLocal4, (int*)sub_000000014091DBC0(sub_00000001403963A0(&pArg2->nC0), &((Object_140917400_2*)((long long)nLocal3))->n00), &nArg3);
    }
    }
}

// 0x0000000140917570
static int sub_0000000140917570(Object_140917570_2* pArg1, D2StatStrc* pArg2, Object_140917570_1* pArg3)
{
    int nLocal1 = pArg2->nValue;
    if (pArg3 && pArg3->an04[1] & gdwBitMasks[1] && pArg1->n1C & 0x80000000)
    {
        Object_140917570_2* pLocal2 = pArg1;
        if ((!UnitGetType(pLocal2->pA0) || UnitGetType(pLocal2->pA0) == 1) && nLocal1 < pArg3->n28)
            nLocal1 = pArg3->n28 << pArg3->n14;
    }
    return nLocal1;
}

// 0x0000000140917650
static int sub_0000000140917650(Object_140917650* pArg1, int nArg2, void* pArg3)
{
    D2StatStrc* pLocal1 = STATLIST_FindStat((D2StatsArrayStrc*)(&pArg1->n30), nArg2);
    if (!pLocal1)
        return 0;
    return sub_0000000140917570((Object_140917570_2*)pArg1, pLocal1, (Object_140917570_1*)pArg3);
}

// 0x00000001409176B0
static void* sub_00000001409176B0(D2StatListExStrc* pArg1)
{
    if ((pArg1->n1C & 0x80000000) != 0)
        return &pArg1->nA8;
    else
        return &pArg1->n30;
}

// 0x00000001409176F0
static int sub_00000001409176F0(D2StatListExStrc* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001409176B0(pArg1);
    void* pLocal2 = STATLIST_FindStat((D2StatsArrayStrc*)pLocal1, nArg2);
    if (!pLocal2)
    {
        return 0;
    }
    return sub_0000000140917570((Object_140917570_2*)pArg1, (D2StatStrc*)pLocal2, (Object_140917570_1*)pArg3);
}

// 0x0000000140917750
static int sub_0000000140917750(D2StatListExStrc* pArg1, int nArg2, Object_140917750* pArg3)
{
    int nLocal1 = sub_0000000140917650((Object_140917650*)pArg1, nArg2, nullptr);
    int nLocal2 = pArg3->an04[0] & gdwBitMasks[2];
    if (pArg1->n1C & 0x80000000)
    {
        pArg1 = pArg1->p90;
        while (pArg1)
        {
            if (nLocal2 == 0 || !(pArg1->n1C & 0x40000000))
                nLocal1 += sub_00000001409176F0(pArg1, nArg2, nullptr);
            pArg1 = pArg1->p68;
        }
    }
    return nLocal1;
}

// 0x0000000140917820
static int sub_0000000140917820(D2StatListExStrc* pArg1, int nArg2, int nArg3, Object_140917820_2* pArg4, void* pArg5)
{
    D2StatStrc* pLocal1 = (D2StatStrc*)STATLIST_FindStat((D2StatsArrayStrc*)(&pArg1->nA8), nArg2);
    if (!pLocal1)
    {
        pLocal1 = (D2StatStrc*)sub_0000000140917280(&pArg1->nA8, nArg2);
    }
    int nLocal2 = pLocal1->nValue;
    int nLocal4 = pLocal1->nValue += nArg3;
    if (nLocal4 > 0 && pArg4->n4F)
    {
        pArg1->n1C |= 0x20000000;
    }
    if (!pLocal1->nValue && !pArg4->n4C)
    {
        sub_0000000140917300(&pArg1->nA8, pLocal1);
    }
    if ((*(void**)&pArg1->pB70) && pArg4->a04[1] & ((int*)gdwBitMasks)[2])
    {
        ((void (*)(void*, void*, void*, int, int, int))(*(void**)&pArg1->pB70))(pArg1->pB78, (*(void**)&pArg1->pA0), pArg5, nArg2, nLocal2, nLocal4);
    }
    return nLocal4;
}

// 0x00000001409179A0
static void sub_00000001409179A0(D2StatListExStrc* pArg1, int nArg2, int nArg3, Object_1409179A0_1* pArg4, void* pArg5)
{
    D2StatStrc* pLocal1 = STATLIST_FindStat((D2StatsArrayStrc*)(&pArg1->nA8), nArg2);
    if (!pLocal1)
    {
        if (nArg3 == 0)
            return;
        pLocal1 = (D2StatStrc*)sub_0000000140917280(&pArg1->nA8, nArg2);
    }
    int nLocal2 = pLocal1->nValue;
    if (nArg3 == 0 && !pArg4->n4C)
        sub_0000000140917300(&pArg1->nA8, pLocal1);
    else
    {
        pLocal1->nValue = nArg3;
        if (pArg4->n4F)
            pArg1->n1C |= 0x20000000;
    }
    if (nLocal2 != nArg3 && pArg1->pB70 && pArg4->an04[1] & gdwBitMasks[2])
        pArg1->pB70(pArg1->pB78, (*(void**)&pArg1->pA0), pArg5, nArg2, nLocal2, nArg3);
}

// 0x0000000140917B10
void* sub_0000000140917B10(Object_140922940_1* pArg1, int nArg2)
{
    int nLocal1;
    int nLocal2 = *(int*)sub_000000014091DC50(&nLocal1, &nArg2);
    int nLocal3 = nLocal2;
    void* pLocal4 = sub_0000000140922940(pArg1);
    void* pLocal5 = sub_00000001409226A0(pArg1);
    void* pLocal6 = sub_000000014091D4E0((Object_14091D4E0*)pLocal5, pLocal4, nLocal3);
    return pLocal6 == sub_0000000140922940(pArg1) ? nullptr : pLocal6;
}

// 0x0000000140917BB0
void* sub_0000000140917BB0(void* pArg1, int nArg2)
{
    if (!sub_0000000140917B10((Object_140922940_1*)pArg1, nArg2))
    {
        Object_140917BB0 tLocal2;
        tLocal2.nKey = nArg2;
        Object_140917BB0_1 tLocal3;
        sub_000000014091DFE0(tLocal2.a08, sub_000000014091E1D0(&tLocal3));
        char aLocal5[160];
        void* pLocal4 = sub_000000014091D3F0((Object_14091D3F0*)pArg1, sub_000000014091E200(aLocal5, &tLocal2));
        sub_000000014091E530(aLocal5);
        sub_000000014091E530(&tLocal2);
        sub_000000014091E510(&tLocal3);
        return pLocal4;
    }
    return 0;
}

// 0x0000000140917C80
void* sub_0000000140917C80(void* pArg1, Object_140917C80* pArg2)
{
    long long nLocal1 = pArg2 - (Object_140917C80*)sub_0000000140922780(pArg1);
    return sub_00000001409229A0((Object_1409229A0_2*)pArg1, (Object_1409229A0*)(sub_000000014091DBF0(sub_00000001409226A0(pArg1), (void*)nLocal1)));
}

// 0x0000000140917CF0
void* sub_0000000140917CF0(D2StatListExStrc* pArg1, int nArg2, int nArg3, UNIT* pArg4)
{
    int nLocal1 = pArg4 ? UnitGetIdEx(pArg4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp", 502) : -1;
    Object_140917CF0* pLocal2 = (Object_140917CF0*)sub_0000000140917B10((Object_140922940_1*)(&pArg1->nD8), nLocal1);
    if (!pLocal2)
        pLocal2 = (Object_140917CF0*)sub_0000000140917BB0(&pArg1->nD8, nLocal1);
    D2StatStrc* pLocal3 = STATLIST_FindStat((D2StatsArrayStrc*)(&pLocal2->n08), nArg2);
    if (!pLocal3)
        pLocal3 = (D2StatStrc*)sub_0000000140917280(&pLocal2->n08, nArg2);
    pLocal3->nValue += nArg3;
    if (pLocal3->nValue == 0)
    {
        sub_0000000140917300(&pLocal2->n08, pLocal3);
        if (!sub_0000000140923AA0(&pLocal2->n08))
            return sub_0000000140917C80(&pArg1->nD8, (Object_140917C80*)pLocal2);
    }
}

// 0x0000000140917E30
bool sub_0000000140917E30(int nArg1, int nArg2)
{
    if (nArg2 == 0)
        return g_0000000149E9F2F4 && nArg1 == 6 || g_0000000149E9FCD1 && (nArg1 == 8 || nArg1 == 26);
    else if (nArg2 == 1)
        return g_0000000149E9F2F5 && nArg1 == 6;
    return false;
}

// 0x0000000140917ED0
int sub_0000000140917ED0(D2StatListExStrc* pArg1, int nArg2)
{
#line 551 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(pArg1->n1C & 0x80000000, "((((TStats*)ptStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
#line 553 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT((*(void**)&pArg1->pA0), "ptStats->hUnit");
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)(*(void**)&pArg1->pA0));
    Object_140917ED0_1* pLocal2 = (Object_140917ED0_1*)DataTablesGetItemStatCost(nLocal1, nArg2 >> 16 & 0xFFFF);
    if (!pLocal2)
    {
        return 0;
    }
    int nLocal3 = sub_0000000140917750(pArg1, nArg2, (Object_140917750*)pLocal2);
    int nLocal4 = nLocal3;
    if (!pLocal2->n4E)
    {
        return nLocal4;
    }
    int nLocal5 = 0;
    for (; nLocal5 < 16; ++nLocal5)
    {
        if (!*(unsigned char*)((char*)pLocal2 + (long long)nLocal5 * 6 + 222))
        {
            break;
        }
        switch ((int)(*(unsigned char*)((char*)pLocal2 + (long long)nLocal5 * 6 + 222)))
        {
        case 1:
        {
            if (!(*(void**)&pArg1->pA0))
            {
                break;
            }
            void* pLocal6 = (*(void**)&pArg1->pA0);
            if (UnitGetType((UNIT*)pLocal6) == 4)
            {
                nLocal3 = STATLIST_GetUnitBaseStat((UNIT*)(*(void**)&pArg1->pA0), nArg2 >> 16 & 0xFFFF, 0);
            }
            if (!nLocal3)
            {
                break;
            }
            int nLocal7 = *(unsigned short*)((char*)pLocal2 + (long long)nLocal5 * 6 + 220) << 16;
            int nLocal8 = sub_0000000140917ED0(pArg1, nLocal7);
            if (!nLocal8)
            {
                break;
            }
            nLocal4 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal3, nLocal8, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp", 596);
            break;
        }
        case 2:
        {
            if (pArg1->n08 && pArg1->n08 != 1)
            {
                break;
            }
            unsigned short nLocal9 = pLocal2->aDA[nLocal5].n00;
#line 606 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
            D2_ASSERT_TEXT(nLocal9 != 0xFFFF, "wOpBase != INVALID_STATMOD");
            if (nLocal9 == 0xFFFF)
            {
                break;
            }
            Object_140917ED0_3* pLocal10 = (Object_140917ED0_3*)DataTablesGetItemStatCost(nLocal1, nLocal9);
            if (!pLocal10)
            {
                break;
            }
            int nLocal11 = sub_00000001409176F0(pArg1, nLocal9 << 16, 0);
            int nLocal12 = pLocal10->n14;
            int nLocal13 = nLocal11 >> nLocal12;
            if (nLocal13 <= 0)
            {
                break;
            }
            int nLocal14 = *(unsigned short*)((char*)pLocal2 + (long long)nLocal5 * 6 + 220) << 16;
            int nLocal15 = sub_0000000140917ED0(pArg1, nLocal14);
            if (!nLocal15)
            {
                break;
            }
            nLocal4 += nLocal13 * nLocal15 >> pLocal2->aDA[nLocal5].n05;
            break;
        }
        case 3:
        {
            if (pArg1->n08 && pArg1->n08 != 1)
            {
                break;
            }
            unsigned short nLocal16 = pLocal2->aDA[nLocal5].n00;
#line 638 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
            D2_ASSERT_TEXT(nLocal16 != 0xFFFF, "wOpBase != INVALID_STATMOD");
            if (nLocal16 == 0xFFFF)
            {
                break;
            }
            Object_140917ED0_4* pLocal17 = (Object_140917ED0_4*)DataTablesGetItemStatCost(nLocal1, nLocal16);
            if (!pLocal17)
            {
                break;
            }
            int nLocal18 = sub_00000001409176F0(pArg1, nLocal16 << 16, 0);
            int nLocal19 = pLocal17->n14;
            int nLocal20 = nLocal18 >> nLocal19;
            if (nLocal20 <= 0)
            {
                break;
            }
            int nLocal21 = *(unsigned short*)((char*)pLocal2 + (long long)nLocal5 * 6 + 220) << 16;
            int nLocal22 = sub_0000000140917ED0(pArg1, nLocal21);
            if (!nLocal22)
            {
                break;
            }
            int nLocal23 = nLocal20 * nLocal22 >> pLocal2->aDA[nLocal5].n05;
            nLocal4 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal3, nLocal23, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp", 661);
            break;
        }
        case 4:
        {
            void* pLocal24 = (*(void**)&pArg1->hCloth);
            if (!pLocal24)
            {
                break;
            }
            if (UnitGetType((UNIT*)pLocal24) && UnitGetType((UNIT*)pLocal24) != 1)
            {
                break;
            }
            unsigned short nLocal25 = pLocal2->aDA[nLocal5].n00;
#line 677 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
            D2_ASSERT_TEXT(nLocal25 != 0xFFFF, "wOpBase != INVALID_STATMOD");
            if (nLocal25 == 0xFFFF)
            {
                break;
            }
            Object_140917ED0_5* pLocal26 = (Object_140917ED0_5*)DataTablesGetItemStatCost(nLocal1, nLocal25);
            if (!pLocal26)
            {
                break;
            }
            int nLocal27 = StatsGetCurrentStat((UNIT*)pLocal24, nLocal25, 0);
            int nLocal28 = pLocal26->n14;
            int nLocal29 = nLocal27 >> nLocal28;
            if (nLocal29 <= 0)
            {
                break;
            }
            int nLocal30 = *(unsigned short*)((char*)pLocal2 + (long long)nLocal5 * 6 + 220) << 16;
            int nLocal31 = sub_0000000140917ED0(pArg1, nLocal30);
            if (!nLocal31)
            {
                break;
            }
            nLocal4 += nLocal29 * nLocal31 >> pLocal2->aDA[nLocal5].n05;
            break;
        }
        case 5:
        {
            void* pLocal32 = (*(void**)&pArg1->hCloth);
            if (!pLocal32)
            {
                break;
            }
            if (UnitGetType((UNIT*)pLocal32) && UnitGetType((UNIT*)pLocal32) != 1)
            {
                break;
            }
            unsigned short nLocal33 = pLocal2->aDA[nLocal5].n00;
#line 714 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
            D2_ASSERT_TEXT(nLocal33 != 0xFFFF, "wOpBase != INVALID_STATMOD");
            if (nLocal33 == 0xFFFF)
            {
                break;
            }
            Object_140917ED0_6* pLocal34 = (Object_140917ED0_6*)DataTablesGetItemStatCost(nLocal1, nLocal33);
            if (!pLocal34)
            {
                break;
            }
            int nLocal35 = StatsGetCurrentStat((UNIT*)pLocal32, nLocal33, 0);
            int nLocal36 = pLocal34->n14;
            int nLocal37 = nLocal35 >> nLocal36;
            if (nLocal37 <= 0)
            {
                break;
            }
            int nLocal38 = *(unsigned short*)((char*)pLocal2 + (long long)nLocal5 * 6 + 220) << 16;
            int nLocal39 = sub_0000000140917ED0(pArg1, nLocal38);
            if (!nLocal39)
            {
                break;
            }
            int nLocal40 = nLocal37 * nLocal39 >> pLocal2->aDA[nLocal5].n05;
            nLocal4 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal3, nLocal40, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp", 736);
            break;
        }
        case 6:
        {
            if (!(*(void**)&pArg1->pA0))
            {
                break;
            }
            void* pLocal41 = UnitGetDrlgAct((UNIT*)(*(void**)&pArg1->pA0));
            if (!pLocal41)
            {
                break;
            }
            int nLocal42 = *(unsigned short*)((char*)pLocal2 + (long long)nLocal5 * 6 + 220) << 16;
            int nLocal43 = sub_0000000140917ED0(pArg1, nLocal42);
            if (!nLocal43)
            {
                break;
            }
            int nLocal44 = 0;
            int nLocal45 = sub_0000000140A0A6C0(pLocal41, &nLocal44);
            nLocal4 += sub_0000000140B1ACA0(nLocal43, nLocal45, nLocal44, 0, 0, 0);
            break;
        }
        case 7:
        {
            if (!(*(void**)&pArg1->pA0))
            {
                break;
            }
            void* pLocal46 = UnitGetDrlgAct((UNIT*)(*(void**)&pArg1->pA0));
            if (!pLocal46)
            {
                break;
            }
            int nLocal47 = *(unsigned short*)((char*)pLocal2 + (long long)nLocal5 * 6 + 220) << 16;
            int nLocal48 = sub_0000000140917ED0(pArg1, nLocal47);
            if (!nLocal48)
            {
                break;
            }
            int nLocal49 = 0;
            int nLocal50 = sub_0000000140A0A6C0(pLocal46, &nLocal49);
            int nLocal51 = sub_0000000140B1ACA0(nLocal48, nLocal50, nLocal49, 0, 0, 0);
            nLocal4 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal4, nLocal51, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp", 781);
            break;
        }
        case 8:
        {
            if (!(*(void**)&pArg1->pA0))
            {
                break;
            }
            if (UnitGetType((UNIT*)(*(void**)&pArg1->pA0)))
            {
                break;
            }
            Object_140917ED0_7* pLocal52 = (Object_140917ED0_7*)sub_000000014038E4C0(nLocal1, UnitGetClassEx((UNIT*)(*(void**)&pArg1->pA0), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp", 794));
            if (!pLocal52)
            {
                break;
            }
            int nLocal53 = *(unsigned short*)((char*)pLocal2 + (long long)nLocal5 * 6 + 220) << 16;
            int nLocal54 = sub_0000000140917ED0(pArg1, nLocal53);
            int nLocal55 = nLocal54 - sub_0000000140917650((Object_140917650*)pArg1, nLocal53, 0);
            if (!nLocal55)
            {
                break;
            }
            nLocal4 += nLocal55 * pLocal52->n44 << 6;
            break;
        }
        case 9:
        {
            if (!(*(void**)&pArg1->pA0))
            {
                break;
            }
            if (UnitGetType((UNIT*)(*(void**)&pArg1->pA0)))
            {
                break;
            }
            Object_140917ED0_8* pLocal56 = (Object_140917ED0_8*)sub_000000014038E4C0(nLocal1, UnitGetClassEx((UNIT*)(*(void**)&pArg1->pA0), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp", 819));
            if (!pLocal56)
            {
                break;
            }
            int nLocal57 = *(unsigned short*)((char*)pLocal2 + (long long)nLocal5 * 6 + 220) << 16;
            int nLocal58 = sub_0000000140917ED0(pArg1, nLocal57);
            int nLocal59 = nLocal58 - sub_0000000140917650((Object_140917650*)pArg1, nLocal57, 0);
            if (!nLocal59)
            {
                break;
            }
            if ((nArg2 >> 16 & 0xFFFF) == 11)
            {
                nLocal4 += nLocal59 * pLocal56->n43 << 6;
            }
            else
            {
                nLocal4 += nLocal59 * pLocal56->n42 << 6;
            }
            break;
        }
        case 11:
        {
            if (!nLocal3)
            {
                break;
            }
            if (UnitGetType((UNIT*)(*(void**)&pArg1->pA0)) && UnitGetType((UNIT*)(*(void**)&pArg1->pA0)) != 1)
            {
                break;
            }
            int nLocal60 = *(unsigned short*)((char*)pLocal2 + (long long)nLocal5 * 6 + 220) << 16;
            int nLocal61 = sub_0000000140917ED0(pArg1, nLocal60);
            if (!nLocal61)
            {
                break;
            }
            nLocal4 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal3, nLocal61, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp", 857);
            break;
        }
        case 13:
        {
            if (!(*(void**)&pArg1->pA0))
            {
                break;
            }
            void* pLocal62 = (*(void**)&pArg1->pA0);
            if (UnitGetType((UNIT*)pLocal62) != 4)
            {
                break;
            }
            nLocal3 = STATLIST_GetUnitBaseStat((UNIT*)(*(void**)&pArg1->pA0), nArg2 >> 16 & 0xFFFF, 0);
            if (!nLocal3)
            {
                break;
            }
            int nLocal63 = *(unsigned short*)((char*)pLocal2 + (long long)nLocal5 * 6 + 220) << 16;
            int nLocal64 = sub_0000000140917ED0(pArg1, nLocal63);
            if (!nLocal64)
            {
                break;
            }
            nLocal4 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal3, nLocal64, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp", 882);
        }
        }
    }
    return nLocal4;
}

// 0x0000000140918E60
int sub_0000000140918E60(D2StatListExStrc* pArg1, int nArg2, Object_140918E60* pArg3, void* pArg4)
{
    int nLocal1 = sub_0000000140917ED0(pArg1, nArg2);
    if (!pArg3->n4D)
    {
        sub_00000001409179A0(pArg1, nArg2, nLocal1, (Object_1409179A0_1*)pArg3, pArg4);
        return nLocal1;
    }
    if (!nLocal1)
    {
        sub_00000001409179A0(pArg1, nArg2, nLocal1, (Object_1409179A0_1*)pArg3, pArg4);
    }
#line 910 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT((*(void**)&pArg1->pA0), "ptStats->hUnit");
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)(*(void**)&pArg1->pA0));
    int nLocal3 = 1;
    int nLocal4 = 0;
    for (; nLocal4 < 3; ++nLocal4)
    {
        if (pArg3->a54[nLocal4] == 0xFFFF)
        {
            break;
        }
        void* pLocal5 = ((void*)DataTablesGetItemStatCost(nLocal2, pArg3->a54[nLocal4]));
        int nLocal6 = pArg3->a54[nLocal4] << 16;
        int nLocal7 = sub_0000000140918E60(pArg1, nLocal6, (Object_140918E60*)pLocal5, pArg4);
        sub_00000001409179A0(pArg1, nLocal6, nLocal7, (Object_1409179A0_1*)pLocal5, pArg4);
        if (nLocal7)
        {
            switch ((int)pArg3->n50)
            {
            case 0:
            case 8:
            case 9:
            case 11:
                break;
            case 2:
            case 3:
            {
                if (pArg1->n08 && pArg1->n08 != 1)
                {
                    break;
                }
                unsigned short nLocal8 = pArg3->aDA[nLocal4].n00;
                if (nLocal8 == 0xFFFF)
                {
                    break;
                }
                int nLocal9 = sub_00000001409176F0(pArg1, nLocal8 << 16, 0);
                if (nLocal9 <= 0)
                {
                    break;
                }
                nLocal3 = 0;
                break;
            }
            case 4:
            case 5:
            {
                void* pLocal10 = (*(void**)&pArg1->hCloth);
                if (!pLocal10)
                {
                    break;
                }
                if (UnitGetType((UNIT*)pLocal10) && UnitGetType((UNIT*)pLocal10) != 1)
                {
                    break;
                }
                unsigned short nLocal11 = pArg3->aDA[nLocal4].n00;
                if (nLocal11 == 0xFFFF)
                {
                    break;
                }
                int nLocal12 = StatsGetCurrentStat((UNIT*)pLocal10, nLocal11, 0);
                if (nLocal12 <= 0)
                {
                    break;
                }
                nLocal3 = 0;
                break;
            }
            case 6:
            case 7:
            {
                if (pArg1->n08 && pArg1->n08 != 1)
                {
                    break;
                }
                nLocal3 = 0;
                break;
            }
            case 10:
                break;
            case 13:
            {
                if (pArg1->n08 == 4)
                {
                    nLocal3 = 0;
                }
                break;
            }
            default:
            {
                nLocal3 = 0;
            }
            }
        }
    }
    if (nLocal3 && nLocal1)
    {
        sub_00000001409179A0(pArg1, nArg2, nLocal1, (Object_1409179A0_1*)pArg3, pArg4);
        int nLocal13 = 0;
        for (; nLocal13 < 64; ++nLocal13)
        {
            if (pArg3->a5A[nLocal13] == 0xFFFF)
            {
                break;
            }
            void* pLocal14 = ((void*)DataTablesGetItemStatCost(nLocal2, pArg3->a5A[nLocal13]));
            int nLocal15 = pArg3->a5A[nLocal13] << 16;
            int nLocal16 = sub_0000000140918E60(pArg1, nLocal15, (Object_140918E60*)pLocal14, pArg4);
            sub_00000001409179A0(pArg1, nLocal15, nLocal16, (Object_1409179A0_1*)pLocal14, pArg4);
        }
    }
    return nLocal1;
}

// 0x0000000140919340
void sub_0000000140919340(unsigned char nArg1, D2StatListExStrc* pArg2, int nArg3, int nArg4, UNIT* pArg5)
{
    if (nArg4 == 0)
        return;
    Object_140919340* ptData = (Object_140919340*)((void*)DataTablesGetItemStatCost(nArg1, nArg3 >> 16 & 0xFFFF));
#line 1043 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(ptData);
    if (!ptData)
        return;
    if (pArg2->n1C & 0x2000)
        return;
    int nLocal1 = ptData->an04[0] & gdwBitMasks[2];
    D2StatListExStrc* pLocal2 = pArg2->n1C & 0x80000000 ? pArg2 : pArg2->p78;
    while (pLocal2)
    {
#line 1059 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
        D2_ASSERT_TEXT(pLocal2->n1C & 0x80000000, "((((TStats*)ptParent)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
        int nLocal3 = nArg3 >> 16 & 0xFFFF;
        if (pArg2->n08 == 0 && (nLocal3 == 57 || nLocal3 == 58 || nLocal3 == 59 || nLocal3 == 326))
            sub_0000000140917CF0(pLocal2, nArg3, nArg4, pArg5);
        int nLocal4 = 0;
        if (ptData->n4D || ptData->n4E)
            nLocal4 = sub_0000000140918E60(pLocal2, nArg3, (Object_140918E60*)ptData, pArg5);
        else
            nLocal4 = sub_0000000140917820(pLocal2, nArg3, nArg4, (Object_140917820_2*)ptData, pArg5);
        pArg2 = pLocal2;
        pLocal2 = pLocal2->p78;
        if (pArg2->n1C & 0x2000)
            break;
        if (nLocal1 != 0 && pArg2->n1C & 0x40000000)
            break;
    }
}

// 0x00000001409195B0
static void sub_00000001409195B0(unsigned char nArg1, D2StatListExStrc* pArg2)
{
    sub_00000001409116E0(nArg1, pArg2);
    sub_0000000140922720(&pArg2->n30);
    if (pArg2->n1C & 0x80000000)
    {
        D2StatListExStrc* pLocal1 = pArg2;
        Object_1409195B0_2* pLocal2 = (Object_1409195B0_2*)(*(void**)&pLocal1->p90);
        while (pLocal2)
        {
            pLocal2->p78 = 0;
            pLocal2->p00 = 0;
            void* pLocal3 = pLocal2->p68;
            if (!(pLocal2->n1C & 0x80000000))
            {
                if ((*(void**)&pLocal1->p90) == pLocal2)
                {
                    (*(void**)&pLocal1->p90) = pLocal3;
                }
                sub_00000001409195B0(nArg1, (D2StatListExStrc*)pLocal2);
                pLocal3 = (*(void**)&pLocal1->p90);
            }
            else
            {
#line 1248 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
                D2_ASSERT_TEXT_MESSAGE(false, "0", "A Unit Stats object was added to the children list, this will leak");
            }
            pLocal2 = (Object_1409195B0_2*)pLocal3;
        }
        pLocal2 = (Object_1409195B0_2*)(*(void**)&pLocal1->p98);
        while (pLocal2)
        {
            pLocal2->p78 = 0;
            pLocal2->p00 = 0;
            void* pLocal4 = pLocal2->p68;
            if (!(pLocal2->n1C & 0x80000000))
            {
                if ((*(void**)&pLocal1->p98) == pLocal2)
                {
                    (*(void**)&pLocal1->p98) = pLocal4;
                }
                sub_00000001409195B0(nArg1, (D2StatListExStrc*)pLocal2);
                pLocal4 = (*(void**)&pLocal1->p98);
            }
            else
            {
#line 1272 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
                D2_ASSERT_TEXT_MESSAGE(false, "0", "A Unit Stats object was added to the inactive list, this will leak");
            }
            pLocal2 = (Object_1409195B0_2*)pLocal4;
        }
        sub_0000000140922720(&pLocal1->nA8);
        sub_000000014059C2D0(&pLocal1->nC0);
        sub_00000001409210A0(g_0000000149E909E0, pLocal1);
#line 1285 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
        D2_ASSERT_TEXT_MESSAGE_sub_00000001405831B0((!sub_0000000140921300(g_0000000149E909E0) || sub_00000001409212C0((Object_1409212C0*)g_0000000149E90940)), "s_StatsPool.IsEmpty()", "We have leaked Stats when the unit stats have all been deleted");
        return;
    }
    sub_0000000140921060(g_0000000149E90940, pArg2);
}

// 0x0000000140919850
static void sub_0000000140919850(unsigned char nArg1, D2StatListExStrc* pArg2)
{
    if (!pArg2)
    {
        return;
    }
#line 1325 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(pArg2->n1C & 0x80000000, "((((TStats*)hStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
    if (!(pArg2->n1C & 0x80000000))
    {
        return;
    }
    sub_00000001409195B0(nArg1, pArg2);
}

// 0x00000001409198D0
void sub_00000001409198D0(unsigned char nArg1, D2StatListStrc* pArg2, int nArg3, int nArg4, unsigned short nArg5)
{
    D2StatListStrc* pLocal1 = pArg2;
    if (pArg2->n1C & 0x80000000 && sub_0000000140917E30(nArg3, pLocal1->n08) && sub_0000000140914AB0(nArg1, (D2StatListExStrc*)pArg2, nArg3, nArg5) > nArg4)
        return;
    sub_0000000140914E60(nArg1, (Object_140914E60*)pArg2, nArg3, nArg4, nArg5);
}

// 0x0000000140919970
void sub_0000000140919970(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, unsigned short nArg5)
{
    StatListAddStat(nArg1, (Object_140915220*)pArg2, nArg3, nArg4, nArg5);
}

// 0x0000000140919A00
int sub_0000000140919A00(unsigned char nArg1, D2StatListStrc* pArg2, int nArg3, unsigned short nArg4)
{
    if (!pArg2)
        return 0;
    int nLocal1 = sub_0000000140914AB0(nArg1, (D2StatListExStrc*)pArg2, nArg3, nArg4);
    return nLocal1 - STATLIST_GetBaseStatValue(nArg1, pArg2, nArg3, nArg4);
}

// 0x0000000140919A70
int sub_0000000140919A70(unsigned char nArg1, D2StatListStrc* pArg2, int nArg3, int nArg4, int nArg5)
{
    if (!pArg2)
        return 0;
    int nLocal1 = sub_0000000140914AB0(nArg1, (D2StatListExStrc*)pArg2, nArg4, 0);
    int nLocal2 = STATLIST_GetBaseStatValue(nArg1, pArg2, nArg3, 0);
    int nLocal3 = 0;
    if (nArg5 != 0)
        nLocal3 = sub_0000000140914AB0(nArg1, (D2StatListExStrc*)pArg2, nArg3, 0) - nLocal2;
    int nLocal4 = nLocal2 + nLocal3;
    return nLocal4 + (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal2, nLocal1, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp", 0x8CF);
}

// 0x0000000140919B40
void* sub_0000000140919B40(D2StatListExStrc* pArg1, int dwState)
{
    if (!pArg1)
        return nullptr;
#line 2351 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(dwState);
    if (dwState == 0)
        return nullptr;
    if (pArg1->n1C & 0x80000000)
    {
        D2StatListExStrc* pLocal1 = pArg1;
        pLocal1 = pLocal1->p90;
        while (pLocal1)
        {
            if (pLocal1->n20 == dwState)
                return pLocal1;
            pLocal1 = pLocal1->p68;
        }
    }
    if (!(pArg1->n1C & 0x80000000))
        return nullptr;
    D2StatListExStrc* pLocal2 = pArg1->p98;
    while (pLocal2)
    {
        if (pLocal2->n20 == dwState)
            return pLocal2;
        pLocal2 = pLocal2->p68;
    }
    return nullptr;
}

// 0x0000000140919C60
void* sub_0000000140919C60(D2StatListExStrc* pArg1, int nArg2)
{
    if (!pArg1)
        return nullptr;
    D2StatListExStrc* pLocal1 = pArg1;
    if (pLocal1->n1C & 0x80000000)
    {
        if (nArg2 & 0x2000)
            pLocal1 = pLocal1->p98;
        else
            pLocal1 = pLocal1->p90;
    }
    nArg2 &= -8193;
    while (pLocal1)
    {
        if (pLocal1->n1C & nArg2)
            return pLocal1;
        pLocal1 = pLocal1->p68;
    }
    return nullptr;
}

// 0x0000000140919D10
static int sub_0000000140919D10(D2StatListExStrc* pArg1, int nArg2, Object_140919D10_1* pArg3, int nMaxLen)
{
    if (!pArg1)
        return 0;
    D2StatListExStrc* pLocal1 = pArg1;
    void* pLocal2 = sub_00000001409176B0(pLocal1);
    int nLocal3 = nArg2 << 16;
    int nLocal4 = sub_0000000140917170(pLocal2, nLocal3);
    if (nLocal4 < 0)
        return 0;
    int nLen = 0;
    Object_140919D10* pLocal5 = (Object_140919D10*)sub_000000014091EBA0(pLocal2, (void*)(long long)nLocal4);
    while ((unsigned long long)(long long)nLocal4 < (unsigned long long)sub_0000000140923AA0(pLocal2) && (pLocal5->n00 >> 16 & 0xFFFF) == nArg2)
    {
#line 3768 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
        D2_ASSERT(nLen < nMaxLen);
        if (nLen >= nMaxLen)
            return nLen;
        pArg3->n00 = pLocal5->n00;
        pArg3->n04 = pLocal5->n04;
        ++nLen;
        ++nLocal4;
        ++pLocal5;
        ++pArg3;
    }
    return nLen;
}

// 0x000000014091C4F0
long long sub_000000014091C4F0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140922660(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_0000000140922660(pArg2)) / 0xA0;
}

// 0x000000014091C690
void sub_000000014091C690(Object_14091C690** pArg1, void* pArg2, unsigned char nArg3)
{
    *pArg1 = &(*pArg1)[(long long)pArg2];
}

// 0x000000014091C710
void sub_000000014091C710(void* pArg1)
{
    void* pLocal1 = sub_0000000140335550((void*)0x90, pArg1);
    __stosb((unsigned char*)pLocal1, 0, 0x90);
    sub_000000014091E260((Object_14091E260*)pLocal1);
}

// 0x000000014091C760
void sub_000000014091C760(void* pArg1)
{
    void* pLocal1 = sub_0000000140335550((void*)0xB80, pArg1);
    __stosb((unsigned char*)pLocal1, 0, 0xB80);
    sub_000000014091E2F0((Object_14091E2F0*)pLocal1);
}

// 0x000000014091CD90
void sub_000000014091CD90(Object_14091CD90* pArg1, Object_14091CD90* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x000000014091CE50
void* sub_000000014091CE50(void* pArg1, void* pArg2, Object_14091CE50* pArg3, unsigned char nArg4)
{
    for (; sub_000000014091C3B0(&pArg1, &pArg2); pArg3 = (Object_14091CE50*)(&pArg3->nA0), sub_000000014091ED20((Object_14091ED20**)(&pArg1)))
    {
        void* pLocal1 = sub_0000000140335550((void*)160, sub_000000014091D1D0(pArg3));
        void* pLocal2 = sub_000000014091ECB0(&pArg1);
        sub_000000014091E200(pLocal1, pLocal2);
    }
    return pArg3;
}

// 0x000000014091CF10
void* sub_000000014091CF10(void* pArg1, void* pArg2, Object_14091CF10* pArg3, unsigned char nArg4)
{
    for (; sub_000000014091C420(&pArg1, &pArg2); ++pArg3, sub_000000014091ED50(&pArg1))
    {
        *pArg3 = *(Object_14091CF10*)sub_000000014091ECD0(&pArg1);
    }
    return pArg3;
}

// 0x000000014091D2A0
int sub_000000014091D2A0(void* pArg1)
{
    return 32;
}

// 0x000000014091D3F0
void* sub_000000014091D3F0(Object_14091D3F0* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001409239E0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_14091D3F0_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)160, pLocal1);
    void* pLocal3 = sub_000000014091D560(pArg2);
    sub_000000014091E200(pLocal2, pLocal3);
    ++pArg1->n08;
    return pLocal1;
}

// 0x000000014091D4E0
static void* sub_000000014091D4E0(Object_14091D4E0* pArg1, void* pArg2, int nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14091D4E0*)(&pArg1->nA0))
    {
        if (sub_000000014091EF40(&nArg3, (int*)pArg1))
        {
            break;
        }
    }
    return pArg1;
}

// 0x000000014091D5B0
void* sub_000000014091D5B0(Object_14091D5B0* pArg1, Object_14091D5B0* pArg2, void* pArg3, unsigned char nArg4)
{
    while (pArg1 != pArg2)
    {
        Object_14091D5B0* pLocal1 = pArg1;
        sub_000000014091D1E0(&pLocal1, (void*)((long long)sub_000000014091D2B0(pArg1, pArg2) / 2));
        if (sub_000000014091C5A0(&nArg4, pLocal1, pArg3))
        {
            pArg1 = pLocal1;
            ++pArg1;
        }
        else
            pArg2 = pLocal1;
    }
    return pArg1;
}

// 0x000000014091D680
static void* sub_000000014091D680(Object_14091D680* pArg1, Object_14091D680* pArg2, int* pArg3, unsigned char nArg4)
{
    while (pArg1 != pArg2)
    {
        Object_14091D680* pLocal1 = pArg1;
        sub_000000014091D260(&pLocal1, (void*)((long long)sub_000000014091D2F0(pArg1, pArg2) / 2));
        if (sub_000000014091F310(&nArg4, (Object_14091F310*)pLocal1, *pArg3))
        {
            pArg1 = pLocal1;
            ++pArg1;
        }
        else
            pArg2 = pLocal1;
    }
    return pArg1;
}

// 0x000000014091DAD0
void* sub_000000014091DAD0(Object_14091DAD0* pArg1, Object_14091DAD0* pArg2, int* pArg3)
{
    while (pArg1 != pArg2)
    {
        --pArg2;
        --pArg3;
        *pArg3 = *(int*)sub_0000000140441E50(pArg2);
    }
    return pArg3;
}

// 0x000000014091DE30
void* sub_000000014091DE30(Object_14091DE30* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_000000014379ECC0((Object_14379ECC0*)pArg1, pArg2, (int)(long long)sub_0000000140343850((void*)0x90, (void*)8), 8, nArg3, nArg4);
    sub_000000014046CB80(&pArg1->n98);
    return pArg1;
}

// 0x000000014091DEC0
void* sub_000000014091DEC0(Object_14091DEC0* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_000000014379ECC0((Object_14379ECC0*)pArg1, pArg2, (int)(long long)sub_0000000140343850((void*)2944, (void*)8), 8, nArg3, nArg4);
    sub_000000014046CB80(&pArg1->n98);
    return pArg1;
}

// 0x000000014091E260
void* sub_000000014091E260(Object_14091E260* pArg1)
{
    pArg1->p00 = 0;
    sub_000000014091E1D0(&pArg1->n30);
    sub_000000014091DD80(&pArg1->n48);
    pArg1->p68 = 0;
    pArg1->p70 = 0;
    pArg1->p78 = 0;
    return pArg1;
}

// 0x000000014091E2F0
void* sub_000000014091E2F0(Object_14091E2F0* pArg1)
{
    sub_000000014091E260((Object_14091E260*)(&pArg1->n00));
    pArg1->p90 = nullptr;
    pArg1->p98 = nullptr;
    pArg1->pA0 = nullptr;
    sub_000000014091E1D0(&pArg1->nA8);
    sub_00000001403857A0(&pArg1->nC0);
    sub_000000014091DF50(&pArg1->nD8);
    pArg1->pB70 = nullptr;
    pArg1->pB78 = nullptr;
    return pArg1;
}

// 0x000000014091E560
void sub_000000014091E560(Object_14091E560* pArg1)
{
    sub_000000014091E510(&pArg1->n30);
}

// 0x000000014091E590
void sub_000000014091E590(Object_14091E590* pArg1)
{
    sub_000000014091E490(&pArg1->nD8);
    sub_00000001403871D0(&pArg1->nC0);
    sub_000000014091E510(&pArg1->nA8);
    sub_000000014091E560((Object_14091E560*)(&pArg1->n00));
}

// 0x000000014091E680
void* sub_000000014091E680(Object_14091E680* pArg1, Object_14091E680_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    return pArg1;
}

// 0x000000014091E830
void* sub_000000014091E830(Object_14091E830* pArg1, Object_14091E830_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->n08 = pArg2->n08;
    pArg1->n0C = pArg2->n0C;
    pArg1->n10 = pArg2->n10;
    pArg1->n14 = pArg2->n14;
    pArg1->n18 = pArg2->n18;
    pArg1->n1C = pArg2->n1C;
    pArg1->n20 = pArg2->n20;
    pArg1->f24 = pArg2->f24;
    pArg1->n28 = pArg2->n28;
    pArg1->n2C = pArg2->n2C;
    sub_000000014091E780(&pArg1->n30, &pArg2->n30);
    pArg1->t48 = pArg2->t48;
    pArg1->p68 = pArg2->p68;
    pArg1->p70 = pArg2->p70;
    pArg1->p78 = pArg2->p78;
    pArg1->p80 = pArg2->p80;
    pArg1->p88 = pArg2->p88;
    return pArg1;
}

// 0x000000014091EA00
void* sub_000000014091EA00(Object_14091EA00* pArg1, Object_14091EA00_1* pArg2)
{
    sub_000000014091E830((Object_14091E830*)(&pArg1->n00), (Object_14091E830_1*)(&pArg2->n00));
    pArg1->p90 = pArg2->p90;
    pArg1->p98 = pArg2->p98;
    pArg1->pA0 = pArg2->pA0;
    sub_000000014091E780(&pArg1->nA8, &pArg2->nA8);
    sub_000000014091E6C0(&pArg1->nC0, &pArg2->nC0);
    sub_000000014091E600(&pArg1->nD8, &pArg2->nD8);
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < 32; ++nLocal1)
    {
        pArg1->anAF0[nLocal1] = pArg2->anAF0[nLocal1];
    }
    pArg1->pB70 = pArg2->pB70;
    pArg1->pB78 = pArg2->pB78;
    return pArg1;
}

// 0x000000014091ED20
void* sub_000000014091ED20(Object_14091ED20** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x000000014091EF40
static bool sub_000000014091EF40(int* pArg1, int* pArg2)
{
    return *pArg1 == *pArg2;
}

// 0x000000014091F310
static bool sub_000000014091F310(void* pArg1, Object_14091F310* pArg2, int nArg3)
{
    return pArg2->n00 < nArg3;
}

// 0x00000001409212C0
bool sub_00000001409212C0(Object_1409212C0* pArg1)
{
    return !*(volatile int*)&pArg1->n88;
}

// 0x0000000140921520
void sub_0000000140921520(Array_140921520* pThis, Array_140921520* pOther)
{
    if (sub_000000014091C480(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_000000014091E070(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_000000014091E070(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_000000014091C920(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_0000000140922240(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}

// 0x0000000140922940
void* sub_0000000140922940(Object_140922940_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// 0x00000001409229A0
void* sub_00000001409229A0(Object_1409229A0_2* pArg1, Object_1409229A0* pArg2)
{
    Object_1409229A0* pLocal1 = pArg2;
    void* pLocal2 = sub_000000014091D9E0(&pLocal1->nA0, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal3;
    sub_000000014091CBF0(pLocal2, &pArg1->p00[pArg1->n08], nLocal3);
    --pArg1->n08;
    return pLocal1;
}

// 0x0000000140922B20
void* sub_0000000140922B20(int** pArg1, int* pArg2, int* pArg3)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_140922B20 tLocal2;
    sub_0000000140922CC0(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        unsigned char nLocal3;
        sub_000000014037F3C0(tLocal2.p08, pArg3, nLocal3);
    }
    else
        *tLocal2.p00 = *pArg3;
    return &(*pArg1)[nLocal1];
}

// 0x0000000140922BE0
int sub_0000000140922BE0(void*** pArg1, void** pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_140922BE0 tLocal2;
    sub_0000000140923110(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_14091CD90* pLocal5 = (Object_14091CD90*)sub_000000014091D980(pArg3);
        sub_000000014091CD90(tLocal2.p08, pLocal5, nLocal4);
    }
    else
        *tLocal2.p00 = *(Object_14091CD90*)sub_000000014091D980(pArg3);
    return (int)(&(*pArg1)[nLocal1]);
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x000000014091C5A0, 0x000000014091D9E0, 0x000000014091DD80, 0x0000000140920F00
