// Source/D2Common/Dungeon/Dungeon.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 118 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <new>
#include <intrin.h>
#include "D2Assert.h"
#include "D2Common/DungeonPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001405581D0(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_000000014034D0B0(&site, message); }() && (__debugbreak(), 0))))
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))
#define BC_VERIFY(expr) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " #expr, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct D2CoordStrc;
struct D2Record14143B310Strc;
struct Group_14090BF60_5;
struct IAllocator;
struct Interface_14090F710;
struct Interface_14090FA10;
struct Object_14090B1B0;
struct Object_14090B330;
struct Object_14090B330_1;
struct Object_14090B3C0;
struct Object_14090B490;
struct Object_14090B530;
struct Object_14090B530_1;
struct Object_14090B530_2;
struct Object_14090B6B0;
struct Object_14090B6B0_1;
struct Object_14090B6B0_2;
struct Object_14090B7B0;
struct Object_14090B810_1;
struct Object_14090B890;
struct Object_14090B890_1;
struct Object_14090B940_1;
struct Object_14090B9C0;
struct Object_14090BA80;
struct Object_14090BAF0;
struct Object_14090BAF0_1;
struct Object_14090BAF0_2;
struct Object_14090BAF0_3;
struct Object_14090BC00;
struct Object_14090BC80;
struct Object_14090BD20;
struct Object_14090BD20_1;
struct Object_14090BDD0;
struct Object_14090BE10_1;
struct Object_14090BE10_2;
struct Object_14090BF60;
struct Object_14090BF60_1;
struct Object_14090BF60_2;
struct Object_14090C0D0;
struct Object_14090C150;
struct Object_14090C190;
struct Object_14090C1E0;
struct Object_14090C1E0_1;
struct Object_14090C1E0_2;
struct Object_14090C2A0;
struct Object_14090C490;
struct Object_14090C490_1;
struct Object_14090C530;
struct Object_14090C530_1;
struct Object_14090C590;
struct Object_14090C5E0;
struct Object_14090C630;
struct Object_14090C690_1;
struct Object_14090C6D0;
struct Object_14090C740;
struct Object_14090C7A0;
struct Object_14090C7F0;
struct Object_14090C850;
struct Object_14090C850_1;
struct Object_14090C8E0;
struct Object_14090C990;
struct Object_14090CA40_1;
struct Object_14090CB00;
struct Object_14090CB40;
struct Object_14090CBB0;
struct Object_14090CBB0_1;
struct Object_14090CC40_1;
struct Object_14090CCF0;
struct Object_14090CDF0;
struct Object_14090CE40;
struct Object_14090D0F0;
struct Object_14090D140;
struct Object_14090D140_1;
struct Object_14090D1D0;
struct Object_14090D3B0;
struct Object_14090D430;
struct Object_14090D480;
struct Object_14090D4E0;
struct Object_14090D520;
struct Object_14090D570;
struct Object_14090D5D0;
struct Object_14090D630;
struct Object_14090D6A0;
struct Object_14090D790;
struct Object_14090D7C0;
struct Object_14090D7F0;
struct Object_14090D8B0;
struct Object_14090D900;
struct Object_14090D950;
struct Object_14090D9B0;
struct Object_14090DA00;
struct Object_14090DA00_1;
struct Object_14090DB40;
struct Object_14090DBE0;
struct Object_14090DC40;
struct Object_14090DC40_1;
struct Object_14090DD60;
struct Object_14090DDC0;
struct Object_14090DE40;
struct Object_14090DE70;
struct Object_14090DEA0;
struct Object_14090DF40;
struct Object_14090DFD0;
struct Object_14090E030;
struct Object_14090E080;
struct Object_14090E0D0;
struct Object_14090E120;
struct Object_14090E170;
struct Object_14090E1C0;
struct Object_14090E210_in0E210;
struct Object_14090E360;
struct Object_14090E4D0;
struct Object_14090E4D0_in0E210;
struct Object_14090E5C0;
struct Object_14090E5C0_1;
struct Object_14090F5F0;
struct Object_14090F860;
struct Object_14090F8F0;
struct Object_14090F980;
struct Object_14090FD70;
struct Object_14090FEC0;
struct Object_14090FFC0;
struct Object_140910010;
struct Object_140910760;
struct Object_1409A6230;
struct Object_140A2A4A0;
struct Object_140A2A780;
struct Object_140B39C60;
struct Object_140B39D90;
struct Object_140B3C760;
struct Room;
struct VerifySite;


typedef int (*Fn_14090B490)(void*, void*);
typedef void (*Fn_14090E210)(void*);
struct Group_14090BF60_5
{
    int nLocal5;
    int nLocal6;
};
struct IAllocator
{
    void* sub_000000014090FA10(unsigned long long nCount);   // 0x000000014090FA10
};
struct Interface_14090F710
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Interface_14090FA10
{
    virtual void vf0();
    virtual void vf1(void*, int);
};
struct Object_14090B1B0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_14090B330
{
    char _unk0x00[0xB8];
    Object_14090B330* pB8;                  // 0xB8
};
struct Object_14090B330_1
{
    char _unk0x00[0x18];
    Object_14090B330* p18;                  // 0x18
};
struct Object_14090B3C0
{
    void** p00;                             // 0x00
    char _unk0x08[0x38];
    unsigned int n40;                       // 0x40
};
struct Object_14090B490
{
    void** p00;                             // 0x00
    char _unk0x08[0x38];
    unsigned int n40;                       // 0x40
};
struct Object_14090B530
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_14090B530_1
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};
struct Object_14090B530_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_14090B6B0
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};
struct Object_14090B6B0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_14090B6B0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_14090B7B0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_14090B810_1
{
    unsigned char n00;                      // 0x00
};
struct Object_14090B890
{
    char _unk0x00[0x8];
    Object_14090B890_1* p08;                // 0x08
};
struct Object_14090B890_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_14090B940_1
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_14090B9C0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_14090BA80
{
    void* p00;                              // 0x00
    char _unk0x08[0x38];
    int n40;                                // 0x40
};
struct Object_14090BAF0
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};
struct Object_14090BAF0_1
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};
struct Object_14090BAF0_2
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct Object_14090BAF0_3
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct Object_14090BC00
{
    char _unk0x00[0x18];
    ROOM* p18;                              // 0x18
};
struct Object_14090BC80
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_14090BD20
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_14090BD20_1
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};
struct Object_14090BDD0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_14090BE10_1
{
    char _unk0x00[0x8];
    Object_14090BE10_1* p08;                // 0x08
    char _unk0x10[0x10];
    Object_14090BE10_2* p20;                // 0x20
};
struct Object_14090BE10_2
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    char _unk0x30[0x28];
    int n58;                                // 0x58
};
struct Object_14090BF60
{
    char _unk0x00[0x70];
    void* p70;                          // 0x70
};
struct Object_14090BF60_1
{
    int n00;                            // 0x00
};
struct Object_14090BF60_2
{
    int n00;                            // 0x00
};
struct Object_14090C0D0
{
    char _unk0x00[0x70];
    void* p70;                          // 0x70
};
struct Object_14090C150
{
    char _unk0x00[0x70];
    void* p70;                              // 0x70
};
struct Object_14090C190
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_14090C1E0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    char _unk0x20[0x98];
    Object_14090C1E0* pB8;                  // 0xB8
};
struct Object_14090C1E0_1
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_14090C1E0_2
{
    char _unk0x00[0x18];
    Object_14090C1E0* p18;                  // 0x18
};
struct Object_14090C2A0
{
    char _unk0x00[0x18];
    ROOM* p18;                          // 0x18
    char _unk0x20[0x60];
    int n80;                                // 0x80
};
struct Object_14090C490
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_14090C490_1
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_14090C530
{
    void* _unk0x00[3];
};
struct Object_14090C530_1
{
    char _unk0x00[0x70];
    void* p70;                          // 0x70
};
struct Object_14090C590
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_14090C5E0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_14090C630
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_14090C690_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_14090C6D0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_14090C740
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_14090C7A0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_14090C7F0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_14090C850
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_14090C850_1
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_14090C8E0
{
    char _unk0x00[0x70];
    void* p70;                              // 0x70
};
struct Object_14090C990
{
    char _unk0x00[0x70];
    void* p70;                              // 0x70
};
struct Object_14090CA40_1
{
    char _unk0x00[0x80];
    int fClient;                            // 0x80
};
struct Object_14090CB00
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_14090CB40
{
    char _unk0x00[0x70];
    void* p70;                              // 0x70
};
struct Object_14090CBB0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    Object_14090CBB0* p08;                  // 0x08
};
struct Object_14090CBB0_1
{
    char _unk0x00[0x88];
    int n88;                                // 0x88
};
struct Object_14090CC40_1
{
    char _unk0x00[0x8];
    Object_14090CC40_1* p08;                // 0x08
};
struct Object_14090CCF0
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_14090CDF0
{
    char _unk0x00[0x54];
    int n54;                                // 0x54
};
struct Object_14090CE40
{
    char _unk0x00[0x54];
    int n54;                            // 0x54
};
struct Object_14090D0F0
{
    char _unk0x00[0x70];
    void* p70;                          // 0x70
};
struct Object_14090D140
{
    char _unk0x00[0x70];
    void* p70;                              // 0x70
};
struct Object_14090D140_1
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_14090D1D0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x54];
    unsigned char n68;                      // 0x68
};
struct Object_14090D3B0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_14090D430
{
    char _unk0x00[0x70];
    void* p70;                              // 0x70
};
struct Object_14090D480
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
};
struct Object_14090D4E0
{
    char _unk0x00[0x70];
    void* p70;                          // 0x70
};
struct Object_14090D520
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_14090D570
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_14090D5D0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_14090D630
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_14090D6A0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_14090D790
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_14090D7C0
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_14090D7F0
{
    char _unk0x00[0xB0];
    void* pB0;                              // 0xB0
};
struct Object_14090D8B0
{
    char _unk0x00[0xB0];
    unsigned char nB0;                  // 0xB0
};
struct Object_14090D900
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
};
struct Object_14090D950
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};
struct Object_14090D9B0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_14090DA00
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};
struct Object_14090DA00_1
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};
struct Object_14090DB40
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
};
struct Object_14090DBE0
{
    char _unk0x00[0x78];
    void* p78;                          // 0x78
};
struct Object_14090DC40
{
    void* _unk0x00[3];
};
struct Object_14090DC40_1
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_14090DD60
{
    char _unk0x00[0x54];
    int n54;                                // 0x54
};
struct Object_14090DDC0
{
    char _unk0x00[0x54];
    int n54;                                // 0x54
};
struct Object_14090DE40
{
    char _unk0x00[0x84];
    int n84;                                // 0x84
};
struct Object_14090DE70
{
    char _unk0x00[0x84];
    int n84;                                // 0x84
};
struct Object_14090DEA0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_14090DF40
{
    char _unk0x00[0xB8];
    void* pB8;                          // 0xB8
};
struct Object_14090DFD0
{
    char _unk0x00[0x88];
    int n88;                                // 0x88
};
struct Object_14090E030
{
    char _unk0x00[0x88];
    int n88;                            // 0x88
};
struct Object_14090E080
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_14090E0D0
{
    int n00;                            // 0x00
};
struct Object_14090E120
{
    int n00;                            // 0x00
};
struct Object_14090E170
{
    char _unk0x00[0xB0];
    void* pB0;                              // 0xB0
};
struct Object_14090E1C0
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_14090E210_in0E210
{
    char _unk0x00[0x18];
    Object_14090E4D0_in0E210* p18;                  // 0x18
    char _unk0x20[0x58];
    Fn_14090E210 p78;                       // 0x78
    char _unk0x80[0x4];
    int n84;                                // 0x84
};
struct Object_14090E360
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_14090E4D0
{
    Object_14090E4D0** p00;                 // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
    char _unk0x20[0x20];
    unsigned int n40;                       // 0x40
};
struct Object_14090E4D0_in0E210
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    void* p18;                              // 0x18
    char _unk0x20[0x28];
    Object_14090E210_in0E210* p48;                  // 0x48
    char _unk0x50[0x4];
    int n54;                                // 0x54
    char _unk0x58[0x28];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x1F];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x17];
    Object_14090E4D0_in0E210* pB8;                  // 0xB8
};
struct Object_14090E5C0
{
    int n00;                            // 0x00
};
struct Object_14090E5C0_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x17];
    Object_14090E5C0* p48;              // 0x48
};
struct Object_14090F5F0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_14090F860
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};
struct Object_14090F8F0
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};
struct Object_14090F980
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};
struct Object_14090FD70
{
    char _unk0x00[0x8];
};
struct Object_14090FEC0
{
    char _unk0x00[0x8];
};
struct Object_14090FFC0
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};
struct Object_140910010
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};
struct Object_140910760
{
    void** p00;                             // 0x00
    void** p08;                             // 0x08
    void* _unk0x10[2];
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

extern char g_0000000145CBF368[];   // 0x0000000145CBF368
extern char g_0000000145CBF390[];   // 0x0000000145CBF390

class tracy
{
public:
    static float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
};

void sub_000000014090B490(Object_14090B490* pArg1, Fn_14090B490 pArg2, void* pArg3);   // 0x000000014090B490

static void sub_000000014090E4D0(Object_14090E4D0* pArg1);
static int sValidateClients(ROOM* pArg1);


// 0x000000014090B1B0
void* sub_000000014090B1B0(unsigned char nArg1, Object_14090B1B0* pArg2, int nArg3, void** pArg4)
{
    Object_14090B1B0* pLocal1 = pArg2;
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptRoom", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 110), 0));
    void* pLocal2;
    int nLocal3;
    void* pLocal4 = sub_0000000140B395C0(nArg1, pLocal1->p18, nArg3, &nLocal3, &pLocal2);
    (void)(pLocal4 || (_wassert((wchar_t const*)L"hRoomDest", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 117), 0));
    UNIT* pLocal5 = (UNIT*)sub_000000014090E170(pLocal4);
    while (pLocal5)
    {
        int nLocal6 = UnitGetType(pLocal5);
        int nLocal7 = UnitGetClassEx(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 124);
        if (nLocal6 == 5 && nLocal7 == nLocal3)
            break;
        pLocal5 = sub_00000001409F4150(pLocal5);
    }
    *pArg4 = pLocal2;
    return pLocal5;
}

// 0x000000014090B2D0
void* sub_000000014090B2D0(ROOM* pArg1, void* pArg2)
{
    ROOM* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptRoom", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 171), 0));
    return sub_0000000140B39770(pLocal1->p18, pArg2);
}

// 0x000000014090B330
void* sub_000000014090B330(Object_14090B330_1* pArg1, int nArg2, int nArg3)
{
    Object_14090B330* pLocal1 = pArg1->p18;
    while (pLocal1)
    {
        (void)(pLocal1 || (_wassert((const wchar_t*)L"pRoom", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 429), 0));
        if (sub_000000014090BD20((Object_14090BD20*)pLocal1, nArg2, nArg3))
            return pLocal1;
        pLocal1 = pLocal1->pB8;
    }
    return nullptr;
}

// 0x000000014090B3C0
void* sub_000000014090B3C0(Object_14090B3C0* pArg1, int nArg2, int nArg3)
{
    Object_14090B3C0* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptRoom", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 444), 0));
    for (unsigned int nLocal2 = 0; nLocal2 < pLocal1->n40; ++nLocal2)
    {
        void* pLocal3 = pLocal1->p00[(unsigned long long)nLocal2];
        (void)(pLocal3 || (_wassert((wchar_t const*)L"pTemp", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 449), 0));
        if (sub_000000014090BD20((Object_14090BD20*)pLocal3, nArg2, nArg3))
            return pLocal3;
    }
    return nullptr;
}

// 0x000000014090B490
void sub_000000014090B490(Object_14090B490* pArg1, Fn_14090B490 pArg2, void* pArg3)
{
    Object_14090B490* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptRoom", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 463), 0));
    for (unsigned int nLocal2 = 0; nLocal2 < pLocal1->n40; ++nLocal2)
    {
        if (!pArg2(pLocal1->p00[(unsigned long long)nLocal2], pArg3))
            break;
    }
}

// 0x000000014090B530
int sub_000000014090B530(void* pArg1, Object_14090B530_2* pArg2)
{
    Object_14090B530* pLocal1 = (Object_14090B530*)pArg1;
    pLocal1 || (_wassert(L"pRoom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 479), 0);
    Object_14090B530_1* pLocal2 = (Object_14090B530_1*)(&pLocal1->n80);
    int nLocal3;
    sub_00000001409D1750(pLocal2->n10, pLocal2->n14, &nLocal3, &pArg2->n04);
    sub_00000001409D1750(pLocal2->n10, pLocal2->n14 + pLocal2->n1C, &pArg2->n00, &nLocal3);
    sub_00000001409D1750(pLocal2->n10 + pLocal2->n18, pLocal2->n14, &pArg2->n08, &nLocal3);
    sub_00000001409D1750(pLocal2->n10 + pLocal2->n18, pLocal2->n14 + pLocal2->n1C, &nLocal3, &pArg2->n0C);
    pArg2->n04 <= pArg2->n0C || (_wassert(L"prc->top <= prc->bottom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 489), 0);
    if (pArg2->n00 > pArg2->n08)
    {
        _wassert(L"prc->left <= prc->right", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 490);
        return 0;
    }
}

// 0x000000014090B6B0
int sub_000000014090B6B0(Object_14090B6B0* pArg1, Object_14090B6B0_2* pArg2)
{
    Object_14090B6B0* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((wchar_t const*)L"pRoom", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 498), 0));
    Object_14090B6B0_1* pLocal2 = (Object_14090B6B0_1*)(&pLocal1->n80);
    pArg2->n04 = pLocal2->n04;
    pArg2->n0C = pLocal2->n04 + pLocal2->n0C;
    pArg2->n00 = pLocal2->n00;
    pArg2->n08 = pLocal2->n00 + pLocal2->n08;
    (void)(pArg2->n04 <= pArg2->n0C || (_wassert((wchar_t const*)L"prc->top <= prc->bottom", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 506), 0));
    if (pArg2->n00 > pArg2->n08)
    {
        _wassert((wchar_t const*)L"prc->left <= prc->right", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 507);
        return 0;
    }
}

// 0x000000014090B7B0
void sub_000000014090B7B0(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14090B7B0* pLocal1 = (Object_14090B7B0*)pArg2;
    sub_0000000140A2A780(nArg1, (Object_140A2A780*)pLocal1->p18, (unsigned char*)pArg3, (unsigned char*)pArg4, (unsigned char*)pArg5, (unsigned char*)pArg6);
}

// 0x000000014090B810
void* DUNGEON_GetWallTilesFromRoom(ROOM* pArg1, int* pArg2)
{
    ROOM* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptRoom", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 208), 0));
    *pArg2 = ((int(*)(void*))sub_00000001403D26B0)(sub_0000000140910C90(&((Object_14090B810_1*)pLocal1->p08)->n00));
    return sub_00000001409105C0(&((Object_14090B810_1*)pLocal1->p08)->n00);
}

// 0x000000014090B890
void* DungeonGetRoomFloorTiles(Object_14090B890* pArg1, int* pArg2)
{
    Object_14090B890* pLocal1 = pArg1;
    if (!pLocal1 || !pLocal1->p08)
    {
        if (!pLocal1)
            DebugTrace((char const*)"DungeonGetRoomFloorTiles()  ptRoom:nullptr");
        else
            DebugTrace((char const*)"DungeonGetRoomFloorTiles()  ptRoom:%p  ptRoom->ptTiles:%p", pLocal1, pLocal1->p08);
        *pArg2 = 0;
        return nullptr;
    }
    *pArg2 = ((int(*)(void*))sub_00000001403D26B0)(sub_0000000140910C90(&pLocal1->p08->n20));
    return sub_00000001409105C0(&pLocal1->p08->n20);
}

// 0x000000014090B940
void* sub_000000014090B940(ROOM* pArg1, int* pArg2)
{
    ROOM* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptRoom", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 219), 0));
    *pArg2 = ((int(*)(void*))sub_00000001403D26B0)(sub_0000000140910C90(&((Object_14090B940_1*)pLocal1->p08)->n40));
    return sub_00000001409105C0(&((Object_14090B940_1*)pLocal1->p08)->n40);
}

// 0x000000014090B9C0
void* DUNGEON_GetTileDataFromAct(Object_14090B9C0* pArg1)
{
    Object_14090B9C0* pLocal1 = pArg1;
    return &pLocal1->n28;
}

// 0x000000014090B9F0
void* DUNGEON_GetRoomCoordinates(ROOM* pArg1, void* pArg2)
{
    (void)(pArg2 || (_wassert((wchar_t const*)L"ptCoords", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 237), 0));
    ROOM* pLocal1 = pArg1;
    if (!pLocal1)
    {
        DebugTrace((char const*)" ----- DungeonGetRoomCoords Would have crashed, see code");
        return memset(pArg2, 0, 32);
    }
    return memcpy(pArg2, (const void*)(&pLocal1->tCoords), 32);
}

// 0x000000014090BA80
void RoomGetClientRooms(Object_14090BA80* pArg1, void** pArg2, int* pArg3)
{
    Object_14090BA80* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptRoom", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 262), 0));
    *pArg3 = pLocal1->n40;
    *pArg2 = pLocal1->p00;
}

// 0x000000014090BAF0
int sub_000000014090BAF0(Object_14090BAF0* pArg1, Object_14090BAF0_1* pArg2)
{
    Object_14090BAF0* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptFirst", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 336), 0));
    Object_14090BAF0_1* pLocal2 = pArg2;
    (void)(pLocal2 || (_wassert((wchar_t const*)L"ptSecond", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 339), 0));
    Object_14090BAF0_2* pLocal3 = (Object_14090BAF0_2*)(&pLocal1->n80);
    Object_14090BAF0_3* pLocal4 = (Object_14090BAF0_3*)(&pLocal2->n80);
    if (pLocal3->n10 > pLocal4->n10 + pLocal4->n18)
        return 0;
    if (pLocal3->n10 + pLocal3->n18 < pLocal4->n10)
        return 0;
    if (pLocal3->n14 > pLocal4->n14 + pLocal4->n1C)
        return 0;
    if (pLocal3->n14 + pLocal3->n1C < pLocal4->n14)
        return 0;
    return 1;
}

// 0x000000014090BC00
void* sub_000000014090BC00(Object_14090BC00* pArg1, int nArg2, int nArg3)
{
    if (!pArg1)
        return nullptr;
    Object_14090BC00* pLocal1 = pArg1;
    ROOM* pLocal2 = pLocal1->p18;
    while (pLocal2)
    {
        if (DungeonTestRoomGame(pLocal2, nArg2, nArg3))
            return pLocal2;
        pLocal2 = pLocal2->pB8;
    }
    return nullptr;
}

// 0x000000014090BC80
int sub_000000014090BC80(Object_14090BC80* pArg1, int nArg2, int nArg3)
{
    pArg1 || (_wassert(L"ptCoords", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 548), 0);
    return nArg2 >= pArg1->n00 && nArg2 < pArg1->n00 + pArg1->n08 && nArg3 >= pArg1->n04 && nArg3 < pArg1->n04 + pArg1->n0C;
}

// 0x000000014090BD20
int sub_000000014090BD20(Object_14090BD20* pArg1, int nArg2, int nArg3)
{
    pArg1 || (_wassert(L"hRoom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 375), 0);
    Object_14090BD20_1* pLocal1 = (Object_14090BD20_1*)(&pArg1->n80);
    if (nArg2 >= pLocal1->n10 && nArg2 < pLocal1->n10 + pLocal1->n18 && nArg3 >= pLocal1->n14 && nArg3 < pLocal1->n14 + pLocal1->n1C)
    {
        return 1;
    }
    return 0;
}

// 0x000000014090BDD0
int sub_000000014090BDD0(Object_14090BDD0* pArg1)
{
    Object_14090BDD0* pLocal1 = pArg1;
    if (!pArg1)
        return 0;
    return sub_0000000140A2A5E0(pLocal1->p18);
}

// 0x000000014090BE10
int sub_000000014090BE10(UNIT* pArg1)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"warp", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 148), 0));
    (void)(UnitGetType(pArg1) == 5 || (_wassert((wchar_t const*)L"UnitGetType(warp) == UNIT_ROOMTILE", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 149), 0));
    ROOM* pLocal1 = UnitGetRoom(pArg1);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"room", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 151), 0));
    DRLG_ROOM* pLocal2 = (DRLG_ROOM*)sub_000000014090E3B0(pLocal1);
    (void)(pLocal2 || (_wassert((wchar_t const*)L"drlgRoom", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 153), 0));
    Object_14090BE10_1* pLocal3 = (*(Object_14090BE10_1 **)&pLocal2->ptWarps);
    while (pLocal3 && pLocal3->p20->n2C != UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 155))
    {
        pLocal3 = pLocal3->p08;
    }
    if (!pLocal3)
        return 0;
    if (pLocal3->p20->n58 != 0)
        return 0;
    return 1;
}

// 0x000000014090BF60
ROOM* sub_000000014090BF60(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, Object_14090BF60_1* pArg5, Object_14090BF60_2* pArg6, int nArg7)
{
    Object_14090BF60* pLocal1 = (Object_14090BF60*)pArg2;
    pLocal1 || (_wassert(L"ptAct", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 572), 0);
    int nLocal2 = 0;
    int nLocal3 = 0;
    void* pLocal4 = sub_0000000140B398B0(nArg1, pLocal1->p70, nArg3, nArg4, &nLocal2, &nLocal3);
    if (pLocal4)
    {
        SKILLS_GameTileToSubtileCoords(&nLocal2, &nLocal3);
        Group_14090BF60_5 tGroup5;
        tGroup5.nLocal5 = nLocal2 + 3;
        tGroup5.nLocal6 = nLocal3 + 3;
        void* hRoomTest = COLLISION_FindFreeSpotWithStep((ROOM*)pLocal4, (D2CoordStrc*)(&tGroup5.nLocal5), nArg7, 0x1C09, 0);
#line 585 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp"
        D2_ASSERT_TEXT_MESSAGE(hRoomTest, "hRoomTest", "Unable to find spawn location for act start");
        pArg5->n00 = tGroup5.nLocal5;
        pArg6->n00 = tGroup5.nLocal6;
        return COLLISION_GetRoomBySubTileCoordinates((ROOM*)pLocal4, pArg5->n00, pArg6->n00);
    }
    return 0;
}

// 0x000000014090C0D0
void* sub_000000014090C0D0(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, void* pArg5, void* pArg6)
{
    Object_14090C0D0* pLocal1 = (Object_14090C0D0*)pArg2;
    pLocal1 || (_wassert(L"ptAct", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 560), 0);
    return sub_0000000140B398B0(nArg1, pLocal1->p70, nArg3, nArg4, (int*)pArg5, (int*)pArg6);
}

// 0x000000014090C150
int sub_000000014090C150(Object_14090C150* pArg1)
{
    Object_14090C150* pLocal1 = pArg1;
    if (pLocal1)
        return sub_00000001409A6310(pLocal1->p70);
    return 0;
}

// 0x000000014090C190
void* sub_000000014090C190(void* pArg1)
{
    Object_14090C190* pLocal1 = (Object_14090C190*)pArg1;
    pLocal1 || (_wassert(L"ptRoom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 717), 0);
    return sub_0000000140A2A4A0((Object_140A2A4A0*)pLocal1->p18);
}

// 0x000000014090C1E0
void sub_000000014090C1E0(Object_14090C1E0_2* pArg1, Object_14090C1E0* pArg2, Object_14090C1E0_1* pArg3)
{
    Object_14090C1E0* pLocal1 = pArg2;
    Object_14090C1E0_1* pLocal2 = pArg3;
    void* pLocal3 = nullptr;
    void* pLocal4 = nullptr;
    if (pLocal1)
    {
        Object_14090C1E0_2* pLocal5 = pArg1;
        Object_14090C1E0* pLocal6 = pLocal5->p18;
        while (pLocal6)
        {
            if (pLocal6 == pLocal1)
            {
                pLocal3 = pLocal1->p18;
                break;
            }
            pLocal6 = pLocal6->pB8;
        }
    }
    if (pLocal2)
        pLocal4 = pLocal2->p18;
    sub_0000000140B50A30(pLocal3, pLocal4);
}

// 0x000000014090C2A0
void sub_000000014090C2A0(Object_14090C2A0* pArg1, ROOM* pArg2)
{
    ROOM* pLocal1 = pArg2;
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptRoom", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x511), 0));
    Object_14090C2A0* pLocal2 = pArg1;
    ROOM* pLocal3 = pLocal2->p18;
    ROOM* pLocal4 = nullptr;
    while (pLocal3 && pLocal3 != pLocal1)
    {
        pLocal4 = pLocal3;
        pLocal3 = pLocal3->pB8;
    }
    (void)(pLocal3 || (_wassert((wchar_t const*)L"ptRoomCurr", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x51D), 0));
    if (pLocal4)
        pLocal4->pB8 = pLocal3->pB8;
    else
        pLocal2->p18 = pLocal3->pB8;
    for (int nLocal5 = 0; nLocal5 < pLocal1->n40; ++nLocal5)
    {
        ROOM* pLocal6 = pLocal1->p00[nLocal5];
        if (pLocal6 == pLocal1)
            continue;
        for (int nLocal7 = 0; nLocal7 < pLocal6->n40; ++nLocal7)
        {
            if (pLocal6->p00[nLocal7] == pLocal1)
            {
                pLocal6->p00[nLocal7] = pLocal6->p00[(unsigned long long)(unsigned int)(pLocal6->n40 - 1)];
                --pLocal6->n40;
                --nLocal7;
                break;
            }
        }
    }
    sub_0000000140A2A420(pLocal1->p18, pLocal2->n80, pLocal1->n54);
    sub_000000014090E3E0(pLocal1);
}

// 0x000000014090C490
void sub_000000014090C490(unsigned char nArg1, Object_14090C490* pArg2, Object_14090C490_1* pArg3)
{
    Object_14090C490* pLocal1 = pArg2;
    Object_14090C490_1* pLocal2 = pArg3;
    void* pLocal3 = pLocal1 ? pLocal1->p18 : nullptr;
    void* pLocal4 = pLocal2 ? pLocal2->p18 : nullptr;
    sub_00000001409A6150(nArg1, pLocal3, pLocal4);
}

// 0x000000014090C530
void DungeonRemovePastLevels(unsigned char nArg1, void* pArg2)
{
    Object_14090C530 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145CBF368, 1);
    Object_14090C530_1* pLocal2 = (Object_14090C530_1*)pArg2;
    sub_00000001409A6230(nArg1, (Object_1409A6230*)pLocal2->p70);
    sub_000000014033AAB0(&tLocal1);
}

// 0x000000014090C590
int sub_000000014090C590(void* pArg1)
{
    Object_14090C590* pLocal1 = (Object_14090C590*)pArg1;
    pLocal1 || (_wassert(L"ptAct", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x643), 0);
    return pLocal1->n10;
}

// 0x000000014090C5E0
void* DUNGEON_GetRoomFromAct(Object_14090C5E0* pArg1)
{
    Object_14090C5E0* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptAct", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 827), 0));
    return pLocal1->p18;
}

// 0x000000014090C630
int RoomGetLevelID(ROOM* pArg1)
{
    if (!pArg1)
    {
        return 0;
    }
    Object_14090C630* pLocal1 = (Object_14090C630*)pArg1;
    pLocal1 || (_wassert(L"ptRoom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 855), 0);
    return sub_0000000140A2A010(pLocal1->p18);
}

// 0x000000014090C690
int sub_000000014090C690(ROOM* pArg1)
{
    if (!pArg1)
        return 0;
    if (!(*(Object_14090C690_1 **)&pArg1->p48))
        return 0;
    return (*(Object_14090C690_1 **)&pArg1->p48)->n20;
}

// 0x000000014090C6D0
int sub_000000014090C6D0(unsigned char nArg1, Object_14090C6D0* pArg2, int nArg3)
{
    if (!pArg2)
        return 0;
    Object_14090C6D0* pLocal1 = pArg2;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptRoom", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 891), 0));
    return sub_0000000140A2A090(nArg1, pLocal1->p18, nArg3);
}

// 0x000000014090C740
int sub_000000014090C740(void* pArg1)
{
    if (!pArg1)
    {
        return 0;
    }
    Object_14090C740* pLocal1 = (Object_14090C740*)pArg1;
    pLocal1 || (_wassert(L"ptRoom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 908), 0);
    return sub_0000000140A2A1D0(pLocal1->p18);
}

// 0x000000014090C7A0
int sub_000000014090C7A0(void* pArg1)
{
    Object_14090C7A0* pLocal1 = (Object_14090C7A0*)pArg1;
    pLocal1 || (_wassert(L"ptRoom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 920), 0);
    return sub_0000000140A2A260(pLocal1->p18);
}

// 0x000000014090C7F0
int sub_000000014090C7F0(void* pArg1)
{
    if (!pArg1)
    {
        return 0;
    }
    Object_14090C7F0* pLocal1 = (Object_14090C7F0*)pArg1;
    pLocal1 || (_wassert(L"ptRoom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 937), 0);
    return (int)(long long)sub_0000000140A2A2E0(pLocal1->p18);
}

// 0x000000014090C850
void sub_000000014090C850(unsigned char nArg1, Object_14090C850* pArg2, Object_14090C850_1* pArg3)
{
    void* pLocal1 = nullptr;
    void* pLocal2 = nullptr;
    if (pArg2)
    {
        Object_14090C850* pLocal3 = pArg2;
        pLocal1 = pLocal3->p18;
    }
    if (pArg3)
    {
        Object_14090C850_1* pLocal4 = pArg3;
        pLocal2 = pLocal4->p18;
    }
    sub_00000001409ACBE0(nArg1, pLocal1, pLocal2);
}

// 0x000000014090C8E0
void sub_000000014090C8E0(unsigned char nArg1, Object_14090C8E0* pArg2, int nArg3, int nArg4, int nArg5, ROOM* pArg6)
{
    Object_14090C8E0* pLocal1 = pArg2;
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptAct", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 749), 0));
    ROOM* pLocal2 = pArg6;
    sub_00000001409ACD20(nArg1, pLocal1->p70, nArg3, nArg4, nArg5, pLocal2 ? pLocal2->p18 : nullptr);
}

// 0x000000014090C990
void sub_000000014090C990(unsigned char nArg1, Object_14090C990* pArg2, int nArg3, int nArg4, int nArg5, ROOM* pArg6)
{
    Object_14090C990* pLocal1 = pArg2;
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptAct", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 769), 0));
    ROOM* pLocal2 = pArg6;
    sub_00000001409ACE90(nArg1, pLocal1->p70, nArg3, nArg4, nArg5, pLocal2 ? pLocal2->p18 : nullptr);
}

// 0x000000014090CA40
int sub_000000014090CA40(Object_14090CA40_1* pArg1, ROOM* pArg2)
{
    ROOM* pLocal1 = pArg2;
    Object_14090CA40_1* ptAct = pArg1;
    (void)(ptAct || (_wassert((wchar_t const*)L"ptAct", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x418), 0));
#line 1049 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp"
    D2_ASSERT_MESSAGE(!ptAct->fClient, "Only servers should use DungeonTestRoomCanUnTile.");
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptRoom", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x41A), 0));
    return sub_00000001409AD080(pLocal1->p18);
}

// 0x000000014090CB00
int sub_000000014090CB00(Object_14090CB00* pArg1)
{
    return (unsigned char)sub_00000001409AD160((D2Record14143B310Strc*)pArg1->p18) >= 3;
}

// 0x000000014090CB40
void* sub_000000014090CB40(unsigned char nArg1, Object_14090CB40* pArg2, int nArg3, int nArg4)
{
    Object_14090CB40* pLocal1 = pArg2;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptAct", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 815), 0));
    return ((void*(*)(unsigned char, void*, int, int))sub_00000001409ACC60)(nArg1, pLocal1->p70, nArg3, nArg4);
}

// 0x000000014090CBB0
void DUNGEON_AllocDrlgDelete(ROOM* pArg1, int nArg2, int nArg3)
{
    ROOM* pLocal1 = pArg1;
    if (!pLocal1)
        return;
    Object_14090CBB0* pLocal2 = (Object_14090CBB0*)sub_000000014090F8F0(sub_0000000141A00380());
    pLocal2->n00 = nArg2;
    pLocal2->n04 = nArg3;
    pLocal2->p08 = (*(Object_14090CBB0 **)&pLocal1->p28);
    (*(Object_14090CBB0 **)&pLocal1->p28) = pLocal2;
    (*(Object_14090CBB0_1 **)&pLocal1->p48)->n88 = 1;
}

// 0x000000014090CC40
void sub_000000014090CC40(ROOM* pArg1)
{
    ROOM* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptRoom", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 969), 0));
    Object_14090CC40_1* pLocal2 = (*(Object_14090CC40_1 **)&pLocal1->p28);
    if (!pLocal2)
        return;
    while (pLocal2)
    {
        Object_14090CC40_1* pLocal3 = pLocal2;
        pLocal2 = pLocal2->p08;
        void* pLocal4 = sub_0000000141A00380();
        sub_000000014090F6C0(pLocal4, pLocal3);
    }
    (*(Object_14090CC40_1 **)&pLocal1->p28) = nullptr;
}

// 0x000000014090CCF0
void* sub_000000014090CCF0(void* pArg1)
{
    Object_14090CCF0* pLocal1 = (Object_14090CCF0*)pArg1;
    pLocal1 || (_wassert(L"ptRoom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x3E0), 0);
    return pLocal1->p28;
}

// 0x000000014090CD40
int sub_000000014090CD40(ROOM* pArg1)
{
    ROOM* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptRoom", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x42C), 0));
    if (pLocal1->n40 != sub_0000000140A29DF0(pLocal1->p18))
        return 0;
    for (unsigned int nLocal2 = 0; nLocal2 < pLocal1->n40; ++nLocal2)
    {
        if (!sub_000000014090DD60((Object_14090DD60*)(pLocal1->p00[(unsigned long long)nLocal2])))
            return 0;
    }
    return 1;
}

// 0x000000014090CDF0
int sub_000000014090CDF0(Object_14090CDF0* pArg1)
{
    Object_14090CDF0* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptRoom", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x46C), 0));
    return pLocal1->n54 & 2;
}

// 0x000000014090CE40
void DUNGEON_SetRoomUnitsActive(void* pArg1, int nArg2)
{
    Object_14090CE40* pLocal1 = (Object_14090CE40*)pArg1;
    pLocal1 || (_wassert(L"ptRoom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x476), 0);
    if (nArg2)
    {
        pLocal1->n54 |= 2;
        return;
    }
    pLocal1->n54 &= 0xFFFFFFFD;
}

// 0x000000014090CEC0
void* sub_000000014090CEC0(ROOM* pArg1, void* pArg2)
{
    ROOM* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptRoom", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x49D), 0));
    (void)(pArg2 || (_wassert((wchar_t const*)L"hClient", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x49E), 0));
    (void)(sValidateClients(pLocal1) || (_wassert((wchar_t const*)L"sValidateClients(ptRoom)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x49F), 0));
    void* pLocal2 = sub_0000000140910670(&pLocal1->n68);
    void* pLocal3 = sub_0000000140910580(&pLocal1->n68);
    void* pLocal4 = sub_000000014090FD30(pLocal3, pLocal2, &pArg2);
    void* pLocal5 = &pLocal1->n68;
    return sub_0000000140910760((void***)pLocal5, (void**)pLocal4, (void**)(&pArg2));
}

// 0x000000014090CFC0
void* sub_000000014090CFC0(ROOM* pArg1, void* pArg2)
{
    ROOM* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptRoom", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x4AA), 0));
    (void)(pArg2 || (_wassert((wchar_t const*)L"hClient", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x4AB), 0));
    (void)(sValidateClients(pLocal1) || (_wassert((wchar_t const*)L"sValidateClients(ptRoom)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x4AC), 0));
    void* pLocal2 = sub_0000000140910670(&pLocal1->n68);
    void* pLocal3 = sub_0000000140910580(&pLocal1->n68);
    void* pLocal4 = sub_000000014090FCD0(pLocal3, pLocal2, &pArg2);
    (void)(pLocal4 != sub_0000000140910670(&pLocal1->n68) || (_wassert((wchar_t const*)L"i != ptRoom->hClients.end()", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x4AF), 0));
    void* pLocal5 = &pLocal1->n68;
    return sub_00000001409106A0(pLocal5, pLocal4);
}

// 0x000000014090D0F0
void* sub_000000014090D0F0(void* pArg1)
{
    Object_14090D0F0* pLocal1 = (Object_14090D0F0*)pArg1;
    pLocal1 || (_wassert(L"ptAct", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 1022), 0);
    return sub_00000001409AD180(pLocal1->p70);
}

// 0x000000014090D140
void* sub_000000014090D140(Object_14090D140* pArg1, Object_14090D140_1* pArg2)
{
    Object_14090D140* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptAct", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x408), 0));
    Object_14090D140_1* pLocal2 = pArg2;
    (void)(pLocal2 || (_wassert((const wchar_t*)L"ptRoom", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x40B), 0));
    return sub_00000001409AD230(pLocal1->p70, pLocal2->p18);
}

// 0x000000014090D1D0
int sub_000000014090D1D0(Object_14090D1D0* pArg1)
{
    Object_14090D1D0* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptRoom", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x4C7), 0));
    if (sub_0000000140910630(&pLocal1->n68))
        ++pLocal1->n10;
    else
        pLocal1->n10 = 0;
    return pLocal1->n10;
}

// 0x000000014090D260
int sub_000000014090D260(int nArg1)
{
    return LevelIsTown(nArg1);
}

// 0x000000014090D280
int sub_000000014090D280(unsigned char nArg1, int nArg2)
{
    int nLocal1;
    int* pLocal2 = (int*)sub_00000001409B63F0(nArg1, &nLocal1);
    for (int nLocal3 = 0; nLocal3 < nLocal1; ++nLocal3)
    {
        if (nArg2 == *pLocal2)
            return 1 << nLocal3;
        ++pLocal2;
    }
    return 0;
}

// 0x000000014090D300
int DungeonTestRoomTown(Room* pArg1)
{
    if (!pArg1)
        return 0;
    return LevelIsTown(RoomGetLevelID((ROOM*)pArg1));
}

// 0x000000014090D340
int sub_000000014090D340(ROOM* pArg1)
{
    ROOM* pLocal1 = pArg1;
    return pLocal1->n54 & 4;
}

// 0x000000014090D370
int DUNGEON_GetTownLevelIdFromActNo(unsigned char nArg1, unsigned char nArg2)
{
    void* pLocal1 = sub_00000001409246E0(nArg1);
    return *(int*)sub_0000000140910040(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2);
}

// 0x000000014090D3B0
int sub_000000014090D3B0(void* pArg1)
{
    Object_14090D3B0* pLocal1 = (Object_14090D3B0*)pArg1;
    pLocal1 || (_wassert(L"ptRoom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x5C5), 0);
    return sub_0000000140A2A680(pLocal1->p18);
}

// 0x000000014090D430
void* sub_000000014090D430(Object_14090D430* pArg1)
{
    Object_14090D430* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptAct", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x577), 0));
    return pLocal1->p70;
}

// 0x000000014090D480
int sub_000000014090D480(void* pArg1)
{
    Object_14090D480* pLocal1 = (Object_14090D480*)pArg1;
    if (!pLocal1)
    {
        return 0;
    }
    pLocal1 || (_wassert(L"ptAct", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x582), 0);
    return pLocal1->n14;
}

// 0x000000014090D4E0
int DUNGEON_GetNumberOfPopulatedRoomsInLevel(unsigned char nArg1, void* pArg2, int nArg3)
{
    Object_14090D4E0* pLocal1 = (Object_14090D4E0*)pArg2;
    return DRLG_GetNumberOfPopulatedRoomsInLevel(nArg1, pLocal1->p70, nArg3);
}

// 0x000000014090D520
void* sub_000000014090D520(void* pArg1)
{
    Object_14090D520* pLocal1 = (Object_14090D520*)pArg1;
    pLocal1 || (_wassert(L"ptRoom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x5DB), 0);
    return sub_00000001409A6480(pLocal1->p18);
}

// 0x000000014090D570
void DUNGEON_UpdateWarpRoomSelect(void* pArg1, int nArg2)
{
    Object_14090D570* pLocal1 = (Object_14090D570*)pArg1;
    pLocal1 || (_wassert(L"ptRoom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x5E7), 0);
    DRLGWARP_UpdateWarpRoomSelect((Object_140B39C60*)pLocal1->p18, nArg2);
}

// 0x000000014090D5D0
void sub_000000014090D5D0(void* pArg1, int nArg2)
{
    Object_14090D5D0* pLocal1 = (Object_14090D5D0*)pArg1;
    pLocal1 || (_wassert(L"ptRoom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x5F3), 0);
    DRLGWARP_UpdateWarpRoomDeselect((Object_140B39D90*)pLocal1->p18, nArg2);
}

// 0x000000014090D630
void sub_000000014090D630(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_14090D630* pLocal1 = (Object_14090D630*)pArg1;
    pLocal1 || (_wassert(L"ptRoom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x5FF), 0);
    sub_0000000140B3C0C0(pLocal1->p18, nArg2, nArg3, nArg4);
}

// 0x000000014090D6A0
void sub_000000014090D6A0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14090D6A0* pLocal1 = (Object_14090D6A0*)pArg1;
    sub_0000000140B3C760((Object_140B3C760*)pLocal1->p18, (void**)pArg2, (int*)pArg3);
}

// 0x000000014090D6E0
int sub_000000014090D6E0(ROOM* pArg1, int nArg2, int nArg3)
{
    pArg1 = COLLISION_GetRoomBySubTileCoordinates(pArg1, nArg2, nArg3);
    if (!pArg1)
        return 0;
    ROOM* pLocal1 = pArg1;
    return sub_0000000140B4DBD0(pLocal1->p18, nArg2, nArg3);
}

// 0x000000014090D750
void* DUNGEON_GetRoomCoordListAtSubtile(ROOM* pArg1, int nArg2, int nArg3)
{
    ROOM* pLocal1 = pArg1;
    return sub_0000000140B4DC30(pLocal1->p18, nArg2, nArg3);
}

// 0x000000014090D790
void* sub_000000014090D790(Object_14090D790* pArg1)
{
    Object_14090D790* pLocal1 = pArg1;
    return sub_0000000140B4DC90(pLocal1->p18);
}

// 0x000000014090D7C0
int sub_000000014090D7C0(Object_14090D7C0* pArg1)
{
    Object_14090D7C0* pLocal1 = pArg1;
    if (!pArg1)
        return 0;
    return pLocal1->n44;
}

// 0x000000014090D7F0
void* sub_000000014090D7F0(Object_14090D7F0* pArg1)
{
    Object_14090D7F0* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptRoom", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 603), 0));
    sub_0000000140A816F0(pArg1);
    return pLocal1->pB0;
}

// 0x000000014090D850
void sub_000000014090D850(ROOM* pArg1, int nArg2)
{
    if (!pArg1)
        return;
    ROOM* pLocal1 = pArg1;
    pLocal1->an58[(unsigned long long)(unsigned int)pLocal1->n20] = nArg2;
    pLocal1->n20 = (unsigned char)(pLocal1->n20 + 1 & 3);
}

// 0x000000014090D8B0
void* sub_000000014090D8B0(void* pArg1)
{
    Object_14090D8B0* pLocal1 = (Object_14090D8B0*)pArg1;
    pLocal1 || (_wassert(L"ptRoom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 662), 0);
    return &pLocal1->nB0;
}

// 0x000000014090D900
void* sub_000000014090D900(void* pArg1)
{
    Object_14090D900* pLocal1 = (Object_14090D900*)pArg1;
    pLocal1 || (_wassert(L"ptRoom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 728), 0);
    return pLocal1->p38;
}

// 0x000000014090D950
void sub_000000014090D950(Object_14090D950* pArg1, void* pArg2)
{
    Object_14090D950* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptRoom", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 738), 0));
    pLocal1->p38 = pArg2;
}

// 0x000000014090D9B0
void* sub_000000014090D9B0(Object_14090D9B0* pArg1)
{
    Object_14090D9B0* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptAct", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x56E), 0));
    return pLocal1->p08;
}

// 0x000000014090DA00
int sub_000000014090DA00(Object_14090DA00_1* pArg1, Object_14090DA00* pArg2)
{
    Object_14090DA00* pLocal1 = pArg2;
    Object_14090DA00_1* pLocal2 = pArg1;
    void* pLocal3 = &pLocal1->n68;
    void** pLocal4 = (void**)sub_0000000140910580(pLocal3);
    for (void** pLocal5 = (void**)sub_0000000140910670(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        void* pLocal6 = *pLocal4;
        void* pLocal7 = sub_0000000140910670(&pLocal2->n68);
        void* pLocal8 = sub_0000000140910580(&pLocal2->n68);
        void* pLocal9 = sub_000000014090FCD0(pLocal8, pLocal7, &pLocal6);
        if (pLocal9 == sub_0000000140910670(&pLocal2->n68))
            return 1;
    }
    return 0;
}

// 0x000000014090DB00
void sub_000000014090DB00(ROOM* pArg1)
{
    ROOM* pLocal1 = pArg1;
    if (!pArg1)
        return;
    ++pLocal1->n44;
}

// 0x000000014090DB40
void sub_000000014090DB40(void* pArg1)
{
    Object_14090DB40* pLocal1 = (Object_14090DB40*)pArg1;
    if (!pArg1)
    {
        return;
    }
    pLocal1->n44 > 0 || (_wassert(L"ptRoom->nPlayerUnits > 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 652), 0);
    --pLocal1->n44;
}

// 0x000000014090DBA0
void DUNGEON_ToggleHasPortalFlag(ROOM* pArg1, int nArg2)
{
    ROOM* pLocal1 = pArg1;
    if (pLocal1)
        sub_00000001409AD030(pLocal1->p18, nArg2);
}

// 0x000000014090DBE0
void sub_000000014090DBE0(void* pArg1, void* pArg2)
{
    Object_14090DBE0* pLocal1 = (Object_14090DBE0*)pArg1;
#line 1688 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp"
    BC_VERIFY_TEXT(pLocal1, "ptAct");
    pLocal1->p78 = pArg2;
}

// 0x000000014090DC40
void DungeonAnimateTiles(Object_14090DC40_1* pArg1, float fArg2)
{
    Object_14090DC40 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145CBF390, 1);
    Object_14090DC40_1* pLocal2 = pArg1;
    if (!pLocal2)
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    sub_0000000140B50960(pLocal2->p18, fArg2);
    sub_000000014033AAB0(&tLocal1);
}

// 0x000000014090DCB0
void sub_000000014090DCB0(ROOM* pArg1, void** pArg2, void** pArg3)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"hRoom", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x4B8), 0));
    ROOM* pLocal1 = pArg1;
    (void)(sValidateClients(pLocal1) || (_wassert((wchar_t const*)L"sValidateClients(ptRoom)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x4BA), 0));
    *pArg2 = sub_00000001409105A0(&pLocal1->n68);
    *pArg3 = sub_0000000140910C70(&pLocal1->n68);
}

// 0x000000014090DD60
int sub_000000014090DD60(Object_14090DD60* pArg1)
{
    Object_14090DD60* ptRoom = pArg1;
#line 1088 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp"
    BC_VERIFY(ptRoom);
    return ptRoom->n54 & 1;
}

// 0x000000014090DDC0
void sub_000000014090DDC0(Object_14090DDC0* pArg1, int nArg2)
{
    Object_14090DDC0* ptRoom = pArg1;
#line 1115 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp"
    BC_VERIFY(ptRoom);
    if (nArg2 != 0)
    {
        ptRoom->n54 |= 1;
        return;
    }
    ptRoom->n54 &= -2;
}

// 0x000000014090DE40
int sub_000000014090DE40(Object_14090DE40* pArg1)
{
    Object_14090DE40* pLocal1 = pArg1;
    return pLocal1->n84;
}

// 0x000000014090DE70
void sub_000000014090DE70(Object_14090DE70* pArg1, int nArg2)
{
    Object_14090DE70* pLocal1 = pArg1;
    pLocal1->n84 = nArg2;
}

// 0x000000014090DEA0
int DungeonTestRoomGame(ROOM* pArg1, int nArg2, int nArg3)
{
    if (!pArg1)
        return 0;
    Object_14090DEA0* pLocal1 = (Object_14090DEA0*)(&pArg1->tCoords);
    return nArg2 >= pLocal1->n00 && nArg2 < pLocal1->n00 + pLocal1->n08 && nArg3 >= pLocal1->n04 && nArg3 < pLocal1->n04 + pLocal1->n0C ? 1 : 0;
}

// 0x000000014090DF40
void* sub_000000014090DF40(void* pArg1)
{
    Object_14090DF40* pLocal1 = (Object_14090DF40*)pArg1;
    pLocal1 || (_wassert(L"ptRoom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 838), 0);
    return pLocal1->pB8;
}

// 0x000000014090DF90
void* sub_000000014090DF90(ROOM* pArg1)
{
    ROOM* pLocal1 = pArg1;
    if (pLocal1)
        return &pLocal1->tSeed;
    else
        return nullptr;
}

// 0x000000014090DFD0
void sub_000000014090DFD0(Object_14090DFD0* pArg1, int nArg2)
{
    Object_14090DFD0* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptAct", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 1002), 0));
    pLocal1->n88 = nArg2;
}

// 0x000000014090E030
int sub_000000014090E030(void* pArg1)
{
    Object_14090E030* pLocal1 = (Object_14090E030*)pArg1;
    pLocal1 || (_wassert(L"ptAct", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 1012), 0);
    return pLocal1->n88;
}

// 0x000000014090E080
void* sub_000000014090E080(void* pArg1)
{
    Object_14090E080* pLocal1 = (Object_14090E080*)pArg1;
    pLocal1 || (_wassert(L"ptRoom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x2A1), 0);
    return pLocal1->p30;
}

// 0x000000014090E0D0
int sub_000000014090E0D0(void* pArg1)
{
    Object_14090E0D0* pLocal1 = (Object_14090E0D0*)pArg1;
    pLocal1 || (_wassert(L"ptAct", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 683), 0);
    return pLocal1->n00;
}

// 0x000000014090E120
void sub_000000014090E120(void* pArg1, int nArg2)
{
    Object_14090E120* pLocal1 = (Object_14090E120*)pArg1;
    pLocal1 || (_wassert(L"ptAct", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 692), 0);
    pLocal1->n00 = 0;
}

// 0x000000014090E170
void* sub_000000014090E170(void* pArg1)
{
    Object_14090E170* pLocal1 = (Object_14090E170*)pArg1;
    pLocal1 || (_wassert(L"ptRoom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x267), 0);
    return pLocal1->pB0;
}

// 0x000000014090E1C0
void* sub_000000014090E1C0(Object_14090E1C0* pArg1)
{
    (void)(pArg1 || (_wassert((const wchar_t*)L"hRoom", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x6AD), 0));
    Object_14090E1C0* pLocal1 = pArg1;
    return &pLocal1->n58;
}

// 0x000000014090E210
void* sub_000000014090E210(Object_14090E210* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6)
{
    Object_14090E210_in0E210* pLocal1 = ((Object_14090E210_in0E210*)pArg1);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptAct", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 298), 0));
    Object_14090E4D0_in0E210* pLocal2 = (Object_14090E4D0_in0E210*)sub_000000014090F980(sub_0000000141A00380());
    pLocal2->n54 = nArg6;
    sub_0000000140A3EC10((D2SeedStrc*)(&pLocal2->nA0), nArg5);
    pLocal2->p18 = pArg2;
    memcpy(&pLocal2->n80, pArg3, 32);
    pLocal2->p08 = pArg4;
    pLocal2->pB8 = pLocal1->p18;
    pLocal1->p18 = pLocal2;
    pLocal1->n84 = 1;
    pLocal2->p48 = pLocal1;
    sub_0000000140A2A560(pArg2, pLocal2);
    sub_000000014090E4D0((Object_14090E4D0*)pLocal2);
    sub_0000000140A37C60(pLocal2);
    if (pLocal1->p78)
        pLocal1->p78(pLocal2);
    return pLocal2;
}

// 0x000000014090E360
void sub_000000014090E360(Object_14090E360* pArg1)
{
    Object_14090E360* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptRoom", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x505), 0));
    pLocal1->p08 = nullptr;
}

// 0x000000014090E3B0
void* sub_000000014090E3B0(ROOM* pArg1)
{
    ROOM* pLocal1 = pArg1;
    return pLocal1->p18;
}

// 0x000000014090E3E0
void sub_000000014090E3E0(ROOM* pArg1)
{
    UNIT* pLocal1 = pArg1->pB0;
    while (pLocal1)
    {
        if (!sub_00000001409F43A0(pLocal1))
            sub_00000001409F4430(pLocal1, 1);
        sub_00000001409F43D0(pLocal1, 1);
        sub_0000000140A81CA0(pLocal1);
        pLocal1 = pArg1->pB0;
    }
    sub_0000000140A37ED0(pArg1);
    sub_000000014090CC40(pArg1);
    void* pLocal2 = sub_0000000141A00380();
    void* pLocal3 = pArg1->p00;
    sub_000000014090F810(pLocal2, pLocal3);
    void* pLocal4 = sub_0000000141A00380();
    sub_000000014090F780(pLocal4, pArg1);
}

// 0x000000014090E4D0
static void sub_000000014090E4D0(Object_14090E4D0* pArg1)
{
    unsigned int nLocal1 = sub_0000000140A29DF0(pArg1->p18);
    void* pLocal2 = sub_0000000141A00380();
    pArg1->p00 = (Object_14090E4D0**)((void*(*)(void*, void*))sub_000000014090FA60)(pLocal2, (void*)(unsigned long long)nLocal1);
    pArg1->n40 = sub_0000000140A29E70(pArg1->p18, pArg1->p00);
    for (unsigned int nLocal3 = 0; nLocal3 < pArg1->n40; ++nLocal3)
    {
        Object_14090E4D0* pLocal4 = pArg1->p00[(unsigned long long)nLocal3];
        (void)(pLocal4 || (_wassert((wchar_t const*)L"ptRoomAdj", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 281), 0));
        if (pLocal4 != pArg1)
            pLocal4->n40 = sub_0000000140A29E70(pLocal4->p18, pLocal4->p00);
    }
}

// 0x000000014090E5C0
void* sub_000000014090E5C0(void* pArg1, int nArg2)
{
    Object_14090E5C0_1* pLocal1 = (Object_14090E5C0_1*)pArg1;
    pLocal1 || (_wassert(L"ptRoom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 702), 0);
    if (nArg2)
    {
        pLocal1->p48->n00 = 1;
    }
    return &pLocal1->n30;
}

// 0x000000014090E630
static int sValidateClients(ROOM* pArg1)
{
    void* pLocal1 = &pArg1->n68;
    void** pLocal2 = (void**)sub_0000000140910580(pLocal1);
    for (void** pLocal3 = (void**)sub_0000000140910670(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        void* pLocal4 = *pLocal2;
        if (0)
            sub_000000014090FB50(&pLocal4);
        (void)(pLocal4 || (_wassert((const wchar_t*)L"client != nullptr", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x493), 0));
    }
    return 1;
}

// 0x000000014090F5F0
void sub_000000014090F5F0(Object_14090F5F0* pArg1, void* pArg2)
{
    pArg1->Slot4(pArg2);
}

// 0x000000014090F630
void sub_000000014090F630(void* pArg1, void* pArg2)
{
    if (!pArg2)
    {
        return;
    }
    void* pLocal1 = ((IAllocator*)sub_0000000141A00430());
    sub_000000014090F5F0((Object_14090F5F0*)pLocal1, pArg2);
}

// 0x000000014090F710
void sub_000000014090F710(void* pArg1, void* pArg2)
{
    if (pArg2)
    {
        void* pLocal1 = pArg2;
        sub_0000000140910250(pLocal1, 0);
        ((Interface_14090F710*)pArg1)->vf4(pLocal1);
    }
}

// 0x000000014090F860
void* D2DrlgActStrc_alloc(void* pArg1)
{
    Object_14090F860* pLocal1 = (Object_14090F860*)sub_0000000141A00430();
    void* pLocal2 = operator new(144, pLocal1->Slot1(144, 16));
    __stosb((unsigned char*)pLocal2, 0, 144);
    void* pLocal3 = pLocal2;
    return pLocal3;
}

// 0x000000014090F8F0
void* sub_000000014090F8F0(void* pArg1)
{
    Object_14090F8F0* pLocal1 = (Object_14090F8F0*)sub_0000000141A00430();
    void* pLocal2 = operator new(16, pLocal1->Slot1(16, 16));
    __stosb((unsigned char*)pLocal2, 0, 16);
    void* pLocal3 = pLocal2;
    return pLocal3;
}

// 0x000000014090F980
void* sub_000000014090F980(void* pArg1)
{
    Object_14090F980* pLocal1 = (Object_14090F980*)sub_0000000141A00430();
    Object_14090FFC0* pLocal2 = (Object_14090FFC0*)operator new(192, pLocal1->Slot1(192, 16));
    __stosb((unsigned char*)pLocal2, 0, 192);
    void* pLocal3 = sub_000000014090FFC0(pLocal2);
    return pLocal3;
}

// 0x000000014090FA10
void sub_000000014090FA10(void* pArg1, void* pArg2)
{
    ((Interface_14090FA10*)pArg1)->vf1((void*)((long long)pArg2 << 3), 8);
}

// 0x000000014090FA60
void** sub_000000014090FA60(const char* szName, unsigned long long nCount)
{
    void** pItems = new (((IAllocator*)sub_0000000141A00430())->sub_000000014090FA10(nCount)) void*[nCount]();
    return pItems;
}

// 0x000000014090FD70
void* sub_000000014090FD70(Object_14090FD70* pArg1, Object_14090FD70* pArg2, void* pArg3, unsigned char nArg4)
{
    while (pArg1 != pArg2)
    {
        Object_14090FD70* pLocal1 = pArg1;
        sub_000000014090FC50(&pLocal1, (void*)((long long)sub_000000014090FC90(pArg1, pArg2) / 2));
        if (sub_000000014090F5A0(&nArg4, pLocal1, pArg3))
        {
            pArg1 = pLocal1;
            ++pArg1;
        }
        else
            pArg2 = pLocal1;
    }
    return pArg1;
}

// 0x000000014090FEC0
void* sub_000000014090FEC0(Object_14090FEC0* pArg1, Object_14090FEC0* pArg2, void** pArg3)
{
    while (pArg1 != pArg2)
    {
        --pArg2;
        --pArg3;
        *pArg3 = *(void**)sub_000000014090FE40(pArg2);
    }
    return pArg3;
}

// 0x000000014090FFC0
void* sub_000000014090FFC0(Object_14090FFC0* pArg1)
{
    sub_000000014090FF90(&pArg1->n68);
    return pArg1;
}

// 0x0000000140910010
void sub_0000000140910010(Object_140910010* pArg1)
{
    sub_000000014090FFF0(&pArg1->n68);
}

// 0x0000000140910760
void* sub_0000000140910760(void*** pArg1, void** pArg2, void** pArg3)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_140910760 tLocal2;
    sub_0000000140910820(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        unsigned char nLocal3;
        sub_000000014090FB60(tLocal2.p08, pArg3, nLocal3);
    }
    else
        *tLocal2.p00 = *pArg3;
    return &(*pArg1)[nLocal1];
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x000000014090F5A0
