// Source/D2Client/UI/Widgets/SkillSelectButtonWidget.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 30 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>
#include "D2Assert.h"
#include "D2R/Records.h"
#include "D2Common/CmnAccess.h"
#include "D2UI/UISystem.h"
#include "D2Client/WidgetsPrivate.h"

#define D2_CAPTURES(...) __VA_ARGS__
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define BC_ASSERT_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))
#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140743210(&site, message); }() && (__debugbreak(), 0))))
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct Buffer;
struct Container_140743CD0;
struct D2AssertSite;
struct D2ButtonWidgetStrc;
struct D2UIWidgetStrc;
struct Element_140742B10;
struct Extra1_140743CD0;
struct Extra2_140743CD0;
struct Extra3_140743CD0;
struct Interface_14073F310;
struct Interface_140740770;
struct LootFilterString;
struct Object_140356B90;
struct Object_140385240;
struct Object_14038FF10;
struct Object_14073F240;
struct Object_14073F240_1;
struct Object_14073F310;
struct Object_14073F310_1;
struct Object_14073F310_2;
struct Object_14073F310_3;
struct Object_14073F310_5;
struct Object_14073F8F0;
struct Object_14073F8F0_1;
struct Object_14073F8F0_2;
struct Object_14073FC00;
struct Object_14073FC00_1;
struct Object_14073FC00_2;
struct Object_14073FC00_3;
struct Object_14073FC00_4;
struct Object_14073FE60;
struct Object_1407406B0;
struct Object_1407406B0_in3FC00;
struct Object_140740770;
struct Object_140740770_1;
struct Object_140740770_2;
struct Object_140740770_3;
struct Object_140740770_6;
struct Object_140740770_7;
struct Object_140740770_8;
struct Object_140740770_9;
struct Object_140740F40;
struct Object_140740FA0;
struct Object_140740FA0_1;
struct Object_140741020;
struct Object_140741450;
struct Object_140741450_1;
struct Object_1407416D0;
struct Object_1407416D0_2;
struct Object_1407416D0_3;
struct Object_1407416D0_4;
struct Object_1407416D0_5;
struct Object_140741A80;
struct Object_140741AD0;
struct Object_140741AD0_in41020;
struct Object_140741C40;
struct Object_140741C40_1;
struct Object_140743F90;
struct Object_140744420;
struct Object_140744420_1;
struct Object_140744420_2;
struct Object_140744710;
struct Object_140744780;
struct Object_1407447A0;
struct Object_140744820;
struct Object_140744860;
struct Object_140744860_1;
struct Object_140744860_Arg2;
struct Object_14074C0B0;
struct Object_1408C77A0_3;
struct Object_1409D5AE0;
struct Object_140A6CA10;
struct Object_1415B7850;
struct Object_1415D8460_1;
struct Object_1415D9E10;
struct Object_1415DA280;
struct Object_1415DAAE0;
struct Object_1415E6640;
struct Object_1415E6640_in43FF0;
struct Object_142A47E70;
struct Object_143EF3760;
struct PropertyStore;
struct Room;
struct S;
struct SharedRef_1407E4300;
struct TargetingController;
struct Text5;
struct Text6;
struct TypeField;
struct VerifySite;
struct sub_00000001403C03E0_Pair;
struct sub_00000001415FBD30_Object;


struct Buffer
{
    char _unk0x00[0x28];
};
struct Container_140743CD0
{
    Container_140743CD0(std::initializer_list<Element_140742B10>, void*, const Extra1_140743CD0&, const Extra2_140743CD0&, const Extra3_140743CD0&);   // 0x0000000140743CD0
    ~Container_140743CD0();   // 0x0000000140743E50
    void* _unk0x00[1];
};
struct D2UIWidgetStrc
{
    Object_1408C77A0_3* pVTable;            // 0x00
    char _unk0x08[0x80];
    unsigned char n88;                      // 0x88
    char _unk0x89[0xDF];
    int n168;                               // 0x168
    unsigned short* p170;                   // 0x170
    int n178;                               // 0x178
    unsigned char n17C;                     // 0x17C
    unsigned char n17D;                     // 0x17D
    int n180;                               // 0x180
    char _unk0x184[0xCC];
    Object_14038FF10* p250;                 // 0x250
    char _unk0x258[0x48];
    unsigned char n2A0;                     // 0x2A0
    void* p2A8;                             // 0x2A8
    void* p2B0;                             // 0x2B0
    char _unk0x2B8[0x28C];
    int n544;                               // 0x544
    char _unk0x548[0x40];
    Object_143EF3760* p588;                 // 0x588
    char _unk0x590[0x34];
    int n5C4;                               // 0x5C4
    char _unk0x5C8[0x68];
    unsigned char n630;                     // 0x630
    char _unk0x631[0x1];
    bool b632;                              // 0x632
    char _unk0x633[0x47];
    unsigned char n67A;                     // 0x67A
    char _unk0x67B[0x1B5];
    Object_14074C0B0* p830;                 // 0x830
    char _unk0x838[0x10];
    void* p848;                             // 0x848
    void* p850;                             // 0x850
    void* p858;                             // 0x858
    void* p860;                             // 0x860
    char _unk0x868[0x8];
    unsigned char n870;                     // 0x870
    char _unk0x871[0x2C7];
    unsigned char nB38;                     // 0xB38
    char _unk0xB39[0xCF];
    int nC08;                               // 0xC08
    int nC0C;                               // 0xC0C
    int nC10;                               // 0xC10
    int nC14;                               // 0xC14
    char _unk0xC18[0x174];
    int nD8C;                               // 0xD8C
};
struct Element_140742B10
{
    Element_140742B10(const Text5*, int&&);   // 0x0000000140742B10
    Element_140742B10(const Text6*, int&&);   // 0x0000000140742BA0
    ~Element_140742B10();   // 0x0000000140743E20
    void* _unk0x00[6];
};
struct Extra1_140743CD0 {};
struct Extra2_140743CD0 {};
struct Extra3_140743CD0
{
    Extra3_140743CD0();   // 0x0000000140743AD0
};
struct Interface_14073F310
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
struct Interface_140740770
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
struct Object_14073F240_1
{
    long long _unk0x00[5];
};
struct Object_14073F240
{
    char _unk0x00[0xBF0];
    void* pBF0;                         // 0xBF0
    void* pBF8;                         // 0xBF8
    void* pC00;                         // 0xC00
    char _unk0xC08[0x18];
    Object_14073F240_1 aC20[9];
    int nD88;                           // 0xD88
};
struct Object_14073F310
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_14073F310_1
{
    char _unk0x00[0xB88];
    int nB88;                           // 0xB88
    char _unk0xB8C[0x7C];
    int nC08;                           // 0xC08
    int nC0C;                           // 0xC0C
    char _unk0xC10[0x8];
    int nC18;                           // 0xC18
    char _unk0xC1C[0x174];
    unsigned char nD90;                 // 0xD90
};
struct Object_14073F310_2
{
    long long _unk0x00[1];
};
struct Object_14073F310_3
{
    int n00;                            // 0x00
};
struct Object_14073F310_5
{
    char _unk0x00[0x6];
    unsigned char n06;                  // 0x06
};
struct Object_14073F8F0
{
    char _unk0x00[0x8];
};
struct Object_14073F8F0_1
{
    char _unk0x00[0xA0];
    int nA0;                                // 0xA0
    char _unk0xA4[0x94];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x127];
};
struct Object_14073F8F0_2
{
    int _unk0x00;
    int n04;                                // 0x04
    void* _unk0x08[1];
};
struct Object_14073FC00
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_14073FC00_1
{
    char _unk0x00[0x90];
};
struct Object_14073FC00_2
{
    char _unk0x00[0x90];
};
struct Object_14073FC00_3
{
    char _unk0x00[0x90];
};
struct Object_14073FC00_4
{
    char _unk0x00[0x90];
};
struct Object_14073FE60
{
    char _unk0x00[0xB88];
    int nB88;                               // 0xB88
    char _unk0xB8C[0x7C];
    int nC08;                               // 0xC08
    int nC0C;                               // 0xC0C
};
struct Object_1407406B0
{
    char _unk0x00[0xC08];
    int nC08;                               // 0xC08
    int nC0C;                               // 0xC0C
};
struct Object_1407406B0_in3FC00
{
    char _unk0x00[0xB88];
    int nB88;                               // 0xB88
    char _unk0xB8C[0x208];
    int nD94;                               // 0xD94
    bool bD98;                              // 0xD98
};
struct Object_140740770
{
    char _unk0x00[0x680];
    unsigned char n680;                 // 0x680
    char _unk0x681[0x167];
    unsigned char n7E8;                 // 0x7E8
    char _unk0x7E9[0x3];
    unsigned char n7EC;                 // 0x7EC
    char _unk0x7ED[0x39B];
    int nB88;                           // 0xB88
    unsigned char nB8C;                 // 0xB8C
    char _unk0xB8D[0xF];
    unsigned char nB9C;                 // 0xB9C
    char _unk0xB9D[0xF];
    unsigned char nBAC;                 // 0xBAC
    char _unk0xBAD[0xF];
    unsigned char nBBC;                 // 0xBBC
    char _unk0xBBD[0xF];
    unsigned char nBCC;                 // 0xBCC
    char _unk0xBCD[0xF];
    unsigned char nBDC;                 // 0xBDC
    char _unk0xBDD[0x1B];
    void* pBF8;                         // 0xBF8
    char _unk0xC00[0x8];
    int nC08;                           // 0xC08
    int nC0C;                           // 0xC0C
    int nC10;                           // 0xC10
    int nC14;                           // 0xC14
    char _unk0xC18[0x17C];
    int nD94;                           // 0xD94
};
struct Object_140740770_1
{
    long long _unk0x00[2];
};
struct Object_140740770_2
{
    int n00;                            // 0x00
};
struct Object_140740770_3
{
    int n00;                            // 0x00
};
struct Object_140740770_6
{
    long long _unk0x00[5];
};
struct Object_140740770_7
{
    long long _unk0x00[5];
};
struct Object_140740770_8
{
    void* _unk0x00[2];
};
struct Object_140740770_9
{
    char _unk0x00[0x6];
    unsigned char n06;                  // 0x06
};
struct Object_140740F40
{
    char _unk0x00[0xC08];
    int nC08;                               // 0xC08
    int nC0C;                               // 0xC0C
};
struct Object_140740FA0
{
    char _unk0x00[0xBF0];
    Object_140740FA0_1* pBF0;               // 0xBF0
};
struct Object_140740FA0_1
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
    virtual void Slot10(int);
};
struct Object_140741020
{
    char _unk0x00[0x10];
};
struct Object_140741450
{
    char _unk0x00[0xC08];
    int nC08;                               // 0xC08
    int nC0C;                               // 0xC0C
};
struct Object_140741450_1
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};
struct Object_1407416D0_3
{
    char _unk0x00[0x6];
};
struct Object_1407416D0_2
{
    int _unk0x00[1];
};
struct Object_1407416D0
{
    char _unk0x00[0x24];
    unsigned char a24[16];
    char n34;                           // 0x34
    char _unk0x35[0x3];
    Object_1407416D0_3 a38[2];
    Object_1407416D0_2 a44[1];
};
struct Object_1407416D0_4
{
};
struct Object_1407416D0_5
{
    int n00;                            // 0x00
};
struct Object_140741A80
{
    char _unk0x00[0x28];
};
struct Object_140741AD0
{
    char _unk0x00[0xB88];
    int nB88;                               // 0xB88
    char _unk0xB8C[0x74];
    Object_1415B7850* pC00;                 // 0xC00
    char _unk0xC08[0x10];
    int nC18;                               // 0xC18
    char _unk0xC1C[0x17C];
    unsigned char nD98;                     // 0xD98
};
#pragma pack(push, 1)
struct Object_140741AD0_in41020
{
    char _unk0x00[0x680];
    unsigned char n680;                     // 0x680
    char _unk0x681[0x50B];
    Object_140741020 tB8C;                  // 0xB8C
    char _unk0xB9C[0x40];
    Object_140741020 tBDC;                  // 0xBDC
    char _unk0xBEC[0x1C];
    int nC08;                               // 0xC08
    int nC0C;                               // 0xC0C
    int nC10;                               // 0xC10
    int nC14;                               // 0xC14
};
#pragma pack(pop)
struct Object_140741C40
{
    char _unk0x00[0xBF0];
    Object_140741C40_1* pBF0;               // 0xBF0
    char _unk0xBF8[0x18];
    int nC10;                               // 0xC10
};
struct Object_140741C40_1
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
    virtual void Slot10(bool);
};
struct Object_140743F90
{
    void* p00;                              // 0x00
    char _unk0x08[0x100];
    unsigned char n108;                      // 0x108
    char _unk0x109[0x27];
    unsigned char n130;                      // 0x130
};
struct Object_140744420
{
    int n00;                                // 0x00
    int _unk0x04;
    void* _unk0x08[1];
};
struct Object_140744420_1
{
    Object_140744420_2* p00;            // 0x00
};
struct Object_140744420_2
{
    char _unk0x00[0xD88];
    unsigned char nD88;                 // 0xD88
};
struct Object_140744710
{
    char aData[0xDA0];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_140744710(void* pFirst, void* pSecond);   // 0x000000014073EEF0
};
struct Object_140744780
{
    char _unk0x00[0x458];
    bool b458;                              // 0x458
};
struct Object_1407447A0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x16D];
    unsigned char n1F6;                     // 0x1F6
    unsigned char n1F7;                     // 0x1F7
    char _unk0x1F8[0x8];
    unsigned char n200;                     // 0x200
};
struct Object_140744820
{
    char _unk0x00[0x7C0];
    unsigned char n7C0;                     // 0x7C0
};
struct Object_140744860_1
{
    char _unk0x00[0x10];
};
#pragma pack(push, 1)
struct Object_140744860
{
    char _unk0x00[0x9C];
    Object_140744860_1 t9C;                 // 0x9C
};
#pragma pack(pop)
struct Object_140744860_Arg2
{
    char _unk0x00[0x10];
};
struct Object_1415E6640
{
    void* p00;                              // 0x00
    char _unk0x08[0x550];
    unsigned char n558;                     // 0x558
    char _unk0x559[0x127];
    unsigned char n680;                     // 0x680
    char _unk0x681[0x13F];
    unsigned char n7C0;                     // 0x7C0
    char _unk0x7C1[0x57];
    unsigned char n818;                     // 0x818
    char _unk0x819[0x277];
    unsigned char nA90;                     // 0xA90
    char _unk0xA91[0x4F];
    unsigned char nAE0;                     // 0xAE0
    char _unk0xAE1[0x27];
    unsigned char nB08;                     // 0xB08
    char _unk0xB09[0x37];
    unsigned char nB40;                     // 0xB40
};
struct Object_1415E6640_in43FF0
{
    void* p00;                              // 0x00
    char _unk0x08[0xC18];
    unsigned char nC20;                     // 0xC20
};
struct S
{
    char base;                              // 0x00
    char _unk0x01[0xF];
    char f2;                                // 0x10
    void* qword18;                          // 0x18
    char f1;                                // 0x20
    char _unk0x21[0x7];
    char f3;                                // 0x28
    char _unk0x29[0x27];
    char n50;                               // 0x50
    char _unk0x51[0x2F];
    char n80;                               // 0x80
    char _unk0x81[0x7];
    char n88;                               // 0x88
    char _unk0x89[0xF7];
    char n180;                              // 0x180
    char _unk0x181[0x27];
    char n1A8;                              // 0x1A8
    char _unk0x1A9[0x57];
    char n200;                              // 0x200
    char _unk0x201[0x62F];
    char n830;                              // 0x830
    char _unk0x831[0x27];
    char n858;                              // 0x858
    char _unk0x859[0x32F];
    char nB88;                              // 0xB88
    char _unk0xB89[0x27];
    char nBB0;                              // 0xBB0
};
struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x0000000140335510
    void* _unk0x00[1];
};
struct TargetingController
{
    bool SkillCanTarget(int);   // 0x00000001405E5950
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
struct bcRefCount
{
    ~bcRefCount();   // 0x0000000140743E70
    void* _unk0x00[1];
};
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct sub_0000000140743D70
{
    sub_0000000140743D70(void*);   // 0x0000000140743D70
    ~sub_0000000140743D70();   // 0x00000001407440A0
    void* _unk0x00[1];
};
struct sub_00000001415FBD30_Object
{
    char _unk0x00[0xC20];
    Object_140741A80 atC20[1];              // 0xC20
};

extern char g_0000000145C83C15[];   // 0x0000000145C83C15
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern unsigned char g_0000000145C83C16;   // 0x0000000145C83C16
extern char g_0000000145C841F8[];   // 0x0000000145C841F8
extern char g_0000000145C84178[];   // 0x0000000145C84178
extern char g_0000000145C842E8[];   // 0x0000000145C842E8
extern char g_000000014997CE08[];   // 0x000000014997CE08


void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0

static int sub_0000000140741EE0();
static int sub_0000000140744200(void* pArg1, void* pArg2);
void sub_0000000140744420(Object_140744420_1* pArg1, ...);
Object_140744710* sub_0000000140744710(void* pOwner, void* pFirst, void* pSecond);


// 0x000000014073F240
void sub_000000014073F240(Object_14073F240* pArg1)
{
#line 48 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillSelectButtonWidget.cpp"
    BC_ASSERT_SAY(pArg1->nD88 == 9, (&c0 = *(Object_140744420_2*)pArg1), "m_skillIconFilenamesCount == NUM_PLAYERCLASS + 1", "\"skillIconFilenames must have the filenames for each class' skill icon plus one for the common icon shared for all classes\"", Object_140744420 tLocal1; tLocal1.n00 = 9; return sub_0000000140743380(&site, (void*)"skillIconFilenames must have the filenames for each class' skill icon plus one for the common icon shared for all classes", &(&c0)->nD88, &tLocal1););
    sub_0000000140744820((Object_140744820*)pArg1, &pArg1->aC20[8]);
    pArg1->pC00 = sub_0000000140366710(pArg1, (void*)"SelectionBorder");
    pArg1->pBF0 = sub_00000001406994F0(pArg1, (void*)"QuantityText");
    pArg1->pBF8 = sub_00000001406994F0(pArg1, (void*)"HotkeyText");
    sub_00000001415D9E10((sub_00000001415FBD30_Object*)((Object_1415D9E10*)pArg1));
}

// 0x000000014073F310
void sub_000000014073F310(Object_14073F310_1* pArg1)
{
    int nLocal1 = sub_0000000140741EE0();
    unsigned char nLocal2 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : ((Object_14073F310*)GetGlobalInitParams())->n9CF;
    if (pArg1->nB88 && pArg1->nB88 != 3)
    {
        if (!nLocal1 && !UICanShow(3))
        {
            sub_00000001415DAAE0((Object_1415DAAE0*)pArg1);
        }
        else
        {
            sub_00000001415DAB10((D2ButtonWidgetStrc*)pArg1);
        }
        void* pLocal3 = 0;
        Object_14073F310_2 tLocal4;
        sub_000000014052F320(&tLocal4);
        void* pLocal5 = UnitGetControl(UnitGetControlIndex());
        if (pLocal5)
        {
            if (sub_0000000140336790())
            {
                sub_000000014051D4C0();
                bool nLocal6 = (sub_000000014051ED70() && sub_00000001405130C0((char*)sub_0000000140512880())) || pArg1->nD90;
                int nLocal7 = pArg1->nC18 + (nLocal6 ? 6 : 0);
                int nLocal8 = sub_00000001404D1570(nLocal7);
                int nLocal9 = sub_00000001404D1610(nLocal7);
                if (nLocal8 == 220 || nLocal8 == 219)
                {
                    nLocal8 = 359;
                }
                if (nLocal8 == -1)
                {
                    sub_0000000140740FA0((Object_140740FA0*)pArg1);
                    ((Interface_14073F310*)pArg1)->vf10(1);
                    sub_00000001415DA280((Object_1415DA280*)pArg1);
                    sub_0000000140530B20(&tLocal4);
                    return;
                }
                else
                {
                    if (sub_00000001409DC850(nLocal8))
                    {
                        sub_0000000140741020((Object_140741AD0*)pArg1, nLocal8);
                        ((Interface_14073F310*)pArg1)->vf10(1);
                        sub_00000001415DA280((Object_1415DA280*)pArg1);
                        sub_0000000140530B20(&tLocal4);
                        return;
                    }
                }
                pLocal3 = sub_00000001409D4A50(pLocal5, nLocal8, nLocal9);
                if (!pLocal3 || SkillsGetLevel((UNIT*)pLocal5, (Object_1409D5AE0*)pLocal3, 1, 0) <= 0)
                {
                    sub_0000000140528FD0(&tLocal4, &nLocal8);
                }
            }
            else
            {
                pLocal3 = pArg1->nB88 == 1 ? UNITS_GetLeftSkill((UNIT*)pLocal5) : UNITS_GetRightSkill((UNIT*)pLocal5);
            }
            sub_00000001407416D0(pArg1, pLocal5, (D2SkillStrc*)pLocal3);
            if (pLocal3 && SkillsGetLevel((UNIT*)pLocal5, (Object_1409D5AE0*)pLocal3, 1, 0) <= 0)
            {
                sub_00000001409D4AC0_Forward((UNIT*)pLocal5, sub_00000001409D54B0(pLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillSelectButtonWidget.cpp", 233), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillSelectButtonWidget.cpp", 233);
                if (sub_0000000140741450((Object_140741450*)pArg1, 0, 0))
                {
                    SKILLS_SetLeftActiveSkill((UNIT*)pLocal5, 0, -1);
                    pLocal3 = UNITS_GetLeftSkill((UNIT*)pLocal5);
                }
                else
                {
                    SKILLS_SetRightActiveSkill((UNIT*)pLocal5, 0, -1);
                    pLocal3 = UNITS_GetRightSkill((UNIT*)pLocal5);
                }
            }
        }
        sub_0000000140740770((Object_140740770*)pArg1, pLocal3, (unsigned char)sub_0000000140741450((Object_140741450*)pArg1, pLocal3, pArg1->nB88));
        if (sub_00000001407440D0(&tLocal4))
        {
            pArg1->nC08 = ((Object_14073F310_3*)sub_00000001407440F0(&tLocal4))->n00;
            sub_0000000140741A80((sub_00000001415FBD30_Object*)pArg1, SKILLS_GetClassIdFromSkillId(nLocal2, pArg1->nC08));
            D2SkillsTxt* pLocal10 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal2, pArg1->nC08);
            if (pLocal10)
            {
                Object_14073F310_5* pLocal11 = (Object_14073F310_5*)sub_000000014038E6C0(nLocal2, pLocal10->n00);
                if (pLocal11)
                {
                    sub_0000000140741AD0((Object_140741AD0*)pArg1, (unsigned char)pLocal11->n06, pLocal11->n06 + 1);
                }
            }
        }
        sub_0000000140530B20(&tLocal4);
    }
    else
    {
        void* pLocal12 = UnitGetControl(UnitGetControlIndex());
        if (pLocal12)
        {
            void* pLocal13 = sub_00000001409D4A50(pLocal12, pArg1->nC08, pArg1->nC0C);
            if (pLocal13)
            {
                sub_00000001407416D0(pArg1, pLocal12, (D2SkillStrc*)pLocal13);
            }
        }
    }
    ((Interface_14073F310*)pArg1)->vf10(pArg1->nC08 == -1 && pArg1->nC18 == -1 ? false : true);
    sub_00000001415DA280((Object_1415DA280*)pArg1);
}

// 0x000000014073F8F0
void sub_000000014073F8F0(D2UIWidgetStrc* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (pLocal1 && (sub_00000001415E72B0(pArg1) || sub_00000001415E72F0(pArg1)))
    {
        Object_14073F8F0 tLocal2;
        sub_0000000140444460(&tLocal2);
        if (sub_00000001409DC850(pArg1->nC08))
        {
            int nLocal3 = 1;
            sub_00000001406A28F0(&tLocal2, &nLocal3);
        }
        else
        {
            Object_1409D5AE0* pLocal4 = (Object_1409D5AE0*)sub_00000001409D4A50(pLocal1, pArg1->nC08, pArg1->nC0C);
            if (pLocal4)
            {
                int nLocal5 = SkillsGetLevel(pLocal1, pLocal4, 1, 0);
                sub_00000001406A28F0(&tLocal2, &nLocal5);
            }
        }
        Object_14038FF10* pLocal6 = (Object_14038FF10*)UISystem::GetPanel("ButtonBindingModal");
        if (sub_00000001406A37A0(&tLocal2) && (!pLocal6 || !sub_000000014038FF10(pLocal6)))
        {
            int nLocal7 = pArg1->nC14;
            int nLocal8 = pArg1->nC10;
            int nLocal9 = *(int*)sub_00000001406A3800(&tLocal2);
            int nLocal10 = pArg1->nC08;
            Buffer tLocal11;
            sub_0000000140849740(&tLocal11, pLocal1, nLocal10, nLocal9, nLocal8, nLocal7);
            Object_14073F8F0_1 tLocal12;
            sub_000000014040DFB0(&tLocal12);
            tLocal12.nA0 = pArg1->nC14;
            tLocal12.n138 = pArg1->nB38;
            Object_14073F8F0_2 tLocal13;
            sub_000000014069E3F0(pArg1, &tLocal13);
            float fLocal14 = (float)pArg1->nD8C;
            tLocal13.n04 += (int)(fLocal14 * sub_000000014069E380((Object_14069E330*)pArg1));
            Object_14073F8F0_2 tLocal15;
            tLocal15 = tLocal13;
            void* pLocal16 = c_str(&tLocal11);
            Object_14073F8F0_2 tLocal17;
            tLocal17 = tLocal15;
            sub_000000014158FB40(pLocal16, &tLocal17, &tLocal12, g_0000000145C83C15);
            ((void(*)(Buffer&))FreeBuffer)(tLocal11);
        }
        sub_0000000140446210(&tLocal2);
    }
    sub_00000001415DA730(pArg1);
}

// 0x000000014073FC00
void sub_000000014073FC00(Object_1407406B0* pArg1, Object_14073FC00* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_14073FC00* pLocal2 = pArg2;
    Object_14073FC00_1 tLocal3;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680_Arg(&tLocal3, (void*)"InputMessage", (void*)12)))
    {
        Object_14073FC00_2 tLocal4;
        void* pLocal5;
        if ((pLocal5 = &pArg2->n88, sub_00000001403670A0(pLocal5, sub_000000014035B680_Arg(&tLocal4, (void*)"BindingDown", (void*)11))) && ((Object_1407406B0_in3FC00*)pArg1)->nB88 == 0)
        {
            if (sub_00000001415E72B0(((Object_1407406B0_in3FC00*)pArg1)))
            {
                int nLocal6;
                if (sub_00000001407406B0((Object_1407406B0*)((Object_1407406B0_in3FC00*)pArg1), (nLocal6 = *(int*)sub_0000000140699560(pArg2), sub_00000001404D2280(nLocal6))))
                    sub_000000014158F900();
                return;
            }
        }
        else if (((Object_1407406B0_in3FC00*)pArg1)->nB88 == 3)
        {
            Object_14073FC00_3 tLocal7;
            Object_14073FC00_4 tLocal8;
            void* pLocal9;
            void* pLocal10;
            int nLocal11;
            if (((pLocal10 = &pArg2->n88, sub_00000001403670A0(pLocal10, sub_000000014035B680_Arg(&tLocal8, (void*)"BindingDown", (void*)11))) || (pLocal9 = &pArg2->n88, sub_00000001403670A0(pLocal9, sub_000000014035B680_Arg(&tLocal7, (void*)"BindingUp", (void*)9)))) && ((Object_1407406B0_in3FC00*)pArg1)->nD94 == (nLocal11 = *(int*)sub_0000000140699560(pArg2), sub_00000001404D2280(nLocal11)))
            {
                ((Object_1407406B0_in3FC00*)pArg1)->bD98 = !((Object_1407406B0_in3FC00*)pArg1)->bD98;
                nLocal1 = 1;
            }
            if (sub_00000001415E72B0(((Object_1407406B0_in3FC00*)pArg1)))
                nLocal1 = 1;
        }
    }
    if (!nLocal1)
        sub_00000001415DA800(((Object_1407406B0_in3FC00*)pArg1), pArg2);
}

// 0x000000014073FE60
void sub_000000014073FE60(Object_14073FE60* pArg1)
{
    if (sub_0000000140336790() || pArg1->nB88 == 3)
        return;
    if (pArg1->nB88 == 0)
    {
        int nLocal1 = pArg1->nC0C;
        int nLocal2 = pArg1->nC08;
        UNIT* pLocal3 = UnitGetControl(UnitGetControlIndex());
        D2SkillStrc* pLocal4 = (D2SkillStrc*)sub_00000001409D4A50(pLocal3, nLocal2, nLocal1);
        if (!pLocal4)
            return;
        int nLocal5;
        if (pArg1->nC0C != -1 && SKILLS_GetSkillInfo(pLocal4, nullptr, nullptr, nullptr, &nLocal5) && nLocal5 <= 0)
            return;
        int nLocal6 = sub_0000000140741EE0();
#line 474 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillSelectButtonWidget.cpp"
        if (BC_VERIFIED(nLocal6 != 0, "targetSide != SkillSelectButtonSide::None"))
        {
            int nLocal7 = pArg1->nC08;
            if (nLocal6 == 1)
                nLocal7 |= 0x80000000;
            MSG_SendTwoDwords(60, nLocal7, pArg1->nC0C);
            sub_00000001404035E0(3, 0);
        }
        return;
    }
    int nLocal8 = sub_0000000140741EE0();
    if (nLocal8 == pArg1->nB88)
    {
        sub_00000001404035E0(3, 0);
        return;
    }
    PropertyStore* pLocal9 = UISystem::GetPropertyStore();
    sub_00000001404DCB70(pLocal9, 0x7D8F57E3857C067D, pArg1->nB88);
    if (nLocal8 == 0 && !sub_00000001404035B0(3, 0))
    {
        PropertyStore* pLocal10 = UISystem::GetPropertyStore();
        sub_000000014055F4C0(pLocal10, (void*)0x7D8F57E3857C067D);
    }
}

// 0x0000000140740060
void* sub_0000000140740060()
{
#line 34 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillSelectButtonWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(("ButtonWidget")[0] == '\0' || sub_00000001415A73B0((void*)"ButtonWidget"), "(\"ButtonWidget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"ButtonWidget\")", "TypeDesc for base type '" "ButtonWidget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "side", 5, 2952, TYPE_OF("SkillSelectButtonSide"), 4, -1, -1 },
        { "skillButton", 5, 3096, TYPE_OF("SKILL_BUTTON"), 4, -1, -1 },
        { "normalTint", 4, 2956, TYPE_OF("Color"), 16, -1, -1 },
        { "auraTint", 4, 2972, TYPE_OF("Color"), 16, -1, -1 },
        { "notEnoughManaTint", 4, 2988, TYPE_OF("Color"), 16, -1, -1 },
        { "cooldownTint", 4, 3004, TYPE_OF("Color"), 16, -1, -1 },
        { "inTownTint", 4, 3020, TYPE_OF("Color"), 16, -1, -1 },
        { "invalidTint", 4, 3036, TYPE_OF("Color"), 16, -1, -1 },
        { "skillIconFilenames", TYPE_NONE(3), 3104, nullptr, 40, 9, 3464 },
        { "tooltipPadding", TYPE_NONE(0), 3468, nullptr, 4, -1, -1 },
        { "alwaysGetAlt", TYPE_NONE(1), 3472, nullptr, 1, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000140743D70 s_tType((void*)s_aFields);
    return &s_tType;
}

// 0x00000001407406B0
bool sub_00000001407406B0(Object_1407406B0* pArg1, int nArg2)
{
    bool bLocal1 = false;
    if (nArg2 >= 0 && sub_0000000140741610(pArg1->nC08))
    {
        bool bLocal2 = sub_0000000140741450((Object_140741450*)pArg1, nullptr, 0);
        void* pLocal3 = sub_000000014051D4C0();
        int nLocal4 = pArg1->nC08;
        if (sub_000000014051EE80(pLocal3, nLocal4))
            bLocal2 = true;
        sub_00000001404D13B0(nArg2, bLocal2, (int)(pArg1->nC08), pArg1->nC0C);
        bLocal1 = true;
    }
    return bLocal1;
}

// 0x0000000140740770
bool sub_0000000140740770(Object_140740770* pArg1, void* pArg2, unsigned char nArg3)
{
    pArg1->nC08 = -1;
    pArg1->nC0C = -1;
    pArg1->nC10 = 0;
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (!pLocal1 || !pArg2)
    {
        void* pLocal2 = &pArg1->n680;
        ((void(*)(Object_140744860*, Object_140740770_1))sub_0000000140744860)((Object_140744860*)pLocal2, *(Object_140740770_1*)(&pArg1->nBDC));
        int nX = (((Object_140740770_2*)sub_0000000140618580((Object_140618580*)(&pArg1->n7E8), (Object_140618580_1*)(&pArg1->n7EC)))->n00);
        int nY = (((Object_140740770_3*)bcMax((int*)(&pArg1->n7E8), (int*)(&pArg1->n7EC)))->n00);
        sub_0000000140741AD0((Object_140741AD0*)pArg1, nX, nY);
        sub_0000000140741C40((Object_140741C40*)pArg1);
        return false;
    }
    D2SkillsTxt* pLocal5 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecordFromSkill(pArg2);
    if (!pLocal5)
    {
#line 547 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillSelectButtonWidget.cpp"
        BC_ASSERT_WITH(false, "false", "\"Skill has no associated data!\"", sub_0000000140742F70, "Skill has no associated data!", &pArg2);
        return false;
    }
    unsigned char nLocal6 = UnitGetGameVersion((UNIT const*)pLocal1);
    Object_140740770_9* pLocal7 = (Object_140740770_9*)sub_000000014038E6C0(nLocal6, pLocal5->n00);
    if (!pLocal7)
    {
#line 556 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillSelectButtonWidget.cpp"
        BC_ASSERT_WITH(false, "false", "\"Skill has no associated description!\"", sub_00000001407430D0, "Skill has no associated description!", &pArg2);
        return false;
    }
    int nLocal8 = sub_000000014070C7A0((UNIT*)pLocal1, pArg2);
    Object_140740770_1 tLocal9;
    switch (nLocal8)
    {
    case 0:
        tLocal9 = *(Object_140740770_1*)(&pArg1->nB8C);
        pArg1->nC14 = 0;
        break;
    case 1:
        tLocal9 = *(Object_140740770_1*)(&pArg1->nBAC);
        pArg1->nC14 = 1;
        break;
    case 6:
        tLocal9 = *(Object_140740770_1*)(&pArg1->nB9C);
        pArg1->nC14 = 0;
        break;
    case 8:
        tLocal9 = *(Object_140740770_1*)(&pArg1->nBBC);
        pArg1->nC14 = 1;
        break;
    case 2:
    case 3:
    case 4:
    case 7:
    case 9:
        tLocal9 = *(Object_140740770_1*)(&pArg1->nBDC);
        pArg1->nC14 = 1;
        break;
    default:
#line 591 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillSelectButtonWidget.cpp"
        BC_ASSERT_WITH(false, "false", "\"Unhandled skill status\"", sub_0000000140742E00, "Unhandled skill status", &pArg2, &nLocal8);
        return false;
    }
    if (pArg1->nB88 && !(((unsigned char*)&pLocal5->anFlags)[1] & ((int*)gdwBitMasks)[0]))
    {
        void* pLocal10 = UnitGetRoom((UNIT*)pLocal1);
        if (pLocal10 && DungeonTestRoomTown((Room*)pLocal10))
        {
            tLocal9 = *(Object_140740770_1*)(&pArg1->nBCC);
            pArg1->nC14 = 1;
        }
    }
    int nLocal11 = -1;
    if (!SKILLS_GetSkillInfo((D2SkillStrc*)pArg2, &nLocal11, 0, 0, &pArg1->nC10))
    {
        pArg1->nC10 = sub_00000001409D7780(pArg2);
    }
    int nLocal12 = pLocal5->n00;
    sub_0000000140741C40((Object_140741C40*)pArg1);
    if (pArg1->pBF8)
    {
        int nLocal13 = sub_00000001404D2370(nArg3, nLocal12, nLocal11);
        bool nLocal14 = nLocal13 >= 0;
        ((Interface_140740770*)pArg1->pBF8)->vf10((unsigned char)nLocal14);
        if (nLocal14)
        {
            pArg1->nD94 = nLocal13;
            Object_140740770_6 tLocal15;
            sub_0000000140339830(&tLocal15);
            if (sub_0000000140336790())
            {
                if (UISystem::GetRenderingToHD())
                {
                    Object_140740770_7 tLocal16;
                    String_000000014005D040(&tLocal15, sub_000000014051EA30(&tLocal16, nLocal13, 1));
                    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal16));
                }
            }
            else
            {
                int nLocal17 = sub_00000001404D22C0(nLocal13);
                nLocal14 = sub_00000001404D5820(nLocal17, 1);
                if (nLocal14)
                {
                    sub_0000000140387B90((LootFilterString*)(&tLocal15), sub_00000001404D5900(nLocal17, 1, 1));
                }
                else
                {
                    nLocal14 = sub_00000001404D5820(nLocal17, 0);
                    sub_0000000140387B90((LootFilterString*)(&tLocal15), sub_00000001404D5900(nLocal17, 0, 1));
                }
            }
            ((Interface_140740770*)pArg1->pBF8)->vf10((unsigned char)nLocal14);
            if (nLocal14)
            {
                void* pLocal18 = pArg1->pBF8;
                Object_140740770_8 tLocal19;
                ((sub_00000001403C03E0_Pair*)(&tLocal15))->Make(&tLocal19);
                sub_00000001415D8460((Object_1415D8460_1*)pLocal18, &tLocal19);
            }
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal15));
        }
        else
        {
            pArg1->nD94 = -1;
        }
    }
    pArg1->nC08 = nLocal12;
    pArg1->nC0C = nLocal11;
    sub_0000000140741A80((sub_00000001415FBD30_Object*)pArg1, SKILLS_GetClassIdFromSkillId(nLocal6, pArg1->nC08));
    sub_0000000140741AD0((Object_140741AD0*)pArg1, (unsigned char)pLocal7->n06, pLocal7->n06 + 1);
    void* pLocal20 = &pArg1->n680;
    ((void(*)(Object_140744860*, Object_140740770_1))sub_0000000140744860)((Object_140744860*)pLocal20, tLocal9);
    return true;
}

// 0x0000000140740F40
void* sub_0000000140740F40(Object_140740F40* pArg1)
{
    int nLocal1 = pArg1->nC0C;
    int nLocal2 = pArg1->nC08;
    UNIT* pLocal3 = UnitGetControl(UnitGetControlIndex());
    return sub_00000001409D4A50(pLocal3, nLocal2, nLocal1);
}

// 0x0000000140740FA0
void sub_0000000140740FA0(Object_140740FA0* pArg1)
{
    if (pArg1->pBF0)
        pArg1->pBF0->Slot10(0);
    ((void*(*)(void*, int))sub_0000000140741A80)(pArg1, 8);
    sub_0000000140741AD0((Object_140741AD0*)pArg1, 0, 1);
}

// 0x0000000140741020
void sub_0000000140741020(Object_140741AD0* pArg1, int nArg2)
{
    ((Object_140741AD0_in41020*)pArg1)->nC08 = nArg2;
    ((Object_140741AD0_in41020*)pArg1)->nC0C = -1;
    ((void*(*)(void*, int))sub_0000000140741A80)(((Object_140741AD0_in41020*)pArg1), 8);
    ((Object_140741AD0_in41020*)pArg1)->nC10 = 0;
    UNIT* pLocal1;
    switch (nArg2)
    {
    case 359:
        sub_0000000140741AD0((Object_140741AD0*)((Object_140741AD0_in41020*)pArg1), 18, 19);
        pLocal1 = UnitGetControl(UnitGetControlIndex());
        if (pLocal1)
        {
            void* pLocal2 = sub_00000001409D4A50(pLocal1, 219, -1);
            if (pLocal2)
            {
                int nLocal3 = sub_00000001409D7780(pLocal2);
                int nLocal4 = ((Object_140741AD0_in41020*)pArg1)->nC10;
                ((Object_140741AD0_in41020*)pArg1)->nC10 = nLocal4 + nLocal3;
            }
            void* pLocal5 = sub_00000001409D4A50(pLocal1, 220, -1);
            if (pLocal5)
            {
                int nLocal6 = sub_00000001409D7780(pLocal5);
                int nLocal7 = ((Object_140741AD0_in41020*)pArg1)->nC10;
                ((Object_140741AD0_in41020*)pArg1)->nC10 = nLocal7 + nLocal6;
            }
        }
        break;
    case 357:
        sub_0000000140741AD0((Object_140741AD0*)((Object_140741AD0_in41020*)pArg1), 20, 21);
        break;
    case 358:
        sub_0000000140741AD0((Object_140741AD0*)((Object_140741AD0_in41020*)pArg1), 22, 23);
        break;
    case 360:
        sub_0000000140741AD0((Object_140741AD0*)((Object_140741AD0_in41020*)pArg1), 24, 25);
        break;
    case 361:
        sub_0000000140741AD0((Object_140741AD0*)((Object_140741AD0_in41020*)pArg1), 30, 31);
        break;
    case 362:
        sub_0000000140741AD0((Object_140741AD0*)((Object_140741AD0_in41020*)pArg1), 32, 33);
        break;
    case 363:
        sub_0000000140741AD0((Object_140741AD0*)((Object_140741AD0_in41020*)pArg1), 34, 35);
        break;
    case 364:
        sub_0000000140741AD0((Object_140741AD0*)((Object_140741AD0_in41020*)pArg1), 36, 37);
        break;
    case 370:
        sub_0000000140741AD0((Object_140741AD0*)((Object_140741AD0_in41020*)pArg1), 38, 39);
    }
    sub_0000000140741C40((Object_140741C40*)((Object_140741AD0_in41020*)pArg1));
    bool bLocal8 = false;
    if (nArg2 == 359)
    {
        UNIT* pLocal9 = UnitGetControl(UnitGetControlIndex());
        ROOM* pLocal10 = UnitGetRoom(pLocal9);
        bLocal8 = ((Object_140741AD0_in41020*)pArg1)->nC10 == 0 || pLocal10 && DungeonTestRoomTown((Room*)pLocal10);
    }
    TargetingController* pLocal11 = (TargetingController*)sub_00000001403A8AB0(sub_000000014051D4C0());
    Object_140741020 tLocal12;
    if (!pLocal11->SkillCanTarget(nArg2) || bLocal8)
    {
        tLocal12 = ((Object_140741AD0_in41020*)pArg1)->tBDC;
        ((Object_140741AD0_in41020*)pArg1)->nC14 = 1;
    }
    else
    {
        tLocal12 = ((Object_140741AD0_in41020*)pArg1)->tB8C;
        ((Object_140741AD0_in41020*)pArg1)->nC14 = 0;
    }
    Object_140744860* pLocal13 = (Object_140744860*)(&((Object_140741AD0_in41020*)pArg1)->n680);
    ((void(*)(Object_140744860*, Object_140744860_Arg2))sub_0000000140744860)(pLocal13, *(Object_140744860_Arg2*)(&tLocal12));
}

// 0x0000000140741450
bool sub_0000000140741450(Object_140741450* pArg1, void* pArg2, int nArg3)
{
    if (sub_0000000140336790() && (pArg1->nC08 == 358 || pArg1->nC08 == 357 || pArg1->nC08 == 370))
        return true;
    nArg3 = nArg3 == 0 ? sub_0000000140741EE0() : nArg3;
    bool bLocal1 = nArg3 == 1;
    if (sub_0000000140336790() && (pArg2 || pArg1->nC08 != -1))
    {
        void* pLocal2;
        if (pArg2)
            pLocal2 = pArg2;
        else
        {
            int nLocal3 = pArg1->nC0C;
            int nLocal4 = pArg1->nC08;
            UNIT* pLocal5 = UnitGetControl(UnitGetControlIndex());
            pLocal2 = sub_00000001409D4A50(pLocal5, nLocal4, nLocal3);
        }
        pArg2 = pLocal2;
        Object_140741450_1* pLocal6 = pArg2 ? (Object_140741450_1*)SKILLS_GetSkillsTxtRecordFromSkill(pArg2) : nullptr;
        if (pLocal6)
            bLocal1 = pLocal6->an24[3] & gdwBitMasks[6] ? true : false;
    }
    return bLocal1;
}

// 0x0000000140741610
bool sub_0000000140741610(int nArg1)
{
    bool bLocal1 = nArg1 != -1;
    if (sub_0000000140336790())
    {
        bLocal1 = bLocal1 && nArg1 != 218 && nArg1 != 217;
        bLocal1 = bLocal1 && nArg1 != 220 && nArg1 != 219;
    }
    return bLocal1;
}

// 0x00000001407416D0
void sub_00000001407416D0(void* pArg1, void* pArg2, D2SkillStrc* pArg3)
{
    if (!pArg3 || ((*(Object_1407416D0**)&pArg3->pSkillsTxt)->n34 != 2 && (*(Object_1407416D0**)&pArg3->pSkillsTxt)->n34 != 3))
    {
        return;
    }
    int nLocal1 = sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillSelectButtonWidget.cpp", 72);
    int nLocal2 = 0;
    unsigned char nLocal3 = (*(Object_1407416D0**)&pArg3->pSkillsTxt)->a24[2] & ((int*)gdwBitMasks)[0] ? true : false;
    bool nLocal4 = (short)((unsigned short*)(&(*(Object_1407416D0**)&pArg3->pSkillsTxt)->a44[0]))[0] > 0 || (short)((unsigned short*)(&(*(Object_1407416D0**)&pArg3->pSkillsTxt)->a38[0]))[0] > 0;
    if (((UISystem::GetRenderingToHD() && sub_0000000142A47E70((Object_142A47E70*)sub_00000001404522B0())) || nLocal1 == 2 || nLocal1 == 4) && !nLocal3 && nLocal4 && sub_00000001409D8560(pArg2, pArg3))
    {
        void* pLocal5 = UnitGetInventoryEx((UNIT*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillSelectButtonWidget.cpp", 85);
        if (pLocal5)
        {
            void* pLocal6 = INVENTORY_GetLeftHandWeapon((Object_140A6CA10*)pLocal5);
            void* pLocal7 = sub_0000000140A6C8B0(pLocal5, 5);
            if (pLocal6 == pLocal7)
            {
                pLocal7 = sub_0000000140A6C8B0(pLocal5, 4);
            }
            if (pLocal6 && pLocal7 && ((*(Object_1407416D0**)&pArg3->pSkillsTxt)->n34 == 2 || (*(Object_1407416D0**)&pArg3->pSkillsTxt)->n34 == 3))
            {
                if (ITEMS_GetAmmoType((UNIT*)pLocal6) && sub_0000000140A45FC0(pLocal7))
                {
                    nLocal2 = StatsGetCurrentStat((UNIT*)pLocal7, 70, 0);
                }
                else
                {
                    if (ITEMS_GetAmmoType((UNIT*)pLocal7) && sub_0000000140A45FC0(pLocal6))
                    {
                        nLocal2 = StatsGetCurrentStat((UNIT*)pLocal6, 70, 0);
                    }
                }
            }
            if (!nLocal2 && (*(Object_1407416D0**)&pArg3->pSkillsTxt)->n34 == 2)
            {
                Object_1407416D0_4 tLocal8 = {};
                switch (nLocal1)
                {
                case 4:
                {
                    if (pLocal7)
                    {
                        nLocal2 = sub_0000000140744200(&tLocal8, pLocal7);
                    }
                    break;
                }
                case 140:
                {
                    if (pLocal6 && pLocal7)
                    {
                        int nLocal9 = sub_0000000140744200(&tLocal8, pLocal7);
                        int nLocal10 = sub_0000000140744200(&tLocal8, pLocal6);
                        nLocal2 = ((Object_1407416D0_5*)sub_0000000140618580((Object_140618580*)(&nLocal10), (Object_140618580_1*)(&nLocal9)))->n00;
                    }
                    break;
                }
                default:
                {
                    if (pLocal6)
                    {
                        nLocal2 = sub_0000000140744200(&tLocal8, pLocal6);
                        break;
                    }
                    if (pLocal7)
                    {
                        nLocal2 = sub_0000000140744200(&tLocal8, pLocal7);
                    }
                }
                }
            }
        }
    }
    sub_00000001409D77E0(pArg3, nLocal2);
}

// 0x0000000140741A80
void sub_0000000140741A80(sub_00000001415FBD30_Object* pArg1, int nArg2)
{
    sub_0000000140744820((Object_140744820*)pArg1, &pArg1->atC20[nArg2]);
    sub_00000001415D9E10(pArg1);
}

// 0x0000000140741AD0
void sub_0000000140741AD0(Object_140741AD0* pArg1, int nArg2, int nArg3)
{
    void* pLocal1;
    Object_140385240* pLocal2 = (Object_140385240*)(&pLocal1);
    void* pLocal3 = sub_0000000140385240(pLocal2, g_0000000145C83C16);
    void* pLocal4;
    Object_140385240* pLocal5 = (Object_140385240*)(&pLocal4);
    void* pLocal6 = sub_0000000140385240(pLocal5, g_0000000145C83C16);
    sub_00000001415DAFF0((D2UIWidgetStrc*)pArg1, nArg2, nArg3, pLocal6, pLocal3);
    void* pLocal7 = sub_000000014051D4C0();
    int nLocal8 = UnitGetControlIndex();
    int nLocal9 = sub_000000014051FFE0(pLocal7, (unsigned int)nLocal8);
    if (nLocal9 >= 6)
        nLocal9 -= 6;
    if (pArg1->nC18 != -1 && nLocal9 == pArg1->nC18 || pArg1->nD98)
        sub_00000001415DB1B0(pArg1);
    if (pArg1->pC00)
    {
        Object_1415B7850* pLocal10 = pArg1->pC00;
        sub_00000001415B7850(pLocal10, sub_0000000140741EE0() == pArg1->nB88 ? 1 : 0);
    }
}

// 0x0000000140741C40
void* sub_0000000140741C40(Object_140741C40* pArg1)
{
    if (pArg1->pBF0)
    {
        pArg1->pBF0->Slot10(pArg1->nC10 > 0 ? true : false);
        if (pArg1->nC10 > 0)
        {
            void* pLocal1 = sub_00000001407447A0((Object_1407447A0*)(pArg1->pBF0));
            int nLocal2 = pArg1->nC10;
            return sub_00000001404109E0(pLocal1, (void*)"%d", nLocal2);
        }
    }
}

// 0x0000000140741D10
void* sub_0000000140741D10()
{
    static Container_140743CD0 s_t149E8D9C0({ Element_140742B10((const Text5*)"none", 0), Element_140742B10((const Text5*)"left", 1), Element_140742B10((const Text6*)"right", 2), Element_140742B10((const Text5*)"bind", 3) }, (void*)8, Extra1_140743CD0(), Extra2_140743CD0(), Extra3_140743CD0());
    return &s_t149E8D9C0;
}

// 0x0000000140741EE0
static int sub_0000000140741EE0()
{
    PropertyStore* pLocal1 = UISystem::GetPropertyStore();
    return sub_0000000140743640(pLocal1, (void*)0x7D8F57E3857C067D);
}

// 0x0000000140743EA0
float sub_0000000140743EA0(Object_1415E6640* pArg1)
{
    pArg1->p00 = g_0000000145C841F8;
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->nB40));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->nB08));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->nAE0));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->nA90));
    ((float(*)(void*))sub_0000000140744050)(&pArg1->n818);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n7C0));
    ((float(*)(void*))sub_0000000140743F90)(&pArg1->n680);
    sub_0000000140356B90((Object_140356B90*)(&pArg1->n558));
    return sub_00000001415E6640(pArg1);
}

// 0x0000000140743F90
void sub_0000000140743F90(Object_140743F90* pArg1)
{
    pArg1->p00 = g_0000000145C84178;
    sub_00000001415B67F0(&pArg1->n130);
    ((SharedRef_1407E4300*)(&pArg1->n108))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((bcRefCount*)pArg1)->bcRefCount::~bcRefCount();
}

// 0x0000000140743FF0
void sub_0000000140743FF0(Object_1415E6640* pArg1)
{
    ((Object_1415E6640_in43FF0*)pArg1)->p00 = g_0000000145C842E8;
    VectorDestructorIterator((long long)(&((Object_1415E6640_in43FF0*)pArg1)->nC20), 40, 9, (void(*)(void*))(void*)((void(*)(Buffer&))FreeBuffer));
    sub_0000000140743EA0((Object_1415E6640*)((Object_1415E6640_in43FF0*)pArg1));
}

// 0x0000000140744050
void sub_0000000140744050(S* p)
{
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)&p->n200);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)&p->n88);
    sub_00000001415B0190(p);
}

// 0x0000000140744200
static int sub_0000000140744200(void* pArg1, void* pArg2)
{
    if (ITEMS_CheckIfThrowable(pArg2) && ITEMS_CheckIfStackable((UNIT*)pArg2))
    {
        return StatsGetCurrentStat((UNIT*)pArg2, 70, 0);
    }
    return 0;
}

// 0x0000000140744420
void sub_0000000140744420(Object_140744420_1* pArg1, ...)
{
    Object_140744420 tLocal1;
    tLocal1.n00 = 9;
    sub_0000000140743380(g_000000014997CE08, (void*)"skillIconFilenames must have the filenames for each class' skill icon plus one for the common icon shared for all classes", &pArg1->p00->nD88, &tLocal1);
}

// 0x0000000140744710
Object_140744710* sub_0000000140744710(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_140744710(pFirst, pSecond);
}

// 0x0000000140744780
bool sub_0000000140744780(Object_140744780* pArg1)
{
    return pArg1->b458;
}

// 0x00000001407447A0
void* sub_00000001407447A0(Object_1407447A0* pArg1)
{
    return pArg1->n1F6 && pArg1->n1F7 ? &pArg1->n200 : &pArg1->n88;
}

// 0x0000000140744820
void* sub_0000000140744820(Object_140744820* pArg1, void* pArg2)
{
    return Erase(&pArg1->n7C0, pArg2);
}

// 0x0000000140744860
void sub_0000000140744860(Object_140744860* pArg1, Object_140744860_1* pArg2)
{
    pArg1->t9C = *pArg2;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x00000001407444E0, 0x0000000140744550, 0x00000001407445C0, 0x0000000140744630
