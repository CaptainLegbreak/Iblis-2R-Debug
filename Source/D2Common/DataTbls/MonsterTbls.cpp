// Source/D2Common/DataTbls/MonsterTbls.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 223 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <intrin.h>
#include "D2Common/CmnAccess.h"
#include "D2Assert.h"
#include "Fog/NarrowCast.h"
#include "intrin.h"
#include "D2Common/DataTblsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_CAPTURES(...) __VA_ARGS__
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct Array_140ABC370;
struct BinField;
struct Buffer;
struct Class_140597370;
struct D2Array_140ABC310;
struct D2AssertSite;
struct D2DataTablesStrc_in8CB10;
struct D2DataTablesStrc_in94C50;
struct D2DataTablesStrc_in94D50;
struct D2DataTablesStrc_in94DD0;
struct D2DataTablesStrc_in99870;
struct D2ItemTypesTxt;
struct D2ItemsTable;
struct D2ItemsTxt;
struct D2SuperUniquesTxt;
struct Element_1403A7050;
struct Element_14040E610;
struct Element_140ABC370;
struct Element_140ABC4C0;
struct Element_140ABC840;
struct Element_140ABC8B0;
struct Object_140335480;
struct Object_140384160;
struct Object_140958DA0;
struct Object_14095E090_1;
struct Object_140A8CB10_1;
struct Object_140A8CB10_2;
struct Object_140A8CB10_3;
struct Object_140A8CCA0;
struct Object_140A8CDB0;
struct Object_140A8CEA0;
struct Object_140A8CFB0;
struct Object_140A8CFB0_1;
struct Object_140A8D100;
struct Object_140A8D100_1;
struct Object_140A8D180;
struct Object_140A8D220;
struct Object_140A8D3C0;
struct Object_140A8D3C0_1;
struct Object_140A8D450;
struct Object_140A8D450_1;
struct Object_140A8D450_2;
struct Object_140A8D580;
struct Object_140A8D600_1;
struct Object_140A8D6D0;
struct Object_140A8D6D0_1;
struct Object_140A8D6D0_2;
struct Object_140A8D6D0_3;
struct Object_140A8D820;
struct Object_140A8D820_10;
struct Object_140A8D820_1;
struct Object_140A8D820_2;
struct Object_140A8D820_3;
struct Object_140A8D820_4;
struct Object_140A8D820_5;
struct Object_140A8D820_6;
struct Object_140A8D820_7;
struct Object_140A8D820_8;
struct Object_140A8D820_9;
struct Object_140A8E830;
struct Object_140A8E830_1;
struct Object_140A8EAC0_1;
struct Object_140A8EAC0_2;
struct Object_140A8ED40;
struct Object_140A8EFA0;
struct Object_140A8EFA0_1;
struct Object_140A8EFA0_2;
struct Object_140A8F440;
struct Object_140A8F440_1;
struct Object_140A8F440_2;
struct Object_140A8F440_3;
struct Object_140A8F440_4;
struct Object_140A8F8E0;
struct Object_140A8F980;
struct Object_140A8FAD0;
struct Object_140A8FAD0_2;
struct Object_140A8FF50_1;
struct Object_140A90440;
struct Object_140A905C0;
struct Object_140A90740;
struct Object_140A90740_1;
struct Object_140A90740_2;
struct Object_140A94C50;
struct Object_140A94C50_1;
struct Object_140A94C50_2;
struct Object_140A94D50;
struct Object_140A94DD0;
struct Object_140A94F10;
struct Object_140A94F90;
struct Object_140A94F90_1;
struct Object_140A94F90_2;
struct Object_140A95050;
struct Object_140A95050_1;
struct Object_140A95050_2;
struct Object_140A95050_3;
struct Object_140A95370;
struct Object_140A95370_2;
struct Object_140A95370_3;
struct Object_140A95370_4;
struct Object_140A95370_5;
struct Object_140A95370_7;
struct Object_140A95370_8;
struct Object_140A958E0;
struct Object_140A958E0_1;
struct Object_140A958E0_4;
struct Object_140A958E0_5;
struct Object_140A958E0_6;
struct Object_140A958E0_7;
struct Object_140A958E0_8;
struct Object_140A958E0_9;
struct Object_140A960E0;
struct Object_140A960E0_1;
struct Object_140A960E0_2;
struct Object_140A960E0_3;
struct Object_140A960E0_4;
struct Object_140A96E70;
struct Object_140A96E70_1;
struct Object_140A96E70_2;
struct Object_140A97040;
struct Object_140A97040_1;
struct Object_140A97370;
struct Object_140A97370_1;
struct Object_140A978B0;
struct Object_140A978B0_1;
struct Object_140A978B0_2;
struct Object_140A98180;
struct Object_140A98180_1;
struct Object_140A98180_2;
struct Object_140A98180_3;
struct Object_140A99870;
struct Object_140A99920;
struct Object_140A99920_1;
struct Object_140A99ED0;
struct Object_140A99ED0_1;
struct Object_140A9AA40;
struct Object_140A9AA40_1;
struct Object_140A9AC90;
struct Object_140A9AC90_1;
struct Object_140A9CBD0;
struct Object_140A9CBD0_1;
struct Object_140A9CBD0_2;
struct Object_140A9CEE0_1;
struct Object_140A9E600_1;
struct Object_140A9EE20;
struct Object_140A9EF80;
struct Object_140A9EF80_1;
struct Object_140A9EF80_2;
struct Object_140A9EF80_3;
struct Object_140A9EF80_4;
struct Object_140A9EF80_5;
struct Object_140A9F2E0;
struct Object_140A9F2E0_1;
struct Object_140A9F2E0_2;
struct Object_140A9F3A0;
struct Object_140A9F3A0_1;
struct Object_140A9F3A0_2;
struct Object_140A9F3A0_3;
struct Object_140A9F3A0_4;
struct Object_140A9F3A0_5;
struct Object_140A9F3A0_6;
struct Object_140A9F3A0_7;
struct Object_140A9F810;
struct Object_140A9F810_1;
struct Object_140A9F810_2;
struct Object_140A9F810_3;
struct Object_140A9FE10;
struct Object_140A9FEB0;
struct Object_140A9FEB0_1;
struct Object_140A9FEB0_2;
struct Object_140A9FEB0_3;
struct Object_140A9FEB0_4;
struct Object_140AA0660;
struct Object_140AA0660_1;
struct Object_140AA0660_2;
struct Object_140AA0660_3;
struct Object_140AA0660_4;
struct Object_140AA0660_5;
struct Object_140AA0660_6;
struct Object_140AA0660_7;
struct Object_140AA0AD0;
struct Object_140AA9450;
struct Object_140AA9450_1;
struct Object_140AA9450_2;
struct Object_140AAB540;
struct Object_140AAB540_1;
struct Object_140AAB540_2;
struct Object_140AAB540_3;
struct Object_140AABAA0;
struct Object_140AABAA0_1;
struct Object_140AABAA0_2;
struct Object_140AABAA0_3;
struct Object_140AABD50;
struct Object_140AABD50_1;
struct Object_140AABD50_2;
struct Object_140AABD50_3;
struct Object_140AAC2B0;
struct Object_140AAC2B0_1;
struct Object_140AAC2B0_2;
struct Object_140AAC2B0_3;
struct Object_140AACAC0;
struct Object_140AACAC0_1;
struct Object_140AACAC0_2;
struct Object_140AACAC0_3;
struct Object_140AACD70;
struct Object_140AACD70_1;
struct Object_140AACD70_2;
struct Object_140AACD70_3;
struct Object_140AAD020;
struct Object_140AAD020_1;
struct Object_140AAD020_2;
struct Object_140AAD020_3;
struct Object_140AAD2D0;
struct Object_140AAD2D0_1;
struct Object_140AAD2D0_2;
struct Object_140AAD2D0_3;
struct Object_140AADAE0;
struct Object_140AADAE0_1;
struct Object_140AADAE0_2;
struct Object_140AADAE0_3;
struct Object_140AADD90;
struct Object_140AADD90_1;
struct Object_140AADD90_2;
struct Object_140AADD90_3;
struct Object_140AAE2F0;
struct Object_140AAE2F0_1;
struct Object_140AAE2F0_2;
struct Object_140AAE2F0_3;
struct Object_140AAF610;
struct Object_140AAF680;
struct Object_140AAF6F0;
struct Object_140AAF770;
struct Object_140AAF7E0;
struct Object_140AAF9B0;
struct Object_140AAFB00;
struct Object_140AAFBE0;
struct Object_140AAFC50;
struct Object_140AAFCC0;
struct Object_140AAFE10;
struct Object_140AAFE80;
struct Object_140AAFF00;
struct Object_140AAFFF0;
struct Object_140AB1E50;
struct Object_140AB1EB0;
struct Object_140AB1EE0;
struct Object_140AB1F40;
struct Object_140AB1FD0;
struct Object_140AB2000;
struct Object_140AB2030;
struct Object_140AB2060;
struct Object_140AB20F0;
struct Object_140AB2120;
struct Object_140AB2180;
struct Object_140AB2230;
struct Object_140AB2350;
struct Object_140AB23E0;
struct Object_140AB2590;
struct Object_140AB2730;
struct Object_140AB27C0;
struct Object_140AB2850;
struct Object_140AB28E0;
struct Object_140AB2A90;
struct Object_140AB2B20;
struct Object_140AB2CD0;
struct Object_140AB2D60;
struct Object_140AB2DE0;
struct Object_140AB2F50;
struct Object_140AB2F50_1;
struct Object_140AB2F50_2;
struct Object_140AB3050;
struct Object_140AB3050_1;
struct Object_140AB3050_2;
struct Object_140AB30D0;
struct Object_140AB30D0_1;
struct Object_140AB30D0_2;
struct Object_140AB32F0;
struct Object_140AB32F0_1;
struct Object_140AB32F0_2;
struct Object_140AB3460;
struct Object_140AB3460_1;
struct Object_140AB3460_2;
struct Object_140AB3560;
struct Object_140AB3560_1;
struct Object_140AB3560_2;
struct Object_140AB35E0;
struct Object_140AB35E0_1;
struct Object_140AB35E0_2;
struct Object_140AB3660;
struct Object_140AB3660_1;
struct Object_140AB3660_2;
struct Object_140AB37E0;
struct Object_140AB37E0_1;
struct Object_140AB37E0_2;
struct Object_140AB3860;
struct Object_140AB3860_1;
struct Object_140AB3860_2;
struct Object_140AB38E0;
struct Object_140AB38E0_1;
struct Object_140AB3A80;
struct Object_140AB3A80_1;
struct Object_140AB3A80_2;
struct Object_140AB5270;
struct Object_140AB5270_1;
struct Object_140AB5680;
struct Object_140AB5680_1;
struct Object_140AB5C10;
struct Object_140AB5C10_1;
struct Object_140AB5D10;
struct Object_140AB5D10_1;
struct Object_140AB5D90;
struct Object_140AB5D90_1;
struct Object_140AB5F00;
struct Object_140AB5F00_1;
struct Object_140AB6070;
struct Object_140AB6070_1;
struct Object_140AB6170;
struct Object_140AB6170_1;
struct Object_140AB61F0;
struct Object_140AB61F0_1;
struct Object_140AB6270;
struct Object_140AB6270_1;
struct Object_140AB63E0;
struct Object_140AB63E0_1;
struct Object_140AB6460;
struct Object_140AB6460_1;
struct Object_140AB65D0;
struct Object_140ABA9A0;
struct Object_140ABA9D0;
struct Object_140ABAAB0;
struct Object_140ABAAD0;
struct Object_140ABAAD0_1;
struct Object_140ABAAD0_2;
struct Object_140ABAAD0_3;
struct Object_140ABAC70;
struct Object_140ABAD70;
struct Object_140ABC2B0;
struct Object_140ABC2B0_1;
struct Object_140ABCF80;
struct Object_140ABCFE0;
struct Object_140ABD010;
struct Object_140ABD0A0;
struct Object_140ABD130;
struct Object_140ABD160;
struct Object_140ABD190;
struct Object_140ABD1C0;
struct Object_140ABD250;
struct Object_140ABD280;
struct Object_140ABD310;
struct Object_140ABD6C0;
struct Object_140ABD9F0;
struct Object_140ABDAC0;
struct Object_140ABDB70;
struct Object_140ABE700;
struct Object_140ABEB50;
struct Object_140ABEB50_1;
struct Object_140ABECC0;
struct Object_140ABED00;
struct Object_140ABF090;
struct Object_140ABFA20;
struct Object_140ABFB80;
struct Object_140ABFC00;
struct Object_140AC87D0_1;
struct Object_140AC97F0_1;
struct Object_140AC9940_1;
struct Object_140AC9A30_1;
struct Object_140ACB100_1;
struct Object_140ACE7B0;
struct Object_1419D8BC0;
struct Object_1419D9380;
struct Object_1419DA690;
struct Object_1419DDE00;
struct Object_143777E80;
struct Registry_1409A3300;
struct Reported;
struct Vector_1403A7050;
struct Vector_14040E610;
struct Vector_140ABC4C0;
struct Vector_140ABC840;
struct Vector_140ABC8B0;
struct Vector_140ABCA00;
struct Vector_140ABCA00_in978B0;
struct Vector_140ABCA00_in9FEB0;
struct VerifySite;


struct Array_140ABC370
{
    Element_140ABC370& operator[](unsigned long long);   // 0x0000000140ABC370
    void* _unk0x00[1];
};
struct BinField
{
    const char* szName;                     // 0x00
    int nType;                              // 0x08
    int nLength;                            // 0x0C
    long long nOffset;                      // 0x10
    void* pLink;                            // 0x18
};
struct Class_140597370
{
    void* operator[](void*);   // 0x0000000140597370
    void* _unk0x00[1];
};
struct D2Array_140ABC310
{
    void*& operator[](unsigned long long);   // 0x0000000140ABC310
    void* _unk0x00[1];
};
struct Object_140A8CB10_1
{
    long long _unk0x00[128];
};
struct D2DataTablesStrc_in8CB10
{
    char _unk0x00[0x520];
    unsigned char n520;                 // 0x520
    char _unk0x521[0x17];
    Object_140A8CB10_1 at538[1];
};
struct Object_140A94C50_2
{
    char _unk0x00[0x18];
};
struct D2DataTablesStrc_in94C50
{
    char _unk0x00[0x1950];
    Object_140A94C50_2 at1950[1];           // 0x1950
};
struct Object_140A94D50
{
    char _unk0x00[0x18];
};
struct D2DataTablesStrc_in94D50
{
    char _unk0x00[0x1950];
    Object_140A94D50 at1950[1];             // 0x1950
};
struct Object_140A94DD0
{
    char _unk0x00[0x18];
};
struct D2DataTablesStrc_in94DD0
{
    char _unk0x00[0x1950];
    Object_140A94DD0 at1950[1];             // 0x1950
};
struct Object_140A99870
{
    int an00[1];                            // 0x00
    char _unk0x04[0x3FC];
};
struct D2DataTablesStrc_in99870
{
    char _unk0x00[0x520];
    unsigned char n520;                     // 0x520
    char _unk0x521[0x17];
    Object_140A99870 at538[1];              // 0x538
};
struct D2ItemsTxt
{
    unsigned char ac00[252];                // 0x00
    unsigned short wNameStr;                // 0xFC
    unsigned short nVersion;                // 0xFE
    char _unk0x100[0x4];
    int n104;                               // 0x104
    char _unk0x108[0x5];
    unsigned char n10D;                     // 0x10D
    char _unk0x10E[0x20];
    short nGemOffset;                       // 0x12E
    char _unk0x130[0xA];
    unsigned char n13A;                     // 0x13A
    char _unk0x13B[0x8];
    unsigned char bSpawnable;               // 0x143
};
struct D2SuperUniquesTxt
{
    char _unk0x00[0x3C];
};
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_140958DA0
{
    void* sub_0000000140ACE690(unsigned long long, void*);   // 0x0000000140ACE690
    void* _unk0x00[1];
};
struct Object_140A8CB10_2
{
    char _unk0x00[0x150];
    unsigned char n150;                 // 0x150
};
struct Object_140A8CB10_3
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    int n04;                            // 0x04
    char _unk0x08[0x14];
    int n1C;                            // 0x1C
};
struct Object_140A8CCA0
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x14A];
    unsigned short n14C;                    // 0x14C
    unsigned short n14E;                    // 0x14E
};
struct Object_140A8CDB0
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x6];
    int n08;                                // 0x08
    char _unk0x0C[0x144];
};
struct Object_140A8CEA0
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0xE];
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x138];
};
struct Object_140A8CFB0
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    char _unk0x20[0x130];
    unsigned char n150;                     // 0x150
};
struct Object_140A8CFB0_1
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0xA];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x8];
    int n1C;                                // 0x1C
    char _unk0x20[0x130];
};
struct Object_140A8D100
{
    char _unk0x00[0x1C];
};
struct Object_140A8D100_1
{
    short n00;                              // 0x00
    char _unk0x02[0x1A];
};
struct Object_140A8D180
{
    int n00;                                // 0x00
    char _unk0x04[0x48];
};
struct Object_140A8D220
{
    char _unk0x00[0x68];
    short n68;                              // 0x68
};
struct Object_140A8D3C0
{
    char _unk0x00[0xF58];
    unsigned char nF58;                 // 0xF58
};
struct Object_140A8D3C0_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_140A8D450
{
    char _unk0x00[0x85];
    unsigned char n85;                      // 0x85
};
struct Object_140A8D450_1
{
    char _unk0x00[0x86];
    unsigned char n86;                      // 0x86
};
struct Object_140A8D450_2
{
    char _unk0x00[0x86];
    unsigned char n86;                      // 0x86
};
struct Object_140A8D580
{
    char _unk0x00[0xF78];
    unsigned char nF78;                 // 0xF78
};
struct Object_140A8D600_1
{
    char _unk0x00[0x48];
    short n48;                          // 0x48
};
struct Object_140A8D6D0
{
    void* p00;                          // 0x00
};
struct Object_140A8D6D0_1
{
    int n00;                            // 0x00
};
struct Object_140A8D6D0_2
{
    char _unk0x00[0xFD8];
    unsigned char nFD8;                 // 0xFD8
    char _unk0xFD9[0x17];
    unsigned char nFF0;                 // 0xFF0
    char _unk0xFF1[0x3F];
    unsigned char n1030;                // 0x1030
};
struct Object_140A8D6D0_3
{
    int n00;                            // 0x00
};
struct Object_140A8D820_8
{
    char _unk0x00[0x6];
};
struct Object_140A8D820_9
{
    char _unk0x00[6];
};
struct Object_140A8D820_10
{
    char _unk0x00[6];
};
struct Object_140A8D820
{
    char _unk0x00[0x3C];
    unsigned char a3C[198];
    unsigned short a102[3];
    unsigned short a108[3];
    unsigned short a10E[3];
    unsigned short a114[3];
    unsigned short a11A[3];
    unsigned short a120[3];
    unsigned short a126[3];
    unsigned short a12C[3];
    unsigned short a132[3];
    unsigned short a138[3];
    unsigned short a13E[3];
    unsigned short a144[3];
    unsigned short a14A[11];
    Object_140A8D820_8 a160[3];
    Object_140A8D820_9 a172[3];
    Object_140A8D820_10 a184[1];
};
struct Object_140A8D820_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
};
struct Object_140A8D820_6
{
    int _unk0x00[3];
};
struct Object_140A8D820_3
{
    int _unk0x00[3];
};
struct Object_140A8D820_7
{
    int _unk0x00[3];
};
struct Object_140A8D820_5
{
    int _unk0x00[3];
};
struct Object_140A8D820_2
{
    char _unk0x00[0x18];
    Object_140A8D820_6 a18[2];
    Object_140A8D820_3 a30[2];
    Object_140A8D820_7 a48[2];
    Object_140A8D820_5 a60[1];
};
struct Object_140A8D820_4
{
    int _unk0x00[3];
};
struct Object_140A8E830
{
    void* p00;                          // 0x00
};
struct Object_140A8E830_1
{
    char _unk0x00[0xDA8];
    unsigned char nDA8;                 // 0xDA8
};
struct Object_140A8EAC0_1
{
    short n00;                          // 0x00
    char _unk0x02[0x14E];
    unsigned char n150;                 // 0x150
};
struct Object_140A8EAC0_2
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};
struct Object_140A8ED40
{
    char _unk0x00[0x1078];
    unsigned char n1078;                    // 0x1078
};
struct Object_140A8EFA0
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x1387];
    void* p1400;                        // 0x1400
    unsigned char n1408;                // 0x1408
    char _unk0x1409[0x17];
    unsigned char n1420;                // 0x1420
    char _unk0x1421[0x17];
    int n1438;                          // 0x1438
};
struct Object_140A8EFA0_1
{
    void* _unk0x00[4];
};
struct Object_140A8EFA0_2
{
    char _unk0x00[0x1F];
    unsigned char n1F;                  // 0x1F
};
struct Object_140A8F440
{
    void* _unk0x00[2];
};
struct Object_140A8F440_1
{
    long long _unk0x00[5];
};
struct Object_140A8F440_2
{
    char _unk0x00[0xF70];
    unsigned char nF70;                 // 0xF70
    char _unk0xF71[0x59F];
    unsigned char n1510;                // 0x1510
};
struct Object_140A8F440_3
{
    void* _unk0x00[3];
};
struct Object_140A8F440_4
{
    void* _unk0x00[3];
};
struct Object_140A8F8E0
{
    char _unk0x00[0x60];
    short n60;                              // 0x60
};
struct Object_140A8F980
{
    char _unk0x00[0x4];
    short n04;                              // 0x04
};
struct Object_140A8FAD0
{
    char _unk0x00[0x32];
    unsigned short n32;                 // 0x32
    char _unk0x34[0x34];
    short n68;                          // 0x68
    short n6A;                          // 0x6A
    short n6C;                          // 0x6C
    unsigned short n6E;                 // 0x6E
};
struct Object_140A8FAD0_2
{
    char _unk0x00[0xC];
    unsigned int n0C;                   // 0x0C
};
struct Object_140A8FF50_1
{
    short n00;                          // 0x00
    char _unk0x02[0x30];
    short n32;                          // 0x32
    short n34;                          // 0x34
    char _unk0x36[0x2A];
    unsigned short n60;                 // 0x60
    char _unk0x62[0x23];
    unsigned char n85;                  // 0x85
    unsigned char n86;                  // 0x86
};
struct Object_140A90440
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_140A905C0
{
    char _unk0x00[0x1C4];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    char ac1D4[1];                          // 0x1D4
    char _unk0x1D5[0x7];
    short an1DC[1];                         // 0x1DC
};
struct Object_140A90740
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x3F];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x15F];
    unsigned char n218;                 // 0x218
    char _unk0x219[0xB57];
    unsigned char nD70;                 // 0xD70
    char _unk0xD71[0x1E7];
    unsigned char nF58;                 // 0xF58
    char _unk0xF59[0x17];
    void* pF70;                         // 0xF70
    char _unk0xF78[0x18];
    unsigned char nF90;                 // 0xF90
    char _unk0xF91[0x1F];
    unsigned char nFB0;                 // 0xFB0
    char _unk0xFB1[0xAF];
    unsigned char n1060;                // 0x1060
    char _unk0x1061[0xD7];
    unsigned char n1138;                // 0x1138
    char _unk0x1139[0x8F];
    unsigned char n11C8;                // 0x11C8
    char _unk0x11C9[0x177];
    unsigned char n1340;                // 0x1340
    char _unk0x1341[0x9F];
    unsigned char n13E0;                // 0x13E0
    char _unk0x13E1[0x1F];
    unsigned char n1400;                // 0x1400
    char _unk0x1401[0x12FF];
    unsigned char n2700;                // 0x2700
};
struct Object_140A90740_1
{
    void* _unk0x00[3];
};
struct Object_140A90740_2
{
    void* _unk0x00[3];
};
struct Object_140A94C50
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};
struct Object_140A94C50_1
{
    void* _unk0x00[3];
};
struct Object_140A94F10
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_140A94F90
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_140A94F90_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x20];
    unsigned char n38;                      // 0x38
};
struct Object_140A94F90_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140A95050
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x14];
};
struct Object_140A95050_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x20];
    unsigned char n38;                      // 0x38
};
struct Object_140A95050_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140A95050_3
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_140A95370
{
    char _unk0x00[0x1D];
    unsigned char n1D;                  // 0x1D
};
struct Object_140A95370_2
{
    char _unk0x00[8];
};
struct Object_140A95370_3
{
    long long _unk0x00[4];
};
struct Object_140A95370_4
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    char _unk0x04[0x14];
    int n18;                            // 0x18
    char _unk0x1C[0x8];
    unsigned char n24;                  // 0x24
    char _unk0x25[0x2B];
    unsigned char n50;                  // 0x50
};
struct Object_140A95370_5
{
    unsigned char n00;                  // 0x00
};
struct Object_140A95370_7
{
    char _unk0x00[0x1E];
    unsigned char n1E;                  // 0x1E
};
struct Object_140A95370_8
{
    char _unk0x00[0x8];
    unsigned short n08;                 // 0x08
    char _unk0x0A[0x2];
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
};
struct Object_140A958E0
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
};
struct Object_140A958E0_1
{
    char _unk0x00[0x8];
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x1];
    unsigned short a0E[1];
};
struct Object_140A958E0_4
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x10];
    unsigned char n24;                  // 0x24
};
struct Object_140A958E0_5
{
    char _unk0x00[0x28];
    unsigned int n28;                   // 0x28
};
struct Object_140A958E0_6
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
};
struct Object_140A958E0_7
{
    char _unk0x00[0x28];
    unsigned int n28;                   // 0x28
};
struct Object_140A958E0_8
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
};
struct Object_140A958E0_9
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};
struct Object_140A960E0
{
    void* _unk0x00[3];
};
struct Object_140A960E0_1
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    unsigned char n24;                  // 0x24
    unsigned char n25;                  // 0x25
    unsigned short a26[21];
    unsigned char n50;                  // 0x50
};
struct Object_140A960E0_3
{
    long long _unk0x00[8];
};
struct Object_140A960E0_2
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    short n34;                          // 0x34
    unsigned short n36;                 // 0x36
    unsigned short a38[6];
    int n44;                            // 0x44
    Object_140A960E0_3 a48[10];
    int a2C8[10];
    short n2F0;                         // 0x2F0
    short n2F2;                         // 0x2F2
    int n2F4;                           // 0x2F4
    int n2F8;                           // 0x2F8
    int n2FC;                           // 0x2FC
    unsigned char n300;                 // 0x300
};
struct Object_140A960E0_4
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_140A96E70
{
    char _unk0x00[0xDA8];
    unsigned char nDA8;                 // 0xDA8
};
struct Object_140A96E70_1
{
    long long _unk0x00[32];
};
struct Object_140A96E70_2
{
    void* p00;                          // 0x00
};
struct Object_140A97040
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x117];
};
struct Object_140A97040_1
{
    char _unk0x00[0x8];
    unsigned short n08;                     // 0x08
    char _unk0x0A[0x2];
    unsigned char n0C;                      // 0x0C
};
struct Object_140A97370
{
    char _unk0x00[0x1400];
    unsigned char n1400;                // 0x1400
    char _unk0x1401[0x3F];
    void* p1440;                        // 0x1440
    unsigned char n1448;                // 0x1448
};
struct Object_140A97370_1
{
    void* _unk0x00[4];
};
struct Object_140A978B0
{
    char _unk0x00[0xD70];
    unsigned char nD70;                 // 0xD70
    char _unk0xD71[0x1FF];
    unsigned char nF70;                 // 0xF70
    char _unk0xF71[0x1F];
    unsigned char nF90;                 // 0xF90
    char _unk0xF91[0xE7];
    unsigned char n1078;                // 0x1078
    char _unk0x1079[0x17];
    void* p1090;                        // 0x1090
    unsigned short a1098[1];
};
struct Object_140A978B0_1
{
    void* _unk0x00[3];
};
struct Object_140A978B0_2
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    char _unk0x06[0x6];
    int n0C;                            // 0x0C
};
struct Object_140A98180_2
{
    long long _unk0x00[128];
};
struct Object_140A98180
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x507];
    unsigned char n520;                 // 0x520
    char _unk0x521[0x17];
    Object_140A98180_2 a538[3];
    char _unk0x1138[0x90];
    unsigned char n11C8;                // 0x11C8
};
struct Object_140A98180_1
{
    void* _unk0x00[3];
};
struct Object_140A98180_3
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    int n04;                            // 0x04
    char _unk0x08[0xE4];
    unsigned char nEC;                  // 0xEC
    char _unk0xED[0x2F];
    unsigned char n11C;                 // 0x11C
    char _unk0x11D[0x2F];
    unsigned short n14C;                // 0x14C
    unsigned short n14E;                // 0x14E
};
struct Object_140A99920
{
    char _unk0x00[0xD38];
    unsigned char nD38;                 // 0xD38
    char _unk0xD39[0x237];
    unsigned char nF70;                 // 0xF70
};
struct Object_140A99920_1
{
    void* _unk0x00[3];
};
struct Object_140A99ED0
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x43F];
    unsigned char n4F8;                 // 0x4F8
    char _unk0x4F9[0xA7F];
    unsigned char nF78;                 // 0xF78
    char _unk0xF79[0x17];
    void* pF90;                         // 0xF90
    char _unk0xF98[0x230];
    unsigned char n11C8;                // 0x11C8
};
struct Object_140A99ED0_1
{
    void* _unk0x00[3];
};
struct Object_140A9AA40_1
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0xB];
};
#pragma pack(push, 1)
struct Object_140A9AA40
{
    char _unk0x00[0x15];
    unsigned char an15[1];                  // 0x15
    char _unk0x16[0xF];
    unsigned char n25;                      // 0x25
    Object_140A9AA40_1 at26[1];             // 0x26
};
#pragma pack(pop)
struct Object_140A9AC90
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0xEDF];
    unsigned char nF98;                 // 0xF98
    char _unk0xF99[0x17];
    void* pFB0;                         // 0xFB0
    char _unk0xFB8[0x210];
    unsigned char n11C8;                // 0x11C8
    char _unk0x11C9[0x277];
    unsigned char n1440;                // 0x1440
};
struct Object_140A9AC90_1
{
    void* _unk0x00[3];
};
struct Object_140A9CBD0
{
    char _unk0x00[0x1408];
    unsigned char n1408;                // 0x1408
};
struct Object_140A9CBD0_1
{
    int _unk0x00[1];
};
struct Object_140A9CBD0_2
{
    char _unk0x00[0x2];
    unsigned short a02[1];
};
struct Object_140A9CEE0_1
{
    void* _unk0x00[3];
};
struct Object_140A9E600_1
{
    void* _unk0x00[3];
};
struct Object_140A9EE20
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    short n02;                              // 0x02
};
struct Object_140A9EF80
{
    char _unk0x00[0xFD8];
    unsigned char nFD8;                 // 0xFD8
    char _unk0xFD9[0x17];
    unsigned char nFF0;                 // 0xFF0
    char _unk0xFF1[0x3F];
    unsigned char n1030;                // 0x1030
};
struct Object_140A9EF80_1
{
    void* _unk0x00[4];
};
struct Object_140A9EF80_2
{
    void* p00;                          // 0x00
};
struct Object_140A9EF80_3
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_140A9EF80_4
{
    unsigned char n00;                  // 0x00
};
struct Object_140A9EF80_5
{
    int n00;                            // 0x00
};
struct Object_140A9F2E0
{
    char _unk0x00[0xFD8];
    unsigned char nFD8;                 // 0xFD8
    char _unk0xFD9[0x17];
    unsigned char nFF0;                 // 0xFF0
    char _unk0xFF1[0x3F];
    unsigned char n1030;                // 0x1030
};
struct Object_140A9F2E0_1
{
    void* p00;                          // 0x00
};
struct Object_140A9F2E0_2
{
    int n00;                            // 0x00
};
struct Object_140A9F3A0
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x109F];
    unsigned char n1158;                // 0x1158
    char _unk0x1159[0x17];
    void* p1170;                        // 0x1170
    unsigned char n1178;                // 0x1178
};
struct Object_140A9F3A0_1
{
    void* _unk0x00[4];
};
struct Object_140A9F3A0_2
{
    short n00;                          // 0x00
};
struct Object_140A9F3A0_3
{
    char _unk0x00[0x6];
    unsigned char n06;                  // 0x06
};
struct Object_140A9F3A0_4
{
    short n00;                          // 0x00
};
struct Object_140A9F3A0_5
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x3];
    int n10;                            // 0x10
};
struct Object_140A9F3A0_6
{
    int n00;                            // 0x00
};
struct Object_140A9F3A0_7
{
    int n00;                            // 0x00
};
struct Object_140A9F810
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x1E7];
    void* p220;                         // 0x220
    char _unk0x228[0xD30];
    unsigned char nF58;                 // 0xF58
    char _unk0xF59[0x17];
    unsigned char nF70;                 // 0xF70
    char _unk0xF71[0x31F];
    unsigned char n1290;                // 0x1290
};
struct Object_140A9F810_1
{
    void* _unk0x00[4];
};
struct Object_140A9F810_2
{
    char _unk0x00[0x5E];
    short n5E;                          // 0x5E
};
struct Object_140A9F810_3
{
    short n00;                          // 0x00
    char _unk0x02[0x6];
    int a08[3];
    unsigned char a14[1];
};
struct Object_140A9FE10
{
    char _unk0x00[0x1290];
    unsigned char n1290;                // 0x1290
};
struct Object_140A9FEB0
{
    char _unk0x00[0xF58];
    unsigned char nF58;                 // 0xF58
    char _unk0xF59[0x11F];
    unsigned char n1078;                // 0x1078
    char _unk0x1079[0x1F7];
    unsigned char n1270;                // 0x1270
    char _unk0x1271[0x37];
    unsigned char n12A8;                // 0x12A8
};
struct Object_140A9FEB0_1
{
    void* _unk0x00[4];
};
struct Object_140A9FEB0_2
{
    short n00;                          // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140A9FEB0_3
{
    char _unk0x00[0x60];
    short n60;                          // 0x60
};
struct Object_140A9FEB0_4
{
    char _unk0x00[0x4];
    short n04;                          // 0x04
};
struct Object_140AA0660
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_140AA0660_1
{
    char _unk0x00[0x143];
    unsigned char n143;                     // 0x143
    char _unk0x144[0x24];
    unsigned char an168[1];                 // 0x168
    char _unk0x169[0x21];
    unsigned char an18A[1];                 // 0x18A
    char _unk0x18B[0x29];
    unsigned char n1B4;                     // 0x1B4
    char _unk0x1B5[0xB];
};
struct Object_140AA0660_2
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
    char _unk0x84[0xBF];
    unsigned char n143;                     // 0x143
    char _unk0x144[0x13];
    unsigned char an157[1];                 // 0x157
    char _unk0x158[0x10];
    unsigned char an168[1];                 // 0x168
    char _unk0x169[0x10];
    unsigned char an179[1];                 // 0x179
    char _unk0x17A[0x10];
    unsigned char an18A[1];                 // 0x18A
    char _unk0x18B[0x10];
    unsigned char an19B[1];                 // 0x19B
    char _unk0x19C[0x18];
    unsigned char n1B4;                     // 0x1B4
    char _unk0x1B5[0xB];
};
struct Object_140AA0660_3
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_140AA0660_4
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
};
struct Object_140AA0660_5
{
    char _unk0x00[0x3];
    unsigned char n03;                      // 0x03
};
struct Object_140AA0660_6
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140AA0660_7
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140AA0AD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};
struct Object_140AA9450
{
    void* _unk0x00[4];
};
struct Object_140AA9450_1
{
    long long _unk0x00[512];
};
struct Object_140AA9450_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140AAB540
{
    void* _unk0x00[3];
};
struct Object_140AAB540_1
{
    void* _unk0x00[6];
};
struct Object_140AAB540_2
{
    void* _unk0x00[3];
};
struct Object_140AAB540_3
{
    unsigned char n00;                      // 0x00
};
struct Object_140AABAA0
{
    void* _unk0x00[3];
};
struct Object_140AABAA0_1
{
    void* _unk0x00[6];
};
struct Object_140AABAA0_2
{
    void* _unk0x00[3];
};
struct Object_140AABAA0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_140AABD50
{
    void* _unk0x00[3];
};
struct Object_140AABD50_1
{
    void* _unk0x00[6];
};
struct Object_140AABD50_2
{
    void* _unk0x00[3];
};
struct Object_140AABD50_3
{
    unsigned char n00;                      // 0x00
};
struct Object_140AAC2B0
{
    void* _unk0x00[3];
};
struct Object_140AAC2B0_1
{
    void* _unk0x00[6];
};
struct Object_140AAC2B0_2
{
    void* _unk0x00[3];
};
struct Object_140AAC2B0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_140AACAC0
{
    void* _unk0x00[3];
};
struct Object_140AACAC0_1
{
    void* _unk0x00[6];
};
struct Object_140AACAC0_2
{
    void* _unk0x00[3];
};
struct Object_140AACAC0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_140AACD70
{
    void* _unk0x00[3];
};
struct Object_140AACD70_1
{
    void* _unk0x00[6];
};
struct Object_140AACD70_2
{
    void* _unk0x00[3];
};
struct Object_140AACD70_3
{
    unsigned char n00;                      // 0x00
};
struct Object_140AAD020
{
    void* _unk0x00[3];
};
struct Object_140AAD020_1
{
    void* _unk0x00[6];
};
struct Object_140AAD020_2
{
    void* _unk0x00[3];
};
struct Object_140AAD020_3
{
    unsigned char n00;                      // 0x00
};
struct Object_140AAD2D0
{
    void* _unk0x00[3];
};
struct Object_140AAD2D0_1
{
    void* _unk0x00[6];
};
struct Object_140AAD2D0_2
{
    void* _unk0x00[3];
};
struct Object_140AAD2D0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_140AADAE0
{
    void* _unk0x00[3];
};
struct Object_140AADAE0_1
{
    void* _unk0x00[6];
};
struct Object_140AADAE0_2
{
    void* _unk0x00[3];
};
struct Object_140AADAE0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_140AADD90
{
    void* _unk0x00[3];
};
struct Object_140AADD90_1
{
    void* _unk0x00[6];
};
struct Object_140AADD90_2
{
    void* _unk0x00[3];
};
struct Object_140AADD90_3
{
    unsigned char n00;                      // 0x00
};
struct Object_140AAE2F0
{
    void* _unk0x00[3];
};
struct Object_140AAE2F0_1
{
    void* _unk0x00[6];
};
struct Object_140AAE2F0_2
{
    void* _unk0x00[3];
};
struct Object_140AAE2F0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_140AAF610
{
    char _unk0x00[0x18];
    unsigned char n78;                  // 0x18
};
struct Object_140AAF680
{
    char _unk0x00[0x150];
    unsigned char n78;                  // 0x150
};
struct Object_140AAF6F0
{
    char _unk0x00[0x44];
    unsigned char n1C0;                 // 0x44
};
struct Object_140AAF770
{
    char _unk0x00[0x1FC];
};
struct Object_140AAF7E0
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
};
struct Object_140AAF9B0
{
    char _unk0x00[0x10E];
    unsigned char n10E;                 // 0x10E
};
struct Object_140AAFB00
{
    char _unk0x00[0x6];
    unsigned char n06;                  // 0x06
};
struct Object_140AAFBE0
{
    char _unk0x00[0x128];
};
struct Object_140AAFC50
{
    char _unk0x00[0x138];
};
struct Object_140AAFCC0
{
    char _unk0x00[0x94];
};
struct Object_140AAFE10
{
    char _unk0x00[0x4C];
    unsigned char n3C;                  // 0x4C
};
struct Object_140AAFE80
{
    char _unk0x00[0x304];
    unsigned char n1C0;                 // 0x304
};
struct Object_140AAFF00
{
    char _unk0x00[0x1C];
    unsigned char n1C0;                 // 0x1C
};
struct Object_140AAFFF0
{
    char _unk0x00[0x3C];
    unsigned char n3C;                  // 0x3C
};
struct Object_140AB1E50
{
    char _unk0x00[0x150];
};
struct Object_140AB1EB0
{
    char _unk0x00[0x1FC];
};
struct Object_140AB1EE0
{
    char _unk0x00[0x78];
};
struct Object_140AB1F40
{
    char _unk0x00[0x10E];
};
struct Object_140AB1FD0
{
    char _unk0x00[0x6];
};
struct Object_140AB2000
{
    char _unk0x00[0x128];
};
struct Object_140AB2030
{
    char _unk0x00[0x138];
};
struct Object_140AB2060
{
    char _unk0x00[0x94];
};
struct Object_140AB20F0
{
    char _unk0x00[0x4C];
};
struct Object_140AB2120
{
    char _unk0x00[0x304];
};
struct Object_140AB2180
{
    char _unk0x00[0x3C];
};
struct Object_140AB2230
{
    char _unk0x00[0x150];
};
struct Object_140AB2350
{
    char _unk0x00[0x1FC];
};
struct Object_140AB23E0
{
    char _unk0x00[0x78];
};
struct Object_140AB2590
{
    char _unk0x00[0x10E];
};
struct Object_140AB2730
{
    char _unk0x00[0x6];
};
struct Object_140AB27C0
{
    char _unk0x00[0x128];
};
struct Object_140AB2850
{
    char _unk0x00[0x138];
};
struct Object_140AB28E0
{
    char _unk0x00[0x94];
};
struct Object_140AB2A90
{
    char _unk0x00[0x4C];
};
struct Object_140AB2B20
{
    char _unk0x00[0x304];
};
struct Object_140AB2CD0
{
    char _unk0x00[0x3C];
};
struct Object_140AB2D60
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_140AB2DE0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140AB2F50
{
    char _unk0x00[0x150];
    unsigned char n06;                  // 0x06
};
struct Object_140AB2F50_1
{
    char _unk0x00[0x150];
    unsigned char n06;                  // 0x06
};
struct Object_140AB2F50_2
{
    char _unk0x00[0x150];
};
struct Object_140AB3050
{
    char _unk0x00[0x1FC];
    unsigned char n06;                  // 0x06
};
struct Object_140AB3050_1
{
    char _unk0x00[0x1FC];
    unsigned char n06;                  // 0x06
};
struct Object_140AB3050_2
{
    char _unk0x00[0x1FC];
};
struct Object_140AB30D0
{
    char _unk0x00[0x78];
    unsigned char n06;                  // 0x06
};
struct Object_140AB30D0_1
{
    char _unk0x00[0x78];
    unsigned char n06;                  // 0x06
};
struct Object_140AB30D0_2
{
    char _unk0x00[0x78];
};
struct Object_140AB32F0
{
    char _unk0x00[0x10E];
    unsigned char n06;                  // 0x06
};
struct Object_140AB32F0_1
{
    char _unk0x00[0x10E];
    unsigned char n06;                  // 0x06
};
struct Object_140AB32F0_2
{
    char _unk0x00[0x10E];
};
struct Object_140AB3460
{
    char _unk0x00[0x6];
    unsigned char n06;                  // 0x06
};
struct Object_140AB3460_1
{
    char _unk0x00[0x6];
    unsigned char n06;                  // 0x06
};
struct Object_140AB3460_2
{
    char _unk0x00[0x6];
};
struct Object_140AB3560
{
    char _unk0x00[0x128];
    unsigned char n06;                  // 0x06
};
struct Object_140AB3560_1
{
    char _unk0x00[0x128];
    unsigned char n06;                  // 0x06
};
struct Object_140AB3560_2
{
    char _unk0x00[0x128];
};
struct Object_140AB35E0
{
    char _unk0x00[0x138];
    unsigned char n06;                  // 0x06
};
struct Object_140AB35E0_1
{
    char _unk0x00[0x138];
    unsigned char n06;                  // 0x06
};
struct Object_140AB35E0_2
{
    char _unk0x00[0x138];
};
struct Object_140AB3660
{
    char _unk0x00[0x94];
    unsigned char n06;                  // 0x06
};
struct Object_140AB3660_1
{
    char _unk0x00[0x94];
    unsigned char n06;                  // 0x06
};
struct Object_140AB3660_2
{
    char _unk0x00[0x94];
};
struct Object_140AB37E0
{
    char _unk0x00[0x4C];
    unsigned char n06;                  // 0x06
};
struct Object_140AB37E0_1
{
    char _unk0x00[0x4C];
    unsigned char n06;                  // 0x06
};
struct Object_140AB37E0_2
{
    char _unk0x00[0x4C];
};
struct Object_140AB3860
{
    char _unk0x00[0x304];
    unsigned char n06;                  // 0x06
};
struct Object_140AB3860_1
{
    char _unk0x00[0x304];
    unsigned char n06;                  // 0x06
};
struct Object_140AB3860_2
{
    char _unk0x00[0x304];
};
struct Object_140AB38E0
{
    char _unk0x00[0x150];
    unsigned char n150;                 // 0x150
};
struct Object_140AB38E0_1
{
    char _unk0x00[0x150];
    unsigned char n150;                 // 0x150
};
struct Object_140AB3A80
{
    char _unk0x00[0x3C];
    unsigned char n06;                  // 0x06
};
struct Object_140AB3A80_1
{
    char _unk0x00[0x3C];
    unsigned char n06;                  // 0x06
};
struct Object_140AB3A80_2
{
    char _unk0x00[0x3C];
};
struct Object_140AB5270
{
    Object_140AB5270_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_140AB5270_1
{
    char _unk0x00[0x150];
};
struct Object_140AB5680
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140AB5680_1
{
    void* p00;                          // 0x00
};
struct Object_140AB5C10
{
    char _unk0x00[0x150];
};
struct Object_140AB5C10_1
{
    char _unk0x00[0x150];
};
struct Object_140AB5D10
{
    char _unk0x00[0x1FC];
};
struct Object_140AB5D10_1
{
    char _unk0x00[0x1FC];
};
struct Object_140AB5D90
{
    char _unk0x00[0x78];
};
struct Object_140AB5D90_1
{
    char _unk0x00[0x78];
};
struct Object_140AB5F00
{
    char _unk0x00[0x10E];
};
struct Object_140AB5F00_1
{
    char _unk0x00[0x10E];
};
struct Object_140AB6070
{
    char _unk0x00[0x6];
};
struct Object_140AB6070_1
{
    char _unk0x00[0x6];
};
struct Object_140AB6170
{
    char _unk0x00[0x128];
};
struct Object_140AB6170_1
{
    char _unk0x00[0x128];
};
struct Object_140AB61F0
{
    char _unk0x00[0x138];
};
struct Object_140AB61F0_1
{
    char _unk0x00[0x138];
};
struct Object_140AB6270
{
    char _unk0x00[0x94];
};
struct Object_140AB6270_1
{
    char _unk0x00[0x94];
};
struct Object_140AB63E0
{
    char _unk0x00[0x4C];
};
struct Object_140AB63E0_1
{
    char _unk0x00[0x4C];
};
struct Object_140AB6460
{
    char _unk0x00[0x304];
};
struct Object_140AB6460_1
{
    char _unk0x00[0x304];
};
struct Object_140AB65D0
{
    int _unk0x00[15];
};
struct Object_140ABA9D0
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_140ABAAB0
{
    char _unk0x00[0x2FC];
    int n2FC;                               // 0x2FC
};
struct Object_140ABAAD0_2
{
    char _unk0x00[0xC];
};
struct Object_140ABAAD0_3
{
    char _unk0x00[0x100];
};
#pragma pack(push, 1)
struct Object_140ABAAD0
{
    short n00;                              // 0x00
    short n02;                              // 0x02
    short n04;                              // 0x04
    short n06;                              // 0x06
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    unsigned char n24;                      // 0x24
    unsigned char n25;                      // 0x25
    Object_140ABAAD0_2 t26;                 // 0x26
    char _unk0x32[0x6];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x17];
    Object_140ABAAD0_3 t50;                 // 0x50
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140ABAAD0_1
{
    short n00;                              // 0x00
    short n02;                              // 0x02
    short n04;                              // 0x04
    short n06;                              // 0x06
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    unsigned char n24;                      // 0x24
    unsigned char n25;                      // 0x25
    Object_140ABAAD0_2 t26;                 // 0x26
    char _unk0x32[0x6];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x17];
    Object_140ABAAD0_3 t50;                 // 0x50
};
#pragma pack(pop)
struct Object_140ABAC70
{
    short n00;                              // 0x00
    short n02;                              // 0x02
    short n04;                              // 0x04
    short n06;                              // 0x06
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    unsigned char n24;                      // 0x24
    unsigned char n25;                      // 0x25
    unsigned char n26;                      // 0x26
    char _unk0x27[0x11];
    unsigned char n38;                      // 0x38
};
struct Object_140ABAD70
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
    unsigned char n0E;                  // 0x0E
};
struct Object_140ABC2B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};
struct Object_140ABC2B0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};
struct Object_140ABCF80
{
    char _unk0x00[0x150];
};
struct Object_140ABCFE0
{
    char _unk0x00[0x1FC];
};
struct Object_140ABD010
{
    char _unk0x00[0x78];
};
struct Object_140ABD0A0
{
    char _unk0x00[0x10E];
};
struct Object_140ABD130
{
    char _unk0x00[0x6];
};
struct Object_140ABD160
{
    char _unk0x00[0x128];
};
struct Object_140ABD190
{
    char _unk0x00[0x138];
};
struct Object_140ABD1C0
{
    char _unk0x00[0x94];
};
struct Object_140ABD250
{
    char _unk0x00[0x4C];
};
struct Object_140ABD280
{
    char _unk0x00[0x304];
};
struct Object_140ABD310
{
    char _unk0x00[0x3C];
};
struct Object_140ABD6C0
{
    char _unk0x00[0x4C];
};
struct Object_140ABD9F0
{
    char _unk0x00[0x150];
};
struct Object_140ABDAC0
{
    char _unk0x00[0x128];
};
struct Object_140ABDB70
{
    char _unk0x00[0x94];
};
struct Object_140ABE700
{
    char _unk0x00[0x6];
};
struct Object_140ABEB50
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct Object_140ABEB50_1
{
    int* p00;                               // 0x00
    int* p08;                               // 0x08
    void* p10;                              // 0x10
    Object_140ABEB50** p18;                 // 0x18
};
struct Object_140ABECC0
{
    char _unk0x00[0x304];
};
struct Object_140ABED00
{
    char _unk0x00[0x3C];
};
struct Object_140ABF090
{
    char _unk0x00[0x10E];
};
struct Object_140ABFA20
{
    char _unk0x00[0x138];
};
struct Object_140ABFB80
{
    char _unk0x00[0x78];
};
struct Object_140ABFC00
{
    char _unk0x00[0x1FC];
};
struct Object_140ACB100_1
{
    void sub_0000000140AD0230(void*);   // 0x0000000140AD0230
    void* _unk0x00[1];
};
struct Object_140ACE7B0
{
    void* sub_0000000140ACE7B0(unsigned long long, void*);   // 0x0000000140ACE7B0
    void* _unk0x00[1];
};
struct Object_143777E80
{
    char* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Reported
{
    char n00;                               // 0x00
    char aUnknown01[7];                     // 0x01
    char n08;                               // 0x08
    char _unk0x09[0x47];
    char n50;                               // 0x50
};
struct Vector_1403A7050
{
    Element_1403A7050& operator[](unsigned long long);   // 0x00000001403A7050
    void* _unk0x00[1];
};
struct Vector_14040E610
{
    Element_14040E610& operator[](unsigned long long);   // 0x000000014040E610
    void* _unk0x00[1];
};
struct Vector_140ABC4C0
{
    Element_140ABC4C0& operator[](unsigned long long);   // 0x0000000140ABC4C0
    void* _unk0x00[1];
};
struct Vector_140ABC840
{
    Element_140ABC840& operator[](unsigned long long);   // 0x0000000140ABC840
    void* _unk0x00[1];
};
struct Vector_140ABC8B0
{
    Element_140ABC8B0& operator[](unsigned long long);   // 0x0000000140ABC8B0
    void* _unk0x00[1];
};
struct Vector_140ABCA00
{
    D2SuperUniquesTxt* m_data;          // 0x00
    unsigned long long m_size;          // 0x08
    D2SuperUniquesTxt& operator[](unsigned long long n); // 0x0000000140ABCA00
};
struct Vector_140ABCA00_in978B0
{
    D2SuperUniquesTxt& operator[](unsigned long long); // 0x0000000140ABCA00
    void* _unk0x00[1];
};
struct Vector_140ABCA00_in9FEB0
{
    D2SuperUniquesTxt& operator[](unsigned long long); // 0x0000000140ABCA00
    void* _unk0x00[1];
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
struct sub_0000000140AC9180_Vector
{
    void sub_0000000140AC9180();   // 0x0000000140AC9180
    void* _unk0x00[1];
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern char g_0000000145CE677B[];   // 0x0000000145CE677B
extern unsigned short g_0000000149E92A2C;   // 0x0000000149E92A2C
extern int g_0000000149E92A28;   // 0x0000000149E92A28
extern char g_00000001499A9E50[];   // 0x00000001499A9E50
extern char g_00000001499A9E70[];   // 0x00000001499A9E70
extern char g_00000001499A9E10[];   // 0x00000001499A9E10

namespace bcDebugArgs {
void Truncate(Object_143777E80*);   // 0x0000000143777E80
}


static void sub_0000000140A8FAD0(unsigned char nArg1, unsigned long long nArg2);
static void sub_0000000140A8FF50(unsigned char nArg1);
static void sub_0000000140A90440(unsigned char nArg1, char* pArg2, Object_140A90440* pArg3, int nArg4, void* pArg5, int nArg6);
static void DATATBLS_CreateItemTypeTreasureClasses(unsigned char nArg1);
static void* sub_0000000140A95770(char* pArg1);
static void* sub_0000000140A957F0(unsigned char** pArg1, char cArg2);
static int sub_0000000140A95860(unsigned char** pArg1, char cArg2);
static void* sub_0000000140A958E0(unsigned char nArg1, Object_140A958E0_9* pArg2, void* pArg3, int nArg4, long long nArg5, long long nArg6);
static void DATATBLS_CompileTreasureClassExTxt(unsigned char nArg1);
static void sub_0000000140A96E70(unsigned char nArg1);
static void sub_0000000140A97040(unsigned char nArg1);
void sub_0000000140A97270(unsigned char nArg1);
void sub_0000000140ABEB50(Object_140ABEB50_1* pArg1, ...);

extern "C" unsigned long long strlen(const char*);
extern "C" int strcmp(const char*, const char*);
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140A8CB10
void* sub_0000000140A8CB10(unsigned char nArg1, int nArg2, int nArg3, int nArg4)
{
    D2DataTablesStrc_in8CB10* pLocal1 = (D2DataTablesStrc_in8CB10*)((const D2DataTablesStrc_in8CB10*)DataTablesGetInstance(nArg1));
    void* pLocal2 = 0;
    if (nArg3 >= 256)
    {
        return 0;
    }
    int nLocal3;
    if (nArg2)
    {
        nLocal3 = 100;
    }
    else
    {
        nLocal3 = 0;
    }
    unsigned short nLocal4 = *(unsigned short*)((char*)&nLocal3 + 0);
    int nLocal5 = nArg2 != 0;
    int nLocal6 = ((int*)(&pLocal1->at538[nLocal5]))[nArg3];
    if (nLocal6 < 0)
    {
        return 0;
    }
    void* pLocal7 = &pLocal1->n520;
    Object_140A8CB10_2* pLocal8 = (Object_140A8CB10_2*)sub_0000000140AC8AA0(pLocal7);
    void* pLocal9 = sub_0000000140AC97F0((Object_140AC97F0_1*)pLocal7);
    for (; pLocal8 != pLocal9; pLocal8 = (Object_140A8CB10_2*)(&pLocal8->n150))
    {
        Object_140A8CB10_3* pLocal10 = (Object_140A8CB10_3*)pLocal8;
        if (pLocal10->n04 == nArg3 && pLocal10->n00 == nLocal4)
        {
            if (!pLocal2)
            {
                pLocal2 = pLocal10;
            }
            else
            {
                if (pLocal10->n1C <= nArg4)
                {
                    pLocal2 = pLocal10;
                }
                else
                {
                    break;
                }
            }
        }
    }
    return pLocal2;
}

// 0x0000000140A8CCA0
void* DATATBLS_GetHirelingTxtByNameId(unsigned char nArg1, int nArg2, unsigned short nArg3)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    Object_140A8CCA0* pLocal2 = nullptr;
    unsigned short nLocal3 = (unsigned short)(nArg2 != 0 ? 100 : 0);
    Object_140AC97F0_1* pLocal4 = (Object_140AC97F0_1*)(&pLocal1->n520);
    Object_140A8CCA0* pLocal5 = (Object_140A8CCA0*)sub_0000000140AC8AA0(pLocal4);
    for (Object_140A8CCA0* pLocal6 = (Object_140A8CCA0*)sub_0000000140AC97F0(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        Object_140A8CCA0* pLocal7 = pLocal5;
        if (pLocal7->n14C <= nArg3 && pLocal7->n14E >= nArg3 && pLocal7->n00 == nLocal3)
        {
            pLocal2 = pLocal7;
            break;
        }
    }
    return pLocal2;
}

// 0x0000000140A8CDB0
void* sub_0000000140A8CDB0(unsigned char nArg1, int nArg2, int nArg3)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    Object_140A8CDB0* pLocal2 = nullptr;
    unsigned short nLocal3 = (unsigned short)(nArg2 != 0 ? 100 : 0);
    Object_140AC97F0_1* pLocal4 = (Object_140AC97F0_1*)(&pLocal1->n520);
    Object_140A8CDB0* pLocal5 = (Object_140A8CDB0*)sub_0000000140AC8AA0(pLocal4);
    for (Object_140A8CDB0* pLocal6 = (Object_140A8CDB0*)sub_0000000140AC97F0(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        Object_140A8CDB0* pLocal7 = pLocal5;
        if (pLocal7->n08 == nArg3 && pLocal7->n00 == nLocal3)
        {
            pLocal2 = pLocal7;
            break;
        }
    }
    return pLocal2;
}

// 0x0000000140A8CEA0
void* sub_0000000140A8CEA0(unsigned char nArg1, int nArg2, int nArg3, int nArg4)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    Object_140A8CEA0* pLocal2 = nullptr;
    unsigned short nLocal3 = (unsigned short)(nArg2 != 0 ? 100 : 0);
    ++nArg4;
    Object_140AC97F0_1* pLocal4 = (Object_140AC97F0_1*)(&pLocal1->n520);
    Object_140A8CEA0* pLocal5 = (Object_140A8CEA0*)sub_0000000140AC8AA0(pLocal4);
    for (Object_140A8CEA0* pLocal6 = (Object_140A8CEA0*)sub_0000000140AC97F0(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        Object_140A8CEA0* pLocal7 = pLocal5;
        if (pLocal7->n14 == nArg3 && pLocal7->n10 == nArg4 && pLocal7->n00 == nLocal3)
        {
            pLocal2 = pLocal7;
            break;
        }
    }
    return pLocal2;
}

// 0x0000000140A8CFB0
void* sub_0000000140A8CFB0(unsigned char nArg1, int nArg2, int nArg3, int nArg4, Object_140A8CFB0* pArg5)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    ++nArg3;
    ++nArg4;
    unsigned short nLocal2 = (unsigned short)(nArg2 != 0 ? 100 : 0);
    int nLocal3 = 0;
    if (pArg5)
        nLocal3 = pArg5->n1C;
    for (Object_140A8CFB0_1* pLocal4 = pArg5 ? (Object_140A8CFB0_1*)(&pArg5->n150) : (Object_140A8CFB0_1*)sub_0000000140AC8AA0(&pLocal1->n520); (void*)pLocal4 != (void*)sub_0000000140AC97F0((Object_140AC97F0_1*)(&pLocal1->n520)); ++pLocal4)
    {
        if (pLocal4->n0C == nArg3 && pLocal4->n10 == nArg4 && pLocal4->n00 == nLocal2)
        {
            if (nLocal3 == 0)
                return pLocal4;
            else if (pLocal4->n1C == nLocal3)
                return pLocal4;
        }
    }
    return nullptr;
}

// 0x0000000140A8D100
void* sub_0000000140A8D100(unsigned char nArg1, int nArg2)
{
    Object_140A8D100* pLocal1 = nullptr;
    for (int nLocal2 = 0; nLocal2 < sub_0000000140A99E60() && !pLocal1; ++nLocal2)
    {
        if (((Object_140A8D100_1*)sub_0000000140A99E70())[nLocal2].n00 == nArg2)
            pLocal1 = &((Object_140A8D100*)sub_0000000140A99E70())[nLocal2];
    }
    return pLocal1;
}

// 0x0000000140A8D180
void* sub_0000000140A8D180(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    Object_140AC9A30_1* pLocal2 = (Object_140AC9A30_1*)(&pLocal1->nD38);
    Object_140A8D180* pLocal3 = (Object_140A8D180*)sub_0000000140AC8C60(pLocal2);
    for (Object_140A8D180* pLocal4 = (Object_140A8D180*)sub_0000000140AC9A30(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_140A8D180* pLocal5 = pLocal3;
        if (pLocal5->n00 == nArg2)
            return pLocal5;
    }
    return nullptr;
}

// 0x0000000140A8D220
void sub_0000000140A8D220(unsigned char nArg1, int nArg2, unsigned int nArg3)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    if (nArg2 < 0 || (unsigned long long)(long long)nArg2 >= (unsigned long long)sub_00000001403A9670((unsigned char*)&pLocal1->monsterStats))
        return;
#line 788 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp"
    D2_ASSERT_TEXT(nArg3 >= -32768 && nArg3 <= 0x7FFF, "dwNewValue >= (-32768) && dwNewValue <= 32767");
    void* pLocal2 = (unsigned char*)&pLocal1->monsterStats;
    ((Object_140A8D220*)sub_00000001403A7050(pLocal2, (void*)(long long)nArg2))->n68 = (short)nArg3;
}

// 0x0000000140A8D2E0
int sub_0000000140A8D2E0(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    if (nArg2 < 0 || (void*)(long long)nArg2 >= sub_00000001403A9670((unsigned char*)&pLocal1->monsterStats))
    {
        return 0;
    }
    void* pLocal2 = (unsigned char*)&pLocal1->monsterStats;
    return (int)(long long)&((Vector_1403A7050*)pLocal2)->operator[]((long long)nArg2);
}

// 0x0000000140A8D360
void* sub_0000000140A8D360(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    if (!pLocal1->p1440)
    {
        return 0;
    }
    return sub_00000001419D95A0(pLocal1->p1440, nArg2, 0);
}

// 0x0000000140A8D3C0
void* sub_0000000140A8D3C0(unsigned char nArg1, short nArg2)
{
    Object_140A8D3C0* pLocal1 = (Object_140A8D3C0*)DataTablesGetInstance(nArg1);
    if ((void*)(long long)nArg2 >= sub_00000001403A9670(&pLocal1->nF58) || nArg2 < 0)
    {
        return 0;
    }
    void* pLocal2 = &pLocal1->nF58;
    return &((Object_140A8D3C0_1*)sub_00000001403A7050(pLocal2, (void*)(long long)nArg2))->n02;
}

// 0x0000000140A8D450
int DATATBLS_GetMonsterChainInfo(unsigned char nArg1, int nArg2, int* pArg3, int* pArg4)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    if (nArg2 < 0 || (unsigned long long)(long long)nArg2 >= (unsigned long long)sub_00000001403A9670((unsigned char*)&pLocal1->monsterStats))
    {
        if (pArg3)
            *pArg3 = 0;
        if (pArg4)
            *pArg4 = 0;
        return 0;
    }
    if (pArg3)
    {
        void* pLocal2 = (unsigned char*)&pLocal1->monsterStats;
        *pArg3 = ((Object_140A8D450*)sub_00000001403A7050(pLocal2, (void*)(long long)nArg2))->n85;
    }
    if (pArg4)
    {
        void* pLocal3 = (unsigned char*)&pLocal1->monsterStats;
        *pArg4 = ((Object_140A8D450_1*)sub_00000001403A7050(pLocal3, (void*)(long long)nArg2))->n86;
    }
    void* pLocal4 = (unsigned char*)&pLocal1->monsterStats;
    return ((Object_140A8D450_2*)sub_00000001403A7050(pLocal4, (void*)(long long)nArg2))->n86;
}

// 0x0000000140A8D580
void* DATATBLS_GetMonSoundsTxtRecordFromSoundId(unsigned char nArg1, int nArg2)
{
    Object_140A8D580* pLocal1 = (Object_140A8D580*)DataTablesGetInstance(nArg1);
    if (nArg2 < 0 || (void*)(long long)nArg2 >= sub_0000000140AD1EB0(&pLocal1->nF78))
    {
        return 0;
    }
    void* pLocal2 = &pLocal1->nF78;
    return sub_0000000140ABC840(pLocal2, (void*)(long long)nArg2);
}

// 0x0000000140A8D600
void* DATATBLS_GetMonSoundsTxtRecordFromMonsterId(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    if ((void*)(long long)nArg2 >= sub_00000001403A9670((unsigned char*)&pLocal1->monsterStats))
    {
        return 0;
    }
    void* pLocal2 = (unsigned char*)&pLocal1->monsterStats;
    int nLocal3 = ((Object_140A8D600_1*)&((Vector_1403A7050*)pLocal2)->operator[]((long long)nArg2))->n48;
    if (nLocal3 < 0 || (void*)(long long)nLocal3 >= sub_0000000140AD1EB0(&pLocal1->nF78))
    {
        return 0;
    }
    void* pLocal4 = &pLocal1->nF78;
    return &((Vector_140ABC840*)pLocal4)->operator[]((long long)nLocal3);
}

// 0x0000000140A8D6D0
void* sub_0000000140A8D6D0(unsigned char nArg1, int nArg2, Object_140A8D6D0_1* pArg3)
{
    Object_140A8D6D0_2* pLocal2 = (Object_140A8D6D0_2*)DataTablesGetInstance(nArg1);
    if (!pArg3)
    {
        return 0;
    }
    if (nArg2 < 0 || nArg2 >= (int)(long long)DataTablesGetNumActs(nArg1))
    {
        pArg3->n00 = 0;
        return 0;
    }
    if (sub_0000000140AC9770(&pLocal2->nFD8))
    {
        pArg3->n00 = 0;
        return 0;
    }
    void* pLocal3 = &pLocal2->n1030;
    pArg3->n00 = ((Object_140A8D6D0_3*)((Class_140597370*)pLocal3)->operator[]((void*)(long long)nArg2))->n00;
    void* pLocal1 = &pLocal2->nFF0;
    return ((Object_140A8D6D0*)sub_0000000140ABC3E0(pLocal1, (void*)(long long)nArg2))->p00;
}

// 0x0000000140A8D7B0
int sub_0000000140A8D7B0(unsigned char nArg1, int nArg2, int nArg3)
{
    switch (nArg2)
    {
    case 0:
        nArg3 += sub_0000000140A8ED40(nArg1);
    case 2:
        nArg3 += DataTablesGetMonsterCount(nArg1);
    }
    return nArg3;
}

// 0x0000000140A8D820
int DATATBLS_CalculateMonsterStatsByLevel(unsigned char nArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, Object_140A8D820_1* pArg7, int nArg8)
{
    Object_140A8D820* pLocal1 = (Object_140A8D820*)DATATBLS_GetMonStatsTxtRecord(nArg1, nArg2);
    if (!pLocal1)
    {
        return 0;
    }
    int nLocal2 = nArg5 < sub_0000000140AC1780(nArg1) - 1 ? nArg5 : sub_0000000140AC1780(nArg1) - 1;
    Object_140A8D820_2* pLocal3 = (Object_140A8D820_2*)sub_0000000140AC17C0(nArg1, nLocal2);
    if (!pLocal3)
    {
        return 0;
    }
    nArg4 = (nArg4 > 0 ? nArg4 : 0) < 2 ? (nArg4 > 0 ? nArg4 : 0) : 2;
    int nLocal4 = nArg3 != 0;
    if (nArg6 & 1)
    {
        if (pLocal1->a3C[0] & ((int*)gdwBitMasks)[2])
        {
            pArg7->n00 = (short)pLocal1->a102[nArg4];
            pArg7->n04 = (short)pLocal1->a108[nArg4];
        }
        else
        {
            pArg7->n00 = (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(((int*)(&pLocal3->a30[nLocal4]))[nArg4], (short)pLocal1->a102[nArg4], 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 625);
            pArg7->n04 = (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(((int*)(&pLocal3->a30[nLocal4]))[nArg4], (short)pLocal1->a108[nArg4], 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 626);
        }
    }
    if (nArg6 & 2)
    {
        if (pLocal1->a3C[0] & ((int*)gdwBitMasks)[2])
        {
            pArg7->n08 = (short)pLocal1->a10E[nArg4];
        }
        else
        {
            pArg7->n08 = (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(((int*)(&((Object_140A8D820_4*)pLocal3)[nLocal4]))[nArg4], (short)pLocal1->a10E[nArg4], 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 637);
        }
    }
    if (nArg6 & 4)
    {
        short nLocal5 = (short)pLocal1->a126[nArg4];
        if (nArg8)
        {
            nLocal5 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal5, nArg8, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 645);
        }
        if (pLocal1->a3C[0] & ((int*)gdwBitMasks)[2])
        {
            pArg7->n10 = nLocal5;
        }
        else
        {
            pArg7->n10 = (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(((int*)(&pLocal3->a60[nLocal4]))[nArg4], nLocal5, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 654);
        }
    }
    if (nArg6 & 8)
    {
        if (pLocal1->a3C[0] & ((int*)gdwBitMasks)[2])
        {
            pArg7->n0C = (short)pLocal1->a114[nArg4];
            pArg7->n14 = (short)pLocal1->a12C[nArg4];
            pArg7->n18 = (short)pLocal1->a132[nArg4];
        }
        else
        {
            pArg7->n0C = (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(((int*)(&pLocal3->a18[nLocal4]))[nArg4], (short)pLocal1->a114[nArg4], 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 667);
            pArg7->n14 = (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(((int*)(&pLocal3->a48[nLocal4]))[nArg4], (short)pLocal1->a12C[nArg4], 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 668);
            pArg7->n18 = (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(((int*)(&pLocal3->a48[nLocal4]))[nArg4], (short)pLocal1->a132[nArg4], 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 669);
        }
    }
    if (nArg6 & 16)
    {
        if (pLocal1->a3C[0] & ((int*)gdwBitMasks)[2])
        {
            pArg7->n0C = (short)pLocal1->a11A[nArg4];
            pArg7->n1C = (short)pLocal1->a138[nArg4];
            pArg7->n20 = (short)pLocal1->a13E[nArg4];
        }
        else
        {
            pArg7->n0C = (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(((int*)(&pLocal3->a18[nLocal4]))[nArg4], (short)pLocal1->a11A[nArg4], 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 682);
            pArg7->n1C = (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(((int*)(&pLocal3->a48[nLocal4]))[nArg4], (short)pLocal1->a138[nArg4], 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 683);
            pArg7->n20 = (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(((int*)(&pLocal3->a48[nLocal4]))[nArg4], (short)pLocal1->a13E[nArg4], 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 684);
        }
    }
    if (nArg6 & 32)
    {
        if (pLocal1->a3C[0] & ((int*)gdwBitMasks)[2])
        {
            pArg7->n0C = (short)pLocal1->a120[nArg4];
            pArg7->n24 = (short)pLocal1->a144[nArg4];
            pArg7->n28 = (short)pLocal1->a14A[nArg4];
        }
        else
        {
            pArg7->n0C = (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(((int*)(&pLocal3->a18[nLocal4]))[nArg4], (short)pLocal1->a120[nArg4], 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 697);
            pArg7->n24 = (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(((int*)(&pLocal3->a48[nLocal4]))[nArg4], (short)pLocal1->a144[nArg4], 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 698);
            pArg7->n28 = (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(((int*)(&pLocal3->a48[nLocal4]))[nArg4], (short)pLocal1->a14A[nArg4], 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 699);
        }
    }
    if (nArg6 & 64)
    {
        if (pLocal1->a3C[0] & ((int*)gdwBitMasks)[2])
        {
            pArg7->n24 = (short)((unsigned short*)(&pLocal1->a160[0]))[nArg4];
            pArg7->n28 = (short)((unsigned short*)(&pLocal1->a172[0]))[nArg4];
        }
        else
        {
            pArg7->n2C = (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(((int*)(&pLocal3->a48[nLocal4]))[nArg4], (short)((unsigned short*)(&pLocal1->a160[0]))[nArg4], 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 711);
            pArg7->n30 = (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(((int*)(&pLocal3->a48[nLocal4]))[nArg4], (short)((unsigned short*)(&pLocal1->a172[0]))[nArg4], 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 712);
        }
        pArg7->n34 = (short)((unsigned short*)(&pLocal1->a184[0]))[nArg4];
    }
    if (nArg6 & 128)
    {
        if (pLocal1->a3C[0] & ((int*)gdwBitMasks)[2])
        {
            pArg7->n24 = (short)((unsigned short*)(&pLocal1->a160[1]))[nArg4];
            pArg7->n28 = (short)((unsigned short*)(&pLocal1->a172[1]))[nArg4];
        }
        else
        {
            pArg7->n2C = (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(((int*)(&pLocal3->a48[nLocal4]))[nArg4], (short)((unsigned short*)(&pLocal1->a160[1]))[nArg4], 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 725);
            pArg7->n30 = (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(((int*)(&pLocal3->a48[nLocal4]))[nArg4], (short)((unsigned short*)(&pLocal1->a172[1]))[nArg4], 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 726);
        }
        pArg7->n34 = (short)((unsigned short*)(&pLocal1->a184[1]))[nArg4];
    }
    if (nArg6 & 256)
    {
        if (pLocal1->a3C[0] & ((int*)gdwBitMasks)[2])
        {
            pArg7->n24 = (short)((unsigned short*)(&pLocal1->a160[2]))[nArg4];
            pArg7->n28 = (short)((unsigned short*)(&pLocal1->a172[2]))[nArg4];
        }
        else
        {
            pArg7->n2C = (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(((int*)(&pLocal3->a48[nLocal4]))[nArg4], (short)((unsigned short*)(&pLocal1->a160[2]))[nArg4], 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 739);
            pArg7->n30 = (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(((int*)(&pLocal3->a48[nLocal4]))[nArg4], (short)((unsigned short*)(&pLocal1->a172[2]))[nArg4], 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 740);
        }
        pArg7->n34 = (short)((unsigned short*)(&pLocal1->a184[2]))[nArg4];
    }
    return 1;
}

// 0x0000000140A8E730
void* sub_0000000140A8E730(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    if (nArg2 < 0 || (unsigned long long)(long long)nArg2 >= (unsigned long long)sub_0000000140AD1E70(&pLocal1->n1178))
        return nullptr;
    void* pLocal2 = &pLocal1->n1178;
    return sub_0000000140ABC7D0(pLocal2, (void*)(long long)nArg2);
}

// 0x0000000140A8E7B0
void* sub_0000000140A8E7B0(unsigned char nArg1, void* pArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    int nLocal2 = sub_00000001419D9380(pLocal1->pD70, pArg2, 0);
    if (nLocal2 >= 0)
    {
        void* pLocal3 = &pLocal1->nD78;
        return sub_0000000140ABC920(pLocal3, (void*)(long long)nLocal2);
    }
    return nullptr;
}

// 0x0000000140A8E830
void* sub_0000000140A8E830(unsigned char nArg1, int nArg2, int nArg3, int nArg4)
{
    Object_140A8E830_1* pLocal2 = (Object_140A8E830_1*)DataTablesGetInstance(nArg1);
#line 1625 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < 3, "nDifficulty >= 0 && nDifficulty < (3)");
    nArg2 = (nArg2 > 0 ? nArg2 : 0) < 2 ? (nArg2 > 0 ? nArg2 : 0) : 2;
#line 1628 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp"
    D2_ASSERT_TEXT(nArg3 >= 0 && nArg3 < (int)(long long)DataTablesGetNumActs(nArg1), "nAct >= 0 && nAct < DataTablesGetNumActs(ver)");
    nArg3 = (nArg3 > 0 ? nArg3 : 0) < (int)(long long)DataTablesGetNumActs(nArg1) - 1 ? (nArg3 > 0 ? nArg3 : 0) : (int)(long long)DataTablesGetNumActs(nArg1) - 1;
#line 1631 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp"
    D2_ASSERT_TEXT(nArg4 >= 0 && nArg4 < 3, "nIndex >= 0 && nIndex < OBJECT_TREASURE_LEVEL_MAX");
    nArg4 = (nArg4 > 0 ? nArg4 : 0) < 2 ? (nArg4 > 0 ? nArg4 : 0) : 2;
    void* pLocal3 = &pLocal2->nDA8;
    void* pLocal4 = &((Array_140ABC370*)pLocal3)->operator[]((long long)nArg2);
    void* pLocal1 = sub_0000000140ABC450(pLocal4, (void*)(long long)nArg3);
    return ((Object_140A8E830*)&((D2Array_140ABC310*)pLocal1)->operator[]((long long)nArg4))->p00;
}

// 0x0000000140A8EAC0
void* sub_0000000140A8EAC0(unsigned char nArg1, unsigned short nArg2, int nArg3)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
#line 1591 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp"
    D2_ASSERT_TEXT((void*)(unsigned long long)(unsigned int)nArg2 < sub_0000000140AD1F30(&pLocal1->nD78), "wIndex < dataTable->treasureClassExTbl.size()");
    if (!nArg2 || (void*)(unsigned long long)(unsigned int)nArg2 >= sub_0000000140AD1F30(&pLocal1->nD78))
    {
        return 0;
    }
    void* pLocal2 = &pLocal1->nD78;
    Object_140A8EAC0_1* pLocal3 = (Object_140A8EAC0_1*)sub_0000000140ABC920(pLocal2, (void*)(unsigned long long)(unsigned int)nArg2);
    if (nArg3 <= 0 || !pLocal3->n00)
    {
        return pLocal3;
    }
    Object_140A8EAC0_2* pLocal4 = (Object_140A8EAC0_2*)(&pLocal3->n150);
    while (pLocal4->n00 == pLocal3->n00 && pLocal4->n02 <= nArg3)
    {
        pLocal3 = (Object_140A8EAC0_1*)pLocal4;
        pLocal4 = (Object_140A8EAC0_2*)(&pLocal3->n150);
    }
    return pLocal3;
}

// 0x0000000140A8EC10
int sub_0000000140A8EC10(unsigned char nArg1, short nArg2, void* pArg3)
{
    return 0;
}

// 0x0000000140A8EC30
unsigned short sub_0000000140A8EC30(unsigned char nArg1, void* pArg2)
{
    return sub_0000000140A94DD0(nArg1, pArg2, 0);
}

// 0x0000000140A8EC60
unsigned short sub_0000000140A8EC60(unsigned char nArg1, void* pArg2)
{
    return sub_0000000140A94DD0(nArg1, pArg2, 1);
}

// 0x0000000140A8EC90
unsigned short sub_0000000140A8EC90(unsigned char nArg1, void* pArg2)
{
    return sub_0000000140A94DD0(nArg1, pArg2, 2);
}

// 0x0000000140A8ECC0
D2SuperUniquesTxt* DATATBLS_GetSuperUniquesTxtRecord(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    if ((unsigned long long)(long long)nArg2 >= (unsigned long long)sub_0000000140AD1F90((Vector_140ABCA00*)&pLocal1->superUniqueTbl))
        return 0;
    Vector_140ABCA00* pLocal2 = (Vector_140ABCA00*)&pLocal1->superUniqueTbl;
    return &pLocal2->operator[]((unsigned long long)(long long)nArg2);
}

// 0x0000000140A8ED40
int sub_0000000140A8ED40(unsigned char nArg1)
{
    Object_140A8ED40* pLocal1 = (Object_140A8ED40*)DataTablesGetInstance(nArg1);
    return sub_0000000140382210((unsigned long long)(sub_0000000140AD1F90(&pLocal1->n1078)));
}

// 0x0000000140A8ED80
void sub_0000000140A8ED80(unsigned char nArg1)
{
    sub_0000000140A94C50(nArg1, (void*)"UniquePrefix", 0);
    sub_0000000140A94C50(nArg1, (void*)"UniqueSuffix", 1);
    sub_0000000140A94C50(nArg1, (void*)"UniqueAppellation", 2);
    DATATBLS_LoadMonLvlTxt(nArg1);
    sub_0000000140A972F0(nArg1);
    DATATBLS_LoadMonUModTxt(nArg1);
    DATATBLS_LoadMonStats2Txt(nArg1);
    DATATBLS_LoadMonPropTxt(nArg1);
    DATATBLS_LoadMonSoundsTxt(nArg1);
    DATATBLS_LoadMonSeqTxt(nArg1);
    sub_0000000140A90740(nArg1);
    DATATBLS_LoadSuperUniquesTxt(nArg1);
    sub_0000000140A9EF80(nArg1);
    DATATBLS_LoadHirelingTxt(nArg1);
    DATATBLS_LoadNpcTxt(nArg1);
    DATATBLS_LoadMonEquipTxt(nArg1);
    sub_0000000140A9FEB0(nArg1);
    sub_0000000140A8F440(nArg1);
    sub_0000000140AA0660(nArg1);
    sub_0000000140924FF0(nArg1, (void*)"moncode", &((D2DataTablesStrc*)DataTablesGetInstance(nArg1))->n12C0);
}

// 0x0000000140A8EEA0
void sub_0000000140A8EEA0(unsigned char nArg1)
{
    sub_0000000140A8F850(nArg1);
    sub_0000000140A9FE60(nArg1);
    sub_0000000140A9FE10(nArg1);
    sub_0000000140A99E80(nArg1);
    DATATBLS_UnloadHirelingTxt(nArg1);
    sub_0000000140A9F2E0(nArg1);
    sub_0000000140A98110(nArg1);
    sub_0000000140A97830(nArg1);
    sub_0000000140A94BD0(nArg1);
    sub_0000000140A9CB70(nArg1);
    sub_0000000140A9E5A0(nArg1);
    sub_0000000140A9A9E0(nArg1);
    sub_0000000140A9F790(nArg1);
    sub_0000000140A97310(nArg1);
    sub_0000000140A9EDD0(nArg1);
    sub_0000000140A94D50(nArg1);
    sub_0000000140AA0AD0(nArg1);
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_00000001404863D0(&pLocal1->n12C0);
    sub_000000014095CA70(&pLocal1->n12C0);
}

// 0x0000000140A8EFA0
void sub_0000000140A8EFA0(unsigned char nArg1)
{
    Object_140A8EFA0* pLocal1 = (Object_140A8EFA0*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"type", 17, 0, 0, &pLocal1->p1400},
        {"equiv1", 22, 0, 2, &pLocal1->p1400},
        {"equiv2", 22, 0, 4, &pLocal1->p1400},
        {"equiv3", 22, 0, 6, &pLocal1->p1400},
        {"strplur", 24, 0, 8, (void*)sub_0000000140924FB0},
        {"element", 13, 0, 10, &pLocal1->n78},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p1400 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 0xA67);
    Object_140A8EFA0_1 tLocal2;
    sub_0000000140ABC130(&pLocal1->n1408, sub_0000000140AAD7C0(&tLocal2, nArg1, (void*)"MonType", aLocal3));
    sub_0000000140948230(&tLocal2);
    pLocal1->n1438 = sub_0000000140382210((unsigned long long)((void*)((unsigned long long)(&((Object_140A8EFA0_2*)sub_00000001408ED550(&pLocal1->n1408))->n1F) / 32)));
    void* pLocal4 = (void*)((long long)sub_00000001408ED550(&pLocal1->n1408) * (long long)pLocal1->n1438);
    void* pLocal5 = &pLocal1->n1420;
    sub_000000014095BC50(pLocal5, pLocal4);
    unsigned long long nLocal6 = 0;
    for (; (void*)nLocal6 < sub_00000001408ED550(&pLocal1->n1408); ++nLocal6)
    {
        void* pLocal7 = &pLocal1->n1420;
        void* pLocal8 = sub_0000000140867EE0(pLocal7, (void*)(nLocal6 * (long long)pLocal1->n1438));
        unsigned long long nLocal9 = 0;
        for (; (void*)nLocal9 < sub_00000001408ED550(&pLocal1->n1408); ++nLocal9)
        {
            int nLocal10 = sub_0000000140382210((unsigned long long)((void*)nLocal9));
            int nLocal11 = sub_0000000140382210((unsigned long long)((void*)nLocal6));
            if (sub_0000000140A9CBD0(nArg1, nLocal11, nLocal10))
            {
                ((int*)pLocal8)[(nLocal9 >> 5)] |= ((int*)gdwBitMasks)[(nLocal9 & 31)];
            }
        }
    }
}

// 0x0000000140A8F3B0
void sub_0000000140A8F3B0(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_0000000140AC9300(&pLocal1->n1408);
    sub_0000000140AD1750(&pLocal1->n1408);
    sub_00000001419D8B70(pLocal1->p1400);
    pLocal1->p1400 = nullptr;
    sub_0000000140956BD0(&pLocal1->n1420);
    sub_000000014095CE30(&pLocal1->n1420);
}

// 0x0000000140A8F440
void sub_0000000140A8F440(unsigned char nArg1)
{
    void* pLocal1 = (void*)"customnpcs";
    Object_140A8F440 tLocal2;
    sub_0000000140426BE0(&tLocal2, pLocal1);
    Object_140A8F440_1 tLocal3;
    sub_0000000140924630(&tLocal3, nArg1, &tLocal2);
    void* pLocal4 = &tLocal3;
    char aLocal5[272];
    sub_0000000140495C10((char*)aLocal5, "%s\\%s%s", sub_000000014033DC20(pLocal4), pLocal1, (void*)".bin");
    char aLocal6[272];
    sub_0000000140495C10((char*)aLocal6, "%s\\%s%s", sub_000000014033DC20(pLocal4), pLocal1, (void*)".txt");
    Object_140A8F440_2* pLocal7 = (Object_140A8F440_2*)DataTablesGetInstance(nArg1);
    if (!sub_00000001419A8ED0(aLocal5) && !sub_00000001419A8ED0(aLocal6))
    {
        Object_140A8F440_3 tLocal8;
        sub_0000000140ABBE30(&pLocal7->n1510, sub_0000000140945F20(&tLocal8));
        sub_0000000140947F90(&tLocal8);
        FreeBuffer(*(Buffer*)(&tLocal3));
        return;
    }
    BinField aLocal10[] = 
    {
        {"class", 17, 0, 0, &pLocal7->nF70},
        {"shouldtalk", 4, 0, 2, nullptr},
        {"talkact", 4, 0, 3, nullptr},
        {"talkfile", 1, 259, 4, nullptr},
        {"talkplayerread", 4, 0, 264, nullptr},
        {"talkwelcomegreeting", 4, 0, 265, nullptr},
        {"talktransporter", 4, 0, 266, nullptr},
        {"talknointro", 4, 0, 267, nullptr},
        {"talkgreetthistime", 4, 0, 268, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140A8F440_4 tLocal9;
    sub_0000000140ABBE30(&pLocal7->n1510, sub_0000000140AAC240(&tLocal9, nArg1, (void*)"customnpcs", aLocal10));
    sub_0000000140947F90(&tLocal9);
    FreeBuffer(*(Buffer*)(&tLocal3));
}

// 0x0000000140A8F850
void sub_0000000140A8F850(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_0000000140AC8FA0(&pLocal1->n1510);
    sub_0000000140AD0C10(&pLocal1->n1510);
}

// 0x0000000140A8F8A0
int sub_0000000140A8F8A0(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    return sub_0000000140382210((unsigned long long)(sub_0000000140AD1DB0(&pLocal1->n12A8)));
}

// 0x0000000140A8F8E0
void* sub_0000000140A8F8E0(unsigned char nArg1, short nArg2)
{
    Object_140A8F8E0* pLocal1 = (Object_140A8F8E0*)DATATBLS_GetMonStatsTxtRecord(nArg1, nArg2);
    if (!pLocal1)
        return nullptr;
    if (pLocal1->n60 < 0 || pLocal1->n60 >= sub_0000000140A8F8A0(nArg1))
        return nullptr;
    D2DataTablesStrc* pLocal2 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    void* pLocal3 = &pLocal2->n12A8;
    return sub_0000000140ABC530(pLocal3, (void*)(long long)pLocal1->n60);
}

// 0x0000000140A8F980
void* sub_0000000140A8F980(unsigned char nArg1, int nArg2)
{
    Object_140A8F980* pLocal1 = (Object_140A8F980*)DATATBLS_GetSuperUniquesTxtRecord(nArg1, nArg2);
    if (!pLocal1)
        return nullptr;
    if (pLocal1->n04 < 0 || pLocal1->n04 >= sub_0000000140A8F8A0(nArg1))
        return nullptr;
    D2DataTablesStrc* pLocal2 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    void* pLocal3 = &pLocal2->n12A8;
    return sub_0000000140ABC530(pLocal3, (void*)(long long)pLocal1->n04);
}

// 0x0000000140A8FA20
void* sub_0000000140A8FA20(void* pArg1)
{
    if (!pArg1 || UnitGetType((UNIT*)pArg1) != 1)
        return nullptr;
    if (MonsterUniqueTestFlag(pArg1, 2))
        return sub_0000000140A8F980(UnitGetGameVersion((UNIT const*)pArg1), ((short(*)(void*))sub_0000000140A80850)(pArg1));
    else
        return sub_0000000140A8F8E0(UnitGetGameVersion((UNIT const*)pArg1), UnitGetClassEx((UNIT*)pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 0xD0D));
}

// 0x0000000140A8FAD0
static void sub_0000000140A8FAD0(unsigned char nArg1, unsigned long long nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    unsigned long long nLocal2 = 0;
    for (; nLocal2 < nArg2; ++nLocal2)
    {
        short nLocal3 = (short)((Object_140A8FAD0*)&((Vector_1403A7050*)((unsigned char*)&pLocal1->monsterStats))->operator[](nLocal2))->n32;
        if (nLocal3 < 0 || (unsigned long long)(long long)nLocal3 >= nArg2)
        {
            ((Object_140A8FAD0*)&((Vector_1403A7050*)((unsigned char*)&pLocal1->monsterStats))->operator[](nLocal2))->n32 = sub_0000000140AB66D0((long long)nLocal2);
            nLocal3 = (short)sub_0000000140AB66D0((long long)nLocal2);
        }
        Object_140A8FAD0_2* pLocal4 = (Object_140A8FAD0_2*)sub_0000000140B537C0(0, nLocal3, 2, 1, 0, nArg1);
        unsigned int nLocal5 = pLocal4->n0C;
        if ((long long)nLocal3 != nLocal2 && ((Object_140A8FAD0*)&((Vector_1403A7050*)((unsigned char*)&pLocal1->monsterStats))->operator[]((long long)nLocal3))->n68 > 0)
        {
            nLocal5 = ((Object_140A8FAD0*)&((Vector_1403A7050*)((unsigned char*)&pLocal1->monsterStats))->operator[](nLocal2))->n68 * nLocal5 / (unsigned int)((Object_140A8FAD0*)&((Vector_1403A7050*)((unsigned char*)&pLocal1->monsterStats))->operator[]((long long)nLocal3))->n68;
        }
#line 47 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp"
        D2_ASSERT_TEXT(nLocal5 >= 0 && nLocal5 <= 0x7FFF, "nWalkAnimRate >= 0 && nWalkAnimRate <= 32767");
        int nLocal6;
        if ((nLocal5 > 0 ? nLocal5 : 0) < 0x7FFF)
        {
            nLocal6 = nLocal5 > 0 ? (int)nLocal5 : 0;
        }
        else
        {
            nLocal6 = 0x7FFF;
        }
        ((Object_140A8FAD0*)&((Vector_1403A7050*)((unsigned char*)&pLocal1->monsterStats))->operator[](nLocal2))->n6C = (short)(*(unsigned short*)((char*)&nLocal6 + 0));
        unsigned int nLocal7 = 0;
        if (nLocal2 >= 410)
        {
            pLocal4 = (Object_140A8FAD0_2*)sub_0000000140B537C0(0, nLocal3, 15, 1, 0, nArg1);
            nLocal7 = pLocal4->n0C;
        }
        else
        {
            void* pLocal8 = (unsigned char*)&pLocal1->monsterStats;
            nLocal7 = ((Object_140A8FAD0*)&((Vector_1403A7050*)pLocal8)->operator[]((long long)nLocal3))->n6C / 2;
        }
        if ((long long)nLocal3 != nLocal2 && ((Object_140A8FAD0*)&((Vector_1403A7050*)((unsigned char*)&pLocal1->monsterStats))->operator[]((long long)nLocal3))->n6A > 0)
        {
            nLocal7 = ((Object_140A8FAD0*)&((Vector_1403A7050*)((unsigned char*)&pLocal1->monsterStats))->operator[](nLocal2))->n6A * nLocal7 / (unsigned int)((Object_140A8FAD0*)&((Vector_1403A7050*)((unsigned char*)&pLocal1->monsterStats))->operator[]((long long)nLocal3))->n6A;
        }
#line 65 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp"
        D2_ASSERT_TEXT(nLocal7 >= 0 && nLocal7 <= 0x7FFF, "nRunAnimRate >= 0 && nRunAnimRate <= 32767");
        int nLocal9;
        if ((nLocal7 > 0 ? nLocal7 : 0) < 0x7FFF)
        {
            nLocal9 = nLocal7 > 0 ? (int)nLocal7 : 0;
        }
        else
        {
            nLocal9 = 0x7FFF;
        }
        ((Object_140A8FAD0*)&((Vector_1403A7050*)((unsigned char*)&pLocal1->monsterStats))->operator[](nLocal2))->n6E = *(unsigned short*)((char*)&nLocal9 + 0);
    }
}

// 0x0000000140A8FF50
static void sub_0000000140A8FF50(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    unsigned long long nLocal2 = 0;
    for (; (void*)nLocal2 < sub_00000001403A9670((unsigned char*)&pLocal1->monsterStats); ++nLocal2)
    {
        short nLocal3 = ((Object_140A8FF50_1*)&((Vector_1403A7050*)((unsigned char*)&pLocal1->monsterStats))->operator[](nLocal2))->n32;
        if (nLocal3 < 0)
        {
            ((Object_140A8FF50_1*)&((Vector_1403A7050*)((unsigned char*)&pLocal1->monsterStats))->operator[](nLocal2))->n32 = nLocal3;
        }
        int nLocal4 = 0;
        int nLocal5 = 0;
        short nLocal6 = nLocal3;
        do
        {
            if (((Object_140A8FF50_1*)&((Vector_1403A7050*)((unsigned char*)&pLocal1->monsterStats))->operator[]((long long)nLocal6))->n32 != nLocal3)
            {
                DebugTrace("BaseId/NextInClass chain -- unexpected baseid for monster '%s' (%d)", sub_00000001419D95A0(pLocal1->hMonsterStatsIdx, ((Object_140A8FF50_1*)&((Vector_1403A7050*)((unsigned char*)&pLocal1->monsterStats))->operator[]((long long)nLocal6))->n00, 0), ((Object_140A8FF50_1*)&((Vector_1403A7050*)((unsigned char*)&pLocal1->monsterStats))->operator[]((long long)nLocal6))->n00);
            }
            if ((long long)nLocal6 == nLocal2)
            {
                nLocal4 = 1;
                ((Object_140A8FF50_1*)&((Vector_1403A7050*)((unsigned char*)&pLocal1->monsterStats))->operator[](nLocal2))->n86 = *(unsigned char*)((char*)&nLocal5 + 0);
            }
            ++nLocal5;
            if (nLocal6 == ((Object_140A8FF50_1*)&((Vector_1403A7050*)((unsigned char*)&pLocal1->monsterStats))->operator[]((long long)nLocal6))->n34)
            {
                DebugTrace("BaseId/NextInClass chain -- monster '%s' (%d) pointing to itself", sub_00000001419D95A0(pLocal1->hMonsterStatsIdx, ((Object_140A8FF50_1*)&((Vector_1403A7050*)((unsigned char*)&pLocal1->monsterStats))->operator[]((long long)nLocal6))->n00, 0), ((Object_140A8FF50_1*)&((Vector_1403A7050*)((unsigned char*)&pLocal1->monsterStats))->operator[]((long long)nLocal6))->n00);
                break;
            }
            nLocal6 = ((Object_140A8FF50_1*)&((Vector_1403A7050*)((unsigned char*)&pLocal1->monsterStats))->operator[]((long long)nLocal6))->n34;
            if (nLocal5 > 255)
            {
                DebugTrace("BaseId/NextInClass chain exceeded 255 entries at monster '%s' (%d)", sub_00000001419D95A0(pLocal1->hMonsterStatsIdx, ((Object_140A8FF50_1*)&((Vector_1403A7050*)((unsigned char*)&pLocal1->monsterStats))->operator[]((long long)nLocal6))->n00, 0), ((Object_140A8FF50_1*)&((Vector_1403A7050*)((unsigned char*)&pLocal1->monsterStats))->operator[]((long long)nLocal6))->n00);
                break;
            }
        } while (nLocal6 >= 0);
        if (!nLocal4)
        {
            DebugTrace("BaseId/NextInClass monster '%s' (%d) not found in chain", sub_00000001419D95A0(pLocal1->hMonsterStatsIdx, ((Object_140A8FF50_1*)&((Vector_1403A7050*)((unsigned char*)&pLocal1->monsterStats))->operator[](nLocal2))->n00, 0), ((Object_140A8FF50_1*)&((Vector_1403A7050*)((unsigned char*)&pLocal1->monsterStats))->operator[](nLocal2))->n00);
        }
        ((Object_140A8FF50_1*)&((Vector_1403A7050*)((unsigned char*)&pLocal1->monsterStats))->operator[](nLocal2))->n85 = *(unsigned char*)((char*)&nLocal5 + 0);
        ((Object_140A8FF50_1*)&((Vector_1403A7050*)((unsigned char*)&pLocal1->monsterStats))->operator[](nLocal2))->n60 = 0x7FFF;
    }
}

// 0x0000000140A90440
static void sub_0000000140A90440(unsigned char nArg1, char* pArg2, Object_140A90440* pArg3, int nArg4, void* pArg5, int nArg6)
{
    if (!pArg3)
        return;
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    Object_140A90440* pLocal2 = pArg3;
    pLocal2 = (Object_140A90440*)((long long)pLocal2 + (long long)nArg4);
    Object_140A90440* pLocal3 = pLocal2;
    pLocal3->n00 = 0;
    pLocal3->n02 = -1;
    if (bcIsStrNullOrEmpty(pArg2) || !pArg2[0])
        return;
    int nLocal4 = sub_00000001419D9380(pLocal1->p1090, pArg2, 0);
    if (nLocal4 >= 0)
    {
        pLocal3->n00 = 2;
        pLocal3->n02 = (short)nLocal4;
        return;
    }
    nLocal4 = sub_00000001419D9380(pLocal1->hMonsterStatsIdx, pArg2, 0);
    if (nLocal4 >= 0)
    {
        pLocal3->n00 = 1;
        pLocal3->n02 = (short)nLocal4;
        return;
    }
    LogWrite((char const*)"DataTables", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 226, (char const*)"Unknown monster name %s! Line %d\n", pArg2, nArg6);
}

// 0x0000000140A905C0
void sub_0000000140A905C0(unsigned char nArg1, void* pArg2, Object_140A905C0* pArg3, int nArg4)
{
    if (!pArg3)
        return;
    if (nArg4 < 0 || nArg4 >= 8)
        return;
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    Object_140A905C0* pLocal2 = pArg3;
    pLocal2->ac1D4[nArg4] = 0;
    pLocal2->an1DC[nArg4] = -1;
    if (pLocal2->an1C4[nArg4] < 0)
        return;
    if (!pArg2)
        return;
    if (strlen((const char*)pArg2) <= 3)
    {
        int nLocal3;
        sub_00000001404D1020((Registry_1409A3300*)(&nLocal3), pArg2);
        int nLocal4;
        sub_0000000140A8C950(&nLocal3, &nLocal4);
        pLocal2->ac1D4[nArg4] = FOG_GetLinkIndexByCode(pLocal1->pB8, nLocal4, 1);
        if (pLocal2->ac1D4[nArg4] >= 0 && pLocal2->ac1D4[nArg4] != 14)
            return;
    }
    pLocal2->ac1D4[nArg4] = 14;
    pLocal2->an1DC[nArg4] = sub_00000001419D9380(pLocal1->p1170, pArg2, 1);
}

// 0x0000000140A90740
void sub_0000000140A90740(unsigned char nArg1)
{
    Object_140A90740* pLocal1 = (Object_140A90740*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"Id", 19, 47, 0, &pLocal1->pF70},
        {"BaseId", 22, 0, 50, &pLocal1->pF70},
        {"NextInClass", 22, 0, 52, &pLocal1->pF70},
        {"NameStr", 24, 0, 54, (void*)sub_0000000140924FB0},
        {"DescStr", 24, 0, 56, (void*)sub_0000000140924FB0},
        {"Code", 9, 0, 68, nullptr},
        {"TransLvl", 4, 0, 136, nullptr},
        {"MonSound", 22, 0, 72, &pLocal1->nF90},
        {"UMonSound", 22, 0, 74, &pLocal1->nF90},
        {"MonStatsEx", 22, 0, 76, &pLocal1->nFB0},
        {"MonType", 22, 0, 80, &pLocal1->n1400},
        {"MonProp", 22, 0, 78, &pLocal1->n13E0},
        {"AI", 22, 0, 82, &pLocal1->n218},
        {"spawn", 22, 0, 84, &pLocal1->pF70},
        {"spawnx", 4, 0, 86, nullptr},
        {"spawny", 4, 0, 87, nullptr},
        {"spawnmode", 13, 0, 88, &pLocal1->nB8},
        {"minion1", 22, 0, 90, &pLocal1->pF70},
        {"minion2", 22, 0, 92, &pLocal1->pF70},
        {"PartyMin", 4, 0, 98, nullptr},
        {"PartyMax", 4, 0, 99, nullptr},
        {"Rarity", 4, 0, 100, nullptr},
        {"MinGrp", 4, 0, 101, nullptr},
        {"MaxGrp", 4, 0, 102, nullptr},
        {"sparsePopulate", 4, 0, 103, nullptr},
        {"Velocity", 3, 0, 104, nullptr},
        {"Run", 3, 0, 106, nullptr},
        {"Align", 4, 0, 135, nullptr},
        {"enabled", 29, 25, 60, nullptr},
        {"rangedtype", 29, 28, 60, nullptr},
        {"placespawn", 29, 23, 60, nullptr},
        {"isSpawn", 29, 0, 60, nullptr},
        {"isMelee", 29, 1, 60, nullptr},
        {"noRatio", 29, 2, 60, nullptr},
        {"SetBoss", 29, 4, 60, nullptr},
        {"BossXfer", 29, 5, 60, nullptr},
        {"boss", 29, 6, 60, nullptr},
        {"primeevil", 29, 7, 60, nullptr},
        {"opendoors", 29, 3, 60, nullptr},
        {"npc", 29, 8, 60, nullptr},
        {"interact", 29, 9, 60, nullptr},
        {"inventory", 29, 24, 60, nullptr},
        {"inTown", 29, 10, 60, nullptr},
        {"lUndead", 29, 11, 60, nullptr},
        {"hUndead", 29, 12, 60, nullptr},
        {"demon", 29, 13, 60, nullptr},
        {"flying", 29, 14, 60, nullptr},
        {"killable", 29, 15, 60, nullptr},
        {"switchai", 29, 16, 60, nullptr},
        {"noaura", 29, 27, 60, nullptr},
        {"nomultishot", 29, 17, 60, nullptr},
        {"nopreventmonsterheal", 29, 32, 60, nullptr},
        {"neverCount", 29, 18, 60, nullptr},
        {"petIgnore", 29, 19, 60, nullptr},
        {"deathDmg", 29, 20, 60, nullptr},
        {"genericSpawn", 29, 21, 60, nullptr},
        {"zoo", 29, 22, 60, nullptr},
        {"CannotDesecrate", 29, 30, 60, nullptr},
        {"CannotHerald", 29, 31, 60, nullptr},
        {"rightArmItemType", 15, 0, 128, &pLocal1->n1340},
        {"leftArmItemType", 15, 0, 130, &pLocal1->n1340},
        {"canNotUseTwoHandedItems", 29, 29, 60, nullptr},
        {"MissA1", 22, 0, 112, &pLocal1->n1138},
        {"MissA2", 22, 0, 114, &pLocal1->n1138},
        {"MissS1", 22, 0, 116, &pLocal1->n1138},
        {"MissS2", 22, 0, 118, &pLocal1->n1138},
        {"MissS3", 22, 0, 120, &pLocal1->n1138},
        {"MissS4", 22, 0, 122, &pLocal1->n1138},
        {"MissC", 22, 0, 124, &pLocal1->n1138},
        {"MissSQ", 22, 0, 126, &pLocal1->n1138},
        {"TreasureClass", 22, 0, 192, &pLocal1->nD70},
        {"TreasureClassChamp", 22, 0, 194, &pLocal1->nD70},
        {"TreasureClassUnique", 22, 0, 196, &pLocal1->nD70},
        {"TreasureClassQuest", 22, 0, 198, &pLocal1->nD70},
        {"TreasureClassDesecrated", 22, 0, 200, &pLocal1->nD70},
        {"TreasureClassDesecratedChamp", 22, 0, 202, &pLocal1->nD70},
        {"TreasureClassDesecratedUnique", 22, 0, 204, &pLocal1->nD70},
        {"TreasureClassHerald", 22, 0, 206, &pLocal1->nD70},
        {"TreasureClass(N)", 22, 0, 208, &pLocal1->nD70},
        {"TreasureClassChamp(N)", 22, 0, 210, &pLocal1->nD70},
        {"TreasureClassUnique(N)", 22, 0, 212, &pLocal1->nD70},
        {"TreasureClassQuest(N)", 22, 0, 214, &pLocal1->nD70},
        {"TreasureClassDesecrated(N)", 22, 0, 216, &pLocal1->nD70},
        {"TreasureClassDesecratedChamp(N)", 22, 0, 218, &pLocal1->nD70},
        {"TreasureClassDesecratedUnique(N)", 22, 0, 220, &pLocal1->nD70},
        {"TreasureClassHerald(N)", 22, 0, 222, &pLocal1->nD70},
        {"TreasureClass(H)", 22, 0, 224, &pLocal1->nD70},
        {"TreasureClassChamp(H)", 22, 0, 226, &pLocal1->nD70},
        {"TreasureClassUnique(H)", 22, 0, 228, &pLocal1->nD70},
        {"TreasureClassQuest(H)", 22, 0, 230, &pLocal1->nD70},
        {"TreasureClassDesecrated(H)", 22, 0, 232, &pLocal1->nD70},
        {"TreasureClassDesecratedChamp(H)", 22, 0, 234, &pLocal1->nD70},
        {"TreasureClassDesecratedUnique(H)", 22, 0, 236, &pLocal1->nD70},
        {"TreasureClassHerald(H)", 22, 0, 238, &pLocal1->nD70},
        {"TCQuestId", 4, 0, 240, nullptr},
        {"TCQuestCP", 4, 0, 241, nullptr},
        {"threat", 4, 0, 137, nullptr},
        {"aidel", 4, 0, 138, nullptr},
        {"aidel(N)", 4, 0, 139, nullptr},
        {"aidel(H)", 4, 0, 140, nullptr},
        {"aidist", 4, 0, 141, nullptr},
        {"aidist(N)", 4, 0, 142, nullptr},
        {"aidist(H)", 4, 0, 143, nullptr},
        {"aip1", 3, 0, 144, nullptr},
        {"aip1(N)", 3, 0, 146, nullptr},
        {"aip1(H)", 3, 0, 148, nullptr},
        {"aip2", 3, 0, 150, nullptr},
        {"aip2(N)", 3, 0, 152, nullptr},
        {"aip2(H)", 3, 0, 154, nullptr},
        {"aip3", 3, 0, 156, nullptr},
        {"aip3(N)", 3, 0, 158, nullptr},
        {"aip3(H)", 3, 0, 160, nullptr},
        {"aip4", 3, 0, 162, nullptr},
        {"aip4(N)", 3, 0, 164, nullptr},
        {"aip4(H)", 3, 0, 166, nullptr},
        {"aip5", 3, 0, 168, nullptr},
        {"aip5(N)", 3, 0, 170, nullptr},
        {"aip5(H)", 3, 0, 172, nullptr},
        {"aip6", 3, 0, 174, nullptr},
        {"aip6(N)", 3, 0, 176, nullptr},
        {"aip6(H)", 3, 0, 178, nullptr},
        {"aip7", 3, 0, 180, nullptr},
        {"aip7(N)", 3, 0, 182, nullptr},
        {"aip7(H)", 3, 0, 184, nullptr},
        {"aip8", 3, 0, 186, nullptr},
        {"aip8(N)", 3, 0, 188, nullptr},
        {"aip8(H)", 3, 0, 190, nullptr},
        {"Level", 3, 0, 252, nullptr},
        {"Level(N)", 3, 0, 254, nullptr},
        {"Level(H)", 3, 0, 256, nullptr},
        {"SkillDamage", 22, 0, 250, &pLocal1->n11C8},
        {"ShieldBlockOverride", 4, 0, 132, nullptr},
        {"Drain", 4, 0, 242, nullptr},
        {"Drain(N)", 4, 0, 243, nullptr},
        {"Drain(H)", 4, 0, 244, nullptr},
        {"ToBlock", 4, 0, 245, nullptr},
        {"ToBlock(N)", 4, 0, 246, nullptr},
        {"ToBlock(H)", 4, 0, 247, nullptr},
        {"Crit", 4, 0, 248, nullptr},
        {"MinHP", 3, 0, 258, nullptr},
        {"MinHP(N)", 3, 0, 260, nullptr},
        {"MinHP(H)", 3, 0, 262, nullptr},
        {"MaxHP", 3, 0, 264, nullptr},
        {"MaxHP(N)", 3, 0, 266, nullptr},
        {"MaxHP(H)", 3, 0, 268, nullptr},
        {"AC", 3, 0, 270, nullptr},
        {"AC(N)", 3, 0, 272, nullptr},
        {"AC(H)", 3, 0, 274, nullptr},
        {"Exp", 3, 0, 294, nullptr},
        {"Exp(N)", 3, 0, 296, nullptr},
        {"Exp(H)", 3, 0, 298, nullptr},
        {"A1TH", 3, 0, 276, nullptr},
        {"A1TH(N)", 3, 0, 278, nullptr},
        {"A1TH(H)", 3, 0, 280, nullptr},
        {"A1MinD", 3, 0, 300, nullptr},
        {"A1MinD(N)", 3, 0, 302, nullptr},
        {"A1MinD(H)", 3, 0, 304, nullptr},
        {"A1MaxD", 3, 0, 306, nullptr},
        {"A1MaxD(N)", 3, 0, 308, nullptr},
        {"A1MaxD(H)", 3, 0, 310, nullptr},
        {"A2TH", 3, 0, 282, nullptr},
        {"A2TH(N)", 3, 0, 284, nullptr},
        {"A2TH(H)", 3, 0, 286, nullptr},
        {"A2MinD", 3, 0, 312, nullptr},
        {"A2MinD(N)", 3, 0, 314, nullptr},
        {"A2MinD(H)", 3, 0, 316, nullptr},
        {"A2MaxD", 3, 0, 318, nullptr},
        {"A2MaxD(N)", 3, 0, 320, nullptr},
        {"A2MaxD(H)", 3, 0, 322, nullptr},
        {"S1TH", 3, 0, 288, nullptr},
        {"S1TH(N)", 3, 0, 290, nullptr},
        {"S1TH(H)", 3, 0, 292, nullptr},
        {"S1MinD", 3, 0, 324, nullptr},
        {"S1MinD(N)", 3, 0, 326, nullptr},
        {"S1MinD(H)", 3, 0, 328, nullptr},
        {"S1MaxD", 3, 0, 330, nullptr},
        {"S1MaxD(N)", 3, 0, 332, nullptr},
        {"S1MaxD(H)", 3, 0, 334, nullptr},
        {"El1Mode", 13, 0, 336, &pLocal1->nB8},
        {"El1Type", 13, 0, 339, &pLocal1->n78},
        {"El1Pct", 4, 0, 342, nullptr},
        {"El1Pct(N)", 4, 0, 343, nullptr},
        {"El1Pct(H)", 4, 0, 344, nullptr},
        {"El1MinD", 3, 0, 352, nullptr},
        {"El1MinD(N)", 3, 0, 354, nullptr},
        {"El1MinD(H)", 3, 0, 356, nullptr},
        {"El1MaxD", 3, 0, 370, nullptr},
        {"El1MaxD(N)", 3, 0, 372, nullptr},
        {"El1MaxD(H)", 3, 0, 374, nullptr},
        {"El1Dur", 3, 0, 388, nullptr},
        {"El1Dur(N)", 3, 0, 390, nullptr},
        {"El1Dur(H)", 3, 0, 392, nullptr},
        {"El2Mode", 13, 0, 337, &pLocal1->nB8},
        {"El2Type", 13, 0, 340, &pLocal1->n78},
        {"El2Pct", 4, 0, 345, nullptr},
        {"El2Pct(N)", 4, 0, 346, nullptr},
        {"El2Pct(H)", 4, 0, 347, nullptr},
        {"El2MinD", 3, 0, 358, nullptr},
        {"El2MinD(N)", 3, 0, 360, nullptr},
        {"El2MinD(H)", 3, 0, 362, nullptr},
        {"El2MaxD", 3, 0, 376, nullptr},
        {"El2MaxD(N)", 3, 0, 378, nullptr},
        {"El2MaxD(H)", 3, 0, 380, nullptr},
        {"El2Dur", 3, 0, 394, nullptr},
        {"El2Dur(N)", 3, 0, 396, nullptr},
        {"El2Dur(H)", 3, 0, 398, nullptr},
        {"El3Mode", 13, 0, 338, &pLocal1->nB8},
        {"El3Type", 13, 0, 341, &pLocal1->n78},
        {"El3Pct", 4, 0, 348, nullptr},
        {"El3Pct(N)", 4, 0, 349, nullptr},
        {"El3Pct(H)", 4, 0, 350, nullptr},
        {"El3MinD", 3, 0, 364, nullptr},
        {"El3MinD(N)", 3, 0, 366, nullptr},
        {"El3MinD(H)", 3, 0, 368, nullptr},
        {"El3MaxD", 3, 0, 382, nullptr},
        {"El3MaxD(N)", 3, 0, 384, nullptr},
        {"El3MaxD(H)", 3, 0, 386, nullptr},
        {"El3Dur", 3, 0, 400, nullptr},
        {"El3Dur(N)", 3, 0, 402, nullptr},
        {"El3Dur(H)", 3, 0, 404, nullptr},
        {"ColdEffect", 4, 0, 442, nullptr},
        {"ColdEffect(N)", 4, 0, 443, nullptr},
        {"ColdEffect(H)", 4, 0, 444, nullptr},
        {"ResDm", 3, 0, 406, nullptr},
        {"ResDm(N)", 3, 0, 408, nullptr},
        {"ResDm(H)", 3, 0, 410, nullptr},
        {"ResMa", 3, 0, 412, nullptr},
        {"ResMa(N)", 3, 0, 414, nullptr},
        {"ResMa(H)", 3, 0, 416, nullptr},
        {"ResFi", 3, 0, 418, nullptr},
        {"ResFi(N)", 3, 0, 420, nullptr},
        {"ResFi(H)", 3, 0, 422, nullptr},
        {"ResLi", 3, 0, 424, nullptr},
        {"ResLi(N)", 3, 0, 426, nullptr},
        {"ResLi(H)", 3, 0, 428, nullptr},
        {"ResCo", 3, 0, 430, nullptr},
        {"ResCo(N)", 3, 0, 432, nullptr},
        {"ResCo(H)", 3, 0, 434, nullptr},
        {"ResPo", 3, 0, 436, nullptr},
        {"ResPo(N)", 3, 0, 438, nullptr},
        {"ResPo(H)", 3, 0, 440, nullptr},
        {"SendSkills", 8, 0, 448, nullptr},
        {"Skill1", 22, 0, 452, &pLocal1->n11C8},
        {"Sk1mode", 26, 0, 0, (void*)sub_0000000140A905C0},
        {"Sk1lvl", 4, 0, 492, nullptr},
        {"Skill2", 22, 0, 454, &pLocal1->n11C8},
        {"Sk2mode", 26, 0, 1, (void*)sub_0000000140A905C0},
        {"Sk2lvl", 4, 0, 493, nullptr},
        {"Skill3", 22, 0, 456, &pLocal1->n11C8},
        {"Sk3mode", 26, 0, 2, (void*)sub_0000000140A905C0},
        {"Sk3lvl", 4, 0, 494, nullptr},
        {"Skill4", 22, 0, 458, &pLocal1->n11C8},
        {"Sk4mode", 26, 0, 3, (void*)sub_0000000140A905C0},
        {"Sk4lvl", 4, 0, 495, nullptr},
        {"Skill5", 22, 0, 460, &pLocal1->n11C8},
        {"Sk5mode", 26, 0, 4, (void*)sub_0000000140A905C0},
        {"Sk5lvl", 4, 0, 496, nullptr},
        {"Skill6", 22, 0, 462, &pLocal1->n11C8},
        {"Sk6mode", 26, 0, 5, (void*)sub_0000000140A905C0},
        {"Sk6lvl", 4, 0, 497, nullptr},
        {"Skill7", 22, 0, 464, &pLocal1->n11C8},
        {"Sk7mode", 26, 0, 6, (void*)sub_0000000140A905C0},
        {"Sk7lvl", 4, 0, 498, nullptr},
        {"Skill8", 22, 0, 466, &pLocal1->n11C8},
        {"Sk8mode", 26, 0, 7, (void*)sub_0000000140A905C0},
        {"Sk8lvl", 4, 0, 499, nullptr},
        {"DamageRegen", 2, 0, 500, nullptr},
        {"SplEndDeath", 4, 0, 504, nullptr},
        {"SplGetModeChart", 4, 0, 505, nullptr},
        {"SplEndGeneric", 4, 0, 506, nullptr},
        {"SplClientEnd", 4, 0, 507, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->pF70 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 574);
    Object_140A90740_1 tLocal2;
    sub_0000000140ABBCB0(&pLocal1->nF58, sub_0000000140AABA30(&tLocal2, nArg1, (void*)"monstats", aLocal3));
    sub_0000000140947D90(&tLocal2);
    BinField aLocal5[] = 
    {
        {"class", 22, 0, 0, &pLocal1->pF70},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140A90740_2 tLocal4;
    sub_0000000140ABC1F0(&pLocal1->n1060, sub_0000000140AADFD0(&tLocal4, nArg1, (void*)"wanderingmon", aLocal5));
    sub_0000000140948390(&tLocal4);
#line 584 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp"
    D2_ASSERT_TEXT(sub_00000001403A9670(&pLocal1->nF58) < (void*)0x7FFF, "dataTable->monsterStats.size() < 32767");
    sub_0000000140A8FF50(nArg1);
    sub_0000000140A8FAD0(nArg1, (unsigned long long)sub_00000001403A9670(&pLocal1->nF58));
    sub_00000001419DA690((Object_1419DDE00*)(&pLocal1->n2700), (void*)"MonStats", (Object_1419DA690*)aLocal3);
}

// 0x0000000140A94BD0
void sub_0000000140A94BD0(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_0000000140AC8DC0((unsigned char*)&pLocal1->monsterStats);
    sub_0000000140AD05D0((unsigned char*)&pLocal1->monsterStats);
    sub_00000001419D8B70(pLocal1->hMonsterStatsIdx);
    sub_0000000140AC9420(&pLocal1->n1060);
    sub_0000000140AD1B10(&pLocal1->n1060);
}

// 0x0000000140A94C50
void sub_0000000140A94C50(unsigned char nArg1, void* pArg2, int nArg3)
{
    D2DataTablesStrc_in94C50* pLocal1 = (D2DataTablesStrc_in94C50*)((const D2DataTablesStrc_in94C50*)DataTablesGetInstance(nArg1));
    Object_140A94C50 tLocal2;
    tLocal2.p00 = (void*)"Name";
    tLocal2.n08 = 24;
    tLocal2.n0C = 0;
    tLocal2.p10 = nullptr;
    tLocal2.p18 = (void*)sub_0000000140924FB0;
    tLocal2.p20 = (void*)"end";
    tLocal2.n28 = 0;
    tLocal2.n2C = 0;
    tLocal2.p30 = nullptr;
    tLocal2.p38 = nullptr;
    if (nArg3 < 0 || nArg3 >= 3)
        return;
    Object_140A94C50_1 tLocal3;
    sub_0000000140ABBD70(&pLocal1->at1950[nArg3], sub_0000000140AABF90(&tLocal3, nArg1, pArg2, &tLocal2));
    sub_0000000140947DD0(&tLocal3);
}

// 0x0000000140A94D50
void sub_0000000140A94D50(unsigned char nArg1)
{
    D2DataTablesStrc_in94D50* pLocal1 = (D2DataTablesStrc_in94D50*)((const D2DataTablesStrc_in94D50*)DataTablesGetInstance(nArg1));
    for (int nLocal2 = 0; nLocal2 < 3; ++nLocal2)
    {
        sub_0000000140AC8E80(&pLocal1->at1950[nLocal2]);
        sub_0000000140AD0850(&pLocal1->at1950[nLocal2]);
    }
}

// 0x0000000140A94DD0
int sub_0000000140A94DD0(unsigned char nArg1, void* pArg2, int nArg3)
{
    if (!pArg2)
        return 0;
    D2DataTablesStrc_in94DD0* pLocal1 = (D2DataTablesStrc_in94DD0*)((const D2DataTablesStrc_in94DD0*)DataTablesGetInstance(nArg1));
    void* pLocal2 = sub_0000000140AD1DF0(&pLocal1->at1950[nArg3]);
    if (!pLocal2)
        return 0;
    int nLocal3 = sub_0000000140382210((unsigned long long)pLocal2);
    D2SeedStrc* pLocal4 = UNITS_GetSeed((UNIT*)pArg2);
    unsigned int nLocal5 = sub_0000000140491100(pLocal4, nLocal3);
    Object_140A94DD0* pLocal6 = &pLocal1->at1950[nArg3];
    if (!*(unsigned short*)sub_0000000140ABC610(pLocal6, (void*)(unsigned long long)nLocal5))
        return 0;
    return *(unsigned short*)sub_0000000140ABC610(pLocal6, (void*)(unsigned long long)nLocal5);
}

// 0x0000000140A94EC0
void* sub_0000000140A94EC0(unsigned char nArg1, void* pArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_00000001419D9570(pLocal1->pD70, pArg2);
    return sub_0000000140AB5270((Object_140AB5270*)(&pLocal1->nD78));
}

// 0x0000000140A94F10
void sub_0000000140A94F10(Object_140A94F10* pArg1, void* pArg2)
{
#line 894 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp"
    D2_ASSERT_TEXT(sub_0000000140AD1F50(&pArg1->n38) < pArg2, "ptTC->entries.size() < nodes");
    void* pLocal1 = &pArg1->n38;
    sub_0000000140ACFFE0(pLocal1, pArg2);
}

// 0x0000000140A94F90
void* DATATBLS_AddTreasureClassInfo(Object_140A94F90_1* pArg1)
{
    Object_140A94F90* pLocal1 = (Object_140A94F90*)sub_0000000140AD1F50(&pArg1->n38);
    sub_0000000140A94F10((Object_140A94F10*)pArg1, &pLocal1->n01);
    int nLocal2 = pArg1->n10;
    void* pLocal3 = &pArg1->n38;
    *(int*)sub_0000000140ABC990(pLocal3, pLocal1) = nLocal2;
    int nLocal4 = pArg1->n14;
    void* pLocal5 = &pArg1->n38;
    ((Object_140A94F90_2*)sub_0000000140ABC990(pLocal5, pLocal1))->n04 = nLocal4;
    void* pLocal6 = &pArg1->n38;
    return sub_0000000140ABC990(pLocal6, pLocal1);
}

// 0x0000000140A95050
void DATATBLS_UpdateTreasureClassProbabilities(Object_140A95050_1* pArg1, Object_140A95050* pArg2, int nArg3, int nArg4)
{
    unsigned long long nLocal1 = pArg2 - (Object_140A95050*)sub_0000000140AC96C0(&pArg1->n38);
#line 915 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp"
    D2_ASSERT_TEXT((long long)nLocal1 >= 0 && nLocal1 < (unsigned long long)sub_0000000140AD1F50(&pArg1->n38), "nNodeIdx >= 0 && size_t(nNodeIdx) < ptTC->entries.size()");
    do
    {
        int nLocal2;
        if (nLocal1 == (unsigned long long)((char*)sub_0000000140AD1F50(&pArg1->n38) - 1))
            nLocal2 = pArg1->n14 - pArg2->n04;
        else
        {
            void* pLocal3 = &pArg1->n38;
            nLocal2 = ((Object_140A95050_2*)sub_0000000140ABC990(pLocal3, (void*)(nLocal1 + 1)))->n04 - pArg2->n04;
        }
        if (nLocal2 == nArg3)
            break;
        int nLocal4 = nArg3 - nLocal2;
        pArg1->n14 += nLocal4;
        for (long long nLocal5 = nLocal1 + 1; (unsigned long long)nLocal5 < (unsigned long long)sub_0000000140AD1F50(&pArg1->n38); ++nLocal5)
        {
            void* pLocal6 = &pArg1->n38;
            int* pLocal7 = (int*)(&((Object_140A95050_3*)sub_0000000140ABC990(pLocal6, (void*)nLocal5))->n04);
            *pLocal7 += nLocal4;
        }
    } while (0);
    if (nArg4 != 0)
        return;
    do
    {
        int nLocal8;
        if (nLocal1 == (unsigned long long)((char*)sub_0000000140AD1F50(&pArg1->n38) - 1))
            nLocal8 = pArg1->n10 - pArg2->n00;
        else
        {
            void* pLocal9 = &pArg1->n38;
            nLocal8 = *(int*)sub_0000000140ABC990(pLocal9, (void*)(nLocal1 + 1)) - pArg2->n00;
        }
        if (nLocal8 == nArg3)
            break;
        int nLocal10 = nArg3 - nLocal8;
        pArg1->n10 += nLocal10;
        for (long long nLocal11 = nLocal1 + 1; (unsigned long long)nLocal11 < (unsigned long long)sub_0000000140AD1F50(&pArg1->n38); ++nLocal11)
        {
            void* pLocal12 = &pArg1->n38;
            int* pLocal13 = (int*)sub_0000000140ABC990(pLocal12, (void*)nLocal11);
            *pLocal13 += nLocal10;
        }
    } while (0);
}

// 0x0000000140A95370
static void DATATBLS_CreateItemTypeTreasureClasses(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    Object_140A95370_4* pLocal2 = (Object_140A95370_4*)sub_0000000140A94EC0(nArg1, g_0000000145CE677B);
    Object_140A95370_5* pLocal3 = (Object_140A95370_5*)DATATBLS_GetItemsTable(nArg1);
    int nLocal4 = 0;
    for (; nLocal4 < DataTablesGetNumItemTypes(nArg1); ++nLocal4)
    {
        Object_140A95370* pLocal5 = (Object_140A95370*)DATATBLS_GetItemTypesTxtRecord(nArg1, nLocal4);
        if (!pLocal5)
        {
            break;
        }
        if (!pLocal5->n1D)
        {
            continue;
        }
        ++g_0000000149E92A2C;
        int nLocal6 = 3;
        for (; nLocal6 <= 96; nLocal6 += 3)
        {
            Object_140A95370_2 tLocal7;
            if (!FOG_GetStringFromLinkIndex(pLocal1->hItemTypesIdx, nLocal4, &tLocal7))
            {
                continue;
            }
            Object_140A95370_3 tLocal8;
            SStrPrintf((char*)(&tLocal8), 32, "%s%d", &tLocal7, nLocal6);
            pLocal2 = (Object_140A95370_4*)sub_0000000140A94EC0(nArg1, &tLocal8);
            if (!pLocal2)
            {
                continue;
            }
            pLocal2->n18 = 1;
            pLocal2->n00 = 0;
            pLocal2->n02 = (unsigned short)(nLocal6 - 3);
            sub_00000001403810B0(&pLocal2->n50, &tLocal8, (void*)256);
            unsigned long long nLocal9 = 0;
            for (; (void*)nLocal9 < sub_00000001409A1B90(&pLocal3->n00); ++nLocal9)
            {
                D2ItemsTxt* pLocal10 = (D2ItemsTxt*)DataTables_GetItemsTxt(nArg1, sub_00000001403D26B0((void*)nLocal9));
                if (!pLocal10)
                {
                    continue;
                }
                if (pLocal10->n13A || !pLocal10->bSpawnable)
                {
                    continue;
                }
                if (!ITEMS_CheckItemTypeIdByItemId(nArg1, sub_0000000140382210((unsigned long long)((void*)nLocal9)), nLocal4))
                {
                    continue;
                }
                if (nLocal4 != 38 && ITEMS_CheckItemTypeIdByItemId(nArg1, sub_0000000140382210((unsigned long long)((void*)nLocal9)), 38))
                {
                    continue;
                }
                if (pLocal10->n10D <= nLocal6 - 3 || pLocal10->n10D > nLocal6)
                {
                    continue;
                }
                Object_140A95370_7* pLocal11 = (Object_140A95370_7*)DATATBLS_GetItemTypesTxtRecord(nArg1, pLocal10->nGemOffset);
                if (!pLocal11)
                {
                    continue;
                }
                int nLocal12 = pLocal11->n1E > 1 ? pLocal11->n1E : 1;
                Object_140A95370_8* pLocal13 = (Object_140A95370_8*)DATATBLS_AddTreasureClassInfo((Object_140A94F90_1*)pLocal2);
                pLocal13->n08 = *(unsigned short*)((char*)&nLocal9 + 0);
                if (pLocal10->nVersion >= 100)
                {
                    pLocal13->n0C = (unsigned char)(pLocal13->n0C | 16);
                }
                if (pLocal10->n104 != -1)
                {
                    pLocal2->n24 = (unsigned char)(pLocal2->n24 | 128);
                    pLocal13->n0C = (unsigned char)(pLocal13->n0C | 64);
                    sub_0000000140AC0430(&pLocal13->n0D, 4);
                }
                DATATBLS_UpdateTreasureClassProbabilities((Object_140A95050_1*)pLocal2, (Object_140A95050*)pLocal13, nLocal12, pLocal10->nVersion >= 100);
            }
        }
    }
}

// 0x0000000140A95770
static void* sub_0000000140A95770(char* pArg1)
{
    if (pArg1[0] == 34)
        ++pArg1;
    char* pLocal1 = pArg1;
    while (*pLocal1)
    {
        if (*pLocal1 == 34)
            *pLocal1 = 0;
        ++pLocal1;
    }
    return pArg1;
}

// 0x0000000140A957F0
static void* sub_0000000140A957F0(unsigned char** pArg1, char cArg2)
{
    unsigned char* pLocal1 = *pArg1;
    *pArg1 = (unsigned char*)sub_0000000140AD1FB0(*pArg1, cArg2);
    if (*pArg1)
    {
        **pArg1 = 0;
        ++*pArg1;
    }
    return pLocal1;
}

// 0x0000000140A95860
static int sub_0000000140A95860(unsigned char** pArg1, char cArg2)
{
    unsigned char* pLocal1 = *pArg1;
    *pArg1 = (unsigned char*)sub_0000000140AD1FB0(*pArg1, cArg2);
    if (*pArg1)
    {
        **pArg1 = 0;
        ++*pArg1;
    }
    return sub_0000000143A6B4B0((char const*)pLocal1);
}

// 0x0000000140A958E0
static void* sub_0000000140A958E0(unsigned char nArg1, Object_140A958E0_9* pArg2, void* pArg3, int nArg4, long long nArg5, long long nArg6)
{
    void* pLocal2 = pArg3;
    if (nArg4 <= 0)
    {
        DebugTrace("Found a treasure class item with 0 chance!  (Line:%d  Item:%d)\n", *(int*)&nArg5, *(int*)&nArg6);
        return 0;
    }
    pLocal2 = sub_0000000140A95770((char*)pArg3);
    pArg3 = sub_0000000140A957F0((unsigned char**)(&pLocal2), 44);
    int nLocal3 = 0;
    Object_140A958E0_1* pLocal1 = 0;
    if (!nLocal3 && strlen((const char*)pArg3) <= 4)
    {
        unsigned int nLocal4;
        sub_0000000140A8C950(pArg3, &nLocal4);
        Object_140A958E0 tLocal6;
        D2ItemsTxt* pLocal5 = (D2ItemsTxt*)DataTablesGetItemStatsByCode(nArg1, nLocal4, (Object_14095E090_1*)(&tLocal6));
        if (pLocal5)
        {
            pLocal1 = (Object_140A958E0_1*)DATATBLS_AddTreasureClassInfo((Object_140A94F90_1*)pArg2);
            pLocal1->n08 = tLocal6.n00;
            if (pLocal5->nVersion >= 100)
            {
                pLocal1->n0C = (unsigned char)(pLocal1->n0C | 16);
            }
            DATATBLS_UpdateTreasureClassProbabilities((Object_140A95050_1*)pArg2, (Object_140A95050*)pLocal1, nArg4, pLocal5->nVersion >= 100);
            nLocal3 = 1;
        }
    }
    D2DataTablesStrc* pLocal7 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    if (!nLocal3)
    {
        int nLocal8 = sub_00000001419D9380((Object_1419D9380*)pLocal7->pD70, (char*)pArg3, 0);
        if (nLocal8 > 0)
        {
            pLocal1 = (Object_140A958E0_1*)DATATBLS_AddTreasureClassInfo((Object_140A94F90_1*)pArg2);
            pLocal1->n08 = *(unsigned short*)((char*)&nLocal8 + 0);
            pLocal1->n0C = (unsigned char)(pLocal1->n0C | 4);
            void* pLocal9 = &pLocal7->nD78;
            if (!((Object_140A958E0_4*)sub_0000000140ABC920(pLocal9, (void*)(long long)nLocal8))->n10)
            {
                pLocal1->n0C = (unsigned char)(pLocal1->n0C | 16);
            }
            void* pLocal10 = &pLocal7->nD78;
            if (((Object_140A958E0_4*)sub_0000000140ABC920(pLocal10, (void*)(long long)nLocal8))->n24 & 64)
            {
                pLocal1->n0C = (unsigned char)(pLocal1->n0C | 64);
            }
            void* pLocal11 = &pLocal7->nD78;
            DATATBLS_UpdateTreasureClassProbabilities((Object_140A95050_1*)pArg2, (Object_140A95050*)pLocal1, nArg4, !((Object_140A958E0_4*)sub_0000000140ABC920(pLocal11, (void*)(long long)nLocal8))->n10);
            nLocal3 = 1;
        }
    }
    if (!nLocal3 && pLocal7->p13C0)
    {
        int nLocal12 = sub_00000001419D9380((Object_1419D9380*)pLocal7->p13C0, (char*)pArg3, 0);
        if (nLocal12 > 0)
        {
            pLocal1 = (Object_140A958E0_1*)DATATBLS_AddTreasureClassInfo((Object_140A94F90_1*)pArg2);
            void* pLocal13 = (unsigned char*)&pLocal7->uniqueItemsTbl;
            Object_140A958E0_6 tLocal14;
            DataTablesGetItemStatsByCode(nArg1, ((Object_140A958E0_5*)&((Vector_14040E610*)pLocal13)->operator[]((long long)nLocal12))->n28, (Object_14095E090_1*)(&tLocal14));
            pLocal1->n08 = tLocal14.n00;
            pLocal1->n0C = (unsigned char)(pLocal1->n0C | 1);
            pLocal1->n0C = (unsigned char)(pLocal1->n0C | 16);
            pLocal1->n0A = *(unsigned short*)((char*)&nLocal12 + 0);
            DATATBLS_UpdateTreasureClassProbabilities((Object_140A95050_1*)pArg2, (Object_140A95050*)pLocal1, nArg4, 1);
            nLocal3 = 1;
        }
    }
    if (!nLocal3 && pLocal7->p13A0)
    {
        int nLocal15 = sub_00000001419D9380((Object_1419D9380*)pLocal7->p13A0, (char*)pArg3, 0);
        if (nLocal15 >= 0)
        {
            pLocal1 = (Object_140A958E0_1*)DATATBLS_AddTreasureClassInfo((Object_140A94F90_1*)pArg2);
            void* pLocal16 = (unsigned char*)&pLocal7->setItemsTbl;
            Object_140A958E0_8 tLocal17;
            DataTablesGetItemStatsByCode(nArg1, ((Object_140A958E0_7*)sub_000000014040E5A0(pLocal16, (void*)(long long)nLocal15))->n28, (Object_14095E090_1*)(&tLocal17));
            pLocal1->n08 = tLocal17.n00;
            pLocal1->n0C = (unsigned char)(pLocal1->n0C | 2);
            pLocal1->n0C = (unsigned char)(pLocal1->n0C | 16);
            pLocal1->n0A = *(unsigned short*)((char*)&nLocal15 + 0);
            DATATBLS_UpdateTreasureClassProbabilities((Object_140A95050_1*)pArg2, (Object_140A95050*)pLocal1, nArg4, 1);
            nLocal3 = 1;
        }
    }
#line 1279 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp"
    BC_ASSERT_HAND(nLocal3 && pLocal1, (&c0 = *(const int*)(&nArg5), &c1 = *(const int*)(&nArg6), &c2 = *(const char*)(&pArg3), &c3 = *(Reported* const*)(&pArg2)), "fFound && ptNode", "\"Couldn't parse treasure class item!\"", ((bool(*)(D2AssertSite*, const char*, const int&, const int&, const void*, const void*))sub_0000000140AA9450), "Couldn't parse treasure class item!", c0 + 2, c1 + 1, &c2, &c3->n50);
    if (!nLocal3 || !pLocal1)
    {
        DebugTrace("Couldn't parse treasure class item!  (Line:%d  Item:%d  Str:%s  TC:%s)\n", *(int*)&nArg5 + 2, *(int*)&nArg6 + 1, pArg3, &pArg2->n50);
        return 0;
    }
    while (pLocal2)
    {
        void* pLocal18 = pLocal2;
        pLocal18 = sub_0000000140A957F0((unsigned char**)(&pLocal2), 61);
        if (!pLocal2)
        {
            DebugTrace("Couldn't parse treasure class modifier!  (Line:%d  Item:%d)\n", *(int*)&nArg5, *(int*)&nArg6);
            return pLocal1;
        }
        if (!strcmp((const char*)pLocal18, "mul"))
        {
            pLocal1->n0A = (unsigned short)sub_0000000140A95860((unsigned char**)(&pLocal2), 44);
        }
        else
        {
            if (!strcmp((const char*)pLocal18, "cu"))
            {
                pLocal1->a0E[3] = (unsigned short)sub_0000000140A95860((unsigned char**)(&pLocal2), 44);
            }
            else
            {
                if (!strcmp((const char*)pLocal18, "cs"))
                {
                    pLocal1->a0E[2] = (unsigned short)sub_0000000140A95860((unsigned char**)(&pLocal2), 44);
                }
                else
                {
                    if (!strcmp((const char*)pLocal18, "cr"))
                    {
                        pLocal1->a0E[1] = (unsigned short)sub_0000000140A95860((unsigned char**)(&pLocal2), 44);
                    }
                    else
                    {
                        if (!strcmp((const char*)pLocal18, "cm"))
                        {
                            pLocal1->a0E[0] = (unsigned short)sub_0000000140A95860((unsigned char**)(&pLocal2), 44);
                        }
                        else
                        {
                            if (!strcmp((const char*)pLocal18, "ce"))
                            {
                                pLocal1->a0E[4] = (unsigned short)sub_0000000140A95860((unsigned char**)(&pLocal2), 44);
                            }
                            else
                            {
                                if (!strcmp((const char*)pLocal18, "cg"))
                                {
                                    pLocal1->a0E[5] = (unsigned short)sub_0000000140A95860((unsigned char**)(&pLocal2), 44);
                                }
                                else
                                {
                                    if (!strcmp((const char*)pLocal18, "ma"))
                                    {
                                        pLocal1->n0A = (unsigned short)sub_0000000140A95860((unsigned char**)(&pLocal2), 44);
                                    }
                                    else
                                    {
                                        if (!strcmp((const char*)pLocal18, "mg"))
                                        {
                                            pLocal1->n0A = (unsigned short)sub_0000000140A95860((unsigned char**)(&pLocal2), 44);
                                        }
                                        else
                                        {
                                            DebugTrace("Couldn't parse treasure class modifier!  (Line:%d  Item:%d)\n", *(int*)&nArg5, *(int*)&nArg6);
                                            return pLocal1;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return pLocal1;
}

// 0x0000000140A960E0
static void DATATBLS_CompileTreasureClassExTxt(unsigned char nArg1)
{
    BinField aLocal2[] = 
    {
        {"treasure class", 1, 48, 0, nullptr},
        {"group", 3, 0, 52, nullptr},
        {"level", 3, 0, 54, nullptr},
        {"picks", 2, 0, 48, nullptr},
        {"unique", 3, 0, 62, nullptr},
        {"set", 3, 0, 60, nullptr},
        {"rare", 3, 0, 58, nullptr},
        {"magic", 3, 0, 56, nullptr},
        {"nodrop", 2, 0, 68, nullptr},
        {"item1", 1, 64, 72, nullptr},
        {"prob1", 2, 0, 712, nullptr},
        {"item2", 1, 64, 136, nullptr},
        {"prob2", 2, 0, 716, nullptr},
        {"item3", 1, 64, 200, nullptr},
        {"prob3", 2, 0, 720, nullptr},
        {"item4", 1, 64, 264, nullptr},
        {"prob4", 2, 0, 724, nullptr},
        {"item5", 1, 64, 328, nullptr},
        {"prob5", 2, 0, 728, nullptr},
        {"item6", 1, 64, 392, nullptr},
        {"prob6", 2, 0, 732, nullptr},
        {"item7", 1, 64, 456, nullptr},
        {"prob7", 2, 0, 736, nullptr},
        {"item8", 1, 64, 520, nullptr},
        {"prob8", 2, 0, 740, nullptr},
        {"item9", 1, 64, 584, nullptr},
        {"prob9", 2, 0, 744, nullptr},
        {"item10", 1, 64, 648, nullptr},
        {"prob10", 2, 0, 748, nullptr},
        {"ConditionCalc", 28, 0, 764, (void*)sub_0000000140AE7F30},
        {"firstLadderSeason", 3, 0, 752, nullptr},
        {"lastLadderSeason", 3, 0, 754, nullptr},
        {"noAlwaysSpawn", 4, 0, 768, nullptr},
        {"QuestFlag", 2, 0, 756, nullptr},
        {"QuestFlagEx", 2, 0, 760, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140A960E0 tLocal1;
    sub_0000000140AADD20(&tLocal1, nArg1, (void*)"TreasureClassEx", aLocal2);
    unsigned long long nLocal3 = 0;
    for (; (void*)nLocal3 < sub_0000000140AD1F10(&tLocal1); ++nLocal3)
    {
        if (!(char)((unsigned char*)&((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3))[0])
        {
            break;
        }
        Object_140A960E0_1* pLocal4 = (Object_140A960E0_1*)sub_0000000140A94EC0(nArg1, &((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3));
        if (!pLocal4)
        {
            continue;
        }
        sub_00000001403810B0(&pLocal4->n50, &((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3), (void*)256);
        if (((Object_140A960E0_2*)&((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3))->n34)
        {
            pLocal4->n00 = (unsigned short)(((Object_140A960E0_2*)&((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3))->n34 + (short)g_0000000149E92A2C);
        }
        pLocal4->n02 = ((Object_140A960E0_2*)&((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3))->n36;
        pLocal4->n18 = ((Object_140A960E0_2*)&((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3))->n30;
        if (!pLocal4->n18)
        {
            pLocal4->n18 = 1;
        }
        pLocal4->n1C = ((Object_140A960E0_2*)&((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3))->n44;
        if (((Object_140A960E0_2*)&((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3))->n2FC != -1)
        {
            pLocal4->n24 = (unsigned char)(pLocal4->n24 | 64);
            sub_0000000140AC0430(&pLocal4->n25, 4);
            pLocal4->n20 = ((Object_140A960E0_2*)&((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3))->n2FC;
        }
        if (((Object_140A960E0_2*)&((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3))->n2F0 > 0 || ((Object_140A960E0_2*)&((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3))->n2F2 > 0)
        {
            pLocal4->n24 = (unsigned char)(pLocal4->n24 | 64);
            sub_0000000140AC0430(&pLocal4->n25, 1);
            pLocal4->n04 = (unsigned short)((Object_140A960E0_2*)&((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3))->n2F0;
            pLocal4->n06 = (unsigned short)((Object_140A960E0_2*)&((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3))->n2F2;
        }
        if (((Object_140A960E0_2*)&((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3))->n2F4 > 0 || ((Object_140A960E0_2*)&((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3))->n2F8 > 0)
        {
            pLocal4->n24 = (unsigned char)(pLocal4->n24 | 64);
            sub_0000000140AC0430(&pLocal4->n25, 2);
            pLocal4->n08 = ((Object_140A960E0_2*)&((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3))->n2F4;
            pLocal4->n0C = ((Object_140A960E0_2*)&((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3))->n2F8;
        }
        if (((Object_140A960E0_2*)&((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3))->n300)
        {
            pLocal4->n24 = (unsigned char)(pLocal4->n24 | 32);
        }
        int nLocal5 = 0;
        for (; nLocal5 < 6; ++nLocal5)
        {
            pLocal4->a26[nLocal5] = ((Object_140A960E0_2*)&((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3))->a38[nLocal5];
        }
        int nLocal6 = 0;
        for (; nLocal6 < 10; ++nLocal6)
        {
            if (!(char)((unsigned char*)(&((Object_140A960E0_2*)&((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3))->a48[nLocal6]))[0])
            {
                break;
            }
            int nLocal7 = sub_0000000140AB6760(nLocal6);
            int nLocal8 = sub_0000000140382210((unsigned long long)((void*)nLocal3));
            unsigned long long nLocal9 = (long long)nLocal6;
            int nLocal10 = ((Object_140A960E0_2*)&((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3))->a2C8[nLocal9];
            unsigned long long nLocal11 = (long long)nLocal6 * 64;
            void* pLocal12 = (char*)&((Vector_140ABC8B0*)(&tLocal1))->operator[](nLocal3) + nLocal11 + 72;
            Object_140A960E0_4* pLocal13 = (Object_140A960E0_4*)((void*(*)(unsigned char, void*, void*, int, int, int))sub_0000000140A958E0)(nArg1, pLocal4, pLocal12, nLocal10, nLocal8, nLocal7);
            if (pLocal13 && pLocal13->n0C & 64)
            {
                pLocal4->n24 = (unsigned char)(pLocal4->n24 | 128);
            }
        }
    }
    sub_0000000141969E50((void*)"Treasure classes memory used:%d\n", g_0000000149E92A28);
    sub_0000000140ABB4B0(&tLocal1);
}

// 0x0000000140A96E70
static void sub_0000000140A96E70(unsigned char nArg1)
{
    Object_140A96E70* pLocal1 = (Object_140A96E70*)DataTablesGetInstance(nArg1);
    int nLocal2 = 0;
    for (; nLocal2 < 3; ++nLocal2)
    {
        void* pLocal3 = &pLocal1->nDA8;
        void* pLocal4 = &((Array_140ABC370*)pLocal3)->operator[]((long long)nLocal2);
        void* pLocal5 = (void*)(long long)(int)DataTablesGetNumActs(nArg1);
        sub_0000000140ACE8D0(pLocal4, pLocal5);
        int nLocal6 = 0;
        for (; nLocal6 < (int)(long long)DataTablesGetNumActs(nArg1); ++nLocal6)
        {
            int nLocal7 = 0;
            for (; nLocal7 < 3; ++nLocal7)
            {
                Object_140A96E70_1 tLocal8;
                SStrPrintf((char*)(&tLocal8), 256, "Act %d%s Chest %s", nLocal6 + 1, (void*)((long long*)g_00000001499A9E50)[nLocal2], (void*)((long long*)g_00000001499A9E70)[nLocal7]);
                void* pLocal9 = sub_0000000140A8E7B0(nArg1, &tLocal8);
                void* pLocal10 = &pLocal1->nDA8;
                void* pLocal11 = &((Array_140ABC370*)pLocal10)->operator[]((long long)nLocal2);
                void* pLocal12 = sub_0000000140ABC450(pLocal11, (void*)(long long)nLocal6);
                ((Object_140A96E70_2*)&((D2Array_140ABC310*)pLocal12)->operator[]((long long)nLocal7))->p00 = pLocal9;
            }
        }
    }
}

// 0x0000000140A97040
static void sub_0000000140A97040(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    pLocal1->pD70 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 0x5F1);
    DATATBLS_CreateItemTypeTreasureClasses(nArg1);
    DATATBLS_CompileTreasureClassExTxt(nArg1);
    sub_0000000140A96E70(nArg1);
    sub_0000000140924FF0(nArg1, (void*)"tccode", &pLocal1->nD90);
#line 1531 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp"
    D2_ASSERT_TEXT(sub_0000000140AD1F30(&pLocal1->nD78) < (void*)0xFFFF, "dataTable->treasureClassExTbl.size() < 0xffff");
    void* pLocal2 = &pLocal1->nD78;
    Object_140A97040* pLocal3 = (Object_140A97040*)sub_0000000140AC8CA0(pLocal2);
    for (Object_140A97040* pLocal4 = (Object_140A97040*)sub_0000000140AC9A80(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_140A97040* pLocal5 = pLocal3;
        for (long long nLocal6 = 0; (unsigned long long)nLocal6 < (unsigned long long)sub_0000000140AD1F50(&pLocal5->n38); ++nLocal6)
        {
            void* pLocal7 = &pLocal5->n38;
            Object_140A97040_1* pLocal8 = (Object_140A97040_1*)sub_0000000140ABC990(pLocal7, (void*)nLocal6);
            if (pLocal8->n08)
            {
                D2ItemsTxt* ptItemStats = DataTables_GetItemsTxt(nArg1, sub_00000001403D26B0((void*)nLocal6));
#line 1543 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp"
                D2_ASSERT(ptItemStats);
#line 1547 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp"
                D2_ASSERT_TEXT(ptItemStats->nVersion < 100 || pLocal8->n0C & 0x10, "node.bFlags & ETREASURE_CLASS_EXPANSION");
            }
        }
    }
}

// 0x0000000140A97270
void sub_0000000140A97270(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_00000001419D8B70(pLocal1->pD70);
    sub_0000000140AC93C0(&pLocal1->nD78);
    sub_0000000140AD19D0(&pLocal1->nD78);
    sub_00000001404863D0(&pLocal1->nD90);
    sub_000000014095CA70(&pLocal1->nD90);
}

// 0x0000000140A972F0
void sub_0000000140A972F0(unsigned char nArg1)
{
    sub_0000000140A97040(nArg1);
}

// 0x0000000140A97330
int sub_0000000140A97330()
{
#line 1655 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp"
    BC_VERIFY_WITH(false, "0", "\"should never call this function in expansion\"", sub_00000001403A5B70, "should never call this function in expansion");
    return 0;
}

// 0x0000000140A97370
void DATATBLS_LoadMonUModTxt(unsigned char nArg1)
{
    Object_140A97370* pLocal1 = (Object_140A97370*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"uniquemod", 17, 0, 0, &pLocal1->p1440},
        {"version", 3, 0, 4, nullptr},
        {"enabled", 4, 0, 6, nullptr},
        {"xfer", 4, 0, 7, nullptr},
        {"champion", 4, 0, 8, nullptr},
        {"fpick", 4, 0, 9, nullptr},
        {"exclude1", 22, 0, 10, &pLocal1->n1400},
        {"exclude2", 22, 0, 12, &pLocal1->n1400},
        {"cpick", 3, 0, 14, nullptr},
        {"cpick (N)", 3, 0, 16, nullptr},
        {"cpick (H)", 3, 0, 18, nullptr},
        {"upick", 3, 0, 20, nullptr},
        {"upick (N)", 3, 0, 22, nullptr},
        {"upick (H)", 3, 0, 24, nullptr},
        {"constants", 2, 0, 28, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p1440 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 0x693);
    Object_140A97370_1 tLocal2;
    sub_0000000140ABC0D0(&pLocal1->n1448, sub_0000000140AAD510(&tLocal2, nArg1, (void*)"monumod", aLocal3));
    sub_0000000140948210(&tLocal2);
    if (sub_0000000140AD1ED0(&pLocal1->n1448) > (void*)256)
    {
        DebugTrace("monumod.txt exceeded %d entries", 256);
        void* pLocal4 = &pLocal1->n1448;
        sub_0000000140ACFB50(pLocal4, (void*)256);
    }
}

// 0x0000000140A97830
void sub_0000000140A97830(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    if (pLocal1->p1440)
    {
        sub_00000001419D8B70(pLocal1->p1440);
        pLocal1->p1440 = nullptr;
    }
    sub_0000000140AC92A0((unsigned char*)&pLocal1->uniqueMonsterTbl);
    sub_0000000140AD1610((unsigned char*)&pLocal1->uniqueMonsterTbl);
}

// 0x0000000140A978B0
void DATATBLS_LoadSuperUniquesTxt(unsigned char nArg1)
{
    Object_140A978B0* pLocal1 = (Object_140A978B0*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"Superunique", 17, 0, 0, &pLocal1->p1090},
        {"Name", 24, 0, 2, (void*)sub_0000000140924FB0},
        {"Class", 21, 0, 8, &pLocal1->nF70},
        {"hcIdx", 2, 0, 12, nullptr},
        {"MonSound", 21, 0, 28, &pLocal1->nF90},
        {"Mod1", 2, 0, 16, nullptr},
        {"Mod2", 2, 0, 20, nullptr},
        {"Mod3", 2, 0, 24, nullptr},
        {"MinGrp", 2, 0, 32, nullptr},
        {"MaxGrp", 2, 0, 36, nullptr},
        {"AutoPos", 4, 0, 40, nullptr},
        {"Stacks", 4, 0, 41, nullptr},
        {"Replaceable", 4, 0, 42, nullptr},
        {"Utrans", 4, 0, 43, nullptr},
        {"Utrans(N)", 4, 0, 44, nullptr},
        {"Utrans(H)", 4, 0, 45, nullptr},
        {"TC", 22, 0, 46, &pLocal1->nD70},
        {"TC Desecrated", 22, 0, 48, &pLocal1->nD70},
        {"TC(N)", 22, 0, 50, &pLocal1->nD70},
        {"TC(N) Desecrated", 22, 0, 52, &pLocal1->nD70},
        {"TC(H)", 22, 0, 54, &pLocal1->nD70},
        {"TC(H) Desecrated", 22, 0, 56, &pLocal1->nD70},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p1090 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 0x6E0);
    Object_140A978B0_1 tLocal2;
    sub_0000000140ABC250(&pLocal1->n1078, sub_0000000140AAE280(&tLocal2, nArg1, (void*)"SuperUniques", aLocal3));
    sub_00000001409483B0(&tLocal2);
    if (sub_0000000140AD1F90(&pLocal1->n1078) >= (void*)512)
    {
        DebugTrace("Cut off superuniques at %d entries", 512);
        void* pLocal4 = &pLocal1->n1078;
        ((Object_140ACB100_1*)pLocal4)->sub_0000000140AD0230((void*)512);
    }
    int nLocal5 = 0;
    for (; nLocal5 < 66; ++nLocal5)
    {
        pLocal1->a1098[nLocal5] = 0xFFFF;
    }
    unsigned long long nLocal6 = 0;
    for (; (void*)nLocal6 < sub_0000000140AD1F90(&pLocal1->n1078); ++nLocal6)
    {
        void* pLocal7 = &pLocal1->n1078;
        ((Object_140A978B0_2*)&((Vector_140ABCA00_in978B0*)pLocal7)->operator[](nLocal6))->n04 = 0x7FFF;
        void* pLocal8 = &pLocal1->n1078;
        int nLocal9 = ((Object_140A978B0_2*)&((Vector_140ABCA00_in978B0*)pLocal8)->operator[](nLocal6))->n0C;
        if (nLocal9 < 0 || nLocal9 >= 66)
        {
            DebugTrace("Invalid hcIdx (%d) -- value must be between 0 and %d.", nLocal9, 65);
            continue;
        }
        if (pLocal1->a1098[nLocal9] != 0xFFFF)
        {
            DebugTrace("Duplicate hcIdx (%d) -- index must be unique.", nLocal9);
            continue;
        }
        pLocal1->a1098[nLocal9] = *(unsigned short*)((char*)&nLocal6 + 0);
    }
    int nLocal10 = 0;
    for (; nLocal10 < 66; ++nLocal10)
    {
        if (pLocal1->a1098[nLocal10] == 0xFFFF)
        {
            DebugTrace("Missing hcIdx (%d) -- index incomplete", nLocal10);
        }
#line 1812 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp"
        D2_ASSERT_TEXT(pLocal1->a1098[nLocal10] != 0xFFFF, "dataTable->pwSuperUniqueLookup[ii] != WORD(SUPERUNIQUE_NONE)");
    }
}

// 0x0000000140A98110
void sub_0000000140A98110(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    if (pLocal1->p1090)
        sub_00000001419D8B70(pLocal1->p1090);
    sub_0000000140AC9480((unsigned char*)&pLocal1->superUniqueTbl);
    sub_0000000140AD1C50((unsigned char*)&pLocal1->superUniqueTbl);
}

// 0x0000000140A98180
void DATATBLS_LoadHirelingTxt(unsigned char nArg1)
{
    Object_140A98180* pLocal1 = (Object_140A98180*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"version", 3, 0, 0, nullptr},
        {"id", 2, 0, 4, nullptr},
        {"class", 2, 0, 8, nullptr},
        {"act", 2, 0, 12, nullptr},
        {"difficulty", 2, 0, 16, nullptr},
        {"seller", 2, 0, 20, nullptr},
        {"gold", 2, 0, 24, nullptr},
        {"level", 2, 0, 28, nullptr},
        {"namefirst", 1, 48, 236, nullptr},
        {"namelast", 1, 48, 284, nullptr},
        {"exp/lvl", 2, 0, 32, nullptr},
        {"hp", 2, 0, 36, nullptr},
        {"hp/lvl", 2, 0, 40, nullptr},
        {"defense", 2, 0, 44, nullptr},
        {"def/lvl", 2, 0, 48, nullptr},
        {"str", 2, 0, 52, nullptr},
        {"str/lvl", 2, 0, 56, nullptr},
        {"dex", 2, 0, 60, nullptr},
        {"dex/lvl", 2, 0, 64, nullptr},
        {"ar", 2, 0, 68, nullptr},
        {"ar/lvl", 2, 0, 72, nullptr},
        {"dmg-min", 2, 0, 76, nullptr},
        {"dmg-max", 2, 0, 80, nullptr},
        {"dmg/lvl", 2, 0, 84, nullptr},
        {"ResistFire", 2, 0, 88, nullptr},
        {"ResistFire/Lvl", 2, 0, 92, nullptr},
        {"ResistCold", 2, 0, 96, nullptr},
        {"ResistCold/Lvl", 2, 0, 100, nullptr},
        {"ResistLightning", 2, 0, 104, nullptr},
        {"ResistLightning/Lvl", 2, 0, 108, nullptr},
        {"ResistPoison", 2, 0, 112, nullptr},
        {"ResistPoison/Lvl", 2, 0, 116, nullptr},
        {"hiredesc", 24, 0, 234, (void*)sub_0000000140924FB0},
        {"defaultchance", 2, 0, 120, nullptr},
        {"skill1", 21, 0, 144, &pLocal1->n11C8},
        {"mode1", 4, 0, 216, nullptr},
        {"chance1", 2, 0, 168, nullptr},
        {"chanceperlvl1", 2, 0, 192, nullptr},
        {"level1", 4, 0, 222, nullptr},
        {"lvlperlvl1", 4, 0, 228, nullptr},
        {"skill2", 21, 0, 148, &pLocal1->n11C8},
        {"mode2", 4, 0, 217, nullptr},
        {"chance2", 2, 0, 172, nullptr},
        {"chanceperlvl2", 2, 0, 196, nullptr},
        {"level2", 4, 0, 223, nullptr},
        {"lvlperlvl2", 4, 0, 229, nullptr},
        {"skill3", 21, 0, 152, &pLocal1->n11C8},
        {"mode3", 4, 0, 218, nullptr},
        {"chance3", 2, 0, 176, nullptr},
        {"chanceperlvl3", 2, 0, 200, nullptr},
        {"level3", 4, 0, 224, nullptr},
        {"lvlperlvl3", 4, 0, 230, nullptr},
        {"skill4", 21, 0, 156, &pLocal1->n11C8},
        {"mode4", 4, 0, 219, nullptr},
        {"chance4", 2, 0, 180, nullptr},
        {"chanceperlvl4", 2, 0, 204, nullptr},
        {"level4", 4, 0, 225, nullptr},
        {"lvlperlvl4", 4, 0, 231, nullptr},
        {"skill5", 21, 0, 160, &pLocal1->n11C8},
        {"mode5", 4, 0, 220, nullptr},
        {"chance5", 2, 0, 184, nullptr},
        {"chanceperlvl5", 2, 0, 208, nullptr},
        {"level5", 4, 0, 226, nullptr},
        {"lvlperlvl5", 4, 0, 232, nullptr},
        {"skill6", 21, 0, 164, &pLocal1->n11C8},
        {"mode6", 4, 0, 221, nullptr},
        {"chance6", 2, 0, 188, nullptr},
        {"chanceperlvl6", 2, 0, 212, nullptr},
        {"level6", 4, 0, 227, nullptr},
        {"lvlperlvl6", 4, 0, 233, nullptr},
        {"HiringMaxLevelDifference", 2, 0, 124, nullptr},
        {"resurrectcostmultiplier", 2, 0, 128, nullptr},
        {"resurrectcostdivisor", 2, 0, 132, nullptr},
        {"resurrectcostmax", 2, 0, 136, nullptr},
        {"equivalentcharclass", 13, 0, 140, &pLocal1->n18},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140A98180_1 tLocal2;
    sub_0000000140ABBBF0(&pLocal1->n520, sub_0000000140AAB4D0(&tLocal2, nArg1, (void*)"hireling", aLocal3));
    sub_0000000140947CD0(&tLocal2);
    int nLocal4 = 0;
    for (; nLocal4 < 256; ++nLocal4)
    {
        ((int*)(&pLocal1->a538[0]))[nLocal4] = -1;
        ((int*)(&pLocal1->a538[1]))[nLocal4] = -1;
    }
    unsigned long long nLocal5 = 0;
    for (; (void*)nLocal5 < sub_0000000140AD1D90(&pLocal1->n520); ++nLocal5)
    {
        ((Object_140A98180_3*)&((Vector_140ABC4C0*)(&pLocal1->n520))->operator[](nLocal5))->n14C = ((unsigned short(*)(Object_140384160))sub_0000000140F449C0)(Object_140384160(&((Object_140A98180_3*)&((Vector_140ABC4C0*)(&pLocal1->n520))->operator[](nLocal5))->nEC));
        ((Object_140A98180_3*)&((Vector_140ABC4C0*)(&pLocal1->n520))->operator[](nLocal5))->n14E = ((unsigned short(*)(Object_140384160))sub_0000000140F449C0)(Object_140384160(&((Object_140A98180_3*)&((Vector_140ABC4C0*)(&pLocal1->n520))->operator[](nLocal5))->n11C));
#line 1952 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp"
        D2_ASSERT_TEXT(((Object_140A98180_3*)&((Vector_140ABC4C0*)(&pLocal1->n520))->operator[](nLocal5))->n14C > 0, "dataTable->hirelingStats[ii].wNameFirst > 0");
#line 1953 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp"
        D2_ASSERT_TEXT(((Object_140A98180_3*)&((Vector_140ABC4C0*)(&pLocal1->n520))->operator[](nLocal5))->n14E > ((Object_140A98180_3*)&((Vector_140ABC4C0*)(&pLocal1->n520))->operator[](nLocal5))->n14C, "dataTable->hirelingStats[ii].wNameLast > dataTable->hirelingStats[ii].wNameFirst");
#line 1954 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp"
        D2_ASSERT_TEXT(((Object_140A98180_3*)&((Vector_140ABC4C0*)(&pLocal1->n520))->operator[](nLocal5))->n04 < 256, "dataTable->hirelingStats[ii].nId < MAX_HIRELING_ID");
        if (((Object_140A98180_3*)&((Vector_140ABC4C0*)(&pLocal1->n520))->operator[](nLocal5))->n04 >= 256)
        {
            ((Object_140A98180_3*)&((Vector_140ABC4C0*)(&pLocal1->n520))->operator[](nLocal5))->n04 = -1;
        }
        if (((Object_140A98180_3*)&((Vector_140ABC4C0*)(&pLocal1->n520))->operator[](nLocal5))->n04 < 256)
        {
            int nLocal6 = ((Object_140A98180_3*)&((Vector_140ABC4C0*)(&pLocal1->n520))->operator[](nLocal5))->n00 >= 100;
            int nLocal7 = ((Object_140A98180_3*)&((Vector_140ABC4C0*)(&pLocal1->n520))->operator[](nLocal5))->n04;
            if (((int*)(&pLocal1->a538[nLocal6]))[nLocal7] < 0)
            {
                ((int*)(&pLocal1->a538[nLocal6]))[nLocal7] = sub_0000000140382210((unsigned long long)((void*)nLocal5));
            }
        }
    }
}

// 0x0000000140A99870
void DATATBLS_UnloadHirelingTxt(unsigned char nArg1)
{
    D2DataTablesStrc_in99870* pLocal1 = (D2DataTablesStrc_in99870*)((const D2DataTablesStrc_in99870*)DataTablesGetInstance(nArg1));
    sub_0000000140AC8D00(&pLocal1->n520);
    sub_0000000140AD0350(&pLocal1->n520);
    for (int nLocal2 = 0; nLocal2 < 256; ++nLocal2)
    {
        (&pLocal1->at538[0])->an00[nLocal2] = -1;
        (&pLocal1->at538[1])->an00[nLocal2] = -1;
    }
}

// 0x0000000140A99920
void DATATBLS_LoadNpcTxt(unsigned char nArg1)
{
    Object_140A99920* pLocal1 = (Object_140A99920*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"npc", 21, 0, 0, &pLocal1->nF70},
        {"sell mult", 2, 0, 4, nullptr},
        {"buy mult", 2, 0, 8, nullptr},
        {"rep mult", 2, 0, 12, nullptr},
        {"questflag A", 2, 0, 16, nullptr},
        {"questflag B", 2, 0, 20, nullptr},
        {"questflag C", 2, 0, 24, nullptr},
        {"questsellmult A", 2, 0, 28, nullptr},
        {"questsellmult B", 2, 0, 32, nullptr},
        {"questsellmult C", 2, 0, 36, nullptr},
        {"questbuymult A", 2, 0, 40, nullptr},
        {"questbuymult B", 2, 0, 44, nullptr},
        {"questbuymult C", 2, 0, 48, nullptr},
        {"questrepmult A", 2, 0, 52, nullptr},
        {"questrepmult B", 2, 0, 56, nullptr},
        {"questrepmult C", 2, 0, 60, nullptr},
        {"max buy", 2, 0, 64, nullptr},
        {"max buy (N)", 2, 0, 68, nullptr},
        {"max buy (H)", 2, 0, 72, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140A99920_1 tLocal2;
    sub_0000000140ABC190(&pLocal1->nD38, sub_0000000140AADA70(&tLocal2, nArg1, (void*)"npc", aLocal3));
    sub_0000000140948250(&tLocal2);
}

// 0x0000000140A99E60
int sub_0000000140A99E60()
{
    return 43;
}

// 0x0000000140A99E80
void sub_0000000140A99E80(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_0000000140AC9360(&pLocal1->nD38);
    sub_0000000140AD1890(&pLocal1->nD38);
}

// 0x0000000140A99ED0
void DATATBLS_LoadMonSoundsTxt(unsigned char nArg1)
{
    Object_140A99ED0* pLocal1 = (Object_140A99ED0*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"Id", 17, 0, 0, &pLocal1->pF90},
        {"Attack1", 21, 0, 4, &pLocal1->n4F8},
        {"Att1Del", 2, 0, 8, nullptr},
        {"Att1Prb", 2, 0, 12, nullptr},
        {"Attack2", 21, 0, 28, &pLocal1->n4F8},
        {"Att2Del", 2, 0, 32, nullptr},
        {"Att2Prb", 2, 0, 36, nullptr},
        {"Weapon1", 21, 0, 16, &pLocal1->n4F8},
        {"Wea1Del", 2, 0, 20, nullptr},
        {"Wea1Vol", 2, 0, 24, nullptr},
        {"Weapon2", 21, 0, 40, &pLocal1->n4F8},
        {"Wea2Del", 2, 0, 44, nullptr},
        {"Wea2Vol", 2, 0, 48, nullptr},
        {"HitSound", 21, 0, 52, &pLocal1->n4F8},
        {"HitDelay", 2, 0, 56, nullptr},
        {"DeathSound", 21, 0, 60, &pLocal1->n4F8},
        {"DeaDelay", 2, 0, 64, nullptr},
        {"Skill1", 21, 0, 68, &pLocal1->n4F8},
        {"Skill2", 21, 0, 72, &pLocal1->n4F8},
        {"Skill3", 21, 0, 76, &pLocal1->n4F8},
        {"Skill4", 21, 0, 80, &pLocal1->n4F8},
        {"Footstep", 21, 0, 84, &pLocal1->n4F8},
        {"FootstepLayer", 21, 0, 88, &pLocal1->n4F8},
        {"FsCnt", 2, 0, 92, nullptr},
        {"FsOff", 2, 0, 96, nullptr},
        {"FsPrb", 2, 0, 100, nullptr},
        {"Neutral", 21, 0, 104, &pLocal1->n4F8},
        {"NeuTime", 2, 0, 108, nullptr},
        {"Init", 21, 0, 112, &pLocal1->n4F8},
        {"Taunt", 21, 0, 116, &pLocal1->n4F8},
        {"Flee", 21, 0, 120, &pLocal1->n4F8},
        {"CvtMo1", 13, 0, 124, &pLocal1->nB8},
        {"CvtMo2", 13, 0, 132, &pLocal1->nB8},
        {"CvtMo3", 13, 0, 140, &pLocal1->nB8},
        {"CvtSk1", 21, 0, 128, &pLocal1->n11C8},
        {"CvtSk2", 21, 0, 136, &pLocal1->n11C8},
        {"CvtSk3", 21, 0, 144, &pLocal1->n11C8},
        {"CvtTgt1", 13, 0, 125, &pLocal1->nB8},
        {"CvtTgt2", 13, 0, 133, &pLocal1->nB8},
        {"CvtTgt3", 13, 0, 141, &pLocal1->nB8},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->pF90 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 0x8FD);
    Object_140A99ED0_1 tLocal2;
    sub_0000000140ABC070(&pLocal1->nF78, sub_0000000140AAD260(&tLocal2, nArg1, (void*)"monsounds", aLocal3));
    sub_00000001409481F0(&tLocal2);
}

// 0x0000000140A9A9E0
void sub_0000000140A9A9E0(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_0000000140AC9240(&pLocal1->nF78);
    sub_0000000140AD14D0(&pLocal1->nF78);
    sub_00000001419D8B70(pLocal1->pF90);
}

// 0x0000000140A9AA40
void DATATBLS_MonStats2CompositLinker(unsigned char nArg1, void* pArg2, Object_140A9AA40* pArg3, int nArg4, void* pArg5, int nArg6)
{
    if (!pArg3)
        return;
    if (nArg4 < 0 || nArg4 >= 16)
        return;
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    Object_140A9AA40* pLocal2 = pArg3;
    pLocal2->an15[nArg4] = 0;
    for (int nLocal3 = 0; nLocal3 < 12; ++nLocal3)
    {
        (&pLocal2->at26[nArg4])->an00[nLocal3] = 255;
    }
    if (!pArg2)
        return;
    void* pLocal4 = sub_0000000140A95770((char*)pArg2);
    char* pLocal5 = nullptr;
    int nLocal6 = 0;
    do
    {
        pLocal5 = (char*)sub_0000000140A957F0((unsigned char**)(&pLocal4), 44);
        if (!pLocal5 || !*pLocal5)
            break;
        if (strlen(pLocal5) > 4)
            break;
        int nLocal7;
        sub_0000000140A8C950(pLocal5, &nLocal7);
        (&pLocal2->at26[nArg4])->an00[nLocal6] = FOG_GetLinkIndexByCode((*(Object_1419D8BC0**)&pLocal1->p1F8), nLocal7, 1);
        ++nLocal6;
    } while (pLocal4 && nLocal6 < 12);
    if (nLocal6 >= 12 && pLocal4)
        sub_0000000141969E50((void*)"Too many variations! (line %d offset %d)\n", nArg6, nArg4);
    pLocal2->an15[nArg4] = (unsigned char)nLocal6;
    if (nArg4 == 15)
    {
        int nLocal8 = 0;
        for (int nLocal9 = 0; nLocal9 < 16; ++nLocal9)
        {
            if (pLocal2->an15[nLocal9] > 1)
                nLocal8 = nLocal8 + pLocal2->an15[nLocal9] - 1;
        }
        if (nLocal8 > 254)
        {
            sub_0000000141969E50((void*)"Number of monster variations exceeded 255!\n");
            nLocal8 = 254;
        }
        pLocal2->n25 = (unsigned char)nLocal8;
    }
}

// 0x0000000140A9AC90
void DATATBLS_LoadMonStats2Txt(unsigned char nArg1)
{
    Object_140A9AC90* pLocal1 = (Object_140A9AC90*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"Id", 17, 0, 0, &pLocal1->pFB0},
        {"Height", 4, 0, 11, nullptr},
        {"overlayHeight", 4, 0, 12, nullptr},
        {"pixHeight", 4, 0, 13, nullptr},
        {"SizeX", 4, 0, 8, nullptr},
        {"SizeY", 4, 0, 9, nullptr},
        {"spawnCol", 4, 0, 10, nullptr},
        {"MeleeRng", 4, 0, 14, nullptr},
        {"BaseW", 9, 0, 16, nullptr},
        {"HitClass", 4, 0, 20, nullptr},
        {"HDv", 26, 0, 0, (void*)DATATBLS_MonStats2CompositLinker},
        {"TRv", 26, 0, 1, (void*)DATATBLS_MonStats2CompositLinker},
        {"LGv", 26, 0, 2, (void*)DATATBLS_MonStats2CompositLinker},
        {"Rav", 26, 0, 3, (void*)DATATBLS_MonStats2CompositLinker},
        {"Lav", 26, 0, 4, (void*)DATATBLS_MonStats2CompositLinker},
        {"RHv", 26, 0, 5, (void*)DATATBLS_MonStats2CompositLinker},
        {"LHv", 26, 0, 6, (void*)DATATBLS_MonStats2CompositLinker},
        {"SHv", 26, 0, 7, (void*)DATATBLS_MonStats2CompositLinker},
        {"S1v", 26, 0, 8, (void*)DATATBLS_MonStats2CompositLinker},
        {"S2v", 26, 0, 9, (void*)DATATBLS_MonStats2CompositLinker},
        {"S3v", 26, 0, 10, (void*)DATATBLS_MonStats2CompositLinker},
        {"S4v", 26, 0, 11, (void*)DATATBLS_MonStats2CompositLinker},
        {"S5v", 26, 0, 12, (void*)DATATBLS_MonStats2CompositLinker},
        {"S6v", 26, 0, 13, (void*)DATATBLS_MonStats2CompositLinker},
        {"S7v", 26, 0, 14, (void*)DATATBLS_MonStats2CompositLinker},
        {"S8v", 26, 0, 15, (void*)DATATBLS_MonStats2CompositLinker},
        {"HD", 29, 0, 232, nullptr},
        {"TR", 29, 1, 232, nullptr},
        {"LG", 29, 2, 232, nullptr},
        {"RA", 29, 3, 232, nullptr},
        {"LA", 29, 4, 232, nullptr},
        {"RH", 29, 5, 232, nullptr},
        {"LH", 29, 6, 232, nullptr},
        {"SH", 29, 7, 232, nullptr},
        {"S1", 29, 8, 232, nullptr},
        {"S2", 29, 9, 232, nullptr},
        {"S3", 29, 10, 232, nullptr},
        {"S4", 29, 11, 232, nullptr},
        {"S5", 29, 12, 232, nullptr},
        {"S6", 29, 13, 232, nullptr},
        {"S7", 29, 14, 232, nullptr},
        {"S8", 29, 15, 232, nullptr},
        {"TotalPieces", 4, 0, 236, nullptr},
        {"mDT", 29, 0, 240, nullptr},
        {"mNU", 29, 1, 240, nullptr},
        {"mWL", 29, 2, 240, nullptr},
        {"mGH", 29, 3, 240, nullptr},
        {"mA1", 29, 4, 240, nullptr},
        {"mA2", 29, 5, 240, nullptr},
        {"mBL", 29, 6, 240, nullptr},
        {"mSC", 29, 7, 240, nullptr},
        {"mS1", 29, 8, 240, nullptr},
        {"mS2", 29, 9, 240, nullptr},
        {"mS3", 29, 10, 240, nullptr},
        {"mS4", 29, 11, 240, nullptr},
        {"mDD", 29, 12, 240, nullptr},
        {"mKB", 29, 13, 240, nullptr},
        {"mSQ", 29, 14, 240, nullptr},
        {"mRN", 29, 15, 240, nullptr},
        {"dDT", 4, 0, 244, nullptr},
        {"dNU", 4, 0, 245, nullptr},
        {"dWL", 4, 0, 246, nullptr},
        {"dGH", 4, 0, 247, nullptr},
        {"dA1", 4, 0, 248, nullptr},
        {"dA2", 4, 0, 249, nullptr},
        {"dBL", 4, 0, 250, nullptr},
        {"dSC", 4, 0, 251, nullptr},
        {"dS1", 4, 0, 252, nullptr},
        {"dS2", 4, 0, 253, nullptr},
        {"dS3", 4, 0, 254, nullptr},
        {"dS4", 4, 0, 255, nullptr},
        {"dDD", 4, 0, 256, nullptr},
        {"dKB", 4, 0, 257, nullptr},
        {"dSQ", 4, 0, 258, nullptr},
        {"dRN", 4, 0, 259, nullptr},
        {"A1mv", 29, 4, 260, nullptr},
        {"A2mv", 29, 5, 260, nullptr},
        {"SCmv", 29, 7, 260, nullptr},
        {"S1mv", 29, 8, 260, nullptr},
        {"S2mv", 29, 9, 260, nullptr},
        {"S3mv", 29, 10, 260, nullptr},
        {"S4mv", 29, 11, 260, nullptr},
        {"noGfxHitTest", 29, 0, 4, nullptr},
        {"htTop", 3, 0, 270, nullptr},
        {"htLeft", 3, 0, 272, nullptr},
        {"htWidth", 3, 0, 274, nullptr},
        {"htHeight", 3, 0, 276, nullptr},
        {"restore", 4, 0, 293, nullptr},
        {"automapCel", 2, 0, 280, nullptr},
        {"noMap", 29, 1, 4, nullptr},
        {"noOvly", 29, 2, 4, nullptr},
        {"isSel", 29, 3, 4, nullptr},
        {"alSel", 29, 4, 4, nullptr},
        {"noSel", 29, 5, 4, nullptr},
        {"shiftSel", 29, 6, 4, nullptr},
        {"corpseSel", 29, 7, 4, nullptr},
        {"revive", 29, 8, 4, nullptr},
        {"limitCorpses", 29, 21, 4, nullptr},
        {"isAtt", 29, 9, 4, nullptr},
        {"large", 29, 11, 4, nullptr},
        {"small", 29, 10, 4, nullptr},
        {"soft", 29, 12, 4, nullptr},
        {"critter", 29, 13, 4, nullptr},
        {"inert", 29, 17, 4, nullptr},
        {"objCol", 29, 18, 4, nullptr},
        {"deadCol", 29, 19, 4, nullptr},
        {"unflatDead", 29, 20, 4, nullptr},
        {"shadow", 29, 14, 4, nullptr},
        {"noUniqueShift", 29, 15, 4, nullptr},
        {"compositeDeath", 29, 16, 4, nullptr},
        {"localBlood", 4, 0, 284, nullptr},
        {"bleed", 4, 0, 285, nullptr},
        {"light", 4, 0, 286, nullptr},
        {"light-r", 4, 0, 287, nullptr},
        {"light-g", 4, 0, 288, nullptr},
        {"light-b", 4, 0, 289, nullptr},
        {"Utrans", 4, 0, 290, nullptr},
        {"Utrans(N)", 4, 0, 291, nullptr},
        {"Utrans(H)", 4, 0, 292, nullptr},
        {"InfernoLen", 4, 0, 264, nullptr},
        {"InfernoAnim", 4, 0, 265, nullptr},
        {"InfernoRollback", 4, 0, 266, nullptr},
        {"ResurrectMode", 13, 0, 267, &pLocal1->nB8},
        {"ResurrectSkill", 22, 0, 268, &pLocal1->n11C8},
        {"SpawnUniqueMod", 22, 0, 294, &pLocal1->n1440},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->pFB0 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 0xA0B);
    Object_140A9AC90_1 tLocal2;
    sub_0000000140ABBFB0(&pLocal1->nF98, sub_0000000140AACD00(&tLocal2, nArg1, (void*)"monstats2", aLocal3));
    sub_00000001409481B0(&tLocal2);
}

// 0x0000000140A9CB70
void sub_0000000140A9CB70(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    ((sub_0000000140AC9180_Vector*)((unsigned char*)&pLocal1->monsterStatsEx))->sub_0000000140AC9180();
    sub_0000000140AD1250((unsigned char*)&pLocal1->monsterStatsEx);
    sub_00000001419D8B70(pLocal1->pFB0);
}

// 0x0000000140A9CBD0
int sub_0000000140A9CBD0(unsigned char nArg1, int nArg2, int nArg3)
{
    if (nArg3 <= 0)
    {
        return 0;
    }
    Object_140A9CBD0* pLocal1 = (Object_140A9CBD0*)DataTablesGetInstance(nArg1);
    if (nArg2 <= 0 || (void*)(long long)nArg2 >= sub_00000001408ED550(&pLocal1->n1408))
    {
        return 0;
    }
    int nLocal2 = 0;
    int aLocal3[128];
    *(Object_140A9CBD0_1*)&aLocal3[nLocal2] = *(Object_140A9CBD0_1*)&nArg2;
    ++nLocal2;
    do
    {
        --nLocal2;
        nArg2 = aLocal3[nLocal2];
        if (nArg3 == nArg2)
        {
            return 1;
        }
        if ((void*)(long long)nArg2 >= sub_00000001408ED550(&pLocal1->n1408))
        {
            DebugTrace("Invalid monster type at line %d of file %s", 0xA3A, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp");
            return 0;
        }
#line 2623 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp"
        D2_ASSERT_TEXT(nLocal2 < 124, "nStackIndex < 124");
        if (nLocal2 > 124)
        {
            break;
        }
        void* pLocal4 = &pLocal1->n1408;
        if ((short)((Object_140A9CBD0_2*)sub_00000001408ECDF0(pLocal4, (void*)(long long)nArg2))->a02[0] > 0)
        {
            void* pLocal5 = &pLocal1->n1408;
            aLocal3[nLocal2] = (short)((Object_140A9CBD0_2*)sub_00000001408ECDF0(pLocal5, (void*)(long long)nArg2))->a02[0];
            ++nLocal2;
            void* pLocal6 = &pLocal1->n1408;
            if ((short)((Object_140A9CBD0_2*)sub_00000001408ECDF0(pLocal6, (void*)(long long)nArg2))->a02[1])
            {
                void* pLocal7 = &pLocal1->n1408;
                aLocal3[nLocal2] = (short)((Object_140A9CBD0_2*)sub_00000001408ECDF0(pLocal7, (void*)(long long)nArg2))->a02[1];
                ++nLocal2;
                void* pLocal8 = &pLocal1->n1408;
                if ((short)((Object_140A9CBD0_2*)sub_00000001408ECDF0(pLocal8, (void*)(long long)nArg2))->a02[2])
                {
                    void* pLocal9 = &pLocal1->n1408;
                    aLocal3[nLocal2] = (short)((Object_140A9CBD0_2*)sub_00000001408ECDF0(pLocal9, (void*)(long long)nArg2))->a02[2];
                    ++nLocal2;
                }
            }
        }
    } while (nLocal2);
    return 0;
}

// 0x0000000140A9CEE0
void DATATBLS_LoadMonPropTxt(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"Id", 18, 0, 0, &pLocal1->p13E0},
        {"prop1", 28, 0, 4, (void*)sub_000000014096EAA0},
        {"par1", 2, 0, 8, nullptr},
        {"chance1", 4, 0, 292, nullptr},
        {"min1", 2, 0, 12, nullptr},
        {"max1", 2, 0, 16, nullptr},
        {"prop2", 28, 0, 20, (void*)sub_000000014096EAA0},
        {"chance2", 4, 0, 293, nullptr},
        {"par2", 2, 0, 24, nullptr},
        {"min2", 2, 0, 28, nullptr},
        {"max2", 2, 0, 32, nullptr},
        {"prop3", 28, 0, 36, (void*)sub_000000014096EAA0},
        {"chance3", 4, 0, 294, nullptr},
        {"par3", 2, 0, 40, nullptr},
        {"min3", 2, 0, 44, nullptr},
        {"max3", 2, 0, 48, nullptr},
        {"prop4", 28, 0, 52, (void*)sub_000000014096EAA0},
        {"chance4", 4, 0, 295, nullptr},
        {"par4", 2, 0, 56, nullptr},
        {"min4", 2, 0, 60, nullptr},
        {"max4", 2, 0, 64, nullptr},
        {"prop5", 28, 0, 68, (void*)sub_000000014096EAA0},
        {"chance5", 4, 0, 296, nullptr},
        {"par5", 2, 0, 72, nullptr},
        {"min5", 2, 0, 76, nullptr},
        {"max5", 2, 0, 80, nullptr},
        {"prop6", 28, 0, 84, (void*)sub_000000014096EAA0},
        {"chance6", 4, 0, 297, nullptr},
        {"par6", 2, 0, 88, nullptr},
        {"min6", 2, 0, 92, nullptr},
        {"max6", 2, 0, 96, nullptr},
        {"prop1 (N)", 28, 0, 100, (void*)sub_000000014096EAA0},
        {"chance1 (N)", 4, 0, 298, nullptr},
        {"par1 (N)", 2, 0, 104, nullptr},
        {"min1 (N)", 2, 0, 108, nullptr},
        {"max1 (N)", 2, 0, 112, nullptr},
        {"prop2 (N)", 28, 0, 116, (void*)sub_000000014096EAA0},
        {"chance2 (N)", 4, 0, 299, nullptr},
        {"par2 (N)", 2, 0, 120, nullptr},
        {"min2 (N)", 2, 0, 124, nullptr},
        {"max2 (N)", 2, 0, 128, nullptr},
        {"prop3 (N)", 28, 0, 132, (void*)sub_000000014096EAA0},
        {"chance3 (N)", 4, 0, 300, nullptr},
        {"par3 (N)", 2, 0, 136, nullptr},
        {"min3 (N)", 2, 0, 140, nullptr},
        {"max3 (N)", 2, 0, 144, nullptr},
        {"prop4 (N)", 28, 0, 148, (void*)sub_000000014096EAA0},
        {"chance4 (N)", 4, 0, 301, nullptr},
        {"par4 (N)", 2, 0, 152, nullptr},
        {"min4 (N)", 2, 0, 156, nullptr},
        {"max4 (N)", 2, 0, 160, nullptr},
        {"prop5 (N)", 28, 0, 164, (void*)sub_000000014096EAA0},
        {"chance5 (N)", 4, 0, 302, nullptr},
        {"par5 (N)", 2, 0, 168, nullptr},
        {"min5 (N)", 2, 0, 172, nullptr},
        {"max5 (N)", 2, 0, 176, nullptr},
        {"prop6 (N)", 28, 0, 180, (void*)sub_000000014096EAA0},
        {"chance6 (N)", 4, 0, 303, nullptr},
        {"par6 (N)", 2, 0, 184, nullptr},
        {"min6 (N)", 2, 0, 188, nullptr},
        {"max6 (N)", 2, 0, 192, nullptr},
        {"prop1 (H)", 28, 0, 196, (void*)sub_000000014096EAA0},
        {"chance1 (H)", 4, 0, 304, nullptr},
        {"par1 (H)", 2, 0, 200, nullptr},
        {"min1 (H)", 2, 0, 204, nullptr},
        {"max1 (H)", 2, 0, 208, nullptr},
        {"prop2 (H)", 28, 0, 212, (void*)sub_000000014096EAA0},
        {"chance2 (H)", 4, 0, 305, nullptr},
        {"par2 (H)", 2, 0, 216, nullptr},
        {"min2 (H)", 2, 0, 220, nullptr},
        {"max2 (H)", 2, 0, 224, nullptr},
        {"prop3 (H)", 28, 0, 228, (void*)sub_000000014096EAA0},
        {"chance3 (H)", 4, 0, 306, nullptr},
        {"par3 (H)", 2, 0, 232, nullptr},
        {"min3 (H)", 2, 0, 236, nullptr},
        {"max3 (H)", 2, 0, 240, nullptr},
        {"prop4 (H)", 28, 0, 244, (void*)sub_000000014096EAA0},
        {"chance4 (H)", 4, 0, 307, nullptr},
        {"par4 (H)", 2, 0, 248, nullptr},
        {"min4 (H)", 2, 0, 252, nullptr},
        {"max4 (H)", 2, 0, 256, nullptr},
        {"prop5 (H)", 28, 0, 260, (void*)sub_000000014096EAA0},
        {"chance5 (H)", 4, 0, 308, nullptr},
        {"par5 (H)", 2, 0, 264, nullptr},
        {"min5 (H)", 2, 0, 268, nullptr},
        {"max5 (H)", 2, 0, 272, nullptr},
        {"prop6 (H)", 28, 0, 276, (void*)sub_000000014096EAA0},
        {"chance6 (H)", 4, 0, 309, nullptr},
        {"par6 (H)", 2, 0, 280, nullptr},
        {"min6 (H)", 2, 0, 284, nullptr},
        {"max6 (H)", 2, 0, 288, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p13E0 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 0xAF2);
    Object_140A9CEE0_1 tLocal2;
    sub_0000000140ABC010(&pLocal1->n13E8, sub_0000000140AACFB0(&tLocal2, nArg1, (void*)"MonProp", aLocal3));
    sub_00000001409481D0(&tLocal2);
}

// 0x0000000140A9E5A0
void sub_0000000140A9E5A0(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_0000000140AC91E0(&pLocal1->n13E8);
    sub_0000000140AD1390(&pLocal1->n13E8);
    sub_00000001419D8B70(pLocal1->p13E0);
}

// 0x0000000140A9E600
void DATATBLS_LoadMonLvlTxt(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"AC", 2, 0, 0, nullptr},
        {"AC(N)", 2, 0, 4, nullptr},
        {"AC(H)", 2, 0, 8, nullptr},
        {"TH", 2, 0, 24, nullptr},
        {"TH(N)", 2, 0, 28, nullptr},
        {"TH(H)", 2, 0, 32, nullptr},
        {"HP", 2, 0, 48, nullptr},
        {"HP(N)", 2, 0, 52, nullptr},
        {"HP(H)", 2, 0, 56, nullptr},
        {"DM", 2, 0, 72, nullptr},
        {"DM(N)", 2, 0, 76, nullptr},
        {"DM(H)", 2, 0, 80, nullptr},
        {"XP", 2, 0, 96, nullptr},
        {"XP(N)", 2, 0, 100, nullptr},
        {"XP(H)", 2, 0, 104, nullptr},
        {"L-AC", 2, 0, 12, nullptr},
        {"L-AC(N)", 2, 0, 16, nullptr},
        {"L-AC(H)", 2, 0, 20, nullptr},
        {"L-TH", 2, 0, 36, nullptr},
        {"L-TH(N)", 2, 0, 40, nullptr},
        {"L-TH(H)", 2, 0, 44, nullptr},
        {"L-HP", 2, 0, 60, nullptr},
        {"L-HP(N)", 2, 0, 64, nullptr},
        {"L-HP(H)", 2, 0, 68, nullptr},
        {"L-DM", 2, 0, 84, nullptr},
        {"L-DM(N)", 2, 0, 88, nullptr},
        {"L-DM(H)", 2, 0, 92, nullptr},
        {"L-XP", 2, 0, 108, nullptr},
        {"L-XP(N)", 2, 0, 112, nullptr},
        {"L-XP(H)", 2, 0, 116, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140A9E600_1 tLocal2;
    sub_0000000140ABBD10((unsigned char*)&pLocal1->monLvlStats, sub_0000000140AABCE0(&tLocal2, nArg1, (void*)"MonLvl", aLocal3));
    sub_0000000140947DB0(&tLocal2);
}

// 0x0000000140A9EDD0
void sub_0000000140A9EDD0(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_0000000140AC8E20((unsigned char*)&pLocal1->monLvlStats);
    sub_0000000140AD0710((unsigned char*)&pLocal1->monLvlStats);
}

// 0x0000000140A9EE20
void sub_0000000140A9EE20(unsigned char nArg1, char* pArg2, Object_140A9EE20* pArg3, int nArg4, void* pArg5, int nArg6)
{
    if (!pArg3)
        return;
    Object_140A9EE20* pLocal1 = pArg3;
    pLocal1->n01 = 0;
    pLocal1->n02 = 0;
    if (!pArg2 || !pArg2[0])
        return;
    D2DataTablesStrc* pLocal2 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    int nLocal3 = sub_00000001419D9380(pLocal2->p1090, pArg2, 0);
    if (nLocal3 >= 0)
    {
        pLocal1->n01 = 2;
        pLocal1->n02 = (short)nLocal3;
        return;
    }
    nLocal3 = sub_00000001419D9380(pLocal2->hMonsterStatsIdx, pArg2, 0);
    if (nLocal3 >= 0)
    {
        pLocal1->n01 = 1;
        pLocal1->n02 = (short)nLocal3;
        return;
    }
    nLocal3 = sub_00000001419D9380(pLocal2->pFD0, pArg2, 1);
    if (nLocal3 >= 0)
    {
        pLocal1->n01 = 0;
        pLocal1->n02 = (short)nLocal3;
        return;
    }
    sub_0000000141969E50((void*)"Unknown monster name '%s'!  (line %d)\n", pArg2, nArg6);
}

// 0x0000000140A9EF80
void sub_0000000140A9EF80(unsigned char nArg1)
{
    BinField aLocal3[] = 
    {
        {"Act", 4, 0, 0, nullptr},
        {"Place", 26, 0, 0, (void*)sub_0000000140A9EE20},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140A9EF80* pLocal1 = (Object_140A9EF80*)DataTablesGetInstance(nArg1);
    Object_140A9EF80_1 tLocal2;
    sub_0000000140ABBEF0(&pLocal1->nFD8, sub_0000000140AAC7A0(&tLocal2, nArg1, (void*)"MonPreset", aLocal3));
    sub_0000000140948150(&tLocal2);
    int nLocal4 = (int)(long long)DataTablesGetNumActs(nArg1);
    void* pLocal5 = &pLocal1->nFF0;
    void* pLocal6 = 0;
    ((Object_140ACE7B0*)pLocal5)->sub_0000000140ACE7B0((long long)nLocal4, &pLocal6);
    void* pLocal7 = &pLocal1->n1030;
    int nLocal8 = 0;
    ((Object_140958DA0*)pLocal7)->sub_0000000140ACE690((long long)nLocal4, &nLocal8);
    int nLocal9 = 0;
    int nLocal10 = 0;
    void* pLocal11 = sub_0000000140AC95C0(&pLocal1->nFD8);
    void* pLocal12 = &pLocal1->nFF0;
    ((Object_140A9EF80_2*)sub_0000000140ABC3E0(pLocal12, (void*)(long long)nLocal9))->p00 = pLocal11;
    void* pLocal13 = &pLocal1->nFD8;
    Object_140A9EF80_3* pLocal14 = (Object_140A9EF80_3*)sub_0000000140AC8B80(pLocal13);
    void* pLocal15 = sub_0000000140AC9910(pLocal13);
    for (; pLocal14 != pLocal15; pLocal14 = (Object_140A9EF80_3*)(&pLocal14->n04))
    {
        Object_140A9EF80_4* pLocal16 = (Object_140A9EF80_4*)pLocal14;
        while (pLocal16->n00 > nLocal9 + 1)
        {
            if (nLocal9 < nLocal4)
            {
                void* pLocal17 = &pLocal1->n1030;
                ((Object_140A9EF80_5*)((Class_140597370*)pLocal17)->operator[]((void*)(long long)nLocal9))->n00 = nLocal10;
            }
            ++nLocal9;
            nLocal10 = 0;
            if (nLocal9 < nLocal4)
            {
                void* pLocal18 = &pLocal1->nFF0;
                ((Object_140A9EF80_2*)sub_0000000140ABC3E0(pLocal18, (void*)(long long)nLocal9))->p00 = pLocal16;
            }
        }
        ++nLocal10;
    }
    if (nLocal9 < nLocal4)
    {
        void* pLocal19 = &pLocal1->n1030;
        ((Object_140A9EF80_5*)((Class_140597370*)pLocal19)->operator[]((void*)(long long)nLocal9))->n00 = nLocal10;
    }
}

// 0x0000000140A9F2E0
void sub_0000000140A9F2E0(unsigned char nArg1)
{
    Object_140A9F2E0* pLocal1 = (Object_140A9F2E0*)DataTablesGetInstance(nArg1);
    sub_0000000140AC9060(&pLocal1->nFD8);
    sub_0000000140AD0E90(&pLocal1->nFD8);
    int nLocal2 = 0;
    for (; nLocal2 < (int)(long long)DataTablesGetNumActs(nArg1); ++nLocal2)
    {
        void* pLocal3 = &pLocal1->nFF0;
        ((Object_140A9F2E0_1*)sub_0000000140ABC3E0(pLocal3, (void*)(long long)nLocal2))->p00 = 0;
        void* pLocal4 = &pLocal1->n1030;
        ((Object_140A9F2E0_2*)sub_0000000140597370(pLocal4, (void*)(long long)nLocal2))->n00 = 0;
    }
}

// 0x0000000140A9F3A0
void DATATBLS_LoadMonSeqTxt(unsigned char nArg1)
{
    Object_140A9F3A0* pLocal1 = (Object_140A9F3A0*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"sequence", 17, 0, 0, &pLocal1->p1170},
        {"mode", 13, 0, 2, &pLocal1->nB8},
        {"frame", 4, 0, 3, nullptr},
        {"dir", 4, 0, 4, nullptr},
        {"event", 4, 0, 5, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p1170 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 0xBE3);
    Object_140A9F3A0_1 tLocal2;
    sub_0000000140ABBF50(&pLocal1->n1158, sub_0000000140AACA50(&tLocal2, nArg1, (void*)"monseq", aLocal3));
    sub_0000000140948170(&tLocal2);
    if (sub_0000000140AC97B0(&pLocal1->n1158))
    {
        return;
    }
    void* pLocal4 = &pLocal1->n1178;
    sub_0000000140ACF6A0(pLocal4, (void*)(long long)(((Object_140A9F3A0_2*)sub_0000000140AC87D0((Object_140AC87D0_1*)(&pLocal1->n1158)))->n00 + 1));
    void* pLocal5 = &pLocal1->n1158;
    Object_140A9F3A0_3* pLocal6 = (Object_140A9F3A0_3*)sub_0000000140AC8BA0(pLocal5);
    void* pLocal7 = sub_0000000140AC9940((Object_140AC9940_1*)pLocal5);
    for (; pLocal6 != pLocal7; pLocal6 = (Object_140A9F3A0_3*)(&pLocal6->n06))
    {
        Object_140A9F3A0_4* pLocal8 = (Object_140A9F3A0_4*)pLocal6;
        int nLocal9 = pLocal8->n00;
        void* pLocal10 = &pLocal1->n1178;
        if (!((Object_140A9F3A0_5*)sub_0000000140ABC7D0(pLocal10, (void*)(long long)nLocal9))->p00)
        {
            void* pLocal11 = &pLocal1->n1178;
            ((Object_140A9F3A0_5*)sub_0000000140ABC7D0(pLocal11, (void*)(long long)nLocal9))->p00 = pLocal8;
        }
        void* pLocal12 = &pLocal1->n1178;
        Object_140A9F3A0_6* pLocal13 = (Object_140A9F3A0_6*)(&((Object_140A9F3A0_5*)sub_0000000140ABC7D0(pLocal12, (void*)(long long)nLocal9))->n08);
        ++pLocal13->n00;
        void* pLocal14 = &pLocal1->n1178;
        Object_140A9F3A0_7* pLocal15 = (Object_140A9F3A0_7*)(&((Object_140A9F3A0_5*)sub_0000000140ABC7D0(pLocal14, (void*)(long long)nLocal9))->n0C);
        ++pLocal15->n00;
        void* pLocal16 = &pLocal1->n1178;
        ((Object_140A9F3A0_5*)sub_0000000140ABC7D0(pLocal16, (void*)(long long)nLocal9))->n10 = 256;
    }
}

// 0x0000000140A9F790
void sub_0000000140A9F790(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_0000000140AC90C0(&pLocal1->n1158);
    sub_0000000140AD0FD0(&pLocal1->n1158);
    sub_00000001419D8B70(pLocal1->p1170);
    sub_0000000140AC9120(&pLocal1->n1178);
    sub_0000000140AD1110(&pLocal1->n1178);
}

// 0x0000000140A9F810
void DATATBLS_LoadMonEquipTxt(unsigned char nArg1)
{
    Object_140A9F810* pLocal1 = (Object_140A9F810*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"monster", 22, 0, 0, &pLocal1->nF70},
        {"level", 3, 0, 2, nullptr},
        {"oninit", 4, 0, 4, nullptr},
        {"item1", 9, 0, 8, &pLocal1->p220},
        {"loc1", 13, 0, 20, &pLocal1->n38},
        {"mod1", 4, 0, 23, nullptr},
        {"item2", 9, 0, 12, &pLocal1->p220},
        {"loc2", 13, 0, 21, &pLocal1->n38},
        {"mod2", 4, 0, 24, nullptr},
        {"item3", 9, 0, 16, &pLocal1->p220},
        {"loc3", 13, 0, 22, &pLocal1->n38},
        {"mod3", 4, 0, 25, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140A9F810_1 tLocal2;
    sub_0000000140ABBE90(&pLocal1->n1290, sub_0000000140AAC4F0(&tLocal2, nArg1, (void*)"monequip", aLocal3));
    sub_0000000140948130(&tLocal2);
#line 3119 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp"
    BC_VERIFY_WITH(sub_0000000140AD1E10(&pLocal1->n1290) < (void*)0x7FFF, "dataTable->monEquipTbl.size() < 32767", "\"Monequip.txt exceeded maximum number of allowable rows\"", sub_00000001404DBE90, "Monequip.txt exceeded maximum number of allowable rows");
    int nLocal4 = 0;
    for (; nLocal4 < DataTablesGetMonsterCount(nArg1); ++nLocal4)
    {
        void* pLocal5 = &pLocal1->nF58;
        ((Object_140A9F810_2*)&((Vector_1403A7050*)pLocal5)->operator[]((long long)nLocal4))->n5E = -1;
    }
    unsigned long long nLocal6 = 0;
    for (; (void*)nLocal6 < sub_0000000140AD1E10(&pLocal1->n1290); ++nLocal6)
    {
        void* pLocal7 = &pLocal1->n1290;
        Object_140A9F810_3* pLocal8 = (Object_140A9F810_3*)sub_0000000140ABC760(pLocal7, (void*)nLocal6);
        if (pLocal8->n00 < 0 || pLocal8->n00 >= DataTablesGetMonsterCount(nArg1))
        {
            continue;
        }
        void* pLocal9 = &pLocal1->nF58;
        if (((Object_140A9F810_2*)&((Vector_1403A7050*)pLocal9)->operator[]((long long)pLocal8->n00))->n5E < 0)
        {
            void* pLocal10 = &pLocal1->nF58;
            ((Object_140A9F810_2*)&((Vector_1403A7050*)pLocal10)->operator[]((long long)pLocal8->n00))->n5E = (short)(*(unsigned short*)((char*)&nLocal6 + 0));
        }
        int nLocal11 = 0;
        for (; nLocal11 < 3; ++nLocal11)
        {
            if ((char)pLocal8->a14[nLocal11] <= 0 || (char)pLocal8->a14[nLocal11] >= 11)
            {
                pLocal8->a14[nLocal11] = 0;
                continue;
            }
            if (pLocal8->a08[nLocal11] != 0x20202020)
            {
                int nLocal12 = FOG_GetLinkIndexByCode((Object_1419D8BC0*)pLocal1->p220, pLocal8->a08[nLocal11], 1);
                if (nLocal12 < 0)
                {
                    pLocal8->a14[nLocal11] = 0;
                }
            }
        }
    }
}

// 0x0000000140A9FE10
void sub_0000000140A9FE10(unsigned char nArg1)
{
    Object_140A9FE10* pLocal1 = (Object_140A9FE10*)DataTablesGetInstance(nArg1);
    sub_0000000140AC9000(&pLocal1->n1290);
    sub_0000000140AD0D50(&pLocal1->n1290);
}

// 0x0000000140A9FE60
void sub_0000000140A9FE60(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_0000000140AC8D60(&pLocal1->n12A8);
    sub_0000000140AD0490(&pLocal1->n12A8);
}

// 0x0000000140A9FEB0
void sub_0000000140A9FEB0(unsigned char nArg1)
{
    Object_140A9FEB0* pLocal1 = (Object_140A9FEB0*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"monster", 28, 0, 0, (void*)sub_0000000140A90440},
        {"hirelingAlternateVoice", 29, 0, 4, nullptr},
        {"consumestat1", 22, 0, 8, &pLocal1->n1270},
        {"consumepar1", 28, 0, 20, (void*)sub_000000014096E8C0},
        {"consumecalc1", 28, 0, 40, (void*)sub_0000000140AE7EA0},
        {"consumestat2", 22, 0, 10, &pLocal1->n1270},
        {"consumepar2", 28, 0, 24, (void*)sub_000000014096E8C0},
        {"consumecalc2", 28, 0, 44, (void*)sub_0000000140AE7EA0},
        {"consumestat3", 22, 0, 12, &pLocal1->n1270},
        {"consumepar3", 28, 0, 28, (void*)sub_000000014096E8C0},
        {"consumecalc3", 28, 0, 48, (void*)sub_0000000140AE7EA0},
        {"consumestat4", 22, 0, 14, &pLocal1->n1270},
        {"consumepar4", 28, 0, 32, (void*)sub_000000014096E8C0},
        {"consumecalc4", 28, 0, 52, (void*)sub_0000000140AE7EA0},
        {"consumestat5", 22, 0, 16, &pLocal1->n1270},
        {"consumepar5", 28, 0, 36, (void*)sub_000000014096E8C0},
        {"consumecalc5", 28, 0, 56, (void*)sub_0000000140AE7EA0},
        {"numunderlingcalc", 28, 0, 60, (void*)sub_0000000140AE7EA0},
        {"bindchancecalc", 28, 0, 64, (void*)sub_0000000140AE7EA0},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140A9FEB0_1 tLocal2;
    sub_0000000140ABBC50(&pLocal1->n12A8, sub_0000000140AAB780(&tLocal2, nArg1, (void*)"MonPet", aLocal3));
    sub_0000000140947D70(&tLocal2);
    unsigned long long nLocal4 = 0;
    for (; (void*)nLocal4 < sub_0000000140AD1DB0(&pLocal1->n12A8); ++nLocal4)
    {
        void* pLocal5 = &pLocal1->n12A8;
        Object_140A9FEB0_2* pLocal6 = (Object_140A9FEB0_2*)sub_0000000140ABC530(pLocal5, (void*)nLocal4);
        short nLocal7 = (short)pLocal6->n02;
        switch ((int)pLocal6->n00)
        {
        case 1:
        {
            void* pLocal8 = &pLocal1->nF58;
            Object_140A9FEB0_3* pLocal9 = (Object_140A9FEB0_3*)&((Vector_1403A7050*)pLocal8)->operator[]((long long)nLocal7);
            if (pLocal9->n60 != 0x7FFF)
            {
                LogWrite("DataTables", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 0xCBE, "monpet.txt entry %d has a duplicate monster class %d with entry %d.", (void*)nLocal4, nLocal7, pLocal9->n60);
                continue;
            }
            pLocal9->n60 = (short)(*(unsigned short*)((char*)&nLocal4 + 0));
            break;
        }
        case 2:
        {
            void* pLocal10 = &pLocal1->n1078;
            Object_140A9FEB0_4* pLocal11 = (Object_140A9FEB0_4*)&((Vector_140ABCA00_in9FEB0*)pLocal10)->operator[]((long long)nLocal7);
            if (pLocal11->n04 != 0x7FFF)
            {
                LogWrite("DataTables", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 0xCC9, "monpet.txt entry %d has a duplicate super unique class %d with entry %d.", (void*)nLocal4, nLocal7, pLocal11->n04);
                continue;
            }
            pLocal11->n04 = (short)(*(unsigned short*)((char*)&nLocal4 + 0));
            break;
        }
        default:
            LogWrite("DataTables", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 0xCD0, "monpet.txt entry %d does not reference a valid monster.", (void*)nLocal4);
        }
    }
}

// 0x0000000140AA0660
void sub_0000000140AA0660(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    void* pLocal2 = &pLocal1->n1998;
    sub_0000000140ACEFC0(pLocal2, (void*)17);
    D2ItemsTable* pLocal3 = (D2ItemsTable*)DATATBLS_GetItemsTable(nArg1);
    for (int nLocal4 = 0; nLocal4 < 17; ++nLocal4)
    {
        void* pLocal5 = &pLocal1->n1998;
        Object_140AA0660* pLocal6 = (Object_140AA0660*)sub_0000000140ABC680(pLocal5, (void*)(long long)nLocal4);
        int nLocal7 = 0;
        int nLocal8 = 0;
        D2ItemsTable* pLocal9 = pLocal3;
        Object_140AA0660_1* pLocal10 = (Object_140AA0660_1*)sub_0000000140735FB0(pLocal9);
        for (Object_140AA0660_1* pLocal11 = (Object_140AA0660_1*)sub_000000014068AD90(pLocal9); pLocal10 != pLocal11; ++pLocal10)
        {
            Object_140AA0660_1* pLocal12 = pLocal10;
            if (pLocal12->n143 && (pLocal12->an168[nLocal4] || pLocal12->an18A[nLocal4]))
            {
                if (!pLocal12->n1B4)
                    ++nLocal7;
                else
                    ++nLocal8;
            }
        }
        Object_140AA0660* pLocal13 = pLocal6;
        sub_0000000140ACF0E0(pLocal13, (void*)(long long)nLocal7);
        void* pLocal14 = &pLocal6->n18;
        sub_000000014095BC50(pLocal14, (void*)(long long)nLocal8);
        int nLocal15 = 0;
        int nLocal16 = 0;
        D2ItemsTable* pLocal17 = pLocal3;
        Object_140AA0660_2* pLocal18 = (Object_140AA0660_2*)sub_0000000140735FB0(pLocal17);
        for (Object_140AA0660_2* pLocal19 = (Object_140AA0660_2*)sub_000000014068AD90(pLocal17); pLocal18 != pLocal19; ++pLocal18)
        {
            Object_140AA0660_2* pLocal20 = pLocal18;
            if (pLocal20->n143 && (pLocal20->an168[nLocal4] || pLocal20->an18A[nLocal4]))
            {
                if (!pLocal20->n1B4)
                {
                    unsigned char nLocal21 = pLocal20->an157[nLocal4];
                    Object_140AA0660* pLocal22 = pLocal6;
                    *(unsigned char*)sub_0000000140ABC6F0(pLocal22, (void*)(long long)nLocal15) = nLocal21;
                    unsigned char nLocal23 = pLocal20->an168[nLocal4];
                    Object_140AA0660* pLocal24 = pLocal6;
                    ((Object_140AA0660_3*)sub_0000000140ABC6F0(pLocal24, (void*)(long long)nLocal15))->n01 = nLocal23;
                    unsigned char nLocal25 = pLocal20->an179[nLocal4];
                    Object_140AA0660* pLocal26 = pLocal6;
                    ((Object_140AA0660_4*)sub_0000000140ABC6F0(pLocal26, (void*)(long long)nLocal15))->n02 = nLocal25;
                    unsigned char nLocal27 = pLocal20->an18A[nLocal4];
                    Object_140AA0660* pLocal28 = pLocal6;
                    ((Object_140AA0660_5*)sub_0000000140ABC6F0(pLocal28, (void*)(long long)nLocal15))->n03 = nLocal27;
                    unsigned char nLocal29 = pLocal20->an19B[nLocal4];
                    Object_140AA0660* pLocal30 = pLocal6;
                    ((Object_140AA0660_6*)sub_0000000140ABC6F0(pLocal30, (void*)(long long)nLocal15))->n08 = nLocal29;
                    int nLocal31 = pLocal20->n80;
                    Object_140AA0660* pLocal32 = pLocal6;
                    ((Object_140AA0660_7*)sub_0000000140ABC6F0(pLocal32, (void*)(long long)nLocal15))->n04 = nLocal31;
                    ++nLocal15;
                }
                else
                {
                    int nLocal33 = pLocal20->n80;
                    void* pLocal34 = &pLocal6->n18;
                    *(int*)sub_0000000140867EE0(pLocal34, (void*)(long long)nLocal16) = nLocal33;
                    ++nLocal16;
                }
            }
        }
    }
}

// 0x0000000140AA0AD0
void sub_0000000140AA0AD0(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    for (int nLocal2 = 0; nLocal2 < 17; ++nLocal2)
    {
        void* pLocal3 = &pLocal1->n1998;
        Object_140AA0AD0* pLocal4 = (Object_140AA0AD0*)sub_0000000140ABC680(pLocal3, (void*)(long long)nLocal2);
        sub_0000000140AC8F40(&pLocal4->n00);
        sub_0000000140AD0AD0(&pLocal4->n00);
        sub_0000000140956BD0(&pLocal4->n18);
        sub_000000014095CE30(&pLocal4->n18);
    }
    sub_0000000140AC8EE0(&pLocal1->n1998);
    sub_0000000140AD0990(&pLocal1->n1998);
}

// 0x0000000140AA8C40
long long sub_0000000140AA8C40(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140AC8820(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_0000000140AC8820(pArg2)) / 336;
}

// 0x0000000140AA8D00
long long sub_0000000140AA8D00(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140AC8860(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_0000000140AC8860(pArg2)) / 0x1FC;
}

// 0x0000000140AA8D60
long long sub_0000000140AA8D60(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140AC8880(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_0000000140AC8880(pArg2)) / 0x78;
}

// 0x0000000140AA8E70
long long sub_0000000140AA8E70(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140AC88E0(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_0000000140AC88E0(pArg2)) / 0x10E;
}

// 0x0000000140AA8F80
long long sub_0000000140AA8F80(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140AC8940(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_0000000140AC8940(pArg2)) / 6;
}

// 0x0000000140AA8FE0
long long sub_0000000140AA8FE0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140AC8960(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_0000000140AC8960(pArg2)) / 0x128;
}

// 0x0000000140AA9040
long long sub_0000000140AA9040(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140AC8980(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_0000000140AC8980(pArg2)) / 312;
}

// 0x0000000140AA90A0
long long sub_0000000140AA90A0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140AC89A0(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_0000000140AC89A0(pArg2)) / 0x94;
}

// 0x0000000140AA91B0
long long sub_0000000140AA91B0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140AC8A00(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_0000000140AC8A00(pArg2)) / 76;
}

// 0x0000000140AA9210
long long sub_0000000140AA9210(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140AC8A20(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_0000000140AC8A20(pArg2)) / 772;
}

// 0x0000000140AA9320
long long sub_0000000140AA9320(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140AC8A80(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_0000000140AC8A80(pArg2)) / 60;
}

// 0x0000000140AA9380
void* sub_0000000140AA9380(Object_143777E80* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    if (pArg1->p08 > nullptr && !pArg1->p00[0])
    {
        sub_000000014072B800(pArg1, pArg2);
        sub_000000014041A330(pArg1, pArg3);
        sub_000000014041A330(pArg1, pArg4);
        sub_0000000140546890(pArg1, pArg5);
        sub_0000000140546820(pArg1, pArg6);
        bcDebugArgs::Truncate(pArg1);
    }
    return pArg1->p00;
}

// 0x0000000140AA9450
void sub_0000000140AA9450(Object_140AA9450_2* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_140AA9450_1 tLocal3;
    Object_140AA9450 tLocal2;
    void* pLocal1 = sub_0000000140335480((Object_140335480*)(&tLocal2), &tLocal3, (void*)4096, pArg1->p10);
    void* pLocal4 = sub_0000000140AA9380((Object_143777E80*)pLocal1, pArg2, pArg3, pArg4, pArg5, pArg6);
    _bcCallHandleError(pArg1, &pLocal4);
}

// 0x0000000140AAB540
void* sub_0000000140AAB540(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_140AAB540 tLocal1;
    sub_0000000140945920(&tLocal1);
    Object_140AAB540_1 tLocal2;
    Object_140AAB540_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)336, sub_0000000140AA7990(pLocal3, *(void**)sub_0000000140AB8700(&pLocal4, &tLocal1)));
    sub_0000000140ABA190(pArg1, &tLocal1);
    sub_0000000140947CD0(&tLocal1);
    return pArg1;
    Object_140AAB540_2 tLocal5;
    sub_0000000140945920(&tLocal5);
    sub_0000000140ACD550(&tLocal5, sub_0000000140AD1D90(&tLocal1));
    Object_140AAB540_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140AB3D70(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140AB5360(&tLocal1);
    void* pLocal15 = sub_0000000140AB4AF0(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140AB67F0)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140ABA190(pArg1, &tLocal5);
    sub_0000000140947CD0(&tLocal5);
    sub_0000000140947CD0(&tLocal1);
    return pArg1;
}

// 0x0000000140AABAA0
void* sub_0000000140AABAA0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_140AABAA0 tLocal1;
    sub_0000000140945A40(&tLocal1);
    Object_140AABAA0_1 tLocal2;
    Object_140AABAA0_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)508, sub_0000000140AA6BC0(pLocal3, *(void**)sub_0000000140AB7A60(&pLocal4, &tLocal1)));
    sub_0000000140ABA250(pArg1, &tLocal1);
    sub_0000000140947D90(&tLocal1);
    return pArg1;
    Object_140AABAA0_2 tLocal5;
    sub_0000000140945A40(&tLocal5);
    sub_0000000140ACD6D0(&tLocal5, sub_00000001403A9670(&tLocal1));
    Object_140AABAA0_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140AB3DD0(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140AB53A0(&tLocal1);
    void* pLocal15 = sub_0000000140AB4B30(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140AB6A10)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140ABA250(pArg1, &tLocal5);
    sub_0000000140947D90(&tLocal5);
    sub_0000000140947D90(&tLocal1);
    return pArg1;
}

// 0x0000000140AABD50
void* sub_0000000140AABD50(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_140AABD50 tLocal1;
    sub_0000000140945A70(&tLocal1);
    Object_140AABD50_1 tLocal2;
    Object_140AABD50_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)120, sub_0000000140AA6DE0(pLocal3, *(void**)sub_0000000140AB7B70(&pLocal4, &tLocal1)));
    sub_0000000140ABA2B0(pArg1, &tLocal1);
    sub_0000000140947DB0(&tLocal1);
    return pArg1;
    Object_140AABD50_2 tLocal5;
    sub_0000000140945A70(&tLocal5);
    sub_0000000140ACD790(&tLocal5, sub_0000000140AD1DD0(&tLocal1));
    Object_140AABD50_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140AB3E00(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140AB53C0(&tLocal1);
    void* pLocal15 = sub_0000000140AB4B50(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140AB6B20)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140ABA2B0(pArg1, &tLocal5);
    sub_0000000140947DB0(&tLocal5);
    sub_0000000140947DB0(&tLocal1);
    return pArg1;
}

// 0x0000000140AAC2B0
void* sub_0000000140AAC2B0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_140AAC2B0 tLocal1;
    sub_0000000140945F20(&tLocal1);
    Object_140AAC2B0_1 tLocal2;
    Object_140AAC2B0_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)270, sub_0000000140AA7770(pLocal3, *(void**)sub_0000000140AB8630(&pLocal4, &tLocal1)));
    sub_0000000140ABA400(pArg1, &tLocal1);
    sub_0000000140947F90(&tLocal1);
    return pArg1;
    Object_140AAC2B0_2 tLocal5;
    sub_0000000140945F20(&tLocal5);
    sub_0000000140ACDA90(&tLocal5, sub_00000001404CE1A0(&tLocal1));
    Object_140AAC2B0_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140AB3E60(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140AB5400(&tLocal1);
    void* pLocal15 = sub_0000000140AB4B90(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140AB6CE0)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140ABA400(pArg1, &tLocal5);
    sub_0000000140947F90(&tLocal5);
    sub_0000000140947F90(&tLocal1);
    return pArg1;
}

// 0x0000000140AACAC0
void* sub_0000000140AACAC0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_140AACAC0 tLocal1;
    sub_00000001409461F0(&tLocal1);
    Object_140AACAC0_1 tLocal2;
    Object_140AACAC0_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)6, sub_0000000140AA7CC0(pLocal3, *(void**)sub_0000000140AB8D40(&pLocal4, &tLocal1)));
    sub_0000000140ABA520(pArg1, &tLocal1);
    sub_0000000140948170(&tLocal1);
    return pArg1;
    Object_140AACAC0_2 tLocal5;
    sub_00000001409461F0(&tLocal5);
    sub_0000000140ACDCD0(&tLocal5, sub_0000000140AD1E50(&tLocal1));
    Object_140AACAC0_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140AB3EF0(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140AB5460(&tLocal1);
    void* pLocal15 = sub_0000000140AB4BF0(&tLocal1);
    void* pLocal16;
    ((void*(*)(void*, void*, void*, void*, unsigned char))sub_0000000140AB6F70)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140ABA520(pArg1, &tLocal5);
    sub_0000000140948170(&tLocal5);
    sub_0000000140948170(&tLocal1);
    return pArg1;
}

// 0x0000000140AACD70
void* sub_0000000140AACD70(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_140AACD70 tLocal1;
    sub_0000000140946250(&tLocal1);
    Object_140AACD70_1 tLocal2;
    Object_140AACD70_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)296, sub_0000000140AA7BB0(pLocal3, *(void**)sub_0000000140AB8D10(&pLocal4, &tLocal1)));
    sub_0000000140ABA580(pArg1, &tLocal1);
    sub_00000001409481B0(&tLocal1);
    return pArg1;
    Object_140AACD70_2 tLocal5;
    sub_0000000140946250(&tLocal5);
    sub_0000000140ACDE50(&tLocal5, sub_00000001403A96B0(&tLocal1));
    Object_140AACD70_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140AB3F20(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140AB5480(&tLocal1);
    void* pLocal15 = sub_0000000140AB4C10(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140AB7020)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140ABA580(pArg1, &tLocal5);
    sub_00000001409481B0(&tLocal5);
    sub_00000001409481B0(&tLocal1);
    return pArg1;
}

// 0x0000000140AAD020
void* sub_0000000140AAD020(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_140AAD020 tLocal1;
    sub_0000000140946280(&tLocal1);
    Object_140AAD020_1 tLocal2;
    Object_140AAD020_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)312, sub_0000000140AA7220(pLocal3, *(void**)sub_0000000140AB8240(&pLocal4, &tLocal1)));
    sub_0000000140ABA5E0(pArg1, &tLocal1);
    sub_00000001409481D0(&tLocal1);
    return pArg1;
    Object_140AAD020_2 tLocal5;
    sub_0000000140946280(&tLocal5);
    sub_0000000140ACDF10(&tLocal5, sub_0000000140AD1E90(&tLocal1));
    Object_140AAD020_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140AB3F50(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140AB54A0(&tLocal1);
    void* pLocal15 = sub_0000000140AB4C30(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140AB7130)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140ABA5E0(pArg1, &tLocal5);
    sub_00000001409481D0(&tLocal5);
    sub_00000001409481D0(&tLocal1);
    return pArg1;
}

// 0x0000000140AAD2D0
void* sub_0000000140AAD2D0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_140AAD2D0 tLocal1;
    sub_00000001409462B0(&tLocal1);
    Object_140AAD2D0_1 tLocal2;
    Object_140AAD2D0_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)148, sub_0000000140AA7550(pLocal3, *(void**)sub_0000000140AB8470(&pLocal4, &tLocal1)));
    sub_0000000140ABA640(pArg1, &tLocal1);
    sub_00000001409481F0(&tLocal1);
    return pArg1;
    Object_140AAD2D0_2 tLocal5;
    sub_00000001409462B0(&tLocal5);
    sub_0000000140ACDFD0(&tLocal5, sub_0000000140AD1EB0(&tLocal1));
    Object_140AAD2D0_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140AB3F80(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140AB54C0(&tLocal1);
    void* pLocal15 = sub_0000000140AB4C50(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140AB7240)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140ABA640(pArg1, &tLocal5);
    sub_00000001409481F0(&tLocal5);
    sub_00000001409481F0(&tLocal1);
    return pArg1;
}

// 0x0000000140AADAE0
void* sub_0000000140AADAE0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_140AADAE0 tLocal1;
    sub_0000000140946340(&tLocal1);
    Object_140AADAE0_1 tLocal2;
    Object_140AADAE0_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)76, sub_0000000140AA7330(pLocal3, *(void**)sub_0000000140AB8410(&pLocal4, &tLocal1)));
    sub_0000000140ABA760(pArg1, &tLocal1);
    sub_0000000140948250(&tLocal1);
    return pArg1;
    Object_140AADAE0_2 tLocal5;
    sub_0000000140946340(&tLocal5);
    sub_0000000140ACE210(&tLocal5, sub_0000000140AD1EF0(&tLocal1));
    Object_140AADAE0_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140AB4010(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140AB5520(&tLocal1);
    void* pLocal15 = sub_0000000140AB4CB0(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140AB74F0)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140ABA760(pArg1, &tLocal5);
    sub_0000000140948250(&tLocal5);
    sub_0000000140948250(&tLocal1);
    return pArg1;
}

// 0x0000000140AADD90
void* sub_0000000140AADD90(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_140AADD90 tLocal1;
    sub_0000000140ABA820(&tLocal1);
    Object_140AADD90_1 tLocal2;
    Object_140AADD90_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)772, sub_0000000140AA7440(pLocal3, *(void**)sub_0000000140AB8440(&pLocal4, &tLocal1)));
    sub_0000000140ABA7C0(pArg1, &tLocal1);
    sub_0000000140ABB4B0(&tLocal1);
    return pArg1;
    Object_140AADD90_2 tLocal5;
    sub_0000000140ABA820(&tLocal5);
    sub_0000000140ACE2D0(&tLocal5, sub_0000000140AD1F10(&tLocal1));
    Object_140AADD90_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140AB4040(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140AB5540(&tLocal1);
    void* pLocal15 = sub_0000000140AB4CD0(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140AB7600)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140ABA7C0(pArg1, &tLocal5);
    sub_0000000140ABB4B0(&tLocal5);
    sub_0000000140ABB4B0(&tLocal1);
    return pArg1;
}

// 0x0000000140AAE2F0
void* sub_0000000140AAE2F0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_140AAE2F0 tLocal1;
    sub_0000000140946580(&tLocal1);
    Object_140AAE2F0_1 tLocal2;
    Object_140AAE2F0_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)60, sub_0000000140AA6CD0(pLocal3, *(void**)sub_0000000140AB7B10(&pLocal4, &tLocal1)));
    sub_0000000140ABA940(pArg1, &tLocal1);
    sub_00000001409483B0(&tLocal1);
    return pArg1;
    Object_140AAE2F0_2 tLocal5;
    sub_0000000140946580(&tLocal5);
    sub_0000000140ACE5D0(&tLocal5, sub_0000000140AD1F90(&tLocal1));
    Object_140AAE2F0_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140AB40A0(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140AB5580(&tLocal1);
    void* pLocal15 = sub_0000000140AB4D10(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140AB77C0)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140ABA940(pArg1, &tLocal5);
    sub_00000001409483B0(&tLocal5);
    sub_00000001409483B0(&tLocal1);
    return pArg1;
}

// 0x0000000140AAF610
void sub_0000000140AAF610(Object_140AAF610* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140AAF610*)(&pArg1->n78))
    {
        void* pLocal1 = sub_0000000140335550((void*)24, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 24);
    }
}

// 0x0000000140AAF680
void sub_0000000140AAF680(Object_140AAF680* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140AAF680*)(&pArg1->n78))
    {
        void* pLocal1 = sub_0000000140335550((void*)0x150, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 0x150);
    }
}

// 0x0000000140AAF6F0
void sub_0000000140AAF6F0(Object_140AAF6F0* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140AAF6F0*)(&pArg1->n1C0))
    {
        void* pLocal1 = sub_0000000140335550((void*)0x44, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 0x44);
        sub_0000000140ABA9A0((Object_140ABA9A0*)pLocal1);
    }
}

// 0x0000000140AAF770
void sub_0000000140AAF770(Object_140AAF770* pArg1, Object_140AAF770* pArg2)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)508, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 508);
    }
}

// 0x0000000140AAF7E0
void sub_0000000140AAF7E0(Object_140AAF7E0* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140AAF7E0*)(&pArg1->n78))
    {
        void* pLocal1 = sub_0000000140335550((void*)120, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 120);
    }
}

// 0x0000000140AAF9B0
void sub_0000000140AAF9B0(Object_140AAF9B0* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140AAF9B0*)(&pArg1->n10E))
    {
        void* pLocal1 = sub_0000000140335550((void*)270, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 270);
    }
}

// 0x0000000140AAFB00
void sub_0000000140AAFB00(Object_140AAFB00* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140AAFB00*)(&pArg1->n06))
    {
        void* pLocal1 = sub_0000000140335550((void*)6, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 6);
    }
}

// 0x0000000140AAFBE0
void sub_0000000140AAFBE0(Object_140AAFBE0* pArg1, Object_140AAFBE0* pArg2)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)296, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 296);
    }
}

// 0x0000000140AAFC50
void sub_0000000140AAFC50(Object_140AAFC50* pArg1, Object_140AAFC50* pArg2)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)312, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 312);
    }
}

// 0x0000000140AAFCC0
void sub_0000000140AAFCC0(Object_140AAFCC0* pArg1, Object_140AAFCC0* pArg2)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)148, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 148);
    }
}

// 0x0000000140AAFE10
void sub_0000000140AAFE10(Object_140AAFE10* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140AAFE10*)(&pArg1->n3C))
    {
        void* pLocal1 = sub_0000000140335550((void*)0x4C, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 0x4C);
    }
}

// 0x0000000140AAFE80
void sub_0000000140AAFE80(Object_140AAFE80* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140AAFE80*)(&pArg1->n1C0))
    {
        void* pLocal1 = sub_0000000140335550((void*)0x304, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 0x304);
        sub_0000000140ABAAB0((Object_140ABAAB0*)pLocal1);
    }
}

// 0x0000000140AAFF00
void sub_0000000140AAFF00(Object_140AAFF00* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140AAFF00*)(&pArg1->n1C0))
    {
        void* pLocal1 = sub_0000000140335550((void*)28, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 28);
        sub_0000000140ABAD70((Object_140ABAD70*)pLocal1);
    }
}

// 0x0000000140AAFFF0
void sub_0000000140AAFFF0(Object_140AAFFF0* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140AAFFF0*)(&pArg1->n3C))
    {
        void* pLocal1 = sub_0000000140335550((void*)60, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 60);
    }
}

// 0x0000000140AB1D90
void sub_0000000140AB1D90(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    ((void(*)(void*, void*, void*))sub_0000000140AB5620)(pArg1, (void*)((long long)((char*)pArg2 - (char*)pArg1) >> 2), pArg3);
}

// 0x0000000140AB1DF0
void sub_0000000140AB1DF0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    ((void(*)(void*, void*, void*))sub_0000000140AB5680)(pArg1, (void*)((long long)((char*)pArg2 - (char*)pArg1) >> 3), pArg3);
}

// 0x0000000140AB1E50
void sub_0000000140AB1E50(Object_140AB1E50* pArg1, Object_140AB1E50* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x0000000140AB1EB0
void sub_0000000140AB1EB0(Object_140AB1EB0* pArg1, Object_140AB1EB0* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x0000000140AB1EE0
void sub_0000000140AB1EE0(Object_140AB1EE0* pArg1, Object_140AB1EE0* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x0000000140AB1F40
void sub_0000000140AB1F40(Object_140AB1F40* pArg1, Object_140AB1F40* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x0000000140AB1FD0
void sub_0000000140AB1FD0(Object_140AB1FD0* pArg1, Object_140AB1FD0* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x0000000140AB2000
void sub_0000000140AB2000(Object_140AB2000* pArg1, Object_140AB2000* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x0000000140AB2030
void sub_0000000140AB2030(Object_140AB2030* pArg1, Object_140AB2030* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x0000000140AB2060
void sub_0000000140AB2060(Object_140AB2060* pArg1, Object_140AB2060* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x0000000140AB20F0
void sub_0000000140AB20F0(Object_140AB20F0* pArg1, Object_140AB20F0* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x0000000140AB2120
void sub_0000000140AB2120(Object_140AB2120* pArg1, Object_140AB2120* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x0000000140AB2180
void sub_0000000140AB2180(Object_140AB2180* pArg1, Object_140AB2180* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x0000000140AB2230
void* sub_0000000140AB2230(void* pArg1, void* pArg2, Object_140AB2230* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140AA8330(&pArg1, &pArg2); ++pArg3, sub_0000000140ABCF80((Object_140ABCF80**)(&pArg1)))
    {
        *pArg3 = *(Object_140AB2230*)sub_0000000140ABCBB0(&pArg1);
    }
    return pArg3;
}

// 0x0000000140AB2350
void* sub_0000000140AB2350(void* pArg1, void* pArg2, Object_140AB2350* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140AA83F0(&pArg1, &pArg2); ++pArg3, sub_0000000140ABCFE0((Object_140ABCFE0**)(&pArg1)))
    {
        *pArg3 = *(Object_140AB2350*)sub_0000000140ABCBF0(&pArg1);
    }
    return pArg3;
}

// 0x0000000140AB23E0
void* sub_0000000140AB23E0(void* pArg1, void* pArg2, Object_140AB23E0* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140AA8450(&pArg1, &pArg2); ++pArg3, sub_0000000140ABD010((Object_140ABD010**)(&pArg1)))
    {
        *pArg3 = *(Object_140AB23E0*)sub_0000000140ABCC10(&pArg1);
    }
    return pArg3;
}

// 0x0000000140AB2590
void* sub_0000000140AB2590(void* pArg1, void* pArg2, Object_140AB2590* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140AA8570(&pArg1, &pArg2); ++pArg3, sub_0000000140ABD0A0((Object_140ABD0A0**)(&pArg1)))
    {
        *pArg3 = *(Object_140AB2590*)sub_0000000140ABCC70(&pArg1);
    }
    return pArg3;
}

// 0x0000000140AB2730
void* sub_0000000140AB2730(void* pArg1, void* pArg2, Object_140AB2730* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140AA8690(&pArg1, &pArg2); ++pArg3, sub_0000000140ABD130((Object_140ABD130**)(&pArg1)))
    {
        *pArg3 = *(Object_140AB2730*)sub_0000000140ABCCD0(&pArg1);
    }
    return pArg3;
}

// 0x0000000140AB27C0
void* sub_0000000140AB27C0(void* pArg1, void* pArg2, Object_140AB27C0* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140AA86F0(&pArg1, &pArg2); ++pArg3, sub_0000000140ABD160((Object_140ABD160**)(&pArg1)))
    {
        *pArg3 = *(Object_140AB27C0*)sub_0000000140ABCCF0(&pArg1);
    }
    return pArg3;
}

// 0x0000000140AB2850
void* sub_0000000140AB2850(void* pArg1, void* pArg2, Object_140AB2850* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140AA8750(&pArg1, &pArg2); ++pArg3, sub_0000000140ABD190((Object_140ABD190**)(&pArg1)))
    {
        *pArg3 = *(Object_140AB2850*)sub_0000000140ABCD10(&pArg1);
    }
    return pArg3;
}

// 0x0000000140AB28E0
void* sub_0000000140AB28E0(void* pArg1, void* pArg2, Object_140AB28E0* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140AA87B0(&pArg1, &pArg2); ++pArg3, sub_0000000140ABD1C0((Object_140ABD1C0**)(&pArg1)))
    {
        *pArg3 = *(Object_140AB28E0*)sub_0000000140ABCD30(&pArg1);
    }
    return pArg3;
}

// 0x0000000140AB2A90
void* sub_0000000140AB2A90(void* pArg1, void* pArg2, Object_140AB2A90* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140AA88D0(&pArg1, &pArg2); ++pArg3, sub_0000000140ABD250((Object_140ABD250**)(&pArg1)))
    {
        *pArg3 = *(Object_140AB2A90*)sub_0000000140ABCD90(&pArg1);
    }
    return pArg3;
}

// 0x0000000140AB2B20
void* sub_0000000140AB2B20(void* pArg1, void* pArg2, Object_140AB2B20* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140AA8930(&pArg1, &pArg2); ++pArg3, sub_0000000140ABD280((Object_140ABD280**)(&pArg1)))
    {
        *pArg3 = *(Object_140AB2B20*)sub_0000000140ABCDB0(&pArg1);
    }
    return pArg3;
}

// 0x0000000140AB2CD0
void* sub_0000000140AB2CD0(void* pArg1, void* pArg2, Object_140AB2CD0* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140AA8A50(&pArg1, &pArg2); ++pArg3, sub_0000000140ABD310((Object_140ABD310**)(&pArg1)))
    {
        *pArg3 = *(Object_140AB2CD0*)sub_0000000140ABCE10(&pArg1);
    }
    return pArg3;
}

// 0x0000000140AB2D60
void sub_0000000140AB2D60(Object_140AB2D60* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140AB2D60*)(&pArg1->n04))
    {
        unsigned char nLocal2;
        unsigned char nLocal1 = nLocal2;
        void* pLocal3 = sub_000000014059B0E0(pArg1);
        sub_000000014037F3C0((int*)pLocal3, (int*)pArg3, nLocal1);
    }
}

// 0x0000000140AB2DE0
void sub_0000000140AB2DE0(Object_140AB2DE0* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140AB2DE0*)(&pArg1->n08))
    {
        unsigned char nLocal2;
        unsigned char nLocal1 = nLocal2;
        void* pLocal3 = sub_0000000140AB3B00(pArg1);
        sub_0000000140AB1950(pLocal3, pArg3, nLocal1);
    }
}

// 0x0000000140AB2F50
void* sub_0000000140AB2F50(Object_140AB2F50_1* pArg1, void* pArg2, Object_140AB2F50* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140AB2F50*)(&pArg3->n06), pArg1 = (Object_140AB2F50_1*)(&pArg1->n06))
    {
        *(Object_140AB2F50_2*)pArg3 = *(Object_140AB2F50_2*)pArg1;
    }
    return pArg3;
}

// 0x0000000140AB3050
void* sub_0000000140AB3050(Object_140AB3050_1* pArg1, void* pArg2, Object_140AB3050* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140AB3050*)(&pArg3->n06), pArg1 = (Object_140AB3050_1*)(&pArg1->n06))
    {
        *(Object_140AB3050_2*)pArg3 = *(Object_140AB3050_2*)pArg1;
    }
    return pArg3;
}

// 0x0000000140AB30D0
void* sub_0000000140AB30D0(Object_140AB30D0_1* pArg1, void* pArg2, Object_140AB30D0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140AB30D0*)(&pArg3->n06), pArg1 = (Object_140AB30D0_1*)(&pArg1->n06))
    {
        *(Object_140AB30D0_2*)pArg3 = *(Object_140AB30D0_2*)pArg1;
    }
    return pArg3;
}

// 0x0000000140AB32F0
void* sub_0000000140AB32F0(Object_140AB32F0_1* pArg1, void* pArg2, Object_140AB32F0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140AB32F0*)(&pArg3->n06), pArg1 = (Object_140AB32F0_1*)(&pArg1->n06))
    {
        *(Object_140AB32F0_2*)pArg3 = *(Object_140AB32F0_2*)pArg1;
    }
    return pArg3;
}

// 0x0000000140AB3460
void* sub_0000000140AB3460(Object_140AB3460_1* pArg1, void* pArg2, Object_140AB3460* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140AB3460*)(&pArg3->n06), pArg1 = (Object_140AB3460_1*)(&pArg1->n06))
    {
        *(Object_140AB3460_2*)pArg3 = *(Object_140AB3460_2*)pArg1;
    }
    return pArg3;
}

// 0x0000000140AB3560
void* sub_0000000140AB3560(Object_140AB3560_1* pArg1, void* pArg2, Object_140AB3560* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140AB3560*)(&pArg3->n06), pArg1 = (Object_140AB3560_1*)(&pArg1->n06))
    {
        *(Object_140AB3560_2*)pArg3 = *(Object_140AB3560_2*)pArg1;
    }
    return pArg3;
}

// 0x0000000140AB35E0
void* sub_0000000140AB35E0(Object_140AB35E0_1* pArg1, void* pArg2, Object_140AB35E0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140AB35E0*)(&pArg3->n06), pArg1 = (Object_140AB35E0_1*)(&pArg1->n06))
    {
        *(Object_140AB35E0_2*)pArg3 = *(Object_140AB35E0_2*)pArg1;
    }
    return pArg3;
}

// 0x0000000140AB3660
void* sub_0000000140AB3660(Object_140AB3660_1* pArg1, void* pArg2, Object_140AB3660* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140AB3660*)(&pArg3->n06), pArg1 = (Object_140AB3660_1*)(&pArg1->n06))
    {
        *(Object_140AB3660_2*)pArg3 = *(Object_140AB3660_2*)pArg1;
    }
    return pArg3;
}

// 0x0000000140AB37E0
void* sub_0000000140AB37E0(Object_140AB37E0_1* pArg1, void* pArg2, Object_140AB37E0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140AB37E0*)(&pArg3->n06), pArg1 = (Object_140AB37E0_1*)(&pArg1->n06))
    {
        *(Object_140AB37E0_2*)pArg3 = *(Object_140AB37E0_2*)pArg1;
    }
    return pArg3;
}

// 0x0000000140AB3860
void* sub_0000000140AB3860(Object_140AB3860_1* pArg1, void* pArg2, Object_140AB3860* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140AB3860*)(&pArg3->n06), pArg1 = (Object_140AB3860_1*)(&pArg1->n06))
    {
        *(Object_140AB3860_2*)pArg3 = *(Object_140AB3860_2*)pArg1;
    }
    return pArg3;
}

// 0x0000000140AB38E0
void* sub_0000000140AB38E0(Object_140AB38E0_1* pArg1, void* pArg2, Object_140AB38E0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140AB38E0*)(&pArg3->n150), pArg1 = (Object_140AB38E0_1*)(&pArg1->n150))
    {
        void* pLocal1 = sub_0000000140335550((void*)336, sub_0000000140AB3C20(pArg3));
        void* pLocal2 = sub_0000000140AB5800(pArg1);
        sub_0000000140ABAAD0((Object_140ABAAD0*)pLocal1, (Object_140ABAAD0_1*)pLocal2);
    }
    return pArg3;
}

// 0x0000000140AB3A80
void* sub_0000000140AB3A80(Object_140AB3A80_1* pArg1, void* pArg2, Object_140AB3A80* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140AB3A80*)(&pArg3->n06), pArg1 = (Object_140AB3A80_1*)(&pArg1->n06))
    {
        *(Object_140AB3A80_2*)pArg3 = *(Object_140AB3A80_2*)pArg1;
    }
    return pArg3;
}

// 0x0000000140AB5270
void* sub_0000000140AB5270(Object_140AB5270* pArg1)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140ACE390(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140AB5270_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)336, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 336);
    sub_0000000140ABAC70((Object_140ABAC70*)pLocal2);
    ++pArg1->n08;
    return pLocal1;
}

// 0x0000000140AB5620
void* sub_0000000140AB5620(int* pArg1, long long nArg2, int* pArg3)
{
    for (; nArg2 > 0; --nArg2, ++pArg1)
    {
        *pArg1 = *pArg3;
    }
    return pArg1;
}

// 0x0000000140AB5680
void* sub_0000000140AB5680(Object_140AB5680* pArg1, long long nArg2, Object_140AB5680_1* pArg3)
{
    for (; nArg2 > 0; --nArg2, pArg1 = (Object_140AB5680*)(&pArg1->n08))
    {
        pArg1->p00 = pArg3->p00;
    }
    return pArg1;
}

// 0x0000000140AB5C10
void* sub_0000000140AB5C10(Object_140AB5C10* pArg1, Object_140AB5C10* pArg2, Object_140AB5C10_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 336);
    return &pArg3[nLocal1];
}

// 0x0000000140AB5D10
void* sub_0000000140AB5D10(Object_140AB5D10* pArg1, Object_140AB5D10* pArg2, Object_140AB5D10_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 508);
    return &pArg3[nLocal1];
}

// 0x0000000140AB5D90
void* sub_0000000140AB5D90(Object_140AB5D90* pArg1, Object_140AB5D90* pArg2, Object_140AB5D90_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 120);
    return &pArg3[nLocal1];
}

// 0x0000000140AB5F00
void* sub_0000000140AB5F00(Object_140AB5F00* pArg1, Object_140AB5F00* pArg2, Object_140AB5F00_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 270);
    return &pArg3[nLocal1];
}

// 0x0000000140AB6070
void* sub_0000000140AB6070(Object_140AB6070* pArg1, Object_140AB6070* pArg2, Object_140AB6070_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 6);
    return &pArg3[nLocal1];
}

// 0x0000000140AB6170
void* sub_0000000140AB6170(Object_140AB6170* pArg1, Object_140AB6170* pArg2, Object_140AB6170_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 296);
    return &pArg3[nLocal1];
}

// 0x0000000140AB61F0
void* sub_0000000140AB61F0(Object_140AB61F0* pArg1, Object_140AB61F0* pArg2, Object_140AB61F0_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 312);
    return &pArg3[nLocal1];
}

// 0x0000000140AB6270
void* sub_0000000140AB6270(Object_140AB6270* pArg1, Object_140AB6270* pArg2, Object_140AB6270_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 148);
    return &pArg3[nLocal1];
}

// 0x0000000140AB63E0
void* sub_0000000140AB63E0(Object_140AB63E0* pArg1, Object_140AB63E0* pArg2, Object_140AB63E0_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 76);
    return &pArg3[nLocal1];
}

// 0x0000000140AB6460
void* sub_0000000140AB6460(Object_140AB6460* pArg1, Object_140AB6460* pArg2, Object_140AB6460_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 772);
    return &pArg3[nLocal1];
}

// 0x0000000140AB65D0
void* sub_0000000140AB65D0(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) / 60;
    memcpy(pArg3, pArg1, nLocal1 * 60);
    return &((Object_140AB65D0*)pArg3)[nLocal1];
}

// 0x0000000140AB66D0
unsigned short sub_0000000140AB66D0(long long nArg1)
{
    unsigned short nLocal1 = (unsigned short)nArg1;
#line 22 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\NarrowCast.h"
    D2_ASSERT_TEXT((long long)(short)nLocal1 == nArg1 && sub_00000001409852A0((short*)(&nLocal1)) == ((int(*)(void*))sub_00000001403823D0)(&nArg1), "t_sourceType(result) == val && signof(result) == signof(val)");
    return nLocal1;
}

// 0x0000000140AB67F0
void* sub_0000000140AB67F0(void** pArg1, Object_140ABD9F0* pArg2, Object_140ABD9F0* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000140ABCE30(&pArg4), ++pArg2)
    {
        Object_140ABD9F0 tLocal1;
        void* pLocal2 = sub_0000000140ABD9F0(&pArg5, &tLocal1, pArg2);
        sub_0000000140ABB4D0(sub_0000000140ABCA70(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x0000000140AB6A10
void* sub_0000000140AB6A10(void** pArg1, Object_140ABFC00* pArg2, Object_140ABFC00* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000140ABCE50(&pArg4), ++pArg2)
    {
        Object_140ABFC00 tLocal1;
        void* pLocal2 = sub_0000000140ABFC00(&pArg5, &tLocal1, pArg2);
        sub_0000000140ABB590(sub_0000000140ABCA90(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x0000000140AB6B20
void* sub_0000000140AB6B20(void** pArg1, Object_140ABFB80* pArg2, Object_140ABFB80* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000140ABCE60(&pArg4), ++pArg2)
    {
        Object_140ABFB80 tLocal1;
        void* pLocal2 = sub_0000000140ABFB80(&pArg5, &tLocal1, pArg2);
        sub_0000000140ABB5F0(sub_0000000140ABCAA0(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x0000000140AB6CE0
void* sub_0000000140AB6CE0(void** pArg1, Object_140ABF090* pArg2, Object_140ABF090* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000140ABCE80(&pArg4), ++pArg2)
    {
        Object_140ABF090 tLocal1;
        void* pLocal2 = sub_0000000140ABF090(&pArg5, &tLocal1, pArg2);
        sub_0000000140ABB6B0(sub_0000000140ABCAC0(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x0000000140AB6F70
void* sub_0000000140AB6F70(void** pArg1, Object_140ABE700* pArg2, Object_140ABE700* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000140ABCEB0(&pArg4), ++pArg2)
    {
        int nLocal1;
        void* pLocal2 = sub_0000000140ABE700(&pArg5, (Object_140ABE700*)(&nLocal1), pArg2);
        sub_0000000140ABB7D0(sub_0000000140ABCAF0(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x0000000140AB7020
void* sub_0000000140AB7020(void** pArg1, Object_140ABDAC0* pArg2, Object_140ABDAC0* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000140ABCEC0(&pArg4), ++pArg2)
    {
        Object_140ABDAC0 tLocal1;
        void* pLocal2 = sub_0000000140ABDAC0(&pArg5, &tLocal1, pArg2);
        sub_0000000140ABB830(sub_0000000140ABCB00(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x0000000140AB7130
void* sub_0000000140AB7130(void** pArg1, Object_140ABFA20* pArg2, Object_140ABFA20* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000140ABCED0(&pArg4), ++pArg2)
    {
        Object_140ABFA20 tLocal1;
        void* pLocal2 = sub_0000000140ABFA20(&pArg5, &tLocal1, pArg2);
        sub_0000000140ABB890(sub_0000000140ABCB10(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x0000000140AB7240
void* sub_0000000140AB7240(void** pArg1, Object_140ABDB70* pArg2, Object_140ABDB70* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000140ABCEE0(&pArg4), ++pArg2)
    {
        Object_140ABDB70 tLocal1;
        void* pLocal2 = sub_0000000140ABDB70(&pArg5, &tLocal1, pArg2);
        sub_0000000140ABB8F0(sub_0000000140ABCB20(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x0000000140AB74F0
void* sub_0000000140AB74F0(void** pArg1, Object_140ABD6C0* pArg2, Object_140ABD6C0* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000140ABCF10(&pArg4), ++pArg2)
    {
        Object_140ABD6C0 tLocal1;
        void* pLocal2 = sub_0000000140ABD6C0(&pArg5, &tLocal1, pArg2);
        sub_0000000140ABBA10(sub_0000000140ABCB50(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x0000000140AB7600
void* sub_0000000140AB7600(void** pArg1, Object_140ABECC0* pArg2, Object_140ABECC0* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000140ABCF20(&pArg4), ++pArg2)
    {
        Object_140ABECC0 tLocal1;
        void* pLocal2 = sub_0000000140ABECC0(&pArg5, &tLocal1, pArg2);
        sub_0000000140ABBA70(sub_0000000140ABCB60(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x0000000140AB77C0
void* sub_0000000140AB77C0(void** pArg1, Object_140ABED00* pArg2, Object_140ABED00* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000140ABCF40(&pArg4), ++pArg2)
    {
        Object_140ABED00 tLocal1;
        void* pLocal2 = sub_0000000140ABED00(&pArg5, &tLocal1, pArg2);
        sub_0000000140ABBB30(sub_0000000140ABCB80(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x0000000140ABA9D0
void* sub_0000000140ABA9D0(Object_140ABA9D0* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n02 = -1;
    return pArg1;
}

// 0x0000000140ABAAB0
void* sub_0000000140ABAAB0(Object_140ABAAB0* pArg1)
{
    pArg1->n2FC = -1;
    return pArg1;
}

// 0x0000000140ABAAD0
void* sub_0000000140ABAAD0(Object_140ABAAD0* pArg1, Object_140ABAAD0_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n02 = pArg2->n02;
    pArg1->n04 = pArg2->n04;
    pArg1->n06 = pArg2->n06;
    pArg1->n08 = pArg2->n08;
    pArg1->n0C = pArg2->n0C;
    pArg1->n10 = pArg2->n10;
    pArg1->n14 = pArg2->n14;
    pArg1->n18 = pArg2->n18;
    pArg1->n1C = pArg2->n1C;
    pArg1->n20 = pArg2->n20;
    pArg1->n24 = pArg2->n24;
    pArg1->n25 = pArg2->n25;
    pArg1->t26 = pArg2->t26;
    void* pLocal1 = &pArg1->n38;
    sub_0000000140ABA850(pLocal1, &pArg2->n38);
    pArg1->t50 = pArg2->t50;
    return pArg1;
}

// 0x0000000140ABAC70
void* sub_0000000140ABAC70(Object_140ABAC70* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n02 = 0;
    pArg1->n04 = 0;
    pArg1->n06 = 0;
    pArg1->n08 = 0;
    pArg1->n0C = 0;
    pArg1->n10 = 0;
    pArg1->n14 = 0;
    pArg1->n18 = 0;
    pArg1->n1C = 0;
    pArg1->n20 = -1;
    pArg1->n24 = 0;
    pArg1->n25 = 0;
    __stosb((unsigned char*)(&pArg1->n26), 0, 12);
    sub_0000000140ABA8B0(&pArg1->n38);
    return pArg1;
}

// 0x0000000140ABAD70
void* sub_0000000140ABAD70(Object_140ABAD70* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    pArg1->n08 = 0xFFFF;
    pArg1->n0A = 0;
    pArg1->n0C = 0;
    pArg1->n0D = 0;
    __stosb((unsigned char*)(&pArg1->n0E), 0, 12);
    return pArg1;
}

// 0x0000000140ABC2B0
void* sub_0000000140ABC2B0(Object_140ABC2B0* pArg1, Object_140ABC2B0_1* pArg2)
{
    sub_0000000140ABBDD0(&pArg1->n00, &pArg2->n00);
    sub_0000000140ABBB90(&pArg1->n18, &pArg2->n18);
    return pArg1;
}

// 0x0000000140ABCF80
void* sub_0000000140ABCF80(Object_140ABCF80** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x0000000140ABCFE0
void* sub_0000000140ABCFE0(Object_140ABCFE0** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x0000000140ABD010
void* sub_0000000140ABD010(Object_140ABD010** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x0000000140ABD0A0
void* sub_0000000140ABD0A0(Object_140ABD0A0** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x0000000140ABD130
void* sub_0000000140ABD130(Object_140ABD130** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x0000000140ABD160
void* sub_0000000140ABD160(Object_140ABD160** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x0000000140ABD190
void* sub_0000000140ABD190(Object_140ABD190** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x0000000140ABD1C0
void* sub_0000000140ABD1C0(Object_140ABD1C0** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x0000000140ABD250
void* sub_0000000140ABD250(Object_140ABD250** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x0000000140ABD280
void* sub_0000000140ABD280(Object_140ABD280** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x0000000140ABD310
void* sub_0000000140ABD310(Object_140ABD310** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x0000000140ABD6C0
void* sub_0000000140ABD6C0(void* pArg1, Object_140ABD6C0* pArg2, Object_140ABD6C0* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x0000000140ABD9F0
void* sub_0000000140ABD9F0(void* pArg1, Object_140ABD9F0* pArg2, Object_140ABD9F0* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x0000000140ABDAC0
void* sub_0000000140ABDAC0(void* pArg1, Object_140ABDAC0* pArg2, Object_140ABDAC0* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x0000000140ABDB70
void* sub_0000000140ABDB70(void* pArg1, Object_140ABDB70* pArg2, Object_140ABDB70* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x0000000140ABE700
void* sub_0000000140ABE700(void* pArg1, Object_140ABE700* pArg2, Object_140ABE700* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x0000000140ABEB50
void sub_0000000140ABEB50(Object_140ABEB50_1* pArg1, ...)
{
    void* pLocal1 = &(*pArg1->p18)->n50;
    void* pLocal2 = pArg1->p10;
    int nLocal3 = *pArg1->p08 + 1;
    int nLocal4 = *pArg1->p00 + 2;
    sub_0000000140AA9450((Object_140AA9450_2*)g_00000001499A9E10, (void*)"Couldn't parse treasure class item!", &nLocal4, &nLocal3, pLocal2, pLocal1);
}

// 0x0000000140ABECC0
void* sub_0000000140ABECC0(void* pArg1, Object_140ABECC0* pArg2, Object_140ABECC0* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x0000000140ABED00
void* sub_0000000140ABED00(void* pArg1, Object_140ABED00* pArg2, Object_140ABED00* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x0000000140ABF090
void* sub_0000000140ABF090(void* pArg1, Object_140ABF090* pArg2, Object_140ABF090* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x0000000140ABFA20
void* sub_0000000140ABFA20(void* pArg1, Object_140ABFA20* pArg2, Object_140ABFA20* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x0000000140ABFB80
void* sub_0000000140ABFB80(void* pArg1, Object_140ABFB80* pArg2, Object_140ABFB80* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x0000000140ABFC00
void* sub_0000000140ABFC00(void* pArg1, Object_140ABFC00* pArg2, Object_140ABFC00* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x0000000140AC0430
void* sub_0000000140AC0430(unsigned char* pArg1, unsigned char nArg2)
{
    *pArg1 = (unsigned char)(*pArg1 | nArg2);
    return pArg1;
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x0000000140ABC310, 0x0000000140ABC370, 0x0000000140ABC4C0, 0x0000000140ABC5A0, 0x0000000140ABC840, 0x0000000140ABC8B0, 0x0000000140ABCA00
