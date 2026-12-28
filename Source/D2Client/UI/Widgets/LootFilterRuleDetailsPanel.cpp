// Source/D2Client/UI/Widgets/LootFilterRuleDetailsPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 36 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2UI/UISystem.h"
#include "intrin.h"
#include "D2Client/WidgetsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_CAPTURES(...) __VA_ARGS__
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001406A2A40(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct D2ButtonWidgetStrc;
struct D2RLoadingStrc;
struct D2UIWidgetStrc;
struct Handler_1406013D0;
struct Object_140356B90;
struct Object_140384120_1;
struct Object_140384160_in2DED0;
struct Object_14038FF10;
struct Object_14072C2D0;
struct Object_14074C0B0;
struct Object_1408C77A0_3;
struct Object_140F86460;
struct Object_140FC36C0;
struct Object_1415B01F0;
struct Object_1415B5BF0;
struct Object_1415B6180;
struct Object_1415DAAE0;
struct Object_1415EB980;
struct Object_1415EC9C0;
struct Object_141614900;
struct Object_1416872D0;
struct Object_143EF3760;
struct Object_143F2CF10;
struct Object_143F2CF10_1;
struct Object_143F2D1F0;
struct Object_143F2D1F0_1;
struct Object_143F2D300;
struct Object_143F2D300_1;
struct Object_143F2D3A0;
struct Object_143F2D710;
struct Object_143F2D710_1;
struct Object_143F2D710_2;
struct Object_143F2D710_3;
struct Object_143F2D9F0;
struct Object_143F2D9F0_1;
struct Object_143F2D9F0_2;
struct Object_143F2DB90;
struct Object_143F2DDE0;
struct Object_143F2DDE0_in2DBF0;
struct Object_143F2DED0;
struct Object_143F2DED0_1;
struct Object_143F2E080;
struct Object_143F2E080_1;
struct Object_143F2E080_2;
struct Object_143F2E1B0;
struct Object_143F2E240;
struct Object_143F2E280;
struct Object_143F2E280_1;
struct Object_143F2E3A0;
struct Object_143F2E3A0_1;
struct Object_143F2E3A0_2;
struct Object_143F2E3A0_3;
struct Object_143F2E570;
struct Object_143F2E570_1;
struct Object_143F2E570_2;
struct Object_143F2E570_3;
struct Object_143F2E570_4;
struct Object_143F2E710;
struct Object_143F2E710_1;
struct Object_143F2E710_2;
struct Object_143F2E710_3;
struct Object_143F2E810;
struct Object_143F2E850;
struct Object_143F2EA10;
struct Object_143F2EBB0;
struct Object_143F2EBB0_1;
struct Object_143F2F820;
struct Object_143F2F820_1;
struct Object_143F30430;
struct Object_143F30430_Arg2;
struct Object_143F30430_Arg3;
struct Object_143F30600;
struct Object_143F30600_1;
struct Object_143F31300;
struct Object_143F31890;
struct Object_143F31900;
struct Object_143F31FD0;
struct Object_143F31FD0_in30430;
struct Object_143F328C0;
struct Object_143F32AB0;
struct Object_143FB36B0;
struct Object_143FB37C0;
struct Object_143FB50D0;
struct Owner_00000001413418C0;
struct Reported;
struct S;
struct SharedPtr_141472710;
struct StringView_1406013D0;
struct Tagged14005F1C0;
struct Widget;
struct sub_0000000140384160_Arg;
struct sub_00000001403C03E0_Pair;
struct sub_00000001415FBD30_Object;
struct sub_0000000149E89E30_Static;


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
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_140384160_in2DED0
{
    Object_140384160_in2DED0(void*);   // 0x0000000140384160
    Object_140384160_in2DED0(const Object_140384160_in2DED0&);
    short _unk0x00[5];
};
struct Object_140F86460
{
    void* sub_0000000140F86460();   // 0x0000000140F86460
    void* _unk0x00[1];
};
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x84];
    unsigned char n8C;                      // 0x8C
    char _unk0x8D[0xDB];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x7];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x7];
    unsigned char n178;                     // 0x178
    char _unk0x179[0x257];
    void* p3D0;                             // 0x3D0
    void* p3D8;                             // 0x3D8
    void* p3E0;                             // 0x3E0
    void* p3E8;                             // 0x3E8
    void* p3F0;                             // 0x3F0
    unsigned char n3F8;                     // 0x3F8
    char _unk0x3F9[0x3];
    int n3FC;                               // 0x3FC
};
struct Object_143F2CF10
{
    char _unk0x00[0x168];
    unsigned char n168;                 // 0x168
    char _unk0x169[0xF];
    unsigned char n178;                 // 0x178
    char _unk0x179[0x257];
    void* p3D0;                         // 0x3D0
    void* p3D8;                         // 0x3D8
    void* p3E0;                         // 0x3E0
    void* p3E8;                         // 0x3E8
    void* p3F0;                         // 0x3F0
};
struct Object_143F2CF10_1
{
    void* _unk0x00[3];
};
struct Object_143F2D1F0
{
    char _unk0x00[0x90];
};
struct Object_143F2D1F0_1
{
    char _unk0x00[0x90];
};
struct Object_143F2D300
{
    char _unk0x00[0x3E8];
    void* p3E8;                         // 0x3E8
};
struct Object_143F2D300_1
{
    long long _unk0x00[5];
};
struct Object_143F2D3A0
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x7];
    unsigned char n170;                     // 0x170
};
struct Object_143F2D710
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                  // 0x20
};
struct Object_143F2D710_1
{
    char _unk0x00[0x168];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x27F];
    void* p3E8;                         // 0x3E8
};
struct Object_143F2D710_2
{
    void* p00;                          // 0x00
};
struct Object_143F2D710_3
{
    void* _unk0x00[2];
};
struct Object_143F2D9F0
{
    char _unk0x00[0x168];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x277];
    void* p3E0;                         // 0x3E0
    void* p3E8;                         // 0x3E8
    char _unk0x3F0[0xC];
    int n3FC;                           // 0x3FC
};
struct Object_143F2D9F0_1
{
    long long _unk0x00[5];
};
struct Object_143F2D9F0_2
{
    void* _unk0x00[2];
};
struct Object_143F2DB90
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
};
struct Object_143F2DDE0
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x267];
    sub_00000001415FBD30_Object* p3D0;      // 0x3D0
    sub_00000001415FBD30_Object* p3D8;      // 0x3D8
};
struct Object_143F2DDE0_in2DBF0
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
};
struct Object_143F2DED0
{
    char _unk0x00[0x168];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x277];
    void* p3E0;                         // 0x3E0
};
struct Object_143F2DED0_1
{
    long long _unk0x00[5];
};
struct Object_143F2E080
{
    char _unk0x00[0x3E8];
    void* p3E8;                         // 0x3E8
    void* p3F0;                         // 0x3F0
    unsigned char n3F8;                 // 0x3F8
};
struct Object_143F2E080_1
{
    void* _unk0x00[2];
};
struct Object_143F2E080_2
{
    long long _unk0x00[6];
};
struct Object_143F2E1B0
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x27F];
    void* p3E8;                             // 0x3E8
    char _unk0x3F0[0x8];
    unsigned char n3F8;                     // 0x3F8
};
struct Object_143F2E240
{
    char _unk0x00[0x3F0];
    void* p3F0;                             // 0x3F0
    unsigned char n3F8;                     // 0x3F8
};
struct Object_143F2E280
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_143F2E280_1
{
    int n00;                            // 0x00
};
struct Object_143F2E3A0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_143F2E3A0_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143F2E3A0_2
{
    char _unk0x00[0x90];
};
struct Object_143F2E3A0_3
{
    char _unk0x00[0x90];
};
struct Object_143F2E570
{
    void* _unk0x00[3];
};
struct Object_143F2E570_1
{
    void* _unk0x00[3];
};
struct Object_143F2E570_2
{
    void* _unk0x00[3];
};
struct Object_143F2E570_3
{
    void* _unk0x00[3];
};
struct Object_143F2E570_4
{
    void* _unk0x00[3];
};
struct Object_143F2E710
{
    char _unk0x00[0x40];
};
struct Object_143F2E710_1
{
    void* _unk0x00[3];
};
struct Object_143F2E710_2
{
    void* _unk0x00[3];
};
struct Object_143F2E710_3
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
};
struct Object_143F2E810
{
    char _unk0x00[0x3FC];
    int n3FC;                               // 0x3FC
};
struct Object_143F2E850
{
    char _unk0x00[0x3FC];
    int n3FC;                               // 0x3FC
};
struct Object_143F2EA10
{
    char _unk0x00[0x3FC];
    int n3FC;                               // 0x3FC
};
struct Object_143F2EBB0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
};
struct Object_143F2EBB0_1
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
    virtual void* Slot11();
    char _unk0x08[0x160];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x27F];
    void* p3E8;                             // 0x3E8
};
struct Object_143F2F820
{
    char _unk0x00[0x40];
    int n40;                            // 0x40
};
struct Object_143F2F820_1
{
    int n00;                            // 0x00
};
struct Object_143F30430
{
    void* _unk0x00[3];
};
struct Object_143F30430_Arg2
{
    char _unk0x00[0x18];
};
struct Object_143F30430_Arg3
{
    char _unk0x00[0x18];
};
struct Object_143F30600
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_143F30600_1
{
    void* p00;                              // 0x00
    Object_143F30600* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_143F31300
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x17];
    void* p58;                              // 0x58
    unsigned char n60;                      // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                      // 0x80
};
struct Object_143F31890
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0xF];
    unsigned char n178;                     // 0x178
};
struct Object_143F31900
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                      // 0x80
};
struct Object_143F31FD0
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
};
struct Object_143F31FD0_in30430
{
    char _unk0x00[0x50];
};
struct Object_143F328C0
{
    char aData[0x400];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_143F328C0(void* pFirst, void* pSecond);   // 0x0000000143F311B0
};
struct Object_143F32AB0
{
    char _unk0x00[0x580];
    void* p580;                             // 0x580
};
struct Owner_00000001413418C0
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x7];
    unsigned char n170;                     // 0x170
};
struct Reported
{
    char n00;                               // 0x00
    char _unk0x01[0x87];
    char n88;                               // 0x88
    char _unk0x89[0x47F];
    char n508;                              // 0x508
    char _unk0x509[0x32F];
    char n838;                              // 0x838
    char aUnknown839[7];                    // 0x839
    char n840;                              // 0x840
    char _unk0x841[0x51B];
    char nD5C;                              // 0xD5C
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
struct SharedPtr_141472710
{
    ~SharedPtr_141472710();   // 0x0000000140335530
    void* _unk0x00[1];
};
struct StringView_1406013D0
{
    char _unk0x00[0x28];
};
struct Widget
{


    void OnMessage(void*);   // 0x00000001415B04B0
    void Draw_1415B0380();   // 0x00000001415B0380
    void* GetBoundingRectOfChildren(void*);   // 0x00000001415B0740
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
struct sub_0000000149E89E30_Static
{
    ~sub_0000000149E89E30_Static();   // 0x00000001403A6F00
    void* _unk0x00[1];
};

extern char g_00000001489C1305[];   // 0x00000001489C1305
extern char g_000000014B8443B8[];   // 0x000000014B8443B8
extern char g_00000001489C1700[];   // 0x00000001489C1700
extern char g_00000001489C1710[];   // 0x00000001489C1710


void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0

static void* sub_0000000143F30430(Object_143F30430* pArg1, Object_143F30430* pArg2, void* pArg3, int nArg4);
static bool sub_0000000143F31FD0(int* pArg1, Object_143F31FD0* pArg2);
Object_143F328C0* sub_0000000143F328C0(void* pOwner, void* pFirst, void* pSecond);


// 0x0000000143F2CF10
void sub_0000000143F2CF10(Object_143F2CF10* pArg1)
{
    sub_00000001415B01F0((Object_1415B01F0*)pArg1);
    void* pLocal1;
    sub_0000000143F31AA0(&pArg1->n168, sub_0000000143F306F0(&pLocal1));
    sub_0000000143F31780(&pLocal1);
    pArg1->p3D0 = sub_000000014074ADB0(pArg1, (void*)"ShowBtn");
    pArg1->p3D8 = sub_000000014074ADB0(pArg1, (void*)"HideBtn");
#line 39 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsPanel.cpp"
    D2_ASSERT_TEXT(pArg1->p3D0, "m_showRuleTypeBtn");
#line 40 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsPanel.cpp"
    D2_ASSERT_TEXT(pArg1->p3D8, "m_hideRuleTypeBtn");
    pArg1->p3E8 = sub_000000014082CE60(pArg1, (void*)"RuleNameInput");
#line 43 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsPanel.cpp"
    D2_ASSERT_TEXT(pArg1->p3E8, "m_ruleNameTextBox");
    pArg1->p3F0 = sub_00000001406A2C30(pArg1, (void*)"BackButton");
#line 46 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsPanel.cpp"
    D2_ASSERT_TEXT(pArg1->p3F0, "m_backButton");
    pArg1->p3E0 = sub_00000001406B5E40(pArg1, (void*)"ItemListTabs");
#line 49 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsPanel.cpp"
    D2_ASSERT_TEXT(pArg1->p3E0, "m_itemListTabs");
    if (!sub_0000000140336790())
    {
        sub_00000001415B6180((Object_1415B6180*)pArg1);
    }
    void* pLocal2 = sub_0000000143F31C10(&pArg1->n168);
    char nLocal4;
    void* pLocal3 = sub_0000000140335380(&nLocal4);
    void* pLocal5 = sub_0000000143F30410(&pArg1->n178);
    void* pLocal6 = sub_0000000143F30400(&pArg1->n178);
    Object_143F2CF10_1 tLocal8;
    auto pLocal9 = sub_0000000143F2FA60(&tLocal8, pLocal6, pLocal5, pLocal3, 0);
    sub_0000000143FB37C0((Object_143FB37C0*)pLocal2, 41, pLocal9);
    ((SharedPtr_141472710*)(&tLocal8))->SharedPtr_141472710::~SharedPtr_141472710();
}

// 0x0000000143F2D1F0
void sub_0000000143F2D1F0(Widget* pArg1, void* pArg2)
{
    bool bLocal1 = false;
    void* pLocal2 = pArg2;
    Object_143F2D1F0 tLocal3;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680_Arg(&tLocal3, (void*)"LootFilterRuleDetailsPanelMessage", (void*)33)))
        bLocal1 = sub_0000000143F2E280(pArg1, (Object_143F2E280*)pArg2);
    else
    {
        void* pLocal4 = pArg2;
        Object_143F2D1F0_1 tLocal5;
        if (sub_00000001403670A0(pLocal4, sub_000000014035B680_Arg(&tLocal5, (void*)"InputMessage", (void*)12)))
            bLocal1 = sub_0000000143F2E3A0((D2UIWidgetStrc*)pArg1, (Object_143F2E3A0_1*)pArg2);
    }
    if (!bLocal1)
        pArg1->OnMessage(pArg2);
}

// 0x0000000143F2D300
void sub_0000000143F2D300(Object_143F2D300* pArg1)
{
    OnOpened((D2RLoadingStrc*)pArg1);
    if (pArg1->p3E8)
    {
        void* pLocal1 = pArg1->p3E8;
        Object_143F2D300_1 tLocal2;
        sub_0000000143F2F740(&tLocal2, (void*)((void(*)(int))sub_0000000140C55640));
        sub_0000000140FC36C0((Object_140FC36C0*)pLocal1, &tLocal2);
        DestroyHeld((Tagged14005F1C0*)(&tLocal2));
        sub_0000000143F32AB0((Object_143F32AB0*)pArg1->p3E8);
    }
}

// 0x0000000143F2D3A0
void sub_0000000143F2D3A0(Object_143F2D3A0* pArg1)
{
    sub_0000000143F2E1B0((Object_143F2E1B0*)pArg1);
    sub_0000000143F2E240((Object_143F2E240*)pArg1);
    sub_0000000143F2EA10((Object_143F2EA10*)pArg1);
    if (sub_0000000143F31BA0(&pArg1->n168))
    {
        sub_0000000143FB5330((Object_143FB5330*)(sub_0000000143F31C10(&pArg1->n168)));
        sub_000000014046D9B0(sub_0000000143FB3770(sub_0000000143F31C10(&pArg1->n168)));
        sub_0000000143FB4930((Object_143FB4930*)(sub_0000000143F31C10(&pArg1->n168)));
    }
    sub_00000001415B5F10(pArg1, nullptr);
    if (sub_0000000140336790() && pArg1->n170)
    {
        void* pLocal1 = sub_00000001406B4530();
        if (pLocal1)
        {
            sub_00000001415DE6A0(pLocal1, 1);
            pArg1->n170 = 0;
        }
    }
    OnClosed(pArg1);
}

// 0x0000000143F2D4B0
void sub_0000000143F2D4B0(Owner_00000001413418C0* pArg1)
{
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
    if (!sub_0000000143F31BA0(&pArg1->n168))
        return;
    if (sub_0000000140336790())
    {
        if (!sub_0000000143F32A50(sub_0000000143F32960(sub_0000000143F31C10(&pArg1->n168))) && !pArg1->n170)
        {
            Handler_1406013D0* pLocal1 = (Handler_1406013D0*)sub_00000001406B4530();
            if (pLocal1)
            {
                StringView_1406013D0 tLocal2;
                unsigned char nLocal3;
                ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal2, (void const*)((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"LootFilterUndo")), (unsigned long long)sub_0000000140335370(&nLocal3));
                sub_00000001415DE3C0(pLocal1, 1, (StringView_1406013D0 const*)(&tLocal2));
                ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal2));
                pArg1->n170 = 1;
            }
            return;
        }
        if (sub_0000000143F32A50(sub_0000000143F32960(sub_0000000143F31C10(&pArg1->n168))) && pArg1->n170)
        {
            void* pLocal4 = sub_00000001406B4530();
            if (pLocal4)
            {
                sub_00000001415DE6A0(pLocal4, 1);
                pArg1->n170 = 0;
            }
        }
    }
}

// 0x0000000143F2D710
void sub_0000000143F2D710(Object_143F2D710_1* pArg1, void* pArg2)
{
    Object_143F2D710* pLocal1 = (Object_143F2D710*)sub_0000000143F2FE80(pArg1, sub_0000000141633C00(pArg2));
    if (pLocal1 && sub_0000000143F31BA0(&pLocal1->n10))
    {
        sub_0000000143F31AA0(&pArg1->n168, sub_0000000143F30770(&pLocal1->n10));
#line 172 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsPanel.cpp"
        D2_ASSERT_TEXT(sub_0000000143F31BA0(&pArg1->n168), "m_viewModel");
        sub_0000000143F2D9F0((Object_143F2D9F0*)pArg1, ((Object_143F2D710_2*)sub_0000000143F31C10(&pArg1->n168))->p00, !sub_0000000143F32980(sub_0000000143F31C10(&pArg1->n168)) ? 0 : 1);
        if (pLocal1->n18 > -1)
        {
            void* pLocal2 = sub_0000000143F2E810(pArg1);
            if (pLocal2)
            {
                void* pLocal3 = sub_0000000143F329A0(pLocal2);
                if (pLocal3)
                {
                    sub_00000001415B5F80((D2UIWidgetStrc*)pLocal2);
                    sub_00000001416872D0((Object_1416872D0*)pLocal3, pLocal1->n18, 0, 2);
                }
            }
        }
        else
        {
            sub_00000001415B5F80((D2UIWidgetStrc*)pArg1);
        }
        if (pArg1->p3E8)
        {
            void* pLocal4 = pArg1->p3E8;
            void* pLocal5 = &pLocal1->n20;
            Object_143F2D710_3 tLocal6;
            ((sub_00000001403C03E0_Pair*)pLocal5)->Make(&tLocal6);
            sub_0000000141603830(pLocal4, &tLocal6);
            sub_0000000143F2E080((Object_143F2E080*)pArg1);
        }
    }
    sub_0000000140366F00(pArg2);
}

// 0x0000000143F2D9F0
void sub_0000000143F2D9F0(Object_143F2D9F0* pArg1, void* pArg2, int nArg3)
{
    if (!sub_0000000143F31BA0(&pArg1->n168) || !pArg2)
    {
        return;
    }
    void* pLocal1 = sub_0000000143F31C10(&pArg1->n168);
    sub_0000000143FB36B0((Object_143FB36B0*)pLocal1, pArg2);
    sub_0000000143F2E850((Object_143F2E850*)pArg1, nArg3);
    sub_0000000143F2DDE0((Object_143F2DDE0*)pArg1);
    if (pArg1->p3E8 && pArg2)
    {
        void* pLocal2 = pArg1->p3E8;
        Object_143F2D9F0_1 tLocal4;
        void* pLocal3 = sub_0000000140479B10(pArg2, &tLocal4);
        Object_143F2D9F0_2 tLocal5;
        ((sub_00000001403C03E0_Pair*)pLocal3)->Make(&tLocal5);
        sub_0000000141603830(pLocal2, &tLocal5);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal4));
    }
    if (pArg1->p3E0)
    {
        void* pLocal6 = pArg1->p3E0;
        sub_00000001415EB2B0((Object_1415EC9C0*)pLocal6, pArg1->n3FC, 0);
        sub_0000000143F2DED0((Object_143F2DED0*)pArg1, 0);
        sub_0000000143F2DED0((Object_143F2DED0*)pArg1, 1);
    }
    sub_00000001415B5F80((D2UIWidgetStrc*)pArg1);
}

// 0x0000000143F2DB90
void sub_0000000143F2DB90(Object_143F2DB90* pArg1, void* pArg2)
{
    if (sub_0000000143F31BA0(&pArg1->n168))
    {
        void* pLocal1 = sub_0000000143F31C10(&pArg1->n168);
        sub_0000000143FB3750(pLocal1, pArg2);
    }
}

// 0x0000000143F2DBF0
void sub_0000000143F2DBF0(Object_143F2DDE0* pArg1, int nArg2)
{
    if (!sub_0000000143F31BA0(&((Object_143F2DDE0_in2DBF0*)pArg1)->n168))
        return;
    void* pLocal1 = sub_0000000143F31C10(&((Object_143F2DDE0_in2DBF0*)pArg1)->n168);
    sub_0000000143FB4A60((Object_143FB4A60*)pLocal1, nArg2);
    sub_0000000143F2DDE0((Object_143F2DDE0*)((Object_143F2DDE0_in2DBF0*)pArg1));
    Object_140356B90 tLocal2;
    UISystem::Broadcast(sub_0000000140355A80(&tLocal2, D2UINameStrc("LootFilterItemPanelMessage", 26), D2UINameStrc("RuleTypeUpdated", 15)));
    sub_0000000140356B90(&tLocal2);
}

// 0x0000000143F2DDE0
void sub_0000000143F2DDE0(Object_143F2DDE0* pArg1)
{
    if (pArg1->p3D0 && pArg1->p3D8 && sub_0000000143F31BA0(&pArg1->n168))
    {
        bool bLocal1 = !sub_0000000143F329F0(sub_0000000143F31C10(&pArg1->n168));
        sub_00000001415FBD30_Object* pLocal2 = pArg1->p3D0;
        sub_00000001415FBDC0((Object_1415FD020*)pLocal2, bLocal1);
        sub_00000001415FBD30_Object* pLocal3 = pArg1->p3D8;
        sub_00000001415FBDC0((Object_1415FD020*)pLocal3, !bLocal1 ? true : false);
    }
}

// 0x0000000143F2DED0
void sub_0000000143F2DED0(Object_143F2DED0* pArg1, int nArg2)
{
    if (pArg1->p3E0 && sub_0000000143F31BA0(&pArg1->n168))
    {
        void* pLocal1 = sub_0000000143F31C10(&pArg1->n168);
        unsigned short nLocal2 = sub_0000000143FB50D0((Object_143FB50D0*)pLocal1, nArg2);
        unsigned char nLocal4;
        Object_143F2DED0_1 tLocal3;
        ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal3, !nArg2 ? ((void*(*)(Object_140384160_in2DED0))StrGetStringByKey)(Object_140384160_in2DED0((void*)"LootFilterEquipment")) : ((void*(*)(Object_140384160_in2DED0))StrGetStringByKey)(Object_140384160_in2DED0((void*)"LootFilterMiscItems")), (unsigned long long)sub_0000000140335370(&nLocal4));
        sub_000000014033DA40(&tLocal3, ((void*(*)(Object_140384160_in2DED0))StrGetStringByKey)(Object_140384160_in2DED0((void*)"LootFilterItemCount")), nLocal2);
        void* pLocal5 = pArg1->p3E0;
        sub_00000001415EB980((Object_1415EB980*)pLocal5, nArg2, &tLocal3);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal3));
    }
}

// 0x0000000143F2E080
void sub_0000000143F2E080(Object_143F2E080* pArg1)
{
    if (!pArg1->p3F0 || !pArg1->p3E8)
    {
        return;
    }
    void* pLocal1 = sub_00000001408F4AF0(pArg1->p3E8);
    Object_143F2E080_1 tLocal2;
    ((sub_00000001403C03E0_Pair*)pLocal1)->Make(&tLocal2);
    Object_143F2E080_2 tLocal3;
    sub_0000000140C55310(&tLocal3, (Object_140384120_1*)(&tLocal2));
    if (!sub_00000001406B9A50(&tLocal3))
    {
        sub_00000001415DAB10((D2ButtonWidgetStrc*)pArg1->p3F0);
        pArg1->n3F8 = 1;
    }
    else
    {
        void* pLocal4 = pArg1->p3F0;
        void* pLocal5 = sub_0000000143C7D7D0(&tLocal3);
        sub_000000014072C2D0((Object_14072C2D0*)pLocal4, pLocal5);
        sub_00000001415DAAE0((Object_1415DAAE0*)pArg1->p3F0);
        pArg1->n3F8 = 0;
    }
    ((sub_0000000149E89E30_Static*)(&tLocal3))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
}

// 0x0000000143F2E1B0
void sub_0000000143F2E1B0(Object_143F2E1B0* pArg1)
{
    if (pArg1->n3F8 && pArg1->p3E8 && sub_0000000143F31BA0(&pArg1->n168))
    {
        void* pLocal1 = sub_0000000143F31C10(&pArg1->n168);
        void* pLocal2 = sub_00000001408F4AF0(pArg1->p3E8);
        sub_0000000143FB5070((void**)pLocal1, pLocal2);
    }
}

// 0x0000000143F2E240
void sub_0000000143F2E240(Object_143F2E240* pArg1)
{
    pArg1->n3F8 = 0;
    if (pArg1->p3F0)
    {
        sub_00000001415DAB10((D2ButtonWidgetStrc*)(pArg1->p3F0));
    }
}

// 0x0000000143F2E280
bool sub_0000000143F2E280(void* pArg1, Object_143F2E280* pArg2)
{
    unsigned char nLocal1 = 1;
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case -7191983171731521299:
        sub_0000000143F2E850((Object_143F2E850*)pArg1, sub_0000000143F2E710(pArg1, ((Object_140F86460*)pArg2)->sub_0000000140F86460()));
        break;
    case 1779481750774948618:
        sub_0000000143F2DBF0((Object_143F2DDE0*)pArg1, sub_0000000143F2DD60(pArg1, ((Object_140F86460*)pArg2)->sub_0000000140F86460()));
        break;
    case 485719435850612278:
        sub_0000000143F2E080((Object_143F2E080*)pArg1);
        break;
    case -5228893168337281225:
        sub_0000000143F2DED0((Object_143F2DED0*)pArg1, ((Object_143F2E280_1*)sub_0000000143F30120(pArg2))->n00);
        break;
    default:
    {
#line 338 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsPanel.cpp"
        BC_ASSERT_HAND(false, (&c0 = *(const Reported*)pArg2), "false", "\"Unknown loot filter options panel message %ul\"", sub_0000000143F2FDB0, "Unknown loot filter options panel message %ul", &c0.n88);
        nLocal1 = 0;
    }
    }
    return *(bool*)&nLocal1;
}

// 0x0000000143F2E3A0
bool sub_0000000143F2E3A0(D2UIWidgetStrc* pArg1, Object_143F2E3A0_1* pArg2)
{
    if (!sub_0000000143F31BA0((unsigned char*)&pArg1->n168))
        return false;
    bool bLocal1 = false;
    Object_143F2E3A0* pLocal2 = (Object_143F2E3A0*)sub_0000000140699530(pArg2);
    void* pLocal3 = &pArg2->n88;
    Object_143F2E3A0_2 tLocal4;
    if (sub_00000001403670A0(pLocal3, sub_000000014035B680_Arg(&tLocal4, (void*)"KeyDown", (void*)7)) && OsInputIsKeyDown(17))
    {
        if (pLocal2->n10 == 90)
        {
            sub_0000000143FB53E0(sub_0000000143F31C10((unsigned char*)&pArg1->n168));
            bLocal1 = true;
        }
    }
    else
    {
        void* pLocal5 = &pArg2->n88;
        Object_143F2E3A0_3 tLocal6;
        if (sub_00000001403670A0(pLocal5, sub_000000014035B680_Arg(&tLocal6, (void*)"ControllerActionBegin", (void*)21)))
        {
            if (pLocal2->n10 == 22 && sub_00000001415B5DE0(pArg1))
            {
                sub_0000000143F2EB70(pArg1);
                bLocal1 = true;
            }
            else if (pLocal2->n10 == 21)
            {
                sub_00000001415B5F80(pArg1);
                bLocal1 = true;
            }
            if (pLocal2->n10 == 1)
            {
                sub_0000000143FB53E0(sub_0000000143F31C10((unsigned char*)&pArg1->n168));
                bLocal1 = true;
            }
        }
    }
    if (bLocal1)
        sub_000000014158F900();
    return bLocal1;
}

// 0x0000000143F2E570
void* sub_0000000143F2E570(void* pArg1, int nArg2)
{
    void* pLocal1;
    int nLocal2 = *(int*)sub_0000000143F307C0(&pLocal1, &nArg2);
    int nLocal3 = nLocal2;
    Object_143F2E570 tLocal4;
    Object_143F2E570_1 tLocal5;
    tLocal5 = *(Object_143F2E570_1*)sub_0000000143F33E20(g_000000014B8443B8, &tLocal4);
    Object_143F2E570_1 tLocal6;
    tLocal6 = tLocal5;
    Object_143F2E570_2 tLocal7;
    Object_143F2E570_3 tLocal8;
    tLocal8 = *(Object_143F2E570_3*)sub_0000000143F33890(g_000000014B8443B8, &tLocal7);
    Object_143F2E570_3 tLocal9;
    tLocal9 = tLocal8;
    Object_143F30430 tLocal10;
    ((void*(*)(Object_143F30430*, Object_143F30430_Arg2, Object_143F30430_Arg3, int))sub_0000000143F30430)(&tLocal10, *(Object_143F30430_Arg2*)(&tLocal9), *(Object_143F30430_Arg3*)(&tLocal6), nLocal3);
    Object_143F30430* pLocal11 = &tLocal10;
    Object_143F2E570_4 tLocal12;
    if (sub_0000000143F31B00(pLocal11, sub_0000000143F33E20(g_000000014B8443B8, &tLocal12)))
        return c_str(sub_0000000143F31BE0(pLocal11));
    else
    {
#line 410 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsPanel.cpp"
        D2_ASSERT_MESSAGE(false, "Invalid Loot filter Panel");
        return g_00000001489C1305;
    }
}

#undef D2_ASSERT_MESSAGE
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_000000014037A990(&site, message); }() && (__debugbreak(), 0))))
// 0x0000000143F2E710
int sub_0000000143F2E710(void* pArg1, void* pArg2)
{
    Object_143F2E710 tLocal1;
    unsigned char nLocal2;
    sub_0000000143F30B10(&tLocal1, pArg2, sub_0000000140335370(&nLocal2));
    Object_143F2E710_1 tLocal3;
    sub_0000000143F33F00(g_000000014B8443B8, &tLocal3, &tLocal1);
    Object_143F2E710_1* pLocal4 = &tLocal3;
    sub_00000001410351C0(&tLocal1);
    Object_143F2E710_2 tLocal5;
    if (sub_0000000143F31B00(pLocal4, sub_0000000143F33E20(g_000000014B8443B8, &tLocal5)))
        return ((Object_143F2E710_3*)sub_0000000143F31BE0(pLocal4))->n40;
    else
    {
#line 423 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsPanel.cpp"
        D2_ASSERT_MESSAGE(false, "Invalid Loot Filter Panel Name");
        return 2;
    }
}
#undef D2_ASSERT_MESSAGE
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001406A2A40(&site, message); }() && (__debugbreak(), 0))))

// 0x0000000143F2E810
void* sub_0000000143F2E810(void* pArg1)
{
    return sub_0000000143F2FEE0(UISystem::GetPanel(sub_0000000143F2E570(pArg1, ((Object_143F2E810*)pArg1)->n3FC)));
}

// 0x0000000143F2E850
void sub_0000000143F2E850(Object_143F2E850* pArg1, int nArg2)
{
    int nLocal1 = pArg1->n3FC;
    if (nLocal1 == nArg2 || nArg2 == 2)
        return;
    sub_0000000143F2EA10((Object_143F2EA10*)pArg1);
    pArg1->n3FC = nArg2;
    Object_140356B90 tLocal2;
    void* pLocal3 = sub_0000000140355A80(&tLocal2, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
    void* pLocal4 = sub_0000000143F2E570(pArg1, nArg2);
    UISystem::Broadcast(sub_0000000140390D80(pLocal3, pLocal4));
    sub_0000000140356B90(&tLocal2);
    if (sub_0000000140336790() && !sub_00000001415B5DE0(pArg1))
        sub_0000000143F2EB70(pArg1);
}

// 0x0000000143F2EA10
void sub_0000000143F2EA10(Object_143F2EA10* pArg1)
{
    if (pArg1->n3FC != 2)
    {
        Object_140356B90 tLocal1;
        void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("ClosePanel", 10));
        void* pLocal3 = sub_0000000143F2E570(pArg1, pArg1->n3FC);
        UISystem::Broadcast(sub_0000000140390D80(pLocal2, pLocal3));
        sub_0000000140356B90(&tLocal1);
    }
    pArg1->n3FC = 2;
}

// 0x0000000143F2EB70
void sub_0000000143F2EB70(void* pArg)
{
    if (void* pObject = sub_0000000143F2E810(pArg))
    {
        sub_0000000143F269B0((Unk_1414ABC60*)pObject);
    }
}

// 0x0000000143F2EBB0
void* sub_0000000143F2EBB0(Object_143F2EBB0* pArg1, Object_143F2EBB0_1* pArg2)
{
    sub_0000000141633680(pArg1, pArg2->Slot11());
    pArg1->p00 = g_00000001489C1700;
    void* pLocal1 = &pArg1->n10;
    sub_0000000143F2F5C0(pLocal1, nullptr);
    pArg1->n18 = -1;
    sub_0000000140339830(&pArg1->n20);
    if (pArg2 && sub_0000000143F31BA0(&pArg2->n168))
    {
        sub_0000000143F31AA0(&pArg1->n10, sub_0000000143F30770(&pArg2->n168));
        void* pLocal2 = sub_0000000143F2E810(pArg2);
        if (pLocal2)
        {
            Object_141614900* pLocal3 = (Object_141614900*)sub_0000000143F329A0(pLocal2);
            if (pLocal3 && sub_00000001415B5DE0(pLocal2))
                pArg1->n18 = sub_0000000141614900(pLocal3);
        }
        void* pLocal4 = pArg2->p3E8;
        if (pLocal4)
            Erase(&pArg1->n20, sub_00000001408F4AF0(pLocal4));
    }
    return pArg1;
}

// 0x0000000143F2F820
void* sub_0000000143F2F820(Object_143F2F820* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    int nLocal3;
    void* pLocal2 = sub_0000000140335370(&nLocal3);
    void* pLocal4 = sub_0000000140381680(pArg2);
    sub_0000000143F30B10(pLocal1, pLocal4, pLocal2);
    pArg1->n40 = ((Object_143F2F820_1*)sub_0000000143F30580(pArg3))->n00;
    return pArg1;
}

// 0x0000000143F30430
static void* sub_0000000143F30430(Object_143F30430* pArg1, Object_143F30430* pArg2, void* pArg3, int nArg4)
{
    for (; sub_0000000143F31B00(pArg2, pArg3); sub_0000000143F31CD0(pArg2))
    {
        Object_143F31FD0_in30430 tLocal1;
        sub_0000000143F2F560(&tLocal1, sub_0000000143F31C70(pArg2));
        bool bLocal2 = sub_0000000143F31FD0(&nArg4, (Object_143F31FD0*)(&tLocal1));
        sub_0000000143F31650(&tLocal1);
        if (bLocal2)
            break;
    }
    *pArg1 = *pArg2;
    return pArg1;
}

// 0x0000000143F30600
void* sub_0000000143F30600(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001437D54F0(88);
    Object_143F30600* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000143F30550(pArg2);
        pLocal2 = (Object_143F30600*)sub_0000000143F2FAD0((Object_143F2FAD0*)pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_143F30600* pLocal4 = pLocal2;
    void* pLocal5 = &pLocal4->n10;
    Object_143F30600_1 tLocal6;
    sub_0000000143F31020(&tLocal6);
    tLocal6.p00 = pLocal5;
    tLocal6.p08 = pLocal4;
    sub_0000000143F34910(&tLocal6, pLocal5);
    sub_0000000143F30FB0(pArg1, &tLocal6);
    sub_0000000143F316E0(&tLocal6);
    return pArg1;
}

// 0x0000000143F306F0
void* sub_0000000143F306F0(void* pArg1)
{
    void* pLocal1 = sub_00000001437D54F0(160);
    void* pLocal2;
    if (pLocal1)
    {
        __stosb((unsigned char*)pLocal1, 0, 160);
        pLocal2 = sub_0000000143F31300((Object_143F31300*)pLocal1);
    }
    else
    {
        pLocal2 = 0;
    }
    sub_0000000143F2F600(pArg1, pLocal2);
    return pArg1;
}

// 0x0000000143F311B0
void* sub_0000000143F311B0(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C1710;
    void* pLocal1 = &pArg1->n168;
    sub_0000000143F2F5C0(pLocal1, nullptr);
    pArg1->n170 = 0;
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n178, 40, 15, (void(*)(void*))(void*)sub_0000000140339830);
    pArg1->p3D0 = nullptr;
    pArg1->p3D8 = nullptr;
    pArg1->p3E0 = nullptr;
    pArg1->p3E8 = nullptr;
    pArg1->p3F0 = nullptr;
    pArg1->n3F8 = 0;
    pArg1->n3FC = 2;
    pArg1->n8C = 1;
    return pArg1;
}

// 0x0000000143F31300
void* sub_0000000143F31300(Object_143F31300* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
    pArg1->n10 = 0;
    sub_0000000143F30EC0(&pArg1->n18);
    sub_0000000143F31150(&pArg1->n40);
    pArg1->p58 = nullptr;
    sub_0000000143F31180(&pArg1->n60);
    sub_0000000143F31100(&pArg1->n80);
    return pArg1;
}

// 0x0000000143F31890
void sub_0000000143F31890(Object_143F31890* pArg1)
{
    VectorDestructorIterator((long long)(&pArg1->n178), 40, 15, (void(*)(void*))(void*)((void(*)(Buffer&))FreeBuffer));
    sub_0000000143F31780(&pArg1->n168);
    sub_00000001415B5CC0(pArg1);
}

// 0x0000000143F31900
void sub_0000000143F31900(Object_143F31900* pArg1)
{
    sub_0000000143F31800(&pArg1->n80);
    sub_0000000143F31860(&pArg1->n60);
    sub_0000000143F31820(&pArg1->n40);
    sub_0000000143F31570(&pArg1->n18);
}

// 0x0000000143F31970
void sub_0000000143F31970(S* p)
{
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)&p->f1);
    sub_0000000143F31780(&p->f2);
    sub_0000000141633890(p);
}

// 0x0000000143F31FD0
static bool sub_0000000143F31FD0(int* pArg1, Object_143F31FD0* pArg2)
{
    return pArg2->n40 == *pArg1;
}

// 0x0000000143F328C0
Object_143F328C0* sub_0000000143F328C0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143F328C0(pFirst, pSecond);
}

// 0x0000000143F329F0
int sub_0000000143F329F0(void* pArg1)
{
#line 91 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleViewModel.h"
    D2_ASSERT_TEXT(*(void**)pArg1, "m_rule");
    return sub_00000001406FA680(*(void**)pArg1);
}

// 0x0000000143F32AB0
void sub_0000000143F32AB0(Object_143F32AB0* pArg1)
{
    pArg1->p580 = nullptr;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F2FAD0, 0x0000000143F326A0
