// Source/D2Client/UI/Widgets/BeltWidget.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 37 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
#include <intrin.h>
#include "D2UI/UISystem.h"
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2R/Records.h"
#include "D2Client/WidgetsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140727580(&site, message); }() && (__debugbreak(), 0))))
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))
#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define BC_VERIFIED_MESSAGE(expr, text, message) \
    ((expr) || ([](...) -> bool { \
        static VerifySiteMessage site = { __FILE__, __LINE__, #message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return sub_0000000140727450((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))

struct Buffer;
struct D2AssertSite;
struct D2InventoryStrc;
struct D2UIManagerStrc;
struct D2UIWidgetStrc;
struct D2UnitStrc;
struct Frame_140722F80_1;
struct Group_140725640_1;
struct Handler_1406013D0;
struct Interface_1407229B0;
struct Interface_140723950;
struct Interface_1407242A0;
struct Interface_140724430;
struct LootFilterString;
struct Object_140357670_1;
struct Object_140357670_2;
struct Object_1403576C0_1;
struct Object_1403576C0_2;
struct Object_140384160_in229B0;
struct Object_14038C1A0;
struct Object_14040D670;
struct Object_14040DD50;
struct Object_14041CE20_1;
struct Object_14041DD50;
struct Object_14041DD50_1;
struct Object_14041E570;
struct Object_14041E570_1;
struct Object_14041E630;
struct Object_14041E630_1;
struct Object_140482830_1;
struct Object_140482830_3;
struct Object_140482920_1;
struct Object_140482920_3;
struct Object_140552AD0;
struct Object_140656C00;
struct Object_14069E330;
struct Object_1407229B0;
struct Object_1407229B0_1;
struct Object_1407229B0_2;
struct Object_1407229B0_3;
struct Object_1407229B0_4;
struct Object_1407229B0_5;
struct Object_140722F80;
struct Object_140722F80_1;
struct Object_140722F80_2;
struct Object_140722F80_3;
struct Object_140722F80_4;
struct Object_140722F80_5;
struct Object_140723420;
struct Object_140723420_1;
struct Object_140723420_2;
struct Object_140723420_3;
struct Object_140723590;
struct Object_140723590_1;
struct Object_140723590_2;
struct Object_140723590_3;
struct Object_1407236C0;
struct Object_140723700;
struct Object_140723740_2;
struct Object_140723740_3;
struct Object_140723740_4;
struct Object_1407241E0;
struct Object_140724220;
struct Object_1407242A0;
struct Object_140724430;
struct Object_140724430_1;
struct Object_140724430_2;
struct Object_140724430_3;
struct Object_140724430_4;
struct Object_140724760;
struct Object_140724760_1;
struct Object_140724A10_1;
struct Object_140724A10_2;
struct Object_140724A10_3;
struct Object_140724A10_4;
struct Object_140724A10_5;
struct Object_140724FF0;
struct Object_140725050;
struct Object_1407250E0;
struct Object_1407250E0_1;
struct Object_1407250E0_2;
struct Object_1407252B0;
struct Object_1407252B0_1;
struct Object_140725340;
struct Object_140725340_1;
struct Object_140725340_2;
struct Object_1407253B0;
struct Object_1407253B0_1;
struct Object_1407253B0_2;
struct Object_1407253B0_4;
struct Object_1407253B0_5;
struct Object_1407256A0;
struct Object_1407256A0_1;
struct Object_1407256A0_2;
struct Object_140725870;
struct Object_140725870_1;
struct Object_140725870_2;
struct Object_140725870_3;
struct Object_140725870_4;
struct Object_140725870_5;
struct Object_140725870_6;
struct Object_140725870_7;
struct Object_140725870_8;
struct Object_140725870_9;
struct Object_140726140;
struct Object_1407262E0;
struct Object_1407262E0_1;
struct Object_1407262E0_2;
struct Object_140727960;
struct Object_140727BC0;
struct Object_140727C70;
struct Object_140727C70_1;
struct Object_140728110;
struct Object_140728290;
struct Object_140728290_1;
struct Object_140728400_1;
struct Object_1407284B0;
struct Object_140728670;
struct Object_14088CEF0;
struct Object_14088DB70;
struct Object_14088DBF0;
struct Object_140890D60;
struct Object_140A74310;
struct Object_1415B6B30;
struct Object_1415B6B30_1;
struct Object_1415B6E30;
struct Object_1415B7510;
struct Object_1415CD220_2;
struct Object_1415D8460_1;
struct Object_142A47E70;
struct Owner_140198340;
struct Point_140723740;
struct PropertyStore;
struct Rect_140723740;
struct StringView_1406013D0;
struct TipWidget_140603F60;
struct TypeField;
struct VerifySite;
struct VerifySiteMessage;
struct Widget_140723740;
struct sub_0000000140384160_Arg;
struct sub_00000001403C03E0_Pair;

enum
{
    INV_BELT_COLUMNS = 4,
};

struct Buffer
{
    char _unk0x00[0x28];
};
struct Frame_140722F80_1
{
    int nLocal16;
    void* pLocal12;
    void* pLocal1;
    void* pLocal3;
    void* pLocal6;
    void* pLocal9;
    void* pLocal19;
    void* pLocal21;
};
struct Group_140725640_1
{
    Group_140725640_1() = default;
    Group_140725640_1(int);
    int nLocal1;
    int nLocal2;
    int nLocal3;
    int nLocal4;
};
struct Interface_1407229B0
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
    virtual void vf10(unsigned char);
};
struct Interface_140723950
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
    virtual void* vf25(void*);
    virtual void vf26(void*);
    virtual void vf27(void*, unsigned char);
    virtual void vf28(void*);
};
struct Interface_1407242A0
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
    virtual void* vf25(void*);
};
struct Interface_140724430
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
    virtual void* vf25(void*);
};
struct LootFilterString
{
    char _unk0x00[0x28];
};
struct Object_140384160_in229B0
{
    Object_140384160_in229B0(void*);   // 0x0000000140384160
    Object_140384160_in229B0(const Object_140384160_in229B0&);
    void* _unk0x00[2];
};
struct Object_14038C1A0
{
    char _unk0x00[0x28];
};
struct Object_1407229B0
{
    char _unk0x00[0x558];
    unsigned char n558;                 // 0x558
    char _unk0x559[0x67];
    int n5C0;                           // 0x5C0
    char _unk0x5C4[0xC];
    void* p5D0;                         // 0x5D0
    char _unk0x5D8[0x88];
    long long a660[4];
    long long a680[4];
    unsigned char n6A0;                 // 0x6A0
    char _unk0x6A1[0x3];
    int n6A4;                           // 0x6A4
};
struct Object_1407229B0_1
{
    void* _unk0x00[2];
};
struct Object_1407229B0_2
{
    void* _unk0x00[5];
};
struct Object_1407229B0_3
{
    void* _unk0x00[2];
};
struct Object_1407229B0_4
{
    void* _unk0x00[2];
};
struct Object_1407229B0_5
{
    long long _unk0x00[5];
};
struct Object_140722F80
{
    void* _unk0x00[3];
};
struct Object_140722F80_1
{
    int _unk0x00;
    int n04;                            // 0x04
};
struct Object_140722F80_2
{
    char _unk0x00[0x640];
    unsigned char n640;                 // 0x640
    char _unk0x641[0xF];
    unsigned char n650;                 // 0x650
};
struct Object_140722F80_3
{
    int _unk0x00[41];
};
struct Object_140722F80_4
{
    int _unk0x00[41];
};
struct Object_140722F80_5
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_140723420
{
    char _unk0x00[0x90];
};
struct Object_140723420_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_140723420_2
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x5];
    unsigned char n19;                      // 0x19
};
struct Object_140723420_3
{
    char _unk0x00[0x90];
};
struct Object_140723590
{
    void* p00;                          // 0x00
};
struct Object_140723590_1
{
    void* p00;                          // 0x00
};
struct Object_140723590_2
{
    Object_140723590_2() = default; Object_140723590_2(int);
    int _unk0x00;
    int n04;                            // 0x04
    int _unk0x08;
    int n0C;                            // 0x0C
};
struct Object_140723590_3
{
    long long _unk0x00[2];
};
struct Object_1407236C0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140723700
{
    void* _unk0x00[3];
};
struct Object_140723740_2
{
    char _unk0x00[0x5B8];
    int n5B8;                           // 0x5B8
    int n5BC;                           // 0x5BC
    char _unk0x5C0[0x68];
    unsigned char n628;                 // 0x628
    char _unk0x629[0xF];
    unsigned char n638;                 // 0x638
    char _unk0x639[0x6B];
    int n6A4;                           // 0x6A4
};
struct Object_140723740_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140723740_4
{
    void* p00;                          // 0x00
};
struct Object_1407241E0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140724220
{
    int n00;                            // 0x00
};
struct Object_1407242A0
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xB];
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0x4];
};
struct Object_140724430
{
    long long _unk0x00[1];
};
struct Object_140724430_1
{
    long long _unk0x00[1];
};
struct Object_140724430_2
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
};
struct Object_140724430_3
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xB];
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0x4];
};
struct Object_140724430_4
{
    int n00;                            // 0x00
};
struct Object_140724760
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
    virtual void* Slot25(void*);
};
struct Object_140724760_1
{
    int n00;                                // 0x00
};
struct Object_140724A10_1
{
    void* _unk0x00[1];
    int _unk0x08;
    unsigned char n0C;                  // 0x0C
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
    void* _unk0x10[1];
};
struct Object_140724A10_2
{
    long long _unk0x00[3];
};
struct Object_140724A10_3
{
    int n00;                            // 0x00
};
struct Object_140724A10_4
{
    int n00;                            // 0x00
};
struct Object_140724A10_5
{
    int n00;                            // 0x00
};
struct Object_140724FF0
{
    char _unk0x00[0x6A0];
    unsigned char n6A0;                 // 0x6A0
    char _unk0x6A1[0x3];
    int n6A4;                           // 0x6A4
};
struct Object_140725050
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
    virtual void* Slot19(void*, void*);
    char _unk0x08[0x53C];
    int n544;                               // 0x544
};
struct Object_1407250E0
{
    void* _unk0x00[3];
};
struct Object_1407250E0_1
{
    char _unk0x00[0x630];
    unsigned char n630;                 // 0x630
};
struct Object_1407250E0_2
{
    void* p00;                          // 0x00
};
struct Object_1407252B0
{
    Object_1407252B0() = default; Object_1407252B0(int);
    int _unk0x00;
    int n04;                            // 0x04
    int _unk0x08;
    int n0C;                            // 0x0C
};
struct Object_1407252B0_1
{
    long long _unk0x00[2];
};
struct Object_140725340
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140725340_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140725340_2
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
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31(void*, void*, void*);
};
struct Object_1407253B0
{
    char _unk0x00[0x558];
    unsigned char n558;                 // 0x558
};
struct Object_1407253B0_1
{
    void* _unk0x00[2];
};
struct Object_1407253B0_2
{
    char _unk0x00[0xD1];
    unsigned char nD1;                  // 0xD1
    char _unk0xD2[0x186];
};
struct Object_1407253B0_4
{
    void* _unk0x00[5];
};
struct Object_1407253B0_5
{
    void* _unk0x00[2];
};
struct Object_1407256A0
{
    char _unk0x00[0x6A8];
    unsigned char n6A8;                 // 0x6A8
};
struct Object_1407256A0_1
{
    void* _unk0x00[2];
};
struct Object_1407256A0_2
{
    void* p00;                          // 0x00
};
struct Object_140725870
{
    void* _unk0x00[2];
};
struct Object_140725870_1
{
    void* _unk0x00[2];
};
struct Object_140725870_2
{
    void* _unk0x00[2];
};
struct Object_140725870_3
{
    void* _unk0x00[2];
};
struct Object_140725870_4
{
    void* _unk0x00[2];
};
struct Object_140725870_5
{
    char _unk0x00[0x8];
};
struct Object_140725870_6
{
    void* _unk0x00[2];
};
struct Object_140725870_7
{
    void* _unk0x00[2];
};
struct Object_140725870_8
{
    void* _unk0x00[2];
};
struct Object_140725870_9
{
    void* _unk0x00[2];
};
struct Object_140726140
{
    char _unk0x00[0x6A4];
    int n6A4;                               // 0x6A4
};
struct Object_1407262E0
{
    char _unk0x00[0x10];
};
struct Object_1407262E0_1
{
    void* _unk0x00[8];
};
struct Object_1407262E0_2
{
    void* _unk0x00[8];
};
struct Object_140727960
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
};
struct Object_140727BC0
{
    void* p00;                              // 0x00
    char _unk0x08[0x550];
    unsigned char n558;                     // 0x558
    char _unk0x559[0x27];
    unsigned char n580;                     // 0x580
    char _unk0x581[0x27];
    unsigned char n5A8;                     // 0x5A8
};
struct Object_140727C70
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140727C70_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14088CEF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x5D0];
    unsigned char n5D8;                     // 0x5D8
    char _unk0x5D9[0x27];
    unsigned char n600;                     // 0x600
    char _unk0x601[0x27];
    unsigned char n628;                     // 0x628
    char _unk0x629[0x7];
    unsigned char n630;                     // 0x630
    char _unk0x631[0x7];
    unsigned char n638;                     // 0x638
    char _unk0x639[0x7];
    unsigned char n640;                     // 0x640
    char _unk0x641[0xF];
    unsigned char n650;                     // 0x650
    char _unk0x651[0xF];
    unsigned char n660;                     // 0x660
    char _unk0x661[0x1F];
    unsigned char n680;                     // 0x680
    char _unk0x681[0x1F];
    unsigned char n6A0;                     // 0x6A0
    char _unk0x6A1[0x3];
    int n6A4;                               // 0x6A4
    float f6A8;                             // 0x6A8
};
struct Point_140723740
{
    int nX;                             // 0x00
    int nY;                             // 0x04
};
struct Rect_140723740
{
    Rect_140723740() = default;
    Rect_140723740(int);
    int nX;                             // 0x00
    int nY;                             // 0x04
    int nWidth;                         // 0x08
    int nHeight;                        // 0x0C
};
struct StringView_1406013D0
{
    char _unk0x00[0x28];
};
struct TypeField
{
    const char* szName;                     // 0x00
    int nType;                              // 0x08
    unsigned long long nOffset;             // 0x10
    void* pType;                            // 0x18
    int nKind;                              // 0x20
    int nIndex;                             // 0x24
    long long nExtra;                       // 0x28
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
struct VerifySiteMessage
{
    const char* szFile;                     // 0x00
    int nLine;                              // 0x08
    const char* szMessage;                  // 0x10
    const char* szTitle;                    // 0x18
    const char* szExpression;               // 0x20
    unsigned char nKind;                    // 0x28
};
struct Widget_140723740
{
    Rect_140723740 GetRect();   // 0x00000001415B0EA0
    void* p00;
};
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct sub_0000000140727B60
{
    sub_0000000140727B60(void*);   // 0x0000000140727B60
    ~sub_0000000140727B60();   // 0x0000000140727C40
    void* _unk0x00[1];
};

extern unsigned char g_0000000145C80557;   // 0x0000000145C80557
extern char g_0000000145C80648[];   // 0x0000000145C80648
extern char g_0000000145C8056A[];   // 0x0000000145C8056A
extern char g_000000014ABD0140[];   // 0x000000014ABD0140
// iblis: differs this file reads it as another type
extern char g_0000000145C8056B[];   // 0x0000000145C8056B
extern char g_0000000145C8056C[];   // 0x0000000145C8056C
extern char g_0000000145C8056D[];   // 0x0000000145C8056D
extern char g_0000000145C8056E[];   // 0x0000000145C8056E
extern char g_0000000145C81270[];   // 0x0000000145C81270
extern char g_0000000145C81108[];   // 0x0000000145C81108

namespace By_23740
{
Point_140723740 sub_0000000140357670(Object_140357670_1*, const Rect_140723740&);   // 0x0000000140357670
// iblis: differs it returns the record by value
}
namespace By_23740
{
Point_140723740 sub_0000000140727C70(const Point_140723740&, float);   // 0x0000000140727C70
// iblis: differs it returns the record by value
}




// 0x00000001407229B0
void sub_00000001407229B0(Object_1407229B0* pArg1)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    sub_000000014088DB70((Object_14088DB70*)pArg1, (UNIT*)pLocal1);
    pArg1->p5D0 = pLocal1;
    if (!pLocal1)
    {
        pArg1->n6A4 = 0;
        return;
    }
    void* pLocal2 = UnitGetInventoryEx((UNIT*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp", 102);
    pArg1->n6A4 = sub_000000014054D150(pLocal1);
    if (sub_00000001404032B0(9))
    {
        pArg1->n6A0 = 0;
    }
    else
    {
        if (sub_00000001404032B0(26))
        {
            pArg1->n6A0 = 1;
        }
        else
        {
            pArg1->n6A0 = (unsigned char)sub_00000001415E72B0(pArg1);
        }
    }
    void* pLocal3 = UISystem::GetPropertyStore();
    unsigned char nLocal4 = (unsigned char)sub_0000000140724FF0((Object_140724FF0*)pArg1);
    sub_00000001404A9F60(pLocal3, (void*)0xFCD8050D13589CE6ULL, &nLocal4);
    int nLocal5 = 0;
    for (; nLocal5 < 4; ++nLocal5)
    {
        if (pArg1->a660[nLocal5])
        {
            unsigned char nLocal6 = 0;
            if (sub_0000000140336790())
            {
                nLocal6 = 1;
            }
            if (!nLocal6)
            {
                ((Interface_1407229B0*)pArg1->a660[nLocal5])->vf10(0);
            }
            void* pLocal7 = sub_0000000140A6E210(pLocal2, nLocal5);
            if (nLocal6 || (pLocal7 && ITEMS_CheckIfUseable((UNIT*)pLocal7)))
            {
                void* pLocal8 = sub_00000001404D5BA0(((int*)g_0000000145C80648)[nLocal5], 1);
                if (pLocal8)
                {
                    ((Interface_1407229B0*)pArg1->a660[nLocal5])->vf10(1);
                    void* pLocal9 = (void*)pArg1->a660[nLocal5];
                    Object_1407229B0_1 tLocal10;
                    sub_0000000140384160((Object_140384160*)((Object_140384160_in229B0*)(&tLocal10)), pLocal8);
                    sub_00000001415D8460((Object_1415D8460_1*)pLocal9, &tLocal10);
                }
            }
        }
        if (pArg1->a680[nLocal5])
        {
            int nLocal11 = 0;
            int nLocal12 = 0;
            for (; nLocal12 < sub_0000000140728400((Object_140728400_1*)pArg1); ++nLocal12)
            {
                if (sub_0000000140A6E210(pLocal2, nLocal5 + nLocal12 * 4))
                {
                    ++nLocal11;
                }
            }
            void* pLocal13 = (void*)pArg1->a680[nLocal5];
            int nLocal14 = sub_0000000140728400((Object_140728400_1*)pArg1);
            void* pLocal15 = ((void*(*)(Object_140384160_in229B0))StrGetStringByKey)(Object_140384160_in229B0((void*)"BeltQuantityFormatString"));
            Object_1407229B0_2 tLocal17;
            void* pLocal16 = sub_000000014376CC50(&tLocal17, pLocal15, nLocal11, nLocal14);
            Object_1407229B0_3 tLocal18;
            ((sub_00000001403C03E0_Pair*)pLocal16)->Make(&tLocal18);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal13, &tLocal18);
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal17));
        }
    }
    if (sub_0000000140724FF0((Object_140724FF0*)pArg1))
    {
        void* pLocal19 = sub_000000014158F8B0();
        sub_00000001415CD220((Object_1415CD220_2*)pLocal19, 1);
    }
    sub_00000001403965F0(&pArg1->n558);
    int nLocal20 = sub_0000000140725050((Object_140725050*)pArg1);
    if (nLocal20 >= 0)
    {
        void* pLocal21 = sub_0000000140A6E210(UnitGetInventoryEx((UNIT*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp", 172), nLocal20);
        if (pLocal21)
        {
            Object_1407229B0_4 tLocal23;
            void* pLocal22 = &tLocal23;
            void* pLocal24 = sub_00000001407279C0(pLocal22, g_0000000145C80557);
            int nLocal25 = pArg1->n5C0;
            void* pLocal26 = pArg1->p5D0;
            Object_1407229B0_5 tLocal27;
            String_000000014005D040(&pArg1->n558, sub_00000001408AF790(&tLocal27, pLocal1, pLocal26, pLocal21, nLocal25, 1, 0, 0, pLocal24));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal27));
        }
    }
    sub_000000014088D060((D2UIWidgetStrc*)pArg1);
}

// 0x0000000140722F80
void sub_0000000140722F80(Object_140722F80_2* pArg1)
{
    Frame_140722F80_1 tFrame1;
    tFrame1.pLocal1 = sub_000000014088DBF0((Object_14088DBF0*)pArg1);
    if (!tFrame1.pLocal1)
    {
        return;
    }
    if (sub_0000000140724FF0((Object_140724FF0*)pArg1))
    {
        float fLocal2 = sub_000000014069E380((Object_14069E330*)pArg1);
        Object_140722F80 tLocal4;
        tFrame1.pLocal3 = sub_00000001407252B0(pArg1, &tLocal4);
        Object_140722F80_1 tLocal5;
        sub_000000014041E570((Object_14041E570_1*)tFrame1.pLocal3, (Object_14041E570*)(&tLocal5));
        if (sub_00000001415B6E30((Object_1415B6E30*)(&pArg1->n650)))
        {
            Object_140722F80_3 tLocal7 = {};
            tFrame1.pLocal6 = &pArg1->n650;
            sub_00000001415B6B30((Object_1415B6B30*)tFrame1.pLocal6, (Object_1415B6B30_1*)(&tLocal5), (Object_1415B7510*)sub_000000014040DD50((Object_14040DD50*)(&tLocal7)), fLocal2);
            tLocal5.n04 += sub_0000000140728110((Object_140728110*)pArg1);
        }
        int nLocal8 = 0;
        for (; nLocal8 < sub_00000001407283E0(pArg1); ++nLocal8)
        {
            Object_140722F80_4 tLocal10 = {};
            tFrame1.pLocal9 = &pArg1->n640;
            sub_00000001415B6B30((Object_1415B6B30*)tFrame1.pLocal9, (Object_1415B6B30_1*)(&tLocal5), (Object_1415B7510*)sub_000000014040DD50((Object_14040DD50*)(&tLocal10)), fLocal2);
            int nLocal11;
            tLocal5.n04 += ((Object_140722F80_5*)sub_0000000140728290((Object_140728290*)pArg1, (Object_140728290_1*)(&nLocal11)))->n04;
        }
    }
    tFrame1.pLocal12 = UnitGetInventoryEx((UNIT*)tFrame1.pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp", 209);
    void* pLocal13 = GetItemInCursor();
    int nLocal14 = sub_0000000140725050((Object_140725050*)pArg1);
    bool nLocal15 = sub_00000001415E72B0(pArg1) && sub_0000000140536D40() != 5 && !sub_00000001408AD040();
    tFrame1.nLocal16 = sub_00000001407284B0((Object_1407284B0*)pArg1);
    int nLocal17 = 0;
    for (; nLocal17 < tFrame1.nLocal16; ++nLocal17)
    {
        void* pLocal18 = sub_0000000140A6E210(tFrame1.pLocal12, nLocal17);
        if (!pLocal18)
        {
            if (sub_0000000140336790())
            {
                sub_00000001407256A0((Object_1407256A0*)pArg1, nLocal17, nLocal14);
            }
            continue;
        }
#line 228 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp"
        D2_ASSERT_TEXT(UnitGetGameX((UNIT*)pLocal18) == nLocal17, "UnitGetGameX(slotItem) == slot");
        tFrame1.pLocal19 = sub_0000000140536350();
        bool nLocal20 = sub_0000000140536D40() == 5 && pLocal18 == tFrame1.pLocal19;
        if (nLocal20 || !ITEMS_CheckIfUseable((UNIT*)pLocal18) || sub_00000001406509C0(pLocal18))
        {
            sub_0000000140725640(pArg1, nLocal17, 0);
        }
        else
        {
            if (!pLocal13 && nLocal17 == nLocal14 && nLocal15)
            {
                sub_0000000140725640(pArg1, nLocal17, 1);
            }
        }
        sub_000000014088EA30(pArg1, pLocal18);
    }
    if (nLocal15)
    {
        if (pLocal13 && nLocal14 >= 0)
        {
            tFrame1.pLocal21 = sub_0000000140A6E210(tFrame1.pLocal12, nLocal14);
            if (!tFrame1.pLocal21 && ITEMSIsBeltable((UNIT*)pLocal13))
            {
                sub_0000000140725640(pArg1, nLocal14, 1);
            }
            else
            {
                if (sub_0000000140A6E330((Object_140A74310*)tFrame1.pLocal12, (UNIT*)pLocal13, nLocal14))
                {
                    sub_0000000140725640(pArg1, nLocal14, 3);
                }
                else
                {
                    sub_0000000140725640(pArg1, nLocal14, 0);
                }
            }
        }
        if (nLocal14 >= 0)
        {
            sub_00000001407253B0((Object_1407253B0*)pArg1, nLocal14);
        }
    }
    sub_00000001415E69A0((TipWidget_140603F60*)pArg1);
}

// 0x0000000140723420
void sub_0000000140723420(D2UIWidgetStrc* pArg1, Object_140723420_1* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_140723420 tLocal2;
    Object_140723420_1* pLocal3;
    if (sub_0000000140336790() && (pLocal3 = pArg2, sub_00000001403670A0(pLocal3, sub_000000014035B680_Arg(&tLocal2, (void*)"InputMessage", (void*)12))) && !sub_000000014158EA50())
    {
        Object_140723420_2* pLocal4 = (Object_140723420_2*)sub_0000000140699530(pArg2);
        Object_140723420_3 tLocal5;
        void* pLocal6;
        if (sub_00000001415E72F0(pArg1) && (pLocal6 = &pArg2->n88, sub_00000001403670A0(pLocal6, sub_000000014035B680_Arg(&tLocal5, (void*)"ControllerActionBegin", (void*)21))) && pLocal4->n10 == 4 && pLocal4->n19 && sub_0000000140726220(pArg1))
        {
            sub_00000001407262E0(pArg1);
            nLocal1 = 1;
        }
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    sub_000000014088D0B0(pArg1, pArg2);
}

// 0x0000000140723590
void* sub_0000000140723590(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal2;
    void* pLocal1 = ((Object_140723590*)sub_00000001407281A0(pArg1, &pLocal2, pArg3))->p00;
    void* pLocal4;
    void* pLocal3 = ((Object_140723590_1*)sub_0000000140728290((Object_140728290*)pArg1, (Object_140728290_1*)(&pLocal4)))->p00;
    Object_140723590_2 tLocal5;
    sub_000000014040D670((Object_14040D670*)(&tLocal5), pLocal1, pLocal3);
    int nLocal6 = sub_0000000140728110(pArg1);
    tLocal5.n04 -= nLocal6 + sub_0000000140728520((Owner_140198340*)pArg1);
    tLocal5.n0C += sub_0000000140728110(pArg1);
    void* pLocal8;
    void* pLocal7 = sub_00000001415B0EA0((Object_14069E330*)pArg1, &pLocal8);
    void* pLocal10;
    void* pLocal9 = sub_000000014041E570((Object_14041E570_1*)(&tLocal5), (Object_14041E570*)(&pLocal10));
    void* pLocal11 = sub_00000001403576C0(pLocal9, pLocal7);
    sub_0000000140728670((Object_140728670*)(&tLocal5), pLocal11);
    *(Object_140723590_3*)pArg2 = *(Object_140723590_3*)(&tLocal5);
    return pArg2;
}

// 0x00000001407236C0
void* sub_00000001407236C0(void* pArg1, Object_1407236C0* pArg2)
{
    pArg2->n00 = GetGroups(pArg1) << 2;
    pArg2->n04 = 1;
    return pArg2;
}

// 0x0000000140723700
bool sub_0000000140723700(void* pArg1, void* pArg2)
{
    Object_140723700 tLocal1;
    void* pLocal2 = sub_00000001407252B0(pArg1, &tLocal1);
    return sub_000000014041E1D0(pLocal2, pArg2);
}

// 0x0000000140723740
void* sub_0000000140723740(Object_140723740_2* pArg1, Object_140723740_3* pArg2, void* pArg3)
{
    Point_140723740 tLocal1 = By_23740::sub_0000000140357670((Object_140357670_1*)(&pArg3), ((Widget_140723740*)pArg1)->GetRect());
    tLocal1.nY += ((int(*)(Object_140728110*))sub_0000000140728110)((Object_140728110*)pArg1) + sub_0000000140728520((Owner_140198340*)pArg1);
    tLocal1 = By_23740::sub_0000000140727C70(tLocal1, sub_000000014069E380((Object_14069E330*)pArg1));
    sub_000000014041DD50((Object_14041DD50*)(&tLocal1), (Object_14041DD50_1*)(&pArg1->n628));
    if (tLocal1.nX < 0 || tLocal1.nY < 0)
    {
        pArg2->n00 = -1;
        pArg2->n04 = -1;
        return pArg2;
    }
    int nLocal4 = GetGroups(pArg1);
    Object_140723740_4 tLocal5;
    tLocal5.p00 = ((void*(*)(Object_1403576C0_1*, Object_1403576C0_2*))sub_00000001403576C0)((Object_1403576C0_1*)(&pArg1->n5B8), (Object_1403576C0_2*)(&pArg1->n638));
    int nLocal6 = tLocal1.nX / *(int*)((char*)&tLocal5 + 0);
    if (nLocal6 >= 4 || tLocal1.nX % *(int*)((char*)&tLocal5 + 0) >= pArg1->n5B8)
    {
        pArg2->n00 = -1;
        pArg2->n04 = -1;
        return pArg2;
    }
    int nLocal7 = tLocal1.nY / *(int*)((char*)&tLocal5 + 4);
    if (nLocal7 >= nLocal4 || tLocal1.nY % *(int*)((char*)&tLocal5 + 4) >= pArg1->n5BC)
    {
        pArg2->n00 = -1;
        pArg2->n04 = -1;
        return pArg2;
    }
    int nLocal8 = nLocal6 + (nLocal4 - 1 - nLocal7) * 4;
    if (nLocal8 < pArg1->n6A4)
    {
        pArg2->n00 = nLocal8;
        pArg2->n04 = 0;
        return pArg2;
    }
    pArg2->n00 = -1;
    pArg2->n04 = -1;
    return pArg2;
}

// 0x0000000140723950
void sub_0000000140723950(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014088DBF0((Object_14088DBF0*)pArg1);
    if (sub_0000000140368D00() || !pLocal1 || UnitIsDead((UNIT*)pLocal1) || sub_0000000140536D40() == 5 || *(int*)&pArg2 < 0)
    {
        return;
    }
    void* pLocal2 = GetItemInCursor();
    void* pLocal3 = ((Interface_140723950*)pArg1)->vf25(&pArg2);
    if (pLocal2 && ITEMSIsBeltable((UNIT*)pLocal2))
    {
        ((Interface_140723950*)pArg1)->vf28(&pArg2);
        return;
    }
    if (!pLocal2)
    {
        bool nLocal4 = pLocal1 == UnitGetControl(UnitGetControlIndex());
        if (pLocal3 && nLocal4 && !sub_00000001406509C0(pLocal3) && sub_00000001404D0430())
        {
            unsigned char nLocal5 = 0;
            if (OsInputIsKeyDown(17))
            {
                if (sub_00000001404032B0(25))
                {
                    if (sub_0000000140551010((UNIT*)pLocal3))
                    {
                        ((Interface_140723950*)pArg1)->vf27(&pArg2, 3);
                        nLocal5 = 1;
                    }
                }
                else
                {
                    if (sub_00000001404032B0(24))
                    {
                        if (OsInputIsKeyDown(16))
                        {
                            if (sub_0000000140746560())
                            {
                                ((Interface_140723950*)pArg1)->vf27(&pArg2, 3);
                                nLocal5 = 1;
                            }
                        }
                        else
                        {
                            if (sub_00000001405510D0(pLocal3))
                            {
                                sub_0000000140890D60((Object_140890D60*)pArg1, &pArg2);
                                nLocal5 = 1;
                            }
                            else
                            {
                                if (sub_0000000140550CC0(pLocal3))
                                {
                                    ((Interface_140723950*)pArg1)->vf27(&pArg2, 0);
                                    nLocal5 = 1;
                                }
                            }
                        }
                    }
                    else
                    {
                        if (sub_00000001404032B0(1) && !sub_00000001404032B0(22) && !sub_00000001404032B0(13) && !sub_00000001404032B0(11))
                        {
                            ((Interface_140723950*)pArg1)->vf27(&pArg2, 255);
                            nLocal5 = 1;
                        }
                    }
                }
            }
            else
            {
                if (OsInputIsKeyDown(16))
                {
                    if (sub_0000000140550B90(pLocal3) && !sub_00000001404032B0(22))
                    {
                        ((Interface_140723950*)pArg1)->vf27(&pArg2, 0);
                        nLocal5 = 1;
                    }
                }
                else
                {
                    ((Interface_140723950*)pArg1)->vf26(&pArg2);
                    nLocal5 = 1;
                }
            }
            if (!nLocal5)
            {
                SOUNDINST_PlaySound(3, 0, 0, 0, 0);
            }
        }
    }
}

// 0x0000000140723D40
void sub_0000000140723D40(void* pArg1, void* pArg2)
{
    UNIT* pLocal1 = (UNIT*)sub_000000014088DBF0((Object_14088DBF0*)pArg1);
    if (sub_0000000140368D00() || !pLocal1 || UnitIsDead(pLocal1) || sub_0000000140536D40() == 5)
        return;
    int nLocal2 = (int)pArg2;
    if (nLocal2 >= 0)
        sub_0000000140724A10(pArg1, nLocal2, sub_000000014054FF40());
}

// 0x0000000140723DC0
void* sub_0000000140723DC0()
{
#line 37 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(("InventoryItemWidget")[0] == '\0' || sub_00000001415A73B0((void*)"InventoryItemWidget"), "(\"InventoryItemWidget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"InventoryItemWidget\")", "TypeDesc for base type '" "InventoryItemWidget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "poppedRowFilename", TYPE_NONE(3), 1496, nullptr, 40, -1, -1 },
        { "poppedCapFilename", TYPE_NONE(3), 1536, nullptr, 40, -1, -1 },
        { "cellOffsetInRow", 4, 1576, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "itemOffsetInCell", 4, 1584, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "cellPadding", 4, 1592, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "controllerDefaultItemTransparency", TYPE_NONE(2), 1704, nullptr, 4, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000140727B60 s_tType((void*)s_aFields);
    return &s_tType;
}

// 0x00000001407241E0
void* sub_00000001407241E0(void* pArg1, Object_1407241E0* pArg2, void* pArg3)
{
    pArg2->n00 = UnitGetGameX((UNIT*)pArg3);
    pArg2->n04 = 0;
    return pArg2;
}

// 0x0000000140724220
void* sub_0000000140724220(void* pArg1, Object_140724220* pArg2)
{
    void* pLocal1 = 0;
    int nLocal2 = pArg2->n00;
    void* pLocal3 = sub_000000014088DBF0((Object_14088DBF0*)pArg1);
    if (pLocal3 && nLocal2 >= 0)
    {
        pLocal1 = sub_0000000140A6E210(UnitGetInventoryEx((UNIT*)pLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp", 476), nLocal2);
    }
    return pLocal1;
}

// 0x00000001407242A0
void sub_00000001407242A0(void* pArg1, void* pArg2)
{
    void* pLocal1 = ((Interface_1407242A0*)pArg1)->vf25(pArg2);
#line 485 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp"
    if (BC_VERIFY_VALUE(pLocal1 && !GetItemInCursor(), "beltItem && !InventoryItemManager::GetItemInCursor()") && !sub_00000001406509C0(pLocal1))
    {
        if (sub_00000001404032B0(22))
        {
            sub_0000000140553430((UNIT*)pLocal1);
            return;
        }
        Object_1407242A0 tLocal2;
        sub_000000014064A870((Object_140656C00*)(&tLocal2), UnitGetInventoryEx((UNIT*)sub_000000014088DBF0((Object_14088DBF0*)pArg1), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp", 496), (UNIT*)pLocal1);
        void* pLocal3 = sub_0000000140560FA0(&tLocal2.n18);
        void* pLocal4 = sub_0000000140560FA0(&tLocal2.n0C);
        void* pLocal5 = sub_0000000140560FA0(&tLocal2);
        sub_0000000140482830(36, tLocal2.n28, tLocal2.n24, pLocal5, (Object_140482830_1*)pLocal4, (Object_140482830_3*)pLocal3);
        sub_0000000140650900((D2UnitStrc*)pLocal1);
    }
}

// 0x0000000140724430
void* sub_0000000140724430(void* pArg1, void* pArg2, unsigned char nArg3)
{
    bool nLocal1 = 0;
    void* pLocal2 = ((Interface_140724430*)pArg1)->vf25(pArg2);
    if (pLocal2 && !sub_00000001406509C0(pLocal2))
    {
        void* pLocal3 = 0;
        Object_140724430 tLocal4;
        sub_000000014055CF10(&tLocal4);
        if (nArg3 == 4)
        {
            unsigned char nLocal5 = 1;
            pLocal3 = sub_0000000140550D90(1);
            if (!pLocal3)
            {
                sub_0000000140550E50();
            }
            else
            {
                if (sub_00000001405526A0((UNIT*)pLocal3))
                {
                    Object_140724430_1 tLocal6;
                    sub_000000014055DA00(&tLocal4, sub_0000000140550C10(&tLocal6));
                    sub_000000014055D6A0(&tLocal6);
                }
            }
        }
        else
        {
            pLocal3 = UnitGetControl(UnitGetControlIndex());
        }
        if (pLocal3)
        {
            if (nArg3 == 255)
            {
                unsigned char nLocal7 = 1;
                nLocal1 = sub_000000014054CB00(pLocal2, 1) != 0;
            }
            else
            {
                Object_140724430_2 tLocal8 = {};
                if (sub_0000000140552AD0((UNIT*)pLocal3, pLocal2, nArg3, (Object_140552AD0*)(&tLocal8)))
                {
                    Object_140724430_3 tLocal9;
                    sub_000000014064A870((Object_140656C00*)(&tLocal9), UnitGetInventoryEx((UNIT*)sub_000000014088DBF0((Object_14088DBF0*)pArg1), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp", 541), (UNIT*)pLocal2);
                    void* pLocal10 = sub_0000000140560FA0(&tLocal9.n18);
                    void* pLocal11 = sub_0000000140560FA0(&tLocal9.n0C);
                    void* pLocal12 = sub_0000000140560FA0(&tLocal9);
                    sub_0000000140482920(94, tLocal9.n28, tLocal9.n24, sub_0000000140561840(&tLocal4) ? ((Object_140724430_4*)sub_0000000140562960(&tLocal4))->n00 : -1, sub_000000014049F170(tLocal8.n00, tLocal8.n04), nArg3, pLocal12, (Object_140482920_1*)pLocal11, (Object_140482920_3*)pLocal10);
                    sub_0000000140650900((D2UnitStrc*)pLocal2);
                    SOUNDINST_PlaySound(sub_000000014064FEF0(pLocal2), 0, 0, 0, 0);
                    sub_0000000140553760();
                    nLocal1 = 1;
                }
            }
        }
        sub_000000014055D6A0(&tLocal4);
    }
    if (!nLocal1)
    {
        return SOUNDINST_PlaySound(3, 0, 0, 0, 0);
    }
}

// 0x0000000140724760
void sub_0000000140724760(Object_140724760* pArg1, Object_140724760_1* pArg2)
{
    UNIT* itemInCursor = (UNIT*)GetItemInCursor();
#line 563 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp"
    if (BC_VERIFIED(itemInCursor && ITEMSIsBeltable(itemInCursor), "itemInCursor && ITEMSIsBeltable(itemInCursor)"))
    {
        if (!sub_00000001406509C0(itemInCursor))
        {
            if (sub_00000001404032B0(22))
            {
                void* pLocal1 = pArg1->Slot25(pArg2);
                if (pLocal1)
                    sub_00000001405535C0(itemInCursor, pLocal1, pArg2->n00);
                else
                    sub_00000001405534D0(itemInCursor, (int)(pArg2->n00));
                SOUNDINST_PlaySound(sub_000000014064FEF0(itemInCursor), nullptr, 0, 0, 0);
                return;
            }
            unsigned char nLocal2 = 0;
            void* pLocal3;
            void* pLocal4 = &pLocal3;
            void* pLocal5 = sub_00000001403851E0(pLocal4, &pArg2->n00);
            UNIT* pLocal6 = UnitGetControl(UnitGetControlIndex());
            sub_0000000140551CD0(itemInCursor, pLocal6, 255, 0, pLocal5);
        }
    }
}

// 0x00000001407248E0
void sub_00000001407248E0(void* pArg1)
{
    sub_000000014088DF50((Object_14088DF50*)pArg1);
    Handler_1406013D0* pLocal1 = (Handler_1406013D0*)sub_00000001406B4530();
    if (pLocal1)
    {
        if (sub_0000000140726220(pArg1))
        {
            StringView_1406013D0 tLocal2;
            unsigned char nLocal3;
            ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal2, (void const*)((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"ControllerPromptHoldToPopulateBelt")), (unsigned long long)sub_0000000140335370(&nLocal3));
            sub_00000001415DE3C0(pLocal1, 4, (StringView_1406013D0 const*)(&tLocal2));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal2));
            return;
        }
        sub_00000001415DE6A0(pLocal1, 4);
    }
}

// 0x00000001407249D0
void sub_00000001407249D0(void* pArg1)
{
    sub_000000014088E1A0(pArg1);
    void* pLocal1 = sub_00000001406B4530();
    if (pLocal1)
    {
        sub_00000001415DE6A0(pLocal1, 4);
    }
}

// 0x0000000140724A10
void sub_0000000140724A10(void* pArg1, int nArg2, unsigned char nArg3)
{
    void* pLocal1 = sub_000000014088DBF0((Object_14088DBF0*)pArg1);
    if (sub_0000000140368D00() || CUNIT_IsPlayerDeadOrMissing(UnitGetControlIndex()) || !pLocal1)
    {
        return;
    }
    void* pLocal2 = UnitGetInventoryEx((UNIT*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp", 624);
    if (INVENTORYGetHandItem((D2InventoryStrc*)pLocal2))
    {
        return;
    }
    if (sub_00000001404032B0(9))
    {
        return;
    }
    void* pLocal3 = sub_0000000140A6E210(pLocal2, nArg2);
    if (sub_0000000140336790() && !pLocal3)
    {
        int nLocal4 = nArg2 % 4;
        void* pLocal5 = sub_0000000140725D60(pArg1, nLocal4, nArg3, 0);
        if (pLocal5)
        {
            if (nArg3)
            {
                sub_000000014054FDB0(pLocal5);
            }
            else
            {
                sub_0000000140550480(pLocal5, 1);
            }
        }
        return;
    }
    if (pLocal3)
    {
        int nLocal6 = UnitGetClassEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp", 657);
        unsigned char nLocal7 = UnitGetGameVersion((UNIT const*)pLocal3);
        D2ItemsTxt* pLocal8 = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal7, nLocal6);
        if (!pLocal8 || !pLocal8->n12C)
        {
            UNITSND_PlayPlayerSpeech(pLocal1, 21);
            return;
        }
        if (!sub_00000001406509C0(pLocal3))
        {
            if (sub_0000000140650470((UNIT*)pLocal3))
            {
                SOUNDINST_PlaySound(sub_000000014064FF10(pLocal3), 0, 0, 0, 0);
                sub_0000000140650900((D2UnitStrc*)pLocal3);
                return;
            }
            Object_140724A10_1 tLocal9;
            sub_000000014064A870((Object_140656C00*)(&tLocal9), UnitGetInventoryEx((UNIT*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp", 671), (UNIT*)pLocal3);
            int nLocal10 = nArg3 ? ROSTERPETS_FindPetIdByOwner((UNIT*)pLocal1, 7, 0) : UnitGetIdEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp", 674);
            void* pLocal11 = &nLocal10;
            int nLocal12 = nArg3 != 0;
            void* pLocal13 = &nLocal12;
            Object_140724A10_3 tLocal20 = {};
            int nLocal14 = sub_00000001409F7610(pLocal3);
            Object_140724A10_2 tLocal16;
            void* pLocal15 = sub_0000000140560FA0(&tLocal16);
            void* pLocal17 = sub_0000000140560FA0(&tLocal9.n0C);
            void* pLocal18 = sub_0000000140560FA0(&tLocal9);
            int nLocal19 = tLocal20.n00;
            int nLocal21 = nLocal19;
            int nLocal22 = nLocal21;
            int nLocal23 = nLocal22;
            int nLocal24 = nLocal23;
            int nLocal25 = nLocal24;
            int nLocal26 = nLocal25;
            int nLocal27 = ((Object_140724A10_4*)sub_00000001407278F0(pLocal13))->n00;
            int nLocal28 = ((Object_140724A10_5*)sub_000000014055BB90(pLocal11))->n00;
            int nLocal29 = nLocal14;
            int nLocal30 = nLocal29;
            int nLocal31 = nLocal30;
            int nLocal32 = nLocal31;
            int nLocal33 = nLocal32;
            int nLocal34 = nLocal33;
            int nLocal35 = nLocal34;
            int nLocal36 = UnitGetIdEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp", 678);
            unsigned char nLocal37 = (unsigned char)sub_0000000140923CC0(pLocal3);
            ((void(*)(unsigned char, int, int, int, int, int, int, int, int, void*, void*, void*))sub_0000000140482AE0)(nLocal37, nLocal36, 2, 255, nLocal35, nLocal28, nLocal27, 255, nLocal26, pLocal18, pLocal17, pLocal15);
            sub_0000000140650900((D2UnitStrc*)pLocal3);
            if (nArg3)
            {
                int nLocal38 = ROSTERPETS_FindPetIdByOwner((UNIT*)pLocal1, 7, 0);
                if (nLocal38 != -1)
                {
                    if (ITEMSIsA((UNIT*)pLocal3, 77) || ITEMSIsA((UNIT*)pLocal3, 82) || ITEMSIsA((UNIT*)pLocal3, 81))
                    {
                        UNITSND_PlayEventSound(nLocal38, 1, 91);
                    }
                    else
                    {
                        UNITSND_PlayEventSound(nLocal38, 1, 92);
                    }
                }
                else
                {
                    SOUNDINST_PlaySound(sub_000000014064FF10(pLocal3), 0, 0, 0, 0);
                }
                return;
            }
            SOUNDINST_PlaySound(sub_000000014064FF10(pLocal3), 0, 0, 0, 0);
        }
    }
}

// 0x0000000140724FF0
bool sub_0000000140724FF0(Object_140724FF0* pArg1)
{
    return pArg1->n6A0 && pArg1->n6A4 > 4 && !sub_00000001408AD040();
}

// 0x0000000140725050
int sub_0000000140725050(Object_140725050* pArg1)
{
    int nLocal1 = -1;
    bool bLocal2 = sub_00000001415E72B0(pArg1);
    if (bLocal2)
    {
        if (sub_0000000140536DC0())
            nLocal1 = pArg1->n544;
        else
        {
            void* pLocal3 = sub_000000014158F4B0();
            void* pLocal4;
            nLocal1 = *(int*)pArg1->Slot19(&pLocal4, pLocal3);
        }
    }
    return nLocal1;
}

// 0x00000001407250E0
void* sub_00000001407250E0(Object_1407250E0_1* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1407250E0 tLocal2;
    void* pLocal1 = sub_000000014088E4E0(pArg1, &tLocal2, pArg3, pArg4);
    void* pLocal3;
    sub_000000014041E630((Object_14041E630_1*)pLocal1, (Object_14041E630*)(&pLocal3));
    void* pLocal4 = sub_000000014041CE20((Object_14041CE20_1*)(&pArg1->n630), sub_000000014069E380((Object_14069E330*)pArg1));
    void* pLocal6;
    void* pLocal5 = sub_00000001407281A0(pArg1, &pLocal6, pArg4);
    void* pLocal8;
    void* pLocal7 = sub_00000001415B0EA0((Object_14069E330*)pArg1, &pLocal8);
    void* pLocal9 = sub_00000001403576C0(pLocal7, pLocal5);
    Object_1407250E0_2 tLocal10;
    tLocal10.p00 = sub_00000001403576C0(&pLocal9, &pLocal4);
    *(int*)((char*)&tLocal10 + 4) -= sub_0000000140728520((Owner_140198340*)pArg1);
    sub_000000014040D670((Object_14040D670*)pArg2, tLocal10.p00, pLocal3);
    return pArg2;
}

// 0x0000000140725200
void sub_0000000140725200(void* pArg1, void* pArg2)
{
    int nLocal1 = sub_0000000140725050((Object_140725050*)pArg1);
    if (nLocal1 >= 0)
    {
        bool bLocal2 = sub_000000014054FCF0((UNIT*)pArg2);
        if (!sub_00000001404032B0(30))
            bLocal2 = bLocal2 && sub_000000014051ED70();
        sub_0000000140724A10(pArg1, nLocal1, bLocal2);
        return;
    }
    sub_000000014088F7E0((Object_14088F7E0*)pArg1, (UNIT*)pArg2);
}

// 0x00000001407252B0
void* sub_00000001407252B0(void* pArg1, void* pArg2)
{
    Object_1407252B0 tLocal1;
    sub_000000014069E3F0(pArg1, &tLocal1);
    int nLocal2 = sub_0000000140728110((Object_140728110*)pArg1);
    int nLocal3 = nLocal2 + sub_0000000140728520((Owner_140198340*)pArg1);
    tLocal1.n04 -= nLocal3;
    tLocal1.n0C += nLocal3;
    *(Object_1407252B0_1*)pArg2 = *(Object_1407252B0_1*)(&tLocal1);
    return pArg2;
}

// 0x0000000140725340
void* sub_0000000140725340(Object_140725340_2* pArg1, void* pArg2, int nArg3)
{
    Object_140725340 tLocal1;
    tLocal1.n00 = 1;
    tLocal1.n04 = 1;
    Object_140725340_1 tLocal2;
    tLocal2.n00 = nArg3;
    tLocal2.n04 = 0;
    pArg1->Slot31(pArg2, (void*)*(long long*)&tLocal1, (void*)*(long long*)&tLocal2);
    return pArg2;
}

// 0x00000001407253B0
void sub_00000001407253B0(Object_1407253B0* pArg1, int nArg2)
{
    void* pLocal1 = sub_0000000140A6E210(UnitGetInventoryEx((UNIT*)sub_000000014088DBF0((Object_14088DBF0*)pArg1), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp", 763), nArg2);
    if (sub_0000000140363840(&pArg1->n558) > (void*)0 && pLocal1 && !sub_00000001406509C0(pLocal1) && !GetItemInCursor())
    {
        Object_1407253B0_1 tLocal2;
        sub_0000000140725340((Object_140725340_2*)pArg1, &tLocal2, nArg2);
        Object_1407253B0_2 tLocal3;
        tLocal3 = *(Object_1407253B0_2*)g_000000014ABD0140;
        unsigned char nLocal4 = 0;
        if (UISystem::GetRenderingToHD() && sub_0000000142A47E70((Object_142A47E70*)sub_0000000140452380()) && !sub_0000000140336790())
        {
            Object_1407253B0_4 tLocal5;
            sub_0000000140725870(pArg1, &tLocal5, (UNIT*)pLocal1);
            if (sub_0000000140363840(&tLocal5) > (void*)0)
            {
                tLocal3.nD1 = 1;
            }
            void* pLocal6 = c_str(&tLocal5);
            Object_1407253B0_5 tLocal7;
            tLocal7 = *(Object_1407253B0_5*)(&tLocal2);
            Object_1407253B0_5 tLocal8;
            tLocal8 = tLocal7;
            void* pLocal9 = c_str(&pArg1->n558);
            ((void(*)(void*, Object_1407253B0_5, void*, void*))sub_000000014158FB40)(pLocal9, tLocal8, &tLocal3, pLocal6);
            nLocal4 = 1;
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal5));
        }
        if (!nLocal4)
        {
            Object_1407253B0_5 tLocal10;
            tLocal10 = *(Object_1407253B0_5*)(&tLocal2);
            void* pLocal11 = c_str(&pArg1->n558);
            ((void(*)(void*, Object_1407253B0_5, void*, void*))sub_000000014158FB40)(pLocal11, tLocal10, &tLocal3, g_0000000145C8056A);
        }
    }
}

// 0x0000000140725640
void sub_0000000140725640(void* pArg1, int nArg2, int nArg3)
{
    Group_140725640_1 tGroup1;

    sub_0000000140725340((Object_140725340_2*)pArg1, &tGroup1.nLocal1, nArg2);
    sub_000000014053B970(tGroup1.nLocal1, tGroup1.nLocal2, tGroup1.nLocal3, tGroup1.nLocal4, (unsigned char)sub_00000001404CE3B0(nArg3), 0);
}

// 0x00000001407256A0
void sub_00000001407256A0(Object_1407256A0* pArg1, int nArg2, int nArg3)
{
    if (sub_0000000140336790())
    {
        if (nArg2 == nArg3 && sub_00000001415E72B0(pArg1) && !sub_00000001408AD040())
        {
            if (sub_0000000140698380())
            {
                sub_0000000140725640(pArg1, nArg2, 0);
            }
            else
            {
                sub_0000000140725640(pArg1, nArg2, 1);
            }
        }
        int nLocal1 = nArg2 % 4;
        void* pLocal2 = UnitGetInventoryEx((UNIT*)sub_000000014088DBF0((Object_14088DBF0*)pArg1), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp", 927);
        if (nArg2 < 4 && !sub_0000000140A6E210(pLocal2, nLocal1))
        {
            void* pLocal3 = sub_0000000140725D60(pArg1, nLocal1, (unsigned char)sub_000000014051ED70(), 0);
            if (pLocal3)
            {
                void* pLocal5;
                void* pLocal4 = &pLocal5;
                void* pLocal6 = sub_0000000140727960((Object_140727960*)pLocal4, (float*)(&pArg1->n6A8));
                float fLocal7 = sub_000000014069E380((Object_14069E330*)pArg1);
                Object_1407256A0_1 tLocal9;
                void* pLocal8 = sub_0000000140725340((Object_140725340_2*)pArg1, &tLocal9, nArg2);
                void* pLocal11;
                void* pLocal10 = ((Object_1407256A0_2*)sub_000000014041E570((Object_14041E570_1*)pLocal8, (Object_14041E570*)(&pLocal11)))->p00;
                void* pLocal12 = pLocal10;
                sub_000000014054C890(pLocal3, pLocal12, fLocal7, pLocal6);
            }
        }
    }
}

// 0x0000000140725870
void* sub_0000000140725870(void* pArg1, void* pArg2, UNIT* pArg3)
{
    LootFilterString tLocal1;
    unsigned char nLocal2;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal1, (void const*)g_0000000145C8056B, (unsigned long long)sub_0000000140335370(&nLocal2));
    LootFilterString tLocal3;
    unsigned char nLocal4;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal3, (void const*)g_0000000145C8056C, (unsigned long long)sub_0000000140335370(&nLocal4));
    Object_14038C1A0 tLocal5;
    unsigned char nLocal6;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal5, (void const*)g_0000000145C8056D, (unsigned long long)sub_0000000140335370(&nLocal6));
    Object_140725870 tLocal7;
    Object_140725870* pLocal8 = &tLocal7;
    void* pLocal9 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal8, (void*)"newline"));
    if (sub_00000001404032B0(24))
    {
        if (sub_00000001405510D0(pArg3))
        {
            Object_140725870_1 tLocal10;
            Object_140725870_1* pLocal11 = &tLocal10;
            void* pLocal12 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal11, (void*)"InventoryItemTooltipKeyComboCtrlLC"));
            Object_140725870_2 tLocal13;
            Object_140725870_2* pLocal14 = &tLocal13;
            void* pLocal15 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal14, (void*)"InventoryItemTooltipKeyComboCtrlShiftLC"));
            Object_140725870_3 tLocal16;
            Object_140725870_3* pLocal17 = &tLocal16;
            sub_00000001404109E0(&tLocal1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal17, (void*)"InventoryItemTooltipAppenderMoveAdvStash")), pLocal12);
            if (sub_0000000140551010(pArg3))
            {
                Object_140725870_4 tLocal18;
                Object_140725870_4* pLocal19 = &tLocal18;
                sub_00000001404109E0(&tLocal5, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal19, (void*)"InventoryItemTooltipAppenderMoveCube")), pLocal15);
            }
        }
        else if (sub_0000000140550CC0(pArg3))
        {
            Object_140725870_5 tLocal20;
            sub_0000000140550C10(&tLocal20);
            if (!sub_0000000140561840(&tLocal20) || !sub_0000000140552540(*(int*)sub_0000000140562960(&tLocal20)))
            {
                Object_140725870_6 tLocal21;
                Object_140725870_6* pLocal22 = &tLocal21;
                sub_0000000140387B90(&tLocal1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal22, (void*)"InventoryItemTooltipAppenderMove")));
            }
            sub_000000014055D6A0(&tLocal20);
        }
    }
    else if (sub_00000001404032B0(25))
    {
        if (sub_0000000140551010(pArg3))
        {
            Object_140725870_7 tLocal23;
            Object_140725870_7* pLocal24 = &tLocal23;
            sub_0000000140387B90(&tLocal1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal24, (void*)"InventoryItemTooltipAppenderMove")));
        }
    }
    else if (sub_00000001404032B0(1) && !sub_00000001404032B0(22) && !sub_00000001404032B0(13) && !sub_00000001404032B0(11))
    {
        Object_140725870_8 tLocal25;
        Object_140725870_8* pLocal26 = &tLocal25;
        sub_0000000140387B90(&tLocal1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal26, (void*)"InventoryItemTooltipAppenderDrop")));
    }
    if (sub_0000000140550B90(pArg3) && !sub_00000001404032B0(22))
    {
        Object_140725870_9 tLocal27;
        Object_140725870_9* pLocal28 = &tLocal27;
        sub_0000000140387B90(&tLocal3, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal28, (void*)"InventoryItemTooltipAppenderUnequip")));
    }
    Buffer tLocal29;
    unsigned char nLocal30;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal29, (void const*)g_0000000145C8056E, (unsigned long long)sub_0000000140335370(&nLocal30));
    if (sub_0000000140363840(&tLocal1) > nullptr)
        sub_000000014038C1A0(&tLocal29, (Object_14038C1A0*)(&tLocal1));
    if (sub_0000000140363840(&tLocal3) > nullptr)
    {
        if (sub_0000000140363840(&tLocal29) > nullptr)
            sub_00000001403FEA90(&tLocal29, pLocal9);
        sub_000000014038C1A0(&tLocal29, (Object_14038C1A0*)(&tLocal3));
    }
    if (sub_0000000140363840(&tLocal5) > nullptr)
    {
        if (sub_0000000140363840(&tLocal29) > nullptr)
            sub_00000001403FEA90(&tLocal29, pLocal9);
        sub_000000014038C1A0(&tLocal29, &tLocal5);
    }
    sub_0000000140335390(pArg2, &tLocal29);
    ((void(*)(Buffer&))FreeBuffer)(tLocal29);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal5));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal3));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal1));
    return pArg2;
}

// 0x0000000140725D60
void* sub_0000000140725D60(void* pArg1, int nArg2, unsigned char nArg3, void* pArg4)
{
    void* pLocal1 = 0;
    void* pLocal2;
#line 945 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp"
    if (BC_VERIFY_VALUE_WITH(nArg2 >= 0 && nArg2 < 4, "column >= 0 && column < INV_BELT_COLUMNS", "\"Belt column out of range\"", sub_0000000140727450, "Belt column out of range") && (pLocal2 = sub_000000014088DBF0((Object_14088DBF0*)pArg1), pLocal2))
    {
        void* pLocal3 = UnitGetInventoryEx((UNIT*)pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp", 950);
        void* pLocal4 = 0;
        void* pLocal5 = sub_0000000140A6E210(pLocal3, nArg2);
        unsigned short nLocal11;
        int nLocal12;
        if (pLocal5)
        {
            pLocal4 = pLocal5;
        }
        else
        {
            unsigned char nLocal6 = UnitGetGameVersion((UNIT const*)pLocal2);
            void* pLocal7 = sub_0000000140A6C8B0(pLocal3, 8);
            unsigned short aLocal9[4];
            int aLocal10[4];
            if (pLocal7 && ITEMSGetType(pLocal7) == 19)
            {
                int nLocal8 = sub_00000001409F8A90((UNIT*)pLocal7);
                sub_0000000140B10940(nLocal6, nLocal8, (short*)aLocal9);
                sub_0000000140B109D0(nLocal6, nLocal8, (int*)aLocal10);
            }
            else
            {
                sub_0000000140B10940(nLocal6, 2, (short*)aLocal9);
                sub_0000000140B109D0(nLocal6, 2, (int*)aLocal10);
            }
            nLocal11 = aLocal9[nArg2];
            nLocal12 = aLocal10[nArg2];
        }
        void* pLocal13 = sub_0000000140536350();
        void* pLocal14 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal3);
        for (; pLocal14; pLocal14 = ItemGetNextItem((UNIT*)pLocal14))
        {
            if (sub_0000000140A725A0((UNIT*)pLocal14) == 1 && !ItemGetInvPage((UNIT*)pLocal14) && pLocal14 != pLocal13)
            {
                int nLocal15 = UnitGetMode((UNIT const*)pLocal14);
                int nLocal16;
                int nLocal17;
                if (pArg4 && (nLocal16 = UnitGetIdEx((UNIT*)pLocal14, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp", 994), sub_0000000140727890(sub_0000000140728700(pArg4), sub_0000000140728720(pArg4), &nLocal16) != sub_0000000140728720(pArg4)))
                {
                    nLocal17 = 1;
                }
                else
                {
                    nLocal17 = 0;
                }
                unsigned char nLocal18 = *(unsigned char*)((char*)&nLocal17 + 0);
                unsigned char nLocal19 = (pLocal4 ? sub_0000000140A45500((UNIT*)pLocal14, (UNIT*)pLocal4) : sub_0000000140A455E0(pLocal14, (short)nLocal11, nLocal12)) ? true : false;
                if (ITEMSIsBeltable((UNIT*)pLocal14) && nLocal19 && !nLocal15 && !nLocal18)
                {
                    if (!nArg3 && sub_0000000140550380((UNIT*)pLocal14, 1))
                    {
                        pLocal1 = pLocal14;
                        break;
                    }
                    else
                    {
                        if (nArg3 && sub_000000014054FCF0((UNIT*)pLocal14))
                        {
                            pLocal1 = pLocal14;
                            break;
                        }
                    }
                }
            }
        }
    }
    return pLocal1;
}

// 0x0000000140726140
void* sub_0000000140726140(Object_140726140* pArg1, int* pArg2, int column)
{
    int nLocal1;
    sub_0000000140727930(&nLocal1);
#line 1021 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp"
    if (BC_VERIFIED_MESSAGE(column >= 0 && column < INV_BELT_COLUMNS, "column >= 0 && column < INV_BELT_COLUMNS", "Belt column out of range"))
    {
        for (int nLocal2 = column; nLocal2 < pArg1->n6A4; nLocal2 += 4)
        {
            if (!sub_0000000140A6E210(UnitGetInventoryEx(UnitGetControl(UnitGetControlIndex()), (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp"), 0x401), nLocal2))
                ((void*(*)(void*, void*, unsigned char))sub_0000000140728750)(&nLocal1, (void*)(long long)nLocal2, 1);
        }
    }
    *pArg2 = nLocal1;
    return pArg2;
}

// 0x0000000140726220
bool sub_0000000140726220(void* pArg1)
{
    bool bLocal1 = false;
    void* pLocal2 = sub_0000000140536350();
    if (sub_0000000140536D40() != 5 && !GetItemInCursor() && !pLocal2 && !sub_00000001404032B0(22))
    {
        for (int nLocal3 = 0; nLocal3 < 4; ++nLocal3)
        {
            int nLocal4;
            if (sub_00000001407286A0(sub_0000000140726140((Object_140726140*)pArg1, (int*)(&nLocal4), nLocal3)) && sub_0000000140725D60(pArg1, nLocal3, 0, nullptr))
            {
                bLocal1 = true;
                break;
            }
        }
    }
    return bLocal1;
}

// 0x00000001407262E0
void sub_00000001407262E0(void* pArg1)
{
    UNIT* pLocal1 = (UNIT*)sub_000000014088DBF0((Object_14088DBF0*)pArg1);
    if (INVENTORYGetHandItem((D2InventoryStrc*)(UnitGetInventoryEx(pLocal1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp"), 0x426))))
        return;
    int nLocal2 = 0;
    Object_1407262E0 tLocal3;
    Object_1407262E0_1 tLocal4;
    Object_1407262E0_2 tLocal5;
    if (sub_0000000140A6EA40(pLocal1, &tLocal4, &tLocal5, &tLocal3, &nLocal2) && nLocal2 > 0)
    {
        sub_0000000140483020(&tLocal4, &tLocal5, &tLocal3, (unsigned char)nLocal2);
        SOUNDINST_PlaySound(235, nullptr, 0, 0, 0);
        sub_0000000140553760();
    }
}

// 0x00000001407263D0
void sub_00000001407263D0(int nArg1)
{
    void* pLocal1 = sub_000000014158F7B0(0);
    if (pLocal1)
    {
        void* pLocal2 = sub_00000001407277E0(pLocal1, (void*)"Belt");
        if (pLocal2)
            sub_0000000140724A10(pLocal2, nArg1, sub_000000014054FF40());
    }
}

// 0x0000000140727960
void* sub_0000000140727960(Object_140727960* pArg1, float* pArg2)
{
    pArg1->n04 = 1;
    float* pLocal1 = (float*)operator new(4, &pArg1->n00);
    *pLocal1 = *pArg2;
    return pArg1;
}

// 0x00000001407279E0
void* sub_00000001407279E0(Object_14088CEF0* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014088CEF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145C81270;
    sub_0000000140339830(&pArg1->n5D8);
    sub_0000000140339830(&pArg1->n600);
    __stosb((unsigned char*)(&pArg1->n628), 0, 8);
    __stosb((unsigned char*)(&pArg1->n630), 0, 8);
    __stosb((unsigned char*)(&pArg1->n638), 0, 8);
    sub_000000014041C410(&pArg1->n640);
    sub_000000014041C410(&pArg1->n650);
    __stosb((unsigned char*)(&pArg1->n660), 0, 32);
    __stosb((unsigned char*)(&pArg1->n680), 0, 32);
    pArg1->n6A0 = 0;
    pArg1->n6A4 = 0;
    pArg1->f6A8 = 0.5f;
    return pArg1;
}

// 0x0000000140727BC0
float sub_0000000140727BC0(Object_140727BC0* pArg1)
{
    pArg1->p00 = g_0000000145C81108;
    sub_00000001415B67F0(&pArg1->n5A8);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n580));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n558));
    return sub_00000001415E6640(pArg1);
}

// 0x0000000140727C70
void* sub_0000000140727C70(Object_140727C70_1* pArg1, float fArg2)
{
    Object_140727C70 tLocal1;
    tLocal1.n00 = (int)((float)pArg1->n00 / fArg2);
    tLocal1.n04 = (int)((float)pArg1->n04 / fArg2);
    return (void*)*(long long*)&tLocal1;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000140727930, 0x0000000140727EA0, 0x0000000140727F10
