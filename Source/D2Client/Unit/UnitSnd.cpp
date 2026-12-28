// Source/D2Client/Unit/UnitSnd.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 72 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
#include "D2R/Game.h"
#include "D2Common/CmnAccess.h"
#include "D2R/Records.h"
#include "intrin.h"
#include "D2Assert.h"
#include "D2Client/UnitPrivate.h"

#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014034D0B0(&site, message); }() && (__debugbreak(), 0))))

struct Array_1404B7760;
struct Buffer;
struct D2DetailedAssertSite;
struct D2InventoryStrc;
struct D2Record1407BC900Strc;
struct D2Record1407BC900Strc_inB5F30;
struct D2UnitStrc;
struct Element_1404B7760;
struct Item_14011C0A0;
struct Object_1404AFE40;
struct Object_1404AFF40;
struct Object_1404AFF40_1;
struct Object_1404AFFC0;
struct Object_1404B0050;
struct Object_1404B0050_1;
struct Object_1404B01C0;
struct Object_1404B0220;
struct Object_1404B02C0;
struct Object_1404B02C0_1;
struct Object_1404B02C0_2;
struct Object_1404B02C0_3;
struct Object_1404B02C0_4;
struct Object_1404B02C0_5;
struct Object_1404B02C0_6;
struct Object_1404B02C0_7;
struct Object_1404B0730;
struct Object_1404B0730_1;
struct Object_1404B0730_2;
struct Object_1404B0A10;
struct Object_1404B0E40;
struct Object_1404B0E40_1;
struct Object_1404B1290;
struct Object_1404B15D0;
struct Object_1404B17B0;
struct Object_1404B17B0_1;
struct Object_1404B17B0_2;
struct Object_1404B17B0_3;
struct Object_1404B17B0_4;
struct Object_1404B2860;
struct Object_1404B29D0;
struct Object_1404B2AC0;
struct Object_1404B2C00;
struct Object_1404B3060;
struct Object_1404B3060_1;
struct Object_1404B3660;
struct Object_1404B36B0;
struct Object_1404B3700;
struct Object_1404B3760;
struct Object_1404B37B0;
struct Object_1404B3810;
struct Object_1404B3860;
struct Object_1404B38C0;
struct Object_1404B3910;
struct Object_1404B3970;
struct Object_1404B39C0;
struct Object_1404B3A20;
struct Object_1404B3A20_1;
struct Object_1404B3A20_2;
struct Object_1404B3B20;
struct Object_1404B3B20_1;
struct Object_1404B3BE0;
struct Object_1404B3C20;
struct Object_1404B3C60;
struct Object_1404B3D30;
struct Object_1404B3D30_1;
struct Object_1404B3FC0;
struct Object_1404B40D0;
struct Object_1404B40D0_1;
struct Object_1404B4450;
struct Object_1404B4560;
struct Object_1404B5BD0;
struct Object_1404B5C00;
struct Object_1404B5F50;
struct Object_1404B5F50_UNITSND_ReleaseMonsterSfx;
struct Object_1404B6200;
struct Object_1404B6200_1;
struct Object_1404B6260;
struct Object_1404B6530;
struct Object_1404B6530_1;
struct Object_1404B6FC0;
struct Object_1404B6FC0_inB7080;
struct Object_1404B6FC0_inB7490;
struct Object_1404B73B0;
struct Object_1404B7470;
struct Object_1404B7920;
struct Object_1404B7920_1;
struct Object_14090B890;
struct Object_14090B9F0;
struct Object_142A47E70;
struct Room;
struct Setting_0000000140093760;
struct String_140BBDA90;
struct sub_00000001403C03E0_Pair;


struct Array_1404B7760
{
    Element_1404B7760* pData;               // 0x00
    unsigned long long nSize;               // 0x08
};
struct D2Record1407BC900Strc
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct D2Record1407BC900Strc_inB5F30
{
    unsigned char pad0x00[0x10];        // 0x00
    void* nField;                       // 0x10
};
struct Element_1404B7760
{
    char aData[0x50];
};
struct Object_1404AFE40
{
    void* p00;                              // 0x00
    Object_1404AFE40* p08;                  // 0x08
};
struct Object_1404AFF40
{
    void* p00;                          // 0x00
};
struct Object_1404AFF40_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1404AFFC0
{
    void* p00;                              // 0x00
    Object_1404AFFC0* p08;                  // 0x08
};
struct Object_1404B0050
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    int n50;                                // 0x50
};
struct Object_1404B0050_1
{
    void* p00;                              // 0x00
    Object_1404B0050_1* p08;                // 0x08
};
struct Object_1404B01C0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
};
struct Object_1404B0220
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1404B02C0
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_1404B02C0_1
{
    char _unk0x00[0x54];
    int n54;                                // 0x54
};
struct Object_1404B02C0_2
{
    char _unk0x00[0x18];
};
struct Object_1404B02C0_3
{
    char _unk0x00[0x4250];
    unsigned char n4250;                    // 0x4250
};
struct Object_1404B02C0_4
{
    char _unk0x00[0x4250];
    unsigned char n4250;                    // 0x4250
};
struct Object_1404B02C0_5
{
    char _unk0x00[0x4250];
    unsigned char n4250;                    // 0x4250
};
struct Object_1404B02C0_6
{
    char _unk0x00[0x30];
};
struct Object_1404B02C0_7
{
    char _unk0x00[0x50];
};
struct Object_1404B0730_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    char _unk0x06[0x2];
};
struct Object_1404B0730_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
};
struct Object_1404B0730
{
    char _unk0x00[0x78];
    Object_1404B0730_1 a78[1];
    Object_1404B0730_2 a80[1];
};
struct Object_1404B0A10
{
    char _unk0x00[0x6C];
    unsigned int n6C;                       // 0x6C
};
struct Object_1404B0E40
{
    char _unk0x00[0x5C];
    int n5C;                            // 0x5C
    int n60;                            // 0x60
    unsigned int n64;                   // 0x64
};
struct Object_1404B0E40_1
{
    char _unk0x00[0x58];
    int n58;                            // 0x58
    unsigned int n5C;                   // 0x5C
    int n60;                            // 0x60
    unsigned int n64;                   // 0x64
};
struct Object_1404B1290
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned int n0C;                       // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    unsigned int n24;                       // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};
struct Object_1404B15D0
{
    int an00[1];                            // 0x00
    char _unk0x04[0x24];
    int n28;                                // 0x28
    short n2C;                              // 0x2C
};
struct Object_1404B17B0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct Object_1404B17B0_1
{
    long long _unk0x00[24];
};
struct Object_1404B17B0_2
{
    Object_1404B17B0_2() = default; Object_1404B17B0_2(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct Object_1404B17B0_3
{
    void* _unk0x00[6];
};
struct Object_1404B17B0_4
{
    void* _unk0x00[5];
};
struct Object_1404B2860
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
};
struct Object_1404B29D0
{
    char _unk0x00[0x70];
    int n70;                                // 0x70
};
struct Object_1404B2AC0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    int n18;                                // 0x18
    char _unk0x1C[0xC];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    int n30;                                // 0x30
};
struct Object_1404B2C00
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x4];
    unsigned int n0C;                       // 0x0C
    char _unk0x10[0xC];
    int n1C;                                // 0x1C
    char _unk0x20[0x4];
    unsigned int n24;                       // 0x24
};
struct Object_1404B3060
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
};
struct Object_1404B3060_1
{
    char _unk0x00[0x4A];
    short n4A;                          // 0x4A
};
struct Object_1404B3660
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};
struct Object_1404B36B0
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
};
struct Object_1404B3700
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
};
struct Object_1404B3760
{
    char _unk0x00[0xBC];
    int nBC;                                // 0xBC
};
struct Object_1404B37B0
{
    char _unk0x00[0xBC];
    int nBC;                                // 0xBC
};
struct Object_1404B3810
{
    char _unk0x00[0xC8];
    int nC8;                            // 0xC8
};
struct Object_1404B3860
{
    char _unk0x00[0xC8];
    int nC8;                                // 0xC8
};
struct Object_1404B38C0
{
    char _unk0x00[0xCC];
    int nCC;                                // 0xCC
};
struct Object_1404B3910
{
    char _unk0x00[0xCC];
    int nCC;                            // 0xCC
};
struct Object_1404B3970
{
    char _unk0x00[0xD0];
    int nD0;                                // 0xD0
};
struct Object_1404B39C0
{
    char _unk0x00[0xD0];
    int nD0;                            // 0xD0
};
struct Object_1404B3A20
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x18];
};
struct Object_1404B3A20_1
{
    long long _unk0x00[9];
};
struct Object_1404B3A20_2
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1404B3B20
{
    char _unk0x00[0x6];
    unsigned short n06;                     // 0x06
};
struct Object_1404B3B20_1
{
    char _unk0x00[0x20];
    Object_1404B3B20* p20;                  // 0x20
};
struct Object_1404B3BE0
{
    char _unk0x00[0x68];
    int n68;                                // 0x68
};
struct Object_1404B3C20
{
    char _unk0x00[0x74];
    int n74;                                // 0x74
};
struct Object_1404B3C60
{
    void* p00;                              // 0x00
    Object_1404B3C60* p08;                  // 0x08
};
struct Object_1404B3D30
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x14];
    int n1C;                                // 0x1C
    char _unk0x20[0x14];
    int n34;                                // 0x34
    char _unk0x38[0xC];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    int n50;                                // 0x50
    char _unk0x54[0x14];
    int n68;                                // 0x68
    char _unk0x6C[0x4];
    int n70;                                // 0x70
    int n74;                                // 0x74
    int n78;                                // 0x78
};
struct Object_1404B3D30_1
{
    void* p00;                              // 0x00
    Object_1404B3D30_1* p08;                // 0x08
};
struct Object_1404B3FC0
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};
struct Object_1404B40D0
{
    char _unk0x00[0x34];
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
};
struct Object_1404B40D0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1404B4450
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    int n50;                                // 0x50
};
struct Object_1404B4560
{
    char _unk0x00[0x78];
    int n78;                                // 0x78
};
struct Object_1404B5BD0
{
    char _unk0x00[0x1790];
    unsigned char n1790;                    // 0x1790
};
struct Object_1404B5C00
{
    char _unk0x00[0x50];
};
struct Object_1404B5F50
{
    char _unk0x00[0x2C];
    unsigned char n2C;                      // 0x2C
};
struct Object_1404B5F50_UNITSND_ReleaseMonsterSfx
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
    int n28;                                // 0x28
    char _unk0x2C[0x4];
};
struct Object_1404B6200
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x47];
    int n48;                            // 0x48
};
struct Object_1404B6200_1
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
};
struct Object_1404B6260
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x47];
    int n48;                                // 0x48
};
struct Object_1404B6530
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x47];
    int n48;                               // 0x48
};
struct Object_1404B6530_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x47];
    int n48;                               // 0x48
};
struct Object_1404B6FC0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1404B6FC0_inB7080
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x15F];
    void* p168;                             // 0x168
    unsigned char n170;                     // 0x170
    char _unk0x171[0x7];
    unsigned char n178;                     // 0x178
};
struct Object_1404B6FC0_inB7490
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x15F];
    void* p168;                             // 0x168
    char _unk0x170[0x8];
    unsigned char n178;                     // 0x178
};
struct Object_1404B73B0
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};
struct Object_1404B7470
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};
struct Object_1404B7920
{
    char _unk0x00[0x50];
};
struct Object_1404B7920_1
{
    Object_1404B7920* p00;                  // 0x00
    long long n08;                          // 0x08
};
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};

extern Object_1404B0220 g_0000000149959530[];   // 0x0000000149959530
extern int g_0000000149D5E220;   // 0x0000000149D5E220
extern int g_0000000149D5E228;   // 0x0000000149D5E228
extern int g_0000000149D5E224;   // 0x0000000149D5E224
extern Object_1404B15D0* g_000000014995A7F0[];   // 0x000000014995A7F0
extern int g_0000000149D5E240[];   // 0x0000000149D5E240
extern int g_0000000149D5F750;   // 0x0000000149D5F750
extern char g_0000000145BFCC9B[];   // 0x0000000145BFCC9B
extern int g_0000000149D5E22C;   // 0x0000000149D5E22C
extern int g_0000000149D5E230;   // 0x0000000149D5E230
extern char g_0000000149D5F240[];   // 0x0000000149D5F240
extern void* g_000000014995A7B0[];   // 0x000000014995A7B0
extern char g_00000001499588B0[];   // 0x00000001499588B0
extern int* g_00000001499595A0[];   // 0x00000001499595A0
extern char g_00000001499578C0[];   // 0x00000001499578C0
extern char g_000000014995B300[];   // 0x000000014995B300

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {
struct ItemTransmogrified
{
    void* mutable_output_item();   // 0x00000001404B7A30
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
}
}
}
}


static int UNITSND_GetUnitSndClassId(UNIT* pArg1);
static int sub_00000001404B2E30(UNIT* pArg1);
static int UNITSND_GetUnitSndType(UNIT* pArg1);
static int UNITSND_GetUnitSndMode(UNIT* pArg1);
static void* sub_00000001404B3010(unsigned int nArg1);
static void* UNITSND_GetMonSoundsRecord(void* pArg1);
static D2ClientStrc* UNITSND_GetUnitHintList(Object_1404B3660* pArg1);
static int sub_00000001404B36B0(void* pArg1);
static void sub_00000001404B3700(void* pArg1, int nArg2);
static int sub_00000001404B3760(Object_1404B3760* pArg1);
static void sub_00000001404B37B0(void* pArg1, int nArg2);
static int sub_00000001404B3810(void* pArg1);
static void sub_00000001404B3860(void* pArg1, int nArg2);
static int UNITSND_ReadAsyncSoundTick(Object_1404B38C0* pArg1);
static void UNITSND_WriteAsyncSoundTick(void* pArg1, int nArg2);
static int sub_00000001404B3970(Object_1404B3970* pArg1);
static void sub_00000001404B39C0(void* pArg1, int nArg2);
static void* UNITSND_FindFloorTileAt(void* pArg1, int nArg2, int nArg3);
static int UNITSND_GetTileMaterial(void* pArg1, Object_1404B3B20_1* pArg2);
static int UNITSND_GetNeutralSound(void* pArg1);
static int UNITSND_GetTauntSound(void* pArg1);
static void UNITSND_ReleaseNeutralSfx(UNIT* pArg1, int nArg2);
static void UNITSND_ReleaseMonsterSfx(UNIT* pArg1);
static int UNITSND_GetObjectStopSound(UNIT* pArg1, int nArg2, int nArg3);
static int UNITSND_GetObjectModeSound(void* pArg1, int nArg2);
static void sub_00000001404B40D0(UNIT* pArg1, int nArg2);
static void UNITSND_PlayHitClassSound(void* pArg1);
static void UNITSND_PlaySkillSound(void* pArg1, int nArg2);
static void UNITSND_PlayFleeSound(void* pArg1);
static bool sub_00000001404B4640(UNIT* pUnit);
static int sub_00000001404B4690(void* pArg1, int nArg2);
static unsigned char sub_00000001404B5DA0(int* pArg1, int* pArg2, void* pArg3);


// 0x00000001404AFDE0
void sub_00000001404AFDE0(UNIT* pPlayer, void* pArg)
{
    D2SOUNDUTIL_ListAddHead(UNITSND_GetUnitHintList((Object_1404B3660*)pPlayer), pArg);
}

// 0x00000001404AFE40
Item_14011C0A0* sub_00000001404AFE40(UNIT* pArg1, int nArg2)
{
    if (!sub_00000001406C3410())
        return nullptr;
    int nLocal1 = sub_0000000140421580(nArg2);
    D2ClientStrc* pLocal2 = UNITSND_GetUnitHintList((Object_1404B3660*)(pArg1));
    for (Object_1404AFE40* pLocal3 = (*(Object_1404AFE40**)&pLocal2->nId); pLocal3; pLocal3 = pLocal3->p08)
    {
        void* pLocal4 = pLocal3->p00;
        if (((bool(*)(void*, int))AllOf)(pLocal4, nLocal1))
            return (Item_14011C0A0*)pLocal4;
    }
    return nullptr;
}

// 0x00000001404AFEE0
void* sub_00000001404AFEE0(UNIT* pArg1)
{
    D2ClientStrc* pLocal1 = UNITSND_GetUnitHintList((Object_1404B3660*)pArg1);
    void** pLocal2 = (*(void***)&pLocal1->nId);
    return pLocal2 ? *pLocal2 : nullptr;
}

// 0x00000001404AFF40
void sub_00000001404AFF40(void* pArg1, int nArg2)
{
    void* pLocal1 = 0;
    Object_1404AFF40_1* pLocal2 = (Object_1404AFF40_1*)((Object_1404AFF40*)UNITSND_GetUnitHintList((Object_1404B3660*)((UNIT*)pArg1)))->p00;
    for (; pLocal2; pLocal2 = (Object_1404AFF40_1*)pLocal1)
    {
        pLocal1 = pLocal2->p08;
        void* pLocal3 = pLocal2->p00;
        sub_0000000140601B50(pLocal3, (UNIT*)pArg1, nArg2);
    }
}

// 0x00000001404AFFC0
void sub_00000001404AFFC0(UNIT* pArg1)
{
    Object_1404AFFC0* pLocal1 = nullptr;
    for (Object_1404AFFC0* pLocal2 = (*(Object_1404AFFC0**)&UNITSND_GetUnitHintList((Object_1404B3660*)pArg1)->nId); pLocal2; pLocal2 = pLocal1)
    {
        pLocal1 = pLocal2->p08;
        void* pLocal3 = pLocal2->p00;
        int nLocal4 = sub_0000000140601CF0(pLocal3);
        if (sub_00000001404215C0(nLocal4))
            sub_0000000140601B50(pLocal3, pArg1, 0);
    }
}

// 0x00000001404B0050
void sub_00000001404B0050(UNIT* pArg1)
{
    if (UNITSND_GetUnitSndType(pArg1) == 1)
    {
        Object_1404B0050* pLocal1 = (Object_1404B0050*)UNITSND_GetMonSoundsRecord(pArg1);
        if (!pLocal1)
            return;
        Object_1404B0050_1* pLocal2 = nullptr;
        for (Object_1404B0050_1* pLocal3 = (*(Object_1404B0050_1**)&UNITSND_GetUnitHintList((Object_1404B3660*)pArg1)->nId); pLocal3; pLocal3 = pLocal2)
        {
            pLocal2 = pLocal3->p08;
            void* pLocal4 = pLocal3->p00;
            D2Record1407BC900Strc tLocal5;
            tLocal5.n00 = pLocal1->n44;
            tLocal5.n04 = pLocal1->n48;
            tLocal5.n08 = pLocal1->n4C;
            tLocal5.n0C = pLocal1->n50;
            void* pLocal6;
            void* pLocal7 = *(void**)sub_00000001404B6080(&pLocal6, &pLocal4);
            void* pLocal8 = pLocal7;
            void* pLocal9 = sub_00000001404B5F30(&tLocal5);
            void* pLocal10 = sub_00000001404B5F10(&tLocal5);
            if (((bool(*)(void*, void*, void*))sub_00000001404B5DA0)(pLocal10, pLocal9, pLocal8))
                sub_0000000140601B50(pLocal4, pArg1, 1);
        }
    }
}

// 0x00000001404B01C0
int sub_00000001404B01C0(void* pArg1, int nArg2)
{
    int nLocal1 = nArg2 & 15;
    nLocal1 >= 0 && nLocal1 < 14 || (_wassert(L"eHitClassBase >= EHITCLASS_NONE && eHitClassBase < NUM_EHITCLASSES", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0xC59), 0);
    return ((Object_1404B01C0*)g_0000000149959530)[nLocal1].n00;
}

// 0x00000001404B0220
int UNITSND_GetAnimRate(void* pArg1, int nArg2)
{
    int nLocal1 = nArg2 & 0xF;
    (void)(nLocal1 >= 0 && nLocal1 < 14 || (_wassert((wchar_t const*)L"eHitClassBase >= EHITCLASS_NONE && eHitClassBase < NUM_EHITCLASSES", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0xC65), 0));
    int nLocal2 = UnitGetAnimSpeed((UNIT*)pArg1);
    if (nLocal2 == 0)
        nLocal2 = 1;
    int nLocal3 = g_0000000149959530[nLocal1].n04;
    nLocal3 = (unsigned int)(nLocal3 * 256 + 128) / nLocal2;
    return nLocal3;
}

// 0x00000001404B02C0
int sub_00000001404B02C0(UNIT* pArg1, int nArg2)
{
    int nLocal1 = UNITSND_GetUnitSndType(pArg1);
    int nLocal2 = 0;
    if (nLocal1 == 0)
    {
        Object_1404B02C0* pLocal3 = (Object_1404B02C0*)sub_00000001404B3010(UNITSND_GetUnitSndClassId(pArg1));
        if (pLocal3)
            nLocal2 = pLocal3->n28;
    }
    if (nLocal1 == 1)
    {
        Object_1404B02C0_1* pLocal4 = (Object_1404B02C0_1*)UNITSND_GetMonSoundsRecord(pArg1);
        if (!pLocal4)
            return 0;
        nLocal2 = pLocal4->n54;
    }
    if (nLocal2 == 0)
        return 0;
    if (sub_0000000140421D10())
    {
        void* pLocal5 = (void*)sub_000000014040F3F0((char*)sub_000000014107FCD0());
        void* pLocal6 = (void*)sub_000000014038F990((char*)sub_000000014107FCD0());
        void* pLocal7;
        sub_00000001410A5710(pLocal6, &pLocal7, pArg1, 0);
        if (sub_00000001404B5980(&pLocal7, nullptr) && pLocal5)
        {
            Object_1404B02C0_2 tLocal8;
            sub_000000014113B8C0(pLocal5, &tLocal8, pArg1);
            if (sub_00000001404B6780(&tLocal8))
            {
                void* pLocal9 = sub_00000001404B7D20(&((Object_1404B02C0_3*)sub_00000001403888E0(&pLocal7))->n4250);
                void* pLocal10;
                void* pLocal11;
                if (((bool(*)(void*, void*))sub_00000001404B59B0)(&pLocal9, &tLocal8) && !sub_00000001403975D0((pLocal10 = &((Object_1404B02C0_4*)sub_00000001403888E0(&pLocal7))->n4250, (pLocal11 = *(void**)sub_00000001404B67A0(&tLocal8), sub_00000001404B6650(pLocal10, pLocal11)))))
                {
                    void* pLocal12 = &((Object_1404B02C0_5*)sub_00000001403888E0(&pLocal7))->n4250;
                    void* pLocal13 = *(void**)sub_00000001404B67A0(&tLocal8);
                    Object_1404B02C0_6 tLocal14;
                    sub_00000001404B62D0(&tLocal14, sub_00000001404B6650(pLocal12, pLocal13));
                    Object_1404B02C0_7 tLocal15;
                    sub_00000001404262F0(&tLocal15);
                    switch (nLocal2)
                    {
                    case 2816:
                        sub_000000014033D8E0(&tLocal15, (void*)"heavy_");
                        break;
                    case 2768:
                        sub_000000014033D8E0(&tLocal15, (void*)"medium_");
                        break;
                    default:
                        sub_000000014033D8E0(&tLocal15, (void*)"light_");
                    }
                    sub_000000014033D8E0(&tLocal15, nArg2 != 0 ? (void*)"run_" : (void*)"walk_");
                    sub_00000001403C2910(&tLocal15, &tLocal14);
                    sub_000000014033D8E0(&tLocal15, (void*)"_1");
                    int nLocal16 = sub_0000000140421A40(sub_000000014033DC20(&tLocal15));
                    if (nLocal16 != 0)
                    {
                        int nLocal17 = nLocal16;
                        sub_0000000140426DF0(&tLocal15);
                        sub_000000014040E250(&tLocal14);
                        sub_00000001404B6510(&tLocal8);
                        sub_0000000140386E50(&pLocal7);
                        return nLocal17;
                    }
                    sub_0000000140426DF0(&tLocal15);
                    sub_000000014040E250(&tLocal14);
                }
            }
            sub_00000001404B6510(&tLocal8);
        }
        sub_0000000140386E50(&pLocal7);
    }
    int nLocal18 = sub_00000001404B2860(pArg1);
    if (nLocal2 == 0xAA0 || nLocal2 == 0xAD0 || nLocal2 == 0xB00)
    {
        switch (nLocal18)
        {
        case 2:
            nLocal2 += 4;
            break;
        case 3:
            nLocal2 += 8;
            break;
        case 4:
            nLocal2 += 12;
            break;
        case 6:
            nLocal2 += 20;
            break;
        case 5:
            nLocal2 += 16;
        }
        if (nArg2 != 0)
            nLocal2 += 24;
    }
    return nLocal2;
}

// 0x00000001404B0730
void sub_00000001404B0730(void* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = UNITSND_GetUnitSndType((UNIT*)pArg1);
    int nLocal2 = UNITSND_GetUnitSndClassId((UNIT*)pArg1);
    int nLocal3 = nArg3 ? nArg2 : UNITSND_GetUnitSndMode((UNIT*)pArg1);
    if (!nLocal1)
    {
        switch ((unsigned int)nLocal3)
        {
        case 7:
        case 8:
            if (!sub_0000000140421D10())
            {
                sub_00000001404B1290((UNIT*)pArg1, nLocal3, 1);
            }
            break;
        case 15:
            if (nLocal2 == 4)
            {
                sub_00000001404B1290((UNIT*)pArg1, nLocal3, 1);
            }
            break;
        case 16:
            if (nLocal2 == 6)
            {
                sub_00000001404B1290((UNIT*)pArg1, nLocal3, 1);
            }
            break;
        case 0:
        case 4:
        case 19:
            sub_00000001404B40D0((UNIT*)pArg1, nLocal3);
            break;
        case 9:
            UNITSND_PlayHitClassSound(pArg1);
            break;
        case 12:
            if (nLocal2 == 6)
            {
                SOUNDINST_PlaySound(255, (UNIT*)pArg1, 4, 0, 0);
                break;
            }
            SOUNDINST_PlaySound(255, (UNIT*)pArg1, 0, 0, 0);
        }
    }
    if (nLocal1 == 1)
    {
        Object_1404B0730* pLocal4 = (Object_1404B0730*)UNITSND_GetMonSoundsRecord(pArg1);
        if (!pLocal4)
        {
            return;
        }
        int nLocal5 = 0;
        for (; nLocal5 < 3; ++nLocal5)
        {
            if (nLocal3 != pLocal4->a78[nLocal5].n04)
            {
                continue;
            }
            if (pLocal4->a80[nLocal5].n00 < 0)
            {
                nLocal3 = pLocal4->a78[nLocal5].n05;
            }
        }
        switch ((unsigned int)nLocal3)
        {
        case 4:
        case 5:
            if (!sub_0000000140421D10())
            {
                sub_00000001404B1290((UNIT*)pArg1, nLocal3, 1);
            }
            break;
        case 0:
        case 3:
        case 13:
            sub_00000001404B40D0((UNIT*)pArg1, nLocal3);
            return;
        case 8:
        case 9:
        case 10:
        case 11:
            UNITSND_PlaySkillSound(pArg1, nLocal3);
            return;
        case 12:
            UNITSND_ReleaseMonsterSfx((UNIT*)pArg1);
        }
    }
}

// 0x00000001404B0A10
void UNITSND_UpdateModeSound(UNIT* pArg1)
{
    int nLocal1 = UNITSND_GetUnitSndMode(pArg1);
    if (UNITSND_GetUnitSndType(pArg1) == 2)
    {
        if (UNITSND_GetUnitSndClassId(pArg1) == 26 && nLocal1 == 0 && !UNITSND_ReadAsyncSoundTick((Object_1404B38C0*)pArg1) && sub_00000001409A26A0(pArg1, UnitGetControl(UnitGetControlIndex())) < 20)
        {
            SOUNDINST_PlaySound(0xE57, pArg1, 0, 0, 0);
            UNITSND_WriteAsyncSoundTick(pArg1, GameGetFrameCount());
        }
        int nLocal2 = sub_00000001404B3760((Object_1404B3760*)pArg1);
        if (sub_00000001404B36B0(pArg1) && nLocal1 == nLocal2)
            return;
        if (sub_00000001409F8BB0(pArg1) && nLocal1 == 2 && nLocal2 == 5)
            return;
        int nLocal3 = UNITSND_GetObjectModeSound(pArg1, nLocal1);
        if (nLocal3 != 0)
        {
            if (!sub_00000001404AFE40(pArg1, nLocal3))
                SOUNDINST_PlaySound(nLocal3, pArg1, 0, 0, 0);
        }
        else
            sub_00000001404AFFC0(pArg1);
        int nLocal4 = 0;
        if (UNITSND_GetUnitSndClassId(pArg1) == 59)
            nLocal4 = 1;
        if (sub_00000001404B36B0(pArg1) || nLocal4 != 0)
        {
            nLocal3 = UNITSND_GetObjectStopSound(pArg1, nLocal1, sub_00000001404B3760((Object_1404B3760*)pArg1));
            if (nLocal3 != 0)
                SOUNDINST_PlaySound(nLocal3, pArg1, 0, 0, 0);
        }
        sub_00000001404B3700(pArg1, 1);
        sub_00000001404B37B0(pArg1, nLocal1);
        return;
    }
    if (UNITSND_GetUnitSndType(pArg1) == 1)
    {
        int nLocal5 = sub_00000001403A8EA0(pArg1);
        unsigned char nLocal6 = UnitGetGameVersion((UNIT const*)pArg1);
        short nLocal7 = sub_00000001403A8E10(nLocal6, (int)nLocal5);
        int nLocal8 = 0;
        if (nLocal1 == 1 || nLocal1 == 2 || nLocal1 == 15)
            nLocal8 = 1;
        if (nLocal7 == 110 && nLocal1 == 8)
            nLocal8 = 1;
        if (nLocal7 == 136 && nLocal1 == 11)
            nLocal8 = 1;
        if (nLocal8 == 0)
            return;
        Object_1404B0A10* pLocal9 = (Object_1404B0A10*)UNITSND_GetMonSoundsRecord(pArg1);
        if (!pLocal9)
            return;
        int nLocal10 = UNITSND_GetNeutralSound(pArg1);
        int nLocal11 = GameGetFrameCount();
        unsigned int nLocal12 = pLocal9->n6C;
        if (nLocal10 == 0)
            return;
        if (sub_00000001404AFE40(pArg1, nLocal10))
            return;
        if ((unsigned int)(nLocal11 - g_0000000149D5E220) < g_0000000149D5E228)
            return;
        if (nLocal11 - sub_00000001404B3810(pArg1) < nLocal12)
            return;
        if (nLocal11 - UNITSND_ReadAsyncSoundTick((Object_1404B38C0*)pArg1) < nLocal12)
            return;
        ROOM* pLocal13 = UnitGetRoom(pArg1);
        if (pLocal13 && DungeonTestRoomTown((Room*)pLocal13))
            return;
        if (!sub_0000000140602260(pArg1))
            return;
        if (!sub_00000001406C0070(15))
        {
            SOUNDINST_PlaySound(nLocal10, pArg1, 0, 0, 0);
            g_0000000149D5E220 = nLocal11;
            UNITSND_WriteAsyncSoundTick(pArg1, nLocal11);
            g_0000000149D5E228 = sub_00000001406C0130(30, 90);
        }
    }
}

// 0x00000001404B0E40
void sub_00000001404B0E40(void* pArg1)
{
    Object_1404B0E40* pLocal1 = (Object_1404B0E40*)pArg1;
    int nLocal2 = UNITSND_GetUnitSndType((UNIT*)pArg1);
    int nLocal3 = UNITSND_GetUnitSndMode((UNIT*)pArg1);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    if (nLocal2 == 1)
    {
        short nLocal5 = sub_00000001403A8E10(nLocal4, sub_00000001404B2E30((UNIT*)pArg1));
        int nLocal6 = 0;
        if (nLocal3 == 2 || nLocal3 == 15)
        {
            nLocal6 = 1;
        }
        if (nLocal5 == 15 && nLocal3 == 1)
        {
            nLocal6 = 1;
        }
        if (nLocal5 == 110)
        {
            nLocal6 = nLocal3 == 8;
        }
        if (!nLocal6)
        {
            return;
        }
    }
    int nLocal7 = pLocal1->n5C;
    unsigned int nLocal8 = pLocal1->n64;
    int nLocal9 = UnitGetAnimSpeed((UNIT*)pArg1);
    if (!nLocal9)
    {
        return;
    }
    if (sub_0000000140421D10() && sub_00000001406CA090(pArg1))
    {
        return;
    }
    unsigned int nLocal10 = 2;
    int nLocal11 = 0;
    int nLocal12 = 0;
    unsigned int nLocal13 = 100;
    if (nLocal2 == 1)
    {
        Object_1404B0E40_1* pLocal14 = (Object_1404B0E40_1*)UNITSND_GetMonSoundsRecord(pArg1);
        if (pLocal14)
        {
            nLocal10 = pLocal14->n5C;
            nLocal11 = pLocal14->n60 * 256;
            nLocal12 = pLocal14->n58;
            nLocal13 = pLocal14->n64;
        }
    }
    if (!nLocal10)
    {
        return;
    }
    int nLocal15 = GameGetFrameCount();
    int nLocal17 = nLocal8 / (unsigned int)(nLocal9 * nLocal10);
    unsigned int nLocal18 = nLocal15 - sub_00000001404B3970((Object_1404B3970*)pArg1);
    if (nLocal10 > 1 && nLocal18 < (unsigned int)(nLocal17 << 1) / 3)
    {
        return;
    }
    float fLocal19 = sub_0000000140369130();
    int nLocal20 = nLocal7 + (int)((float)nLocal9 * fLocal19);
    int nLocal21 = pLocal1->n60;
    int nLocal22 = sub_00000001406C0430(nLocal7, nLocal11, nLocal8 / nLocal10);
    int nLocal23 = sub_00000001406C0430(nLocal20, nLocal11, nLocal8 / nLocal10);
    int nLocal24 = sub_00000001406C0430(nLocal21, nLocal11, nLocal8 / nLocal10);
    if (nLocal22 < nLocal23 && nLocal22 < nLocal24)
    {
        int nLocal25 = 0;
        if (!nLocal2 && nLocal3 == 3)
        {
            nLocal25 = 1;
        }
        if (nLocal2 == 1 && nLocal3 == 15)
        {
            nLocal25 = 1;
        }
        void* pLocal26 = SOUNDINST_PlaySound(sub_00000001404B02C0((UNIT*)pArg1, nLocal25), (UNIT*)pArg1, 0, 0, 0);
        if (pLocal26)
        {
            int nLocal27 = 255;
            if (pLocal26 && pArg1 != UnitGetControl(UnitGetControlIndex()))
            {
                nLocal27 = nLocal27 * 200 / 255;
            }
            if (nLocal18 > (unsigned int)(nLocal17 * 3) / 2)
            {
                nLocal27 = nLocal27 * 160 / 255;
            }
            SOUNDINST_SetValue(pLocal26, nLocal27);
        }
        if (nLocal12 && (unsigned int)sub_00000001406C0070(100) < nLocal13)
        {
            SOUNDINST_PlaySound(nLocal12, (UNIT*)pArg1, 0, 0, 0);
        }
        sub_00000001404B39C0(pArg1, nLocal15);
    }
}

// 0x00000001404B1290
void sub_00000001404B1290(UNIT* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = UNITSND_GetUnitSndType(pArg1);
    if (nLocal1 == 0)
    {
        int nLocal2 = UNITS_GetHitClass(pArg1);
        int nLocal3 = sub_00000001404B01C0(pArg1, nLocal2);
        int nLocal4 = UNITSND_GetAnimRate(pArg1, nLocal2);
        if (nArg3 == 0)
            nLocal4 = 0;
        SOUNDINST_PlaySound(nLocal3, pArg1, nLocal4, 0, 0);
        sub_00000001404B3860(pArg1, GameGetFrameCount());
    }
    if (nLocal1 == 1)
    {
        Object_1404B1290* pLocal5 = (Object_1404B1290*)UNITSND_GetMonSoundsRecord(pArg1);
        if (!pLocal5)
            return;
        int nLocal6 = nArg2 == 4 ? pLocal5->n04 : pLocal5->n1C;
        int nLocal7 = nArg2 == 4 ? pLocal5->n08 : pLocal5->n20;
        if (nArg3 == 0)
            nLocal7 = 0;
        unsigned int nLocal8 = nArg2 == 4 ? pLocal5->n0C : pLocal5->n24;
        int nLocal9 = 1;
        if (nLocal6 == 0)
            nLocal9 = 0;
        if (nLocal8 < 100 && (unsigned int)(GameGetFrameCount() - g_0000000149D5E224) < 15)
            nLocal9 = 0;
        if (nLocal8 < 100 && sub_0000000140602320(pArg1))
            nLocal9 = 0;
        if (nLocal9 != 0 && sub_00000001406C0070(100) < (int)nLocal8)
        {
            UNITSND_ReleaseNeutralSfx(pArg1, 1);
            SOUNDINST_PlaySound(nLocal6, pArg1, nLocal7, 0, 0);
            sub_00000001404B3860(pArg1, GameGetFrameCount());
            g_0000000149D5E224 = GameGetFrameCount();
        }
        int nLocal10 = UnitGetAnimSpeed(pArg1);
        if (nLocal10 == 0)
            nLocal10 = 1;
        nLocal6 = nArg2 == 4 ? pLocal5->n10 : pLocal5->n28;
        nLocal7 = nArg2 == 4 ? pLocal5->n14 : pLocal5->n2C;
        nLocal7 = (unsigned int)(nLocal7 * 256 + 128) / nLocal10;
        int nLocal11 = nArg2 == 4 ? pLocal5->n18 : pLocal5->n30;
        void* pLocal12 = SOUNDINST_PlaySound(nLocal6, pArg1, nLocal7, 0, 0);
        if (pLocal12)
            SOUNDINST_SetValue(pLocal12, nLocal11);
    }
}

// 0x00000001404B15D0
void sub_00000001404B15D0()
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    ROOM* pLocal2 = UnitGetRoom(pLocal1);
    if (!pLocal2)
        return;
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pLocal1);
    int nLocal4 = RoomGetLevelID(pLocal2);
    (void)(nLocal4 < DataTablesGetNumLevels(nLocal3) || (_wassert((wchar_t const*)L"eLevelId < DataTablesGetNumLevels(ver)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0x13BF), 0));
    if (nLocal4 >= DataTablesGetNumLevels(nLocal3))
        return;
    if (nLocal4 == g_0000000149D5F750)
        return;
    g_0000000149D5F750 = nLocal4;
    if (g_0000000149D5E240[nLocal4] != 0)
        return;
    for (int nLocal5 = 0; (unsigned long long)(long long)nLocal5 < 15; ++nLocal5)
    {
        Object_1404B15D0* pLocal6 = g_000000014995A7F0[nLocal5];
        if (!pLocal6)
            break;
        if (!sub_00000001404B4690(pLocal6, nLocal4))
            continue;
        for (int nLocal7 = 0; nLocal7 < 10; ++nLocal7)
        {
            if (pLocal6->an00[nLocal7] == 0)
                break;
            else
                g_0000000149D5E240[pLocal6->an00[nLocal7]] = 1;
        }
        if ((pLocal6->n28 == 0 || sub_0000000140578EC0(pLocal6->n28)) && (unsigned int)(GameGetFrameCount() - sub_00000001404B3810(pLocal1)) > 62 && !sub_0000000140601FE0())
            UNITSND_PlayPlayerSpeech(pLocal1, pLocal6->n2C);
        break;
    }
}

// 0x00000001404B17B0
void UNITSND_PlayPlayerSpeech(void* pArg1, unsigned short nArg2)
{
    unsigned int nLocal1 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0x11D0);
    if (nLocal1 == -1)
    {
        return;
    }
    Object_1404B17B0* pLocal2 = (Object_1404B17B0*)sub_00000001404B3010(nLocal1);
    if (!pLocal2)
    {
        return;
    }
    int nLocal3 = nArg2;
    int nLocal4 = 0;
    int nLocal5 = 0;
    void* pLocal6 = pArg1;
    if (pArg1 == UnitGetControl(UnitGetControlIndex()) && CUNIT_IsPlayerDeadOrMissing(UnitGetControlIndex()))
    {
        return;
    }
    if (nLocal3 >= 26 && nLocal3 <= 39)
    {
        nLocal4 = pLocal2->n20 + nLocal3 * 2 - 52;
        Object_1404B17B0_1 tLocal7;
        unsigned char nLocal8;
        sub_0000000140354F20(&tLocal7, g_0000000145BFCC9B, Allocator_143E5C680(&nLocal8));
        if (nLocal3 <= 33)
        {
            nLocal4 = SoundSelectRandom(nLocal4, 1);
            if (!sub_0000000140602320(pArg1))
            {
                SOUNDINST_PlaySound(nLocal4, (UNIT*)pLocal6, nLocal5, 1, 1);
            }
            sub_0000000140602DC0(nLocal4, &tLocal7);
        }
        else
        {
            switch (nLocal3)
            {
            case 34:
                sub_00000001404B6580(&tLocal7, (void*)"EmoteNotEnough");
                break;
            case 35:
                sub_00000001404B6580(&tLocal7, (void*)"EmoteNeedToTP");
                break;
            case 36:
                sub_00000001404B6580(&tLocal7, (void*)"EmoteBagFull");
                break;
            case 37:
                sub_00000001404B6580(&tLocal7, (void*)"EmoteNeedThat");
                break;
            case 38:
                sub_00000001404B6580(&tLocal7, (void*)"EmoteSelling");
                break;
            case 39:
                sub_00000001404B6580(&tLocal7, (void*)"EmoteGG");
            }
        }
        if (!sub_00000001403975D0(&tLocal7) && !UnitGetType((UNIT*)pArg1))
        {
            unsigned char nLocal10;
            void* pLocal9 = Allocator_143E5C680(&nLocal10);
            Object_1404B17B0_2 tLocal12;
            void* pLocal11 = &tLocal12;
            void* pLocal13 = StrGetStringByKey(((sub_00000001403C03E0_Pair*)(&tLocal7))->Make(pLocal11));
            Object_1404B17B0_3 tLocal14;
            String_143E5C680(&tLocal14, pLocal13, (unsigned long long)pLocal9);
            unsigned char nLocal16;
            void* pLocal15 = Allocator_143E5C680(&nLocal16);
            void* pLocal17 = ROSTER_GetUnitName((UNIT*)pArg1);
            Object_1404B17B0_4 tLocal18;
            String_143E5C680(&tLocal18, pLocal17, (unsigned long long)pLocal15);
            sub_0000000143C63A00(g_0000000149D5F240, RosterGetField40((UNIT*)pArg1), &tLocal18, &tLocal14, 1);
            FreeBuffer(*(Buffer*)(&tLocal18));
            FreeBuffer(*(Buffer*)(&tLocal14));
        }
        FreeBuffer_140366EE0(*(Buffer*)(&tLocal7));
        return;
    }
    if (nLocal3 >= 40 && nLocal3 <= 90)
    {
        nLocal4 = nLocal3 + pLocal2->n24 - 40;
        if (nLocal3 == 42)
        {
            sub_0000000140486770(0x1250, 0, 300, 1, nLocal4, 250, 1);
            return;
        }
        if (nLocal3 == 41)
        {
            sub_0000000140486770(0x124E, 475, 800, 1, nLocal4, 525, 1);
            return;
        }
        if (nLocal3 == 44)
        {
            sub_0000000140486770(0, 0, 0x5DC, 0, nLocal4, 0, 0);
            return;
        }
        if (nLocal3 == 40)
        {
            sub_0000000140486770(0x124D, 0, 475, 0, nLocal4, 425, 1);
            return;
        }
        if (nLocal3 == 57)
        {
            sub_0000000140486770(0x1255, 475, 0x44C, 1, nLocal4, 525, 1);
            return;
        }
        if (nLocal3 == 59)
        {
            sub_0000000140486770(0x1256, 0, 425, 1, nLocal4, 375, 1);
            return;
        }
        if (nLocal3 == 73)
        {
            sub_0000000140486770(0x1254, 0, 425, 0, nLocal4, 375, 1);
            return;
        }
        if (nLocal3 == 82)
        {
            sub_0000000140486770(0x1257, 0, 475, 0, nLocal4, 325, 1);
            return;
        }
        if (nLocal3 == 87)
        {
            sub_0000000140486770(0x125A, 0, 500, 1, nLocal4, 475, 1);
            return;
        }
        if (nLocal3 == 89)
        {
            sub_0000000140486770(0x1259, 0, 550, 1, nLocal4, 400, 1);
            return;
        }
        if (nLocal3 == 90)
        {
            sub_0000000140486770(0x1258, 0, 525, 1, nLocal4, 425, 1);
            return;
        }
        int nLocal19 = 0;
        switch (nLocal3)
        {
        case 45:
        case 47:
        case 48:
        case 49:
        case 50:
        case 51:
        case 53:
        case 54:
        case 62:
        case 63:
        {
            nLocal19 = 0;
            break;
        }
        default:
        {
            nLocal19 = 12;
        }
        }
        SOUNDINST_PlaySound(nLocal4, (UNIT*)pArg1, nLocal19, 0, 0);
        return;
    }
    int nLocal20 = 0;
    switch (nLocal3)
    {
    case 20:
    {
        nLocal4 = pLocal2->n08;
        nLocal20 = 1;
        break;
    }
    case 22:
    {
        nLocal4 = pLocal2->n0C;
        nLocal20 = 1;
        break;
    }
    case 23:
    {
        nLocal4 = pLocal2->n10;
        nLocal20 = 1;
        break;
    }
    case 24:
    {
        nLocal4 = pLocal2->n14;
        nLocal20 = 1;
        break;
    }
    case 21:
    {
        nLocal4 = pLocal2->n18;
        nLocal20 = 1;
        break;
    }
    case 25:
    {
        nLocal4 = pLocal2->n1C;
        nLocal20 = 1;
        break;
    }
    case 1:
    {
        nLocal4 = 235;
        break;
    }
    case 2:
    {
        nLocal4 = 7;
        pLocal6 = 0;
        break;
    }
    case 3:
    {
        nLocal4 = 10;
        pLocal6 = 0;
        break;
    }
    case 4:
    {
        nLocal4 = 11;
        pLocal6 = 0;
        void* pLocal21 = UnitGetControl(UnitGetControlIndex());
        if (pLocal21)
        {
            void* pLocal22 = UnitGetInventoryEx((UNIT*)pLocal21, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0x12B8);
            void* pLocal23 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal22);
            while (pLocal23)
            {
                void* pLocal24 = INVENTORY_UnitIsItem((UNIT*)pLocal23);
                if (pLocal24 && ItemGetInvPage((UNIT*)pLocal24) == 3)
                {
                    void* pLocal25 = sub_00000001404B4610();
                    void* pLocal26 = GetMessage(pLocal25);
                    sub_0000000143E87F60(((Blizzard::Telemetry::Fenway::Client::ItemTransmogrified*)pLocal26)->mutable_output_item(), pArg1, pLocal24);
                    sub_00000001404B73B0((Object_1404B73B0*)pLocal25);
                    break;
                }
                pLocal23 = ItemGetNextItem((UNIT*)pLocal23);
            }
        }
        break;
    }
    case 5:
    {
        nLocal4 = 12;
        pLocal6 = 0;
        break;
    }
    case 6:
    {
        nLocal4 = 13;
        pLocal6 = 0;
        break;
    }
    case 7:
    {
        nLocal4 = 0x8B6;
        break;
    }
    case 8:
    {
        nLocal4 = 0x8B7;
        break;
    }
    case 9:
    {
        nLocal4 = 9;
        break;
    }
    case 11:
    {
        nLocal4 = 228;
    }
    }
    if (nLocal20 && sub_0000000140602320(pArg1))
    {
        nLocal4 = 0;
    }
    if (nLocal4 && nLocal20)
    {
        int nLocal27 = GameGetFrameCount();
        if (nLocal4 == g_0000000149D5E230 && (unsigned int)(nLocal27 - g_0000000149D5E22C) < 75)
        {
            nLocal4 = 0;
        }
        else
        {
            g_0000000149D5E22C = nLocal27;
            g_0000000149D5E230 = nLocal4;
        }
    }
    if (nLocal4)
    {
        nLocal4 = SoundSelectRandom(nLocal4, 1);
        SOUNDINST_PlaySound(nLocal4, (UNIT*)pLocal6, nLocal5, 1, 0);
    }
}

// 0x00000001404B2240
void UNITSND_PlayEventSound(int nArg1, unsigned char nArg2, unsigned short nArg3)
{
    void* pLocal1 = UnitGetFromId(nArg1, nArg2);
    if (!pLocal1)
    {
        return;
    }
    switch ((int)nArg3)
    {
    case 97:
        SOUNDINST_PlaySound(0x111B, (UNIT*)pLocal1, 0, 0, 0);
        return;
    case 10:
    {
        int nLocal2 = sub_0000000140421A40((void*)"npc_heal");
        if (nLocal2 <= 0)
        {
            nLocal2 = 0xA71;
        }
        void* pLocal3 = SOUNDINST_PlaySound(nLocal2, (UNIT*)pLocal1, 0, 0, 0);
        SOUNDINST_SetValue(pLocal3, 120);
        return;
    }
    case 100:
        SOUNDINST_PlaySound(0x9F9, (UNIT*)pLocal1, 0, 0, 0);
        return;
    case 12:
    {
        void* pLocal4 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pLocal1, 68);
        if (pLocal4)
        {
            unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pLocal1);
            int nLocal6 = STATLIST_GetStatValue(nLocal5, (D2StatListStrc*)pLocal4, 350, 0);
            void* pLocal7 = SKILLS_GetHighestLevelSkillFromUnitAndId(pLocal1, nLocal6, 0);
            if (pLocal7)
            {
                D2SkillsTxt* pLocal8 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal5, nLocal6);
                if (pLocal8)
                {
                    if ((*(short*)&pLocal8->n154) > 0 && !UnitGetType((UNIT*)pLocal1) && UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0x132F) == (*(unsigned char*)&pLocal8->nCharClass))
                    {
                        SOUNDINST_PlaySound((*(short*)&pLocal8->n154), (UNIT*)pLocal1, 0, 0, 0);
                    }
                    else
                    {
                        if (pLocal8->n152 > 0)
                        {
                            SOUNDINST_PlaySound(pLocal8->n152, (UNIT*)pLocal1, 0, 0, 0);
                        }
                    }
                }
            }
        }
        return;
    }
    case 91:
        if (sub_00000001404B4640((UNIT*)pLocal1))
        {
            SOUNDINST_PlaySound(0x1207, (UNIT*)pLocal1, 0, 0, 0);
        }
        else
        {
            SOUNDINST_PlaySound(0x1211, (UNIT*)pLocal1, 0, 0, 0);
        }
        break;
    case 92:
        if (sub_00000001404B4640((UNIT*)pLocal1))
        {
            SOUNDINST_PlaySound(0x1204, (UNIT*)pLocal1, 0, 0, 0);
        }
        else
        {
            SOUNDINST_PlaySound(0x1208, (UNIT*)pLocal1, 0, 0, 0);
        }
        break;
    case 93:
        if (sub_00000001404B4640((UNIT*)pLocal1))
        {
            SOUNDINST_PlaySound(0x1205, (UNIT*)pLocal1, 0, 0, 0);
        }
        else
        {
            SOUNDINST_PlaySound(0x120B, (UNIT*)pLocal1, 0, 0, 0);
        }
        break;
    case 94:
        if (sub_00000001404B4640((UNIT*)pLocal1))
        {
            SOUNDINST_PlaySound(0x1206, (UNIT*)pLocal1, 0, 0, 0);
        }
        else
        {
            SOUNDINST_PlaySound(0x120E, (UNIT*)pLocal1, 0, 0, 0);
        }
        break;
    case 16:
        if (sub_00000001404B4640((UNIT*)pLocal1))
        {
            SOUNDINST_PlaySound(0x10C2, (UNIT*)pLocal1, 0, 0, 0);
        }
        return;
    case 17:
    {
        if (UNITSND_GetUnitSndType((UNIT*)pLocal1) == 1)
        {
            int nLocal9 = SoundSelectRandom(UNITSND_GetTauntSound(pLocal1), 1);
            SOUNDINST_PlaySound(nLocal9, (UNIT*)pLocal1, 0, 1, 0);
        }
        return;
    }
    case 18:
        UNITSND_PlayFleeSound(pLocal1);
        return;
    case 19:
    {
        int nLocal10 = sub_0000000140721EE0(pLocal1, 1);
        SOUNDINST_PlaySound(nLocal10, UnitGetControl(UnitGetControlIndex()), 0, 1, !sub_0000000142A47E70((Object_142A47E70*)sub_0000000140451E40()) ? true : false);
        return;
    }
    case 13:
        SOUNDINST_PlaySound(0xA4A, (UNIT*)pLocal1, 0, 0, 0);
        return;
    case 14:
        SOUNDINST_PlaySound(0xA4B, (UNIT*)pLocal1, 0, 0, 0);
        return;
    case 15:
        SOUNDINST_PlaySound(0xA19, (UNIT*)pLocal1, 0, 0, 0);
        return;
    case 99:
        sub_0000000140486890(25, 1);
        return;
    case 98:
        SOUNDINST_PlaySound(8, UnitGetControl(UnitGetControlIndex()), 0, 0, 0);
        return;
    case 101:
    case 102:
    case 103:
    case 104:
    {
        if (sub_0000000140421D10())
        {
            void* pLocal11 = sub_00000001404B7390(sub_0000000140A2E750());
            int nLocal12 = nArg3;
            sub_00000001404B7260(pLocal11, &nLocal12);
            break;
        }
        nArg3 = 1;
    }
    }
    if (!UnitGetType((UNIT*)pLocal1))
    {
        UNITSND_PlayPlayerSpeech(pLocal1, nArg3);
    }
}

// 0x00000001404B2860
int sub_00000001404B2860(UNIT* pArg1)
{
    int nLocal1 = sub_0000000140421910();
    Object_1404B2860* pLocal2 = (Object_1404B2860*)sub_00000001406EE200((void*)((unsigned long long(*)(int))sub_00000001406EE1C0)(nLocal1));
    int nLocal3 = 1;
    if (pLocal2 && pLocal2->n14 > 0 && pLocal2->n14 < 7)
        nLocal3 = pLocal2->n14;
    int nLocal4 = UnitGetGameX(pArg1);
    int nLocal5 = UnitGetGameY(pArg1);
    ROOM* pLocal6 = UnitGetRoom(pArg1);
    if (!pLocal6)
        return 0;
    int nLocal7 = 0;
    Object_1404B3B20_1* pLocal8 = (Object_1404B3B20_1*)UNITSND_FindFloorTileAt(pLocal6, nLocal4, nLocal5);
    if (pLocal8)
        nLocal7 = UNITSND_GetTileMaterial(pLocal6, pLocal8);
    else
    {
        void** pLocal9;
        int nLocal10;
        RoomGetClientRooms(pLocal6, (ROOM***)(&pLocal9), &nLocal10);
        for (int nLocal11 = 0; nLocal11 < nLocal10; ++nLocal11)
        {
            pLocal8 = (Object_1404B3B20_1*)UNITSND_FindFloorTileAt(pLocal9[nLocal11], nLocal4, nLocal5);
            if (pLocal8)
            {
                nLocal7 = UNITSND_GetTileMaterial(pLocal6, pLocal8);
                break;
            }
        }
    }
    return nLocal7 != 0 ? nLocal7 : nLocal3;
}

// 0x00000001404B29D0
void UNITSND_PlayInitSound(UNIT* pArg1)
{
    if (UNITSND_GetUnitSndType(pArg1) != 1)
        return;
    int nLocal1 = GameGetFrameCount();
    Object_1404B29D0* pLocal2 = (Object_1404B29D0*)UNITSND_GetMonSoundsRecord(pArg1);
    if (!pLocal2)
        return;
    int nLocal3 = pLocal2->n70;
    if (nLocal3 != 0 && !UnitIsDead(pArg1) && !UNITSND_ReadAsyncSoundTick((Object_1404B38C0*)pArg1))
    {
        SOUNDINST_PlaySound(nLocal3, pArg1, 0, 0, 0);
        g_0000000149D5E220 = nLocal1;
        UNITSND_WriteAsyncSoundTick(pArg1, nLocal1);
        g_0000000149D5E228 = sub_00000001406C0130(30, 90);
        return;
    }
    if (UNITSND_GetUnitSndMode(pArg1) == 8)
        UNITSND_PlaySkillSound(pArg1, 8);
}

// 0x00000001404B2AC0
void* sub_00000001404B2AC0(UNIT* pArg1)
{
    int nLocal1 = UNITSND_GetUnitSndType(pArg1);
    void* pLocal2 = nullptr;
    if (nLocal1 == 0)
    {
        int nLocal3 = UNITS_GetHitClass(pArg1);
        int nLocal4 = sub_00000001404B01C0(pArg1, nLocal3);
        pLocal2 = SOUNDINST_PlaySound(nLocal4, pArg1, 0, 0, 0);
        sub_00000001404B3860(pArg1, GameGetFrameCount());
    }
    if (nLocal1 == 1)
    {
        Object_1404B2AC0* pLocal5 = (Object_1404B2AC0*)UNITSND_GetMonSoundsRecord(pArg1);
        if (pLocal5)
        {
            unsigned int nLocal6 = UnitGetMode((UNIT const*)pArg1);
            int nLocal7 = nLocal6 == 4 ? pLocal5->n10 : pLocal5->n28;
            int nLocal8 = nLocal6 == 4 ? pLocal5->n18 : pLocal5->n30;
            pLocal2 = SOUNDINST_PlaySound(nLocal7, pArg1, 0, 0, 0);
            if (pLocal2)
                SOUNDINST_SetValue(pLocal2, nLocal8);
        }
    }
    return pLocal2;
}

// 0x00000001404B2C00
void* sub_00000001404B2C00(UNIT* pArg1)
{
    int nLocal1 = UNITSND_GetUnitSndType(pArg1);
    void* pLocal2 = nullptr;
    if (nLocal1 == 1)
    {
        Object_1404B2C00* pLocal3 = (Object_1404B2C00*)UNITSND_GetMonSoundsRecord(pArg1);
        if (pLocal3)
        {
            unsigned int nLocal4 = UnitGetMode((UNIT const*)pArg1);
            int nLocal5 = nLocal4 == 4 ? pLocal3->n04 : pLocal3->n1C;
            unsigned int nLocal6 = nLocal4 == 4 ? pLocal3->n0C : pLocal3->n24;
            int nLocal7 = 1;
            if (nLocal5 == 0)
                nLocal7 = 0;
            if (nLocal6 < 100 && (unsigned int)(GameGetFrameCount() - g_0000000149D5E224) < 15)
                nLocal7 = 0;
            if (nLocal6 < 100 && sub_0000000140602320(pArg1))
                nLocal7 = 0;
            if (nLocal7 != 0 && sub_00000001406C0070(100) < (int)nLocal6)
            {
                UNITSND_ReleaseNeutralSfx(pArg1, 1);
                pLocal2 = SOUNDINST_PlaySound(nLocal5, pArg1, 0, 0, 0);
                sub_00000001404B3860(pArg1, GameGetFrameCount());
                g_0000000149D5E224 = GameGetFrameCount();
            }
        }
    }
    else
        LogWrite((char const*)"Sound", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0x1510, (char const*)"Attempting to play a monster attack sound on a non-monster.");
    return pLocal2;
}

// 0x00000001404B2DA0
static int UNITSND_GetUnitSndClassId(UNIT* pArg1)
{
    int nLocal1 = UnitGetType(pArg1);
    int nLocal2 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp"), 0xBE8);
    int nLocal3 = UNITS_GetAnimOrSeqMode(pArg1);
    if (nLocal1 == 0)
        D2COMMON_11013_ConvertMode(pArg1, &nLocal1, &nLocal2, &nLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0xBEB);
    return nLocal2;
}

// 0x00000001404B2E30
static int sub_00000001404B2E30(UNIT* pArg1)
{
    int nLocal1 = UnitGetType(pArg1);
    int nLocal2 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp"), 0xBF4);
    int nLocal3 = UNITS_GetAnimOrSeqMode(pArg1);
    if (nLocal1 == 0)
        D2COMMON_11013_ConvertMode(pArg1, &nLocal1, &nLocal2, &nLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0xBF7);
    else if (nLocal1 == 1)
    {
        int nLocal4 = nLocal2;
        unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pArg1);
        nLocal2 = sub_00000001403A84D0(nLocal5, nLocal4);
    }
    return nLocal2;
}

// 0x00000001404B2EF0
static int UNITSND_GetUnitSndType(UNIT* pArg1)
{
    int nLocal1 = UnitGetType(pArg1);
    int nLocal2 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp"), 0xC02);
    int nLocal3 = UNITS_GetAnimOrSeqMode(pArg1);
    if (nLocal1 == 0)
        D2COMMON_11013_ConvertMode(pArg1, &nLocal1, &nLocal2, &nLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0xC05);
    return nLocal1;
}

// 0x00000001404B2F80
static int UNITSND_GetUnitSndMode(UNIT* pArg1)
{
    int nLocal1 = UnitGetType(pArg1);
    int nLocal2 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp"), 0xC0E);
    int nLocal3 = UNITS_GetAnimOrSeqMode(pArg1);
    if (nLocal1 == 0)
        D2COMMON_11013_ConvertMode(pArg1, &nLocal1, &nLocal2, &nLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0xC11);
    return nLocal3;
}

// 0x00000001404B3010
static void* sub_00000001404B3010(unsigned int nArg1)
{
    (void)(nArg1 < 8 || (_wassert((const wchar_t*)L"eUnitClass < NUM_PLAYERCLASS", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0xC1A), 0));
    if (nArg1 < 8)
        return g_000000014995A7B0[(unsigned long long)nArg1];
    return nullptr;
}

// 0x00000001404B3060
static void* UNITSND_GetMonSoundsRecord(void* pArg1)
{
    if (!pArg1)
    {
        return DATATBLS_GetMonSoundsTxtRecordFromSoundId(UnitGetGameVersion((UNIT const*)pArg1), 0);
    }
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal2 = UNITSND_GetUnitSndClassId((UNIT*)pArg1);
    if (nLocal2 >= DataTablesGetMonsterCount(nLocal1))
    {
        return DATATBLS_GetMonSoundsTxtRecordFromSoundId(nLocal1, 0);
    }
    if (UnitGetType((UNIT*)pArg1) == 1)
    {
        if (MONSTER_IsSuperUniqueMonster(pArg1))
        {
            int nLocal3 = (short)MonsterGetBossHcIdx((UNIT*)pArg1);
            Object_1404B3060* pLocal4 = (Object_1404B3060*)DATATBLS_GetSuperUniquesTxtRecord(nLocal1, nLocal3);
            if (pLocal4 && pLocal4->n1C > 0)
            {
                return DATATBLS_GetMonSoundsTxtRecordFromSoundId(nLocal1, pLocal4->n1C);
            }
        }
        if (MONSTER_IsUniqueMonster(pArg1) || MONSTER_IsMinionMonster(pArg1))
        {
            Object_1404B3060_1* pLocal5 = (Object_1404B3060_1*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal1, (short)(*(unsigned short*)((char*)&nLocal2 + 0))));
            if (!pLocal5)
            {
                return DATATBLS_GetMonSoundsTxtRecordFromSoundId(nLocal1, 0);
            }
            if (pLocal5->n4A > 0)
            {
                return DATATBLS_GetMonSoundsTxtRecordFromSoundId(nLocal1, pLocal5->n4A);
            }
        }
    }
    return DATATBLS_GetMonSoundsTxtRecordFromMonsterId(nLocal1, nLocal2);
}

// 0x00000001404B31C0
void UNITSND_GetHitSounds(UNIT* pArg1, int nArg2, int nArg3, int* pArg4, int* pArg5)
{
    int nLocal1 = UNITSND_GetUnitSndType(pArg1);
    *pArg4 = 0;
    *pArg5 = 0;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    if (nLocal1 == 1 && sub_00000001403A8D60(nLocal2, UNITSND_GetUnitSndClassId(pArg1), 13))
        return;
    int nLocal3 = nArg2 & 0xF;
    int nLocal4 = nArg2 & 0xF0;
    switch (nLocal3)
    {
    case 1:
        *pArg4 = 321;
        break;
    case 8:
    case 9:
        *pArg4 = 329;
        break;
    case 6:
    case 7:
        *pArg4 = 335;
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        *pArg4 = 341;
        break;
    case 10:
    case 11:
        *pArg4 = 347;
        break;
    case 12:
        *pArg4 = 325;
    }
    switch (nLocal4)
    {
    case 32:
        if (*pArg4 == 0)
            *pArg5 = 353;
        else
            *pArg5 = 356;
        break;
    case 48:
        if (*pArg4 == 0)
            *pArg5 = 359;
        else
        {
            if (nLocal1 == 0 && nArg3 == 0)
                break;
            if (nLocal1 == 1 && nArg3 == 0)
                break;
            *pArg5 = 362;
        }
        break;
    case 64:
        if (*pArg4 == 0)
            *pArg5 = 368;
        else
            *pArg5 = 372;
        break;
    case 80:
        if (*pArg4 == 0)
            *pArg5 = 376;
        else
        {
            if (nLocal1 == 0 && nArg3 == 0)
                break;
            if (nLocal1 == 1 && nArg3 == 0)
                break;
            *pArg5 = 376;
        }
        break;
    case 16:
        if (*pArg4 == 0)
            break;
        else
            *pArg5 = 379;
        break;
    case 96:
        *pArg5 = 382;
        break;
    case 112:
        *pArg5 = 395;
        break;
    case 128:
        *pArg5 = 0x956;
        break;
    case 176:
        *pArg5 = 391;
        break;
    case 192:
        if (*pArg4 == 0)
            *pArg5 = 0x12DA;
        else
            *pArg5 = 0x12DD;
        break;
    case 208:
        if (*pArg4 == 0)
        {
            *pArg5 = 0x12E0;
            break;
        }
        *pArg5 = 0x12E3;
    }
}

// 0x00000001404B35C0
int UNITSND_GetModeSound(void* pArg1, int nArg2)
{
    int nLocal1 = nArg2 & 0xF;
    int nLocal2 = 0;
    switch (nLocal1)
    {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
        nLocal2 = 398;
        break;
    case 10:
    case 11:
        nLocal2 = 401;
    }
    return nLocal2;
}

// 0x00000001404B3660
static D2ClientStrc* UNITSND_GetUnitHintList(Object_1404B3660* pArg1)
{
    Object_1404B3660* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0xD2C), 0));
    return (D2ClientStrc*)(&pLocal1->nC0);
}

// 0x00000001404B36B0
static int sub_00000001404B36B0(void* pArg1)
{
    Object_1404B36B0* pLocal1 = (Object_1404B36B0*)pArg1;
    pLocal1 || (_wassert(L"ptUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0xD87), 0);
    return pLocal1->nB8;
}

// 0x00000001404B3700
static void sub_00000001404B3700(void* pArg1, int nArg2)
{
    Object_1404B3700* pLocal1 = (Object_1404B3700*)pArg1;
    pLocal1 || (_wassert(L"ptUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0xD92), 0);
    pLocal1->nB8 = *(unsigned char*)&nArg2;
}

// 0x00000001404B3760
static int sub_00000001404B3760(Object_1404B3760* pArg1)
{
    Object_1404B3760* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptUnit", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0xD9D), 0));
    return pLocal1->nBC;
}

// 0x00000001404B37B0
static void sub_00000001404B37B0(void* pArg1, int nArg2)
{
    Object_1404B37B0* pLocal1 = (Object_1404B37B0*)pArg1;
    pLocal1 || (_wassert(L"ptUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0xDA8), 0);
    pLocal1->nBC = nArg2;
}

// 0x00000001404B3810
static int sub_00000001404B3810(void* pArg1)
{
    Object_1404B3810* pLocal1 = (Object_1404B3810*)pArg1;
    pLocal1 || (_wassert(L"ptUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0xDB3), 0);
    return pLocal1->nC8;
}

// 0x00000001404B3860
static void sub_00000001404B3860(void* pArg1, int nArg2)
{
    Object_1404B3860* pLocal1 = (Object_1404B3860*)pArg1;
    pLocal1 || (_wassert(L"ptUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0xDBE), 0);
    pLocal1->nC8 = nArg2;
}

// 0x00000001404B38C0
static int UNITSND_ReadAsyncSoundTick(Object_1404B38C0* pArg1)
{
    Object_1404B38C0* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptUnit", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0xDC9), 0));
    return pLocal1->nCC;
}

// 0x00000001404B3910
static void UNITSND_WriteAsyncSoundTick(void* pArg1, int nArg2)
{
    Object_1404B3910* pLocal1 = (Object_1404B3910*)pArg1;
    pLocal1 || (_wassert(L"ptUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0xDD4), 0);
    pLocal1->nCC = nArg2;
}

// 0x00000001404B3970
static int sub_00000001404B3970(Object_1404B3970* pArg1)
{
    Object_1404B3970* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptUnit", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0xDDF), 0));
    return pLocal1->nD0;
}

// 0x00000001404B39C0
static void sub_00000001404B39C0(void* pArg1, int nArg2)
{
    Object_1404B39C0* pLocal1 = (Object_1404B39C0*)pArg1;
    pLocal1 || (_wassert(L"ptUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0xDEA), 0);
    pLocal1->nD0 = nArg2;
}

// 0x00000001404B3A20
static void* UNITSND_FindFloorTileAt(void* pArg1, int nArg2, int nArg3)
{
    Object_1404B3A20 tLocal1;
    DUNGEON_GetRoomCoordinates((Object_14090B9F0*)pArg1, &tLocal1);
    int nLocal2 = (nArg2 - tLocal1.n00) / 5;
    int nLocal3 = (nArg3 - tLocal1.n04) / 5;
    int nLocal5;
    void* pLocal4 = DungeonGetRoomFloorTiles((Object_14090B890*)pArg1, &nLocal5);
    unsigned int nLocal6 = 0;
    for (; nLocal6 < (unsigned int)nLocal5; ++nLocal6)
    {
        Object_1404B3A20_2* pLocal7 = (Object_1404B3A20_2*)(&((Object_1404B3A20_1*)pLocal4)[nLocal6]);
        if (pLocal7->n08 == nLocal2 && pLocal7->n0C == nLocal3)
        {
            return pLocal7;
        }
    }
    return 0;
}

// 0x00000001404B3B20
static int UNITSND_GetTileMaterial(void* pArg1, Object_1404B3B20_1* pArg2)
{
    Object_1404B3B20* pLocal1 = pArg2->p20;
    if (pLocal1)
    {
        if (pLocal1->n06 & 0x20)
            return 1;
        if (pLocal1->n06 & 8)
            return 2;
        if (pLocal1->n06 & 0x10)
            return 3;
        if (pLocal1->n06 & 0x40)
            return 4;
        if (pLocal1->n06 & 0x80)
            return 6;
        if (pLocal1->n06 & 0x400)
            return 5;
    }
    return 0;
}

// 0x00000001404B3BE0
static int UNITSND_GetNeutralSound(void* pArg1)
{
    Object_1404B3BE0* pLocal1 = (Object_1404B3BE0*)UNITSND_GetMonSoundsRecord(pArg1);
    if (!pLocal1)
        return 0;
    return pLocal1->n68;
}

// 0x00000001404B3C20
static int UNITSND_GetTauntSound(void* pArg1)
{
    Object_1404B3C20* pLocal1 = (Object_1404B3C20*)UNITSND_GetMonSoundsRecord(pArg1);
    if (!pLocal1)
        return 0;
    return pLocal1->n74;
}

// 0x00000001404B3C60
static void UNITSND_ReleaseNeutralSfx(UNIT* pArg1, int nArg2)
{
    Object_1404B3C60* pLocal1 = nullptr;
    for (Object_1404B3C60* pLocal2 = (*(Object_1404B3C60**)&UNITSND_GetUnitHintList((Object_1404B3660*)pArg1)->nId); pLocal2; pLocal2 = pLocal1)
    {
        pLocal1 = pLocal2->p08;
        void* pLocal3 = pLocal2->p00;
        if (((bool(*)(void*, int))AllOf)(pLocal3, UNITSND_GetNeutralSound(pArg1)))
        {
            if (nArg2 != 0 && !sub_00000001406021F0(pLocal3))
                sub_0000000140602070(pLocal3, 0, 0, 6);
            else
                sub_0000000140601B50(pLocal3, pArg1, 1);
        }
    }
}

// 0x00000001404B3D30
static void UNITSND_ReleaseMonsterSfx(UNIT* pArg1)
{
    if (UNITSND_GetUnitSndType(pArg1) != 1)
        return;
    Object_1404B3D30* pLocal1 = (Object_1404B3D30*)UNITSND_GetMonSoundsRecord(pArg1);
    if (!pLocal1)
        return;
    Object_1404B3D30_1* pLocal2 = nullptr;
    for (Object_1404B3D30_1* pLocal3 = (*(Object_1404B3D30_1**)&UNITSND_GetUnitHintList((Object_1404B3660*)pArg1)->nId); pLocal3; pLocal3 = pLocal2)
    {
        pLocal2 = pLocal3->p08;
        void* pLocal4 = pLocal3->p00;
        Object_1404B5F50_UNITSND_ReleaseMonsterSfx tLocal5;
        tLocal5.n00 = pLocal1->n04;
        tLocal5.n04 = pLocal1->n1C;
        tLocal5.n08 = pLocal1->n34;
        tLocal5.n0C = pLocal1->n68;
        tLocal5.n10 = pLocal1->n44;
        tLocal5.n14 = pLocal1->n48;
        tLocal5.n18 = pLocal1->n4C;
        tLocal5.n1C = pLocal1->n50;
        tLocal5.n20 = pLocal1->n70;
        tLocal5.n24 = pLocal1->n74;
        tLocal5.n28 = pLocal1->n78;
        void* pLocal6;
        void* pLocal7 = *(void**)sub_00000001404B6170(&pLocal6, &pLocal4);
        void* pLocal8 = pLocal7;
        void* pLocal9 = sub_00000001404B5F50((Object_1404B5F50*)(&tLocal5));
        void* pLocal10 = sub_00000001404B5F20(&tLocal5);
        if (sub_00000001404B5E10(pLocal10, pLocal9, pLocal8))
            sub_0000000140601B50(pLocal4, pArg1, 1);
    }
}

// 0x00000001404B3F00
static int UNITSND_GetObjectStopSound(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned int nLocal1 = UNITSND_GetUnitSndClassId(pArg1);
    (void)(nLocal1 < DataTablesGetNumObjects(UnitGetGameVersion((UNIT const*)pArg1)) && nArg2 < 8 || (_wassert((wchar_t const*)L"eUnitClass < UINT(DataTablesGetNumObjects(UnitGetGameVersion(hUnit))) && nMode < NUM_OBJECTMODES", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0xFA3), 0));
    if (nLocal1 >= 573)
        return 0;
    int* pLocal2 = g_00000001499595A0[(unsigned long long)nLocal1];
    if (!pLocal2)
        return 0;
    if ((void*)pLocal2 == (void*)g_00000001499588B0 && nArg3 > nArg2)
        return 0;
    return pLocal2[nArg2];
}

// 0x00000001404B3FC0
static int UNITSND_GetObjectModeSound(void* pArg1, int nArg2)
{
    unsigned int nLocal1 = UNITSND_GetUnitSndClassId((UNIT*)pArg1);
    nLocal1 < (unsigned int)DataTablesGetNumObjects(UnitGetGameVersion((UNIT const*)pArg1)) && nArg2 < 8 || (_wassert(L"eUnitClass < UINT(DataTablesGetNumObjects(UnitGetGameVersion(hUnit))) && nMode < NUM_OBJECTMODES", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0xFBD), 0);
    if (nLocal1 >= 573)
    {
        return 0;
    }
    Object_1404B3FC0* pLocal2 = (Object_1404B3FC0*)((long long*)g_00000001499595A0)[nLocal1];
    if (!pLocal2)
    {
        return 0;
    }
    if (nLocal1 == 61)
    {
        return ((int*)g_00000001499578C0)[nArg2];
    }
    if (pLocal2->n20 || pLocal2->n28)
    {
        if (pLocal2->n24 == nArg2 || pLocal2->n24 == 8)
        {
            return pLocal2->n20;
        }
        if (pLocal2->n2C == nArg2 || pLocal2->n2C == 8)
        {
            return pLocal2->n28;
        }
    }
    return 0;
}

// 0x00000001404B40D0
static void sub_00000001404B40D0(UNIT* pArg1, int nArg2)
{
    int nLocal1 = UNITSND_GetUnitSndType(pArg1);
    int nLocal2 = UnitGetNodeIndex(pArg1);
    if (nLocal1 == 1 && StatsGetState(pArg1, 146))
        return;
    int nLocal3;
    int nLocal4;
    UNITSND_GetHitSounds(pArg1, nLocal2, nArg2, &nLocal4, &nLocal3);
    void* pLocal5 = SOUNDINST_PlaySound(nLocal4, pArg1, 0, 0, 0);
    SOUNDINST_PlaySound(nLocal3, pArg1, 0, 0, 0);
    if (pLocal5 && pArg1 == UnitGetControl(UnitGetControlIndex()))
        SOUNDINST_SetValue(pLocal5, 255);
    if (nLocal1 == 1 && nArg2 == 0)
        UNITSND_ReleaseMonsterSfx(pArg1);
    if (StatsGetState(pArg1, 1))
        return;
    if ((nLocal2 & 0xF0) == 160)
        return;
    if (nLocal1 == 1)
    {
        Object_1404B40D0* pLocal6 = (Object_1404B40D0*)UNITSND_GetMonSoundsRecord(pArg1);
        if (pLocal6)
        {
            int nLocal7 = 0;
            int nLocal8 = 0;
            if (nArg2 == 3 || nArg2 == 13)
            {
                if (!sub_0000000140602320(pArg1))
                {
                    nLocal7 = pLocal6->n34;
                    nLocal8 = pLocal6->n38;
                }
            }
            else
            {
                nLocal7 = pLocal6->n3C;
                nLocal8 = pLocal6->n40;
            }
            if (nLocal7 != 0)
                SOUNDINST_PlaySound(nLocal7, pArg1, nLocal8, 0, 0);
            if (nLocal7 == 745)
            {
                SOUNDINST_PlaySound(746, pArg1, 0, 0, 0);
                SOUNDINST_PlaySound(747, pArg1, 0, 0, 0);
            }
        }
    }
    if (nLocal1 == 0)
    {
        Object_1404B40D0_1* pLocal9 = (Object_1404B40D0_1*)sub_00000001404B3010(UNITSND_GetUnitSndClassId(pArg1));
        if (pLocal9)
        {
            int nLocal10 = 0;
            int nLocal11 = 0;
            if (nArg2 == 4 || nArg2 == 19)
            {
                if (!sub_0000000140602320(pArg1))
                {
                    nLocal10 = pLocal9->n00;
                    nLocal11 = 2;
                }
            }
            else
            {
                nLocal10 = pLocal9->n04;
                nLocal11 = 1;
            }
            if (nLocal10 != 0)
                SOUNDINST_PlaySound(nLocal10, pArg1, nLocal11, 0, 0);
        }
    }
    sub_00000001404B3860(pArg1, GameGetFrameCount());
    g_0000000149D5E224 = GameGetFrameCount();
}

// 0x00000001404B43E0
static void UNITSND_PlayHitClassSound(void* pArg1)
{
    int nLocal1 = UnitGetNodeIndex((UNIT*)pArg1);
    int nLocal2 = UNITSND_GetModeSound(pArg1, nLocal1);
    SOUNDINST_PlaySound(nLocal2, (UNIT*)pArg1, 0, 0, 0);
    sub_00000001404B3860(pArg1, GameGetFrameCount());
    g_0000000149D5E224 = GameGetFrameCount();
}

// 0x00000001404B4450
static void UNITSND_PlaySkillSound(void* pArg1, int nArg2)
{
    int nLocal1 = UNITSND_GetUnitSndType((UNIT*)pArg1);
    int nLocal2 = 0;
    if (nLocal1 == 1)
    {
        Object_1404B4450* pLocal3 = (Object_1404B4450*)UNITSND_GetMonSoundsRecord(pArg1);
        if (!pLocal3)
            return;
        int nLocal4 = GameGetFrameCount();
        if (nArg2 == 8)
            nLocal2 = pLocal3->n44;
        if (nArg2 == 9)
            nLocal2 = pLocal3->n48;
        if (nArg2 == 10)
            nLocal2 = pLocal3->n4C;
        if (nArg2 == 11)
            nLocal2 = pLocal3->n50;
        if (nLocal2 == 0xA84 && (unsigned int)(nLocal4 - sub_00000001404B3810(pArg1)) < 25)
            return;
    }
    if (nLocal2 == 0)
        return;
    SOUNDINST_PlaySound(nLocal2, (UNIT*)pArg1, 0, 0, 0);
    sub_00000001404B3860(pArg1, GameGetFrameCount());
    g_0000000149D5E224 = GameGetFrameCount();
}

// 0x00000001404B4560
static void UNITSND_PlayFleeSound(void* pArg1)
{
    if (UNITSND_GetUnitSndType((UNIT*)pArg1) != 1)
        return;
    Object_1404B4560* pLocal1 = (Object_1404B4560*)UNITSND_GetMonSoundsRecord(pArg1);
    if (!pLocal1)
        return;
    if ((unsigned int)(GameGetFrameCount() - g_0000000149D5E224) < 4)
        return;
    int nLocal2 = sub_00000001406C0070(3) + 6;
    int nLocal3 = pLocal1->n78;
    SOUNDINST_PlaySound(nLocal3, (UNIT*)pArg1, nLocal2, 0, 0);
    sub_00000001404B3860(pArg1, GameGetFrameCount());
    g_0000000149D5E224 = GameGetFrameCount();
}

// 0x00000001404B4640
static bool sub_00000001404B4640(UNIT* pUnit)
{
    return MonsterIsHireable(pUnit) && sub_0000000140ADD6F0(pUnit, 0);
}

// 0x00000001404B4690
static int sub_00000001404B4690(void* pArg1, int nArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < 10; ++nLocal1)
    {
        if (!((int*)pArg1)[nLocal1])
        {
            return 0;
        }
        if (((int*)pArg1)[nLocal1] == nArg2)
        {
            return 1;
        }
    }
    return 0;
}

// 0x00000001404B59B0
unsigned char sub_00000001404B59B0(void** pArg1, void* pArg2)
{
    return (unsigned char)(sub_00000001404B6780(pArg2) ? *(void**)sub_00000001404B6810(pArg2) < *pArg1 ? 1 : 0 : 1);
}

// 0x00000001404B5BD0
void* sub_00000001404B5BD0(Object_1404B5BD0* pArg1)
{
    return sub_00000001404B7080((Object_1404B6FC0*)(&pArg1->n1790));
}

// 0x00000001404B5C00
void sub_00000001404B5C00(Object_1404B5C00* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        void* pLocal1 = operator new(0x50, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 0x50);
        sub_00000001404B6260((Object_1404B6260*)pLocal1);
    }
}

// 0x00000001404B5DA0
static unsigned char sub_00000001404B5DA0(int* pArg1, int* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_00000001404B6950(&pArg3, *pArg1))
            return 1;
    }
    return 0;
}

// 0x00000001404B5E80
void* sub_00000001404B5E80(void* pArg1)
{
    return ((void*(*)(void*, void*))sub_000000014046CB00)(pArg1, (void*)0x400);
}

// 0x00000001404B5F30
void** sub_00000001404B5F30(D2Record1407BC900Strc* pRecord)
{
    return &((D2Record1407BC900Strc_inB5F30*)pRecord)->nField;
}

// 0x00000001404B5F50
void* sub_00000001404B5F50(Object_1404B5F50* pArg1)
{
    return &pArg1->n2C;
}

// 0x00000001404B6200
void* sub_00000001404B6200(Object_1404B6200_1* pArg1, Object_1404B6200* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000143C00790(pLocal1, &pArg2->n00);
    pArg1->n48 = pArg2->n48;
    return pArg1;
}

// 0x00000001404B6260
void* sub_00000001404B6260(Object_1404B6260* pArg1)
{
    sub_0000000143C006D0(&pArg1->n00);
    pArg1->n48 = 0;
    return pArg1;
}

// 0x00000001404B6530
void* sub_00000001404B6530(Object_1404B6530* pArg1, Object_1404B6530_1* pArg2)
{
    sub_00000001404B65B0((String_140BBDA90*)(&pArg1->n00), (String_140BBDA90 const*)(&pArg2->n00));
    pArg1->n48 = pArg2->n48;
    return pArg1;
}

// 0x00000001404B6B20
void sub_00000001404B6B20(void* pArg1, ...)
{
    void* pLocal1 = (void*)25;
    sub_000000014034D200((D2AssertSite*)((D2DetailedAssertSite*)g_000000014995B300), (void*)"The message queue for telemetry event %d must be of size greater than 0", &pLocal1);
}

// 0x00000001404B6FC0
void sub_00000001404B6FC0(Object_1404B6FC0* pArg1)
{
    void* pLocal1 = &pArg1->n08;
    sub_00000001404B7BC0(pLocal1, (void*)4);
}

// 0x00000001404B7080
void* sub_00000001404B7080(Object_1404B6FC0* pArg1)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &((Object_1404B6FC0_inB7080*)pArg1)->n170);
#line 98 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_ARGS(!sub_00000001404B78E0(&((Object_1404B6FC0_inB7080*)pArg1)->n08), "!m_messageQueue.empty()", "\"The message queue for telemetry event %d must be of size greater than 0\"", ((bool(*)(D2AssertSite*, const char*, const unsigned long long&))sub_000000014034D200), "The message queue for telemetry event %d must be of size greater than 0", 25);
    if (sub_00000001404B78E0(&((Object_1404B6FC0_inB7080*)pArg1)->n08))
        sub_00000001404B6FC0((Object_1404B6FC0*)((Object_1404B6FC0_inB7080*)pArg1));
    void* pLocal2;
    if (((Object_1404B6FC0_inB7080*)pArg1)->n178)
    {
        void* pLocal3 = &((Object_1404B6FC0_inB7080*)pArg1)->n08;
        pLocal2 = sub_00000001404B65E0(pLocal3, ((Object_1404B6FC0_inB7080*)pArg1)->p168);
    }
    else
        pLocal2 = sub_00000001404B7490((Object_1404B6FC0*)((Object_1404B6FC0_inB7080*)pArg1));
    void* pLocal4 = pLocal2;
    void* pLocal5 = pLocal4;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return pLocal5;
}

// 0x00000001404B73B0
float sub_00000001404B73B0(Object_1404B73B0* pArg1)
{
    pArg1->n48 = 2;
    return sub_0000000143E32E70((void*)25);
}

// 0x00000001404B7470
void sub_00000001404B7470(Object_1404B7470* pArg1, int nArg2)
{
    pArg1->n48 = nArg2;
}

// 0x00000001404B7490
void* sub_00000001404B7490(Object_1404B6FC0* pArg1)
{
#line 211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_ARGS(!sub_00000001404B78E0(&((Object_1404B6FC0_inB7490*)pArg1)->n08), "!m_messageQueue.empty()", "\"The message queue for telemetry event %d must be of size greater than 0\"", ((bool(*)(D2AssertSite*, const char*, const unsigned long long&))sub_000000014034D200), "The message queue for telemetry event %d must be of size greater than 0", 25);
    if (sub_00000001404B78E0(&((Object_1404B6FC0_inB7490*)pArg1)->n08))
        sub_00000001404B6FC0((Object_1404B6FC0*)((Object_1404B6FC0_inB7490*)pArg1));
    void* pLocal1 = &((Object_1404B6FC0_inB7490*)pArg1)->n08;
    Object_1404B7470* pLocal2 = (Object_1404B7470*)sub_00000001404B65E0(pLocal1, ((Object_1404B6FC0_inB7490*)pArg1)->p168);
    ((Object_1404B6FC0_inB7490*)pArg1)->n178 = 1;
#line 218 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_TEXT_MESSAGE(!sub_00000001404B7220(pLocal2), "messageWrapper.GetStatus() == MessageStatus::Empty", "Trying to acquire a message that is already owned");
    sub_00000001404B7470(pLocal2, 1);
    return pLocal2;
}

// 0x00000001404B7760
void sub_00000001404B7760(Array_1404B7760* pArray, void* pTo)
{
    unsigned char uTag0;
    unsigned char uTag1;
    sub_00000001404B5CE0(pArray->pData, &pArray->pData[pArray->nSize], pTo, uTag0);
    sub_00000001404B5C80(pArray->pData, &pArray->pData[pArray->nSize], uTag1);
    sub_00000001404B75C0(pArray);
}

// 0x00000001404B7920
void* sub_00000001404B7920(Object_1404B7920_1* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 == pArg3)
        return pArg3;
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    Object_1404B7920* pLocal3 = (Object_1404B7920*)sub_00000001404B5F90(pLocal2, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal4;
    sub_00000001404B5C80(pLocal3, &pArg1->p00[pArg1->n08], nLocal4);
    pArg1->n08 = pLocal3 - pArg1->p00;
    return pLocal1;
}

// 0x00000001404B7A10
void* sub_00000001404B7A10(void* pArg1)
{
    return (void*)0x199999999999999;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x00000001404B6BF0
