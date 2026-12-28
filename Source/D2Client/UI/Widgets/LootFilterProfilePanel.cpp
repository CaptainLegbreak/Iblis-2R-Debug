// Source/D2Client/UI/Widgets/LootFilterProfilePanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 22 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
#include "D2Assert.h"
#include "D2UI/UISystem.h"
#include "D2Client/WidgetsPrivate.h"

#define D2_CAPTURES(...) __VA_ARGS__
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct Buffer;
struct D2AssertSite;
struct D2ButtonWidgetStrc;
struct D2UIWidgetStrc;
struct Interface_143F16120;
struct Interface_143F16810;
struct Object_1403353E0;
struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_140384160_in16120;
struct Object_140384160_in17C60;
struct Object_14038FF10;
struct Object_1406A3DF0;
struct Object_14074C0B0;
struct Object_1415A2C20;
struct Object_1415A2DF0;
struct Object_1415A2DF0_1;
struct Object_1415B5BF0;
struct Object_1415B61E0;
struct Object_1415D8460_1;
struct Object_1415DAAE0;
struct Object_141614900;
struct Object_141687270;
struct Object_1416872D0;
struct Object_14168BDA0;
struct Object_141692740;
struct Object_143F15C80;
struct Object_143F15C80_1;
struct Object_143F15C80_2;
struct Object_143F15C80_3;
struct Object_143F15C80_4;
struct Object_143F15C80_5;
struct Object_143F15DE0;
struct Object_143F15DE0_1;
struct Object_143F15E50;
struct Object_143F16120;
struct Object_143F16120_1;
struct Object_143F16120_2;
struct Object_143F16810;
struct Object_143F16810_1;
struct Object_143F16810_2;
struct Object_143F16810_3;
struct Object_143F16810_4;
struct Object_143F16810_5;
struct Object_143F16810_6;
struct Object_143F16810_7;
struct Object_143F16810_8;
struct Object_143F16810_9;
struct Object_143F16B60;
struct Object_143F16D50;
struct Object_143F16FB0;
struct Object_143F16FB0_10;
struct Object_143F16FB0_11;
struct Object_143F16FB0_12;
struct Object_143F16FB0_13;
struct Object_143F16FB0_14;
struct Object_143F16FB0_15;
struct Object_143F16FB0_16;
struct Object_143F16FB0_17;
struct Object_143F16FB0_18;
struct Object_143F16FB0_19;
struct Object_143F16FB0_1;
struct Object_143F16FB0_2;
struct Object_143F16FB0_3;
struct Object_143F16FB0_4;
struct Object_143F16FB0_5;
struct Object_143F16FB0_6;
struct Object_143F16FB0_7;
struct Object_143F16FB0_8;
struct Object_143F16FB0_9;
struct Object_143F17A60;
struct Object_143F17A90;
struct Object_143F17A90_1;
struct Object_143F17B60;
struct Object_143F17C60;
struct Object_143F17C60_10;
struct Object_143F17C60_11;
struct Object_143F17C60_12;
struct Object_143F17C60_13;
struct Object_143F17C60_1;
struct Object_143F17C60_2;
struct Object_143F17C60_3;
struct Object_143F17C60_4;
struct Object_143F17C60_5;
struct Object_143F17C60_6;
struct Object_143F17C60_7;
struct Object_143F17C60_8;
struct Object_143F17C60_9;
struct Object_143F18350;
struct Object_143F187C0;
struct Object_143F187C0_1;
struct Object_143F198D0;
struct Object_143F19A70;
struct Object_143F19A70_1;
struct Object_143F1C0A0;
struct Object_143F1C540;
struct Object_143F1C540_1;
struct Object_143FAB1A0;
struct Object_143FACA80;
struct PropertyStore;
struct Reported;
struct VerifySite;
struct Widget;
struct sub_00000001403C03E0_Pair;


struct Interface_143F16120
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
    virtual void vf20(int);
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Interface_143F16810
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
    virtual void vf9(int);
    virtual void vf10(int);
};
struct Object_1403353E0
{
    Object_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    Object_1403353E0(const Object_1403353E0&);
    void* _unk0x00[5];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_140384160_in16120
{
    Object_140384160_in16120(void*);   // 0x0000000140384160
    Object_140384160_in16120(const Object_140384160_in16120&);
    int _unk0x00[3];
};
struct Object_140384160_in17C60
{
    Object_140384160_in17C60(void*);   // 0x0000000140384160
    Object_140384160_in17C60(const Object_140384160_in17C60&);
    void* _unk0x00[2];
};
struct Object_14038FF10
{
    char _unk0x00[0x190];
    void* p190;                             // 0x190
};
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x84];
    unsigned char n8C;                      // 0x8C
    char _unk0x8D[0xDB];
    unsigned char n168;                     // 0x168
    char _unk0x169[0xF];
    void* p178;                             // 0x178
    void* p180;                             // 0x180
    void* p188;                             // 0x188
    void* p190;                             // 0x190
    void* p198;                             // 0x198
    void* p1A0;                             // 0x1A0
    void* p1A8;                             // 0x1A8
    void* p1B0;                             // 0x1B0
    void* p1B8;                             // 0x1B8
    unsigned char n1C0;                     // 0x1C0
};
struct Object_141614900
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
    virtual void Slot21(int);
};
struct Object_143F15C80
{
    long long _unk0x00[18];
};
struct Object_143F15C80_1
{
    char _unk0x00[0x1C0];
    unsigned char n1C0;                 // 0x1C0
};
struct Object_143F15C80_2
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_143F15C80_3
{
    void* _unk0x00[3];
};
struct Object_143F15C80_4
{
    void* _unk0x00[3];
};
struct Object_143F15C80_5
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143F15DE0
{
    void* _unk0x00[2];
};
struct Object_143F15DE0_1
{
    void* _unk0x00[3];
};
struct Object_143F15E50
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_143F16120
{
    char _unk0x00[0x168];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x1F];
    void* p188;                         // 0x188
    void* p190;                         // 0x190
    char _unk0x198[0x20];
    void* p1B8;                         // 0x1B8
};
struct Object_143F16120_1
{
    long long _unk0x00[5];
};
struct Object_143F16120_2
{
    void* _unk0x00[2];
};
struct Object_143F16810
{
    long long _unk0x00[17];
};
struct Object_143F16810_1
{
    void* _unk0x00[18];
};
struct Object_143F16810_2
{
    void* _unk0x00[5];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[16];
    unsigned char nB0;                  // 0xB0
    unsigned char _unk0xB1;
    unsigned short _unk0xB2;
    int _unk0xB4;
    void* _unk0xB8[17];
    unsigned char n140;                 // 0x140
    unsigned char _unk0x141;
    unsigned short _unk0x142;
    int _unk0x144;
    void* _unk0x148[17];
    unsigned char n1D0;                 // 0x1D0
    unsigned char _unk0x1D1;
    unsigned short _unk0x1D2;
    int _unk0x1D4;
    void* _unk0x1D8[17];
    unsigned char n260;                 // 0x260
    unsigned char _unk0x261;
    unsigned short _unk0x262;
    int _unk0x264;
    void* _unk0x268[16];
    unsigned char n2E8;                 // 0x2E8
    unsigned char _unk0x2E9;
    unsigned short _unk0x2EA;
    int _unk0x2EC;
    void* _unk0x2F0[16];
    unsigned char n370;                 // 0x370
    unsigned char _unk0x371;
    unsigned short _unk0x372;
    int _unk0x374;
    void* _unk0x378[17];
    unsigned char n400;                 // 0x400
    unsigned char _unk0x401;
    unsigned short _unk0x402;
    int _unk0x404;
    void* _unk0x408[17];
};
struct Object_143F16810_3
{
    void* _unk0x00[18];
};
struct Object_143F16810_4
{
    void* _unk0x00[36];
};
struct Object_143F16810_5
{
    void* _unk0x00[18];
};
struct Object_143F16810_6
{
    void* _unk0x00[18];
};
struct Object_143F16810_7
{
    long long _unk0x00[36];
};
struct Object_143F16810_8
{
    char _unk0x00[0x178];
    void* p178;                         // 0x178
    char _unk0x180[0x10];
    void* p190;                         // 0x190
    char _unk0x198[0x18];
    void* p1B0;                         // 0x1B0
};
struct Object_143F16810_9
{
    unsigned char n00;                  // 0x00
};
struct Object_143F16B60
{
    void sub_0000000143F16B60(unsigned char, unsigned char);   // 0x0000000143F16B60
    void* _unk0x00[1];
};
struct Object_143F16D50
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x27];
    Object_141614900* p190;                 // 0x190
};
struct Object_143F16FB0
{
    char _unk0x00[0x180];
    void* p180;                         // 0x180
};
struct Object_143F16FB0_1
{
    void* _unk0x00[2];
};
struct Object_143F16FB0_10
{
    void* _unk0x00[2];
};
struct Object_143F16FB0_11
{
    long long _unk0x00[5];
};
struct Object_143F16FB0_12
{
    long long _unk0x00[18];
};
struct Object_143F16FB0_13
{
    long long _unk0x00[18];
};
struct Object_143F16FB0_14
{
    long long _unk0x00[36];
};
struct Object_143F16FB0_15
{
    void* _unk0x00[2];
};
struct Object_143F16FB0_16
{
    long long _unk0x00[6];
};
struct Object_143F16FB0_17
{
    long long _unk0x00[18];
};
struct Object_143F16FB0_18
{
    long long _unk0x00[18];
};
struct Object_143F16FB0_19
{
    long long _unk0x00[36];
};
struct Object_143F16FB0_2
{
    void* _unk0x00[6];
};
struct Object_143F16FB0_3
{
    void* _unk0x00[2];
};
struct Object_143F16FB0_4
{
    long long _unk0x00[5];
};
struct Object_143F16FB0_5
{
    long long _unk0x00[17];
};
struct Object_143F16FB0_6
{
    long long _unk0x00[18];
};
struct Object_143F16FB0_7
{
    void* _unk0x00[6];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[17];
    unsigned char nC0;                  // 0xC0
    unsigned char _unk0xC1;
    unsigned short _unk0xC2;
    int _unk0xC4;
    void* _unk0xC8[16];
    unsigned char n148;                 // 0x148
    unsigned char _unk0x149;
    unsigned short _unk0x14A;
    int _unk0x14C;
    void* _unk0x150[16];
    unsigned char n1D0;                 // 0x1D0
    unsigned char _unk0x1D1;
    unsigned short _unk0x1D2;
    int _unk0x1D4;
    void* _unk0x1D8[17];
    unsigned char n260;                 // 0x260
    unsigned char _unk0x261;
    unsigned short _unk0x262;
    int _unk0x264;
    void* _unk0x268[16];
    unsigned char n2E8;                 // 0x2E8
    unsigned char _unk0x2E9;
    unsigned short _unk0x2EA;
    int _unk0x2EC;
    void* _unk0x2F0[16];
    unsigned char n370;                 // 0x370
    unsigned char _unk0x371;
    unsigned short _unk0x372;
    int _unk0x374;
    void* _unk0x378[17];
    unsigned char n400;                 // 0x400
    unsigned char _unk0x401;
    unsigned short _unk0x402;
    int _unk0x404;
    void* _unk0x408[17];
    unsigned char n490;                 // 0x490
    unsigned char _unk0x491;
    unsigned short _unk0x492;
    int _unk0x494;
    void* _unk0x498[16];
    unsigned char n518;                 // 0x518
    unsigned char _unk0x519;
    unsigned short _unk0x51A;
    int _unk0x51C;
    void* _unk0x520[16];
    unsigned char n5A0;                 // 0x5A0
    unsigned char _unk0x5A1;
    unsigned short _unk0x5A2;
    int _unk0x5A4;
    void* _unk0x5A8[17];
    unsigned char n630;                 // 0x630
    unsigned char _unk0x631;
    unsigned short _unk0x632;
    int _unk0x634;
    void* _unk0x638[17];
};
struct Object_143F16FB0_8
{
    long long _unk0x00[18];
};
struct Object_143F16FB0_9
{
    long long _unk0x00[36];
};
struct Object_143F17A60
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
};
struct Object_143F17A90
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x27];
    void* p190;                             // 0x190
};
struct Object_143F17A90_1
{
    void* _unk0x00[6];
};
struct Object_143F17B60
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x27];
    void* p190;                             // 0x190
};
struct Object_143F17C60
{
    char _unk0x00[0x190];
    void* p190;                         // 0x190
};
struct Object_143F17C60_1
{
    void* _unk0x00[2];
};
struct Object_143F17C60_10
{
    long long _unk0x00[5];
};
struct Object_143F17C60_11
{
    long long _unk0x00[36];
};
struct Object_143F17C60_12
{
    long long _unk0x00[5];
};
struct Object_143F17C60_13
{
    long long _unk0x00[36];
};
struct Object_143F17C60_2
{
    void* _unk0x00[2];
};
struct Object_143F17C60_3
{
    void* p00;                          // 0x00
};
struct Object_143F17C60_4
{
    void* _unk0x00[6];
};
struct Object_143F17C60_5
{
    long long _unk0x00[5];
};
struct Object_143F17C60_6
{
    Object_143F17C60_6() = default;
    Object_143F17C60_6(int, int, int);
    long long _unk0x00[17];
};
struct Object_143F17C60_7
{
    long long _unk0x00[36];
};
struct Object_143F17C60_8
{
    long long _unk0x00[5];
};
struct Object_143F17C60_9
{
    long long _unk0x00[36];
};
struct Object_143F18350
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
};
struct Object_143F187C0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
};
struct Object_143F187C0_1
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
    char _unk0x08[0x188];
    Object_141614900* p190;                 // 0x190
};
struct Object_143F198D0
{
    const void* pVtable;                    // 0x00
    char _unk0x08[0x8];
    char aObject[0x18];                    // 0x10
};
struct Object_143F19A70
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_143F19A70_1
{
    void* _unk0x00[4];
};
struct Object_143F1C0A0
{
    char _unk0x00[0x1C0];
    unsigned char n1C0;                     // 0x1C0
};
struct Object_143F1C540
{
    unsigned char n00;                  // 0x00
};
struct Object_143F1C540_1
{
    Object_143F1C540* p00;              // 0x00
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
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};

extern char g_00000001489BDF36[];   // 0x00000001489BDF36
extern char g_00000001489BDF37[];   // 0x00000001489BDF37
extern char g_00000001489BE7A8[];   // 0x00000001489BE7A8
extern char g_00000001489BECF8[];   // 0x00000001489BECF8
extern char g_00000001489BE7B8[];   // 0x00000001489BE7B8

namespace By_17C60
{
Object_143F17C60_6 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it returns the record by value
}


void sub_0000000143F1C540(Object_143F1C540_1* pArg1, void* pArg2);
void sub_0000000143F1C7F0(void* pArg1, void* pArg2, int nArg3);


// 0x0000000143F15C80
void sub_0000000143F15C80(Object_143F15C80_1* pArg1, Object_143F15C80_2* pArg2)
{
    void* pLocal1 = pArg2;
    Object_143F15C80 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal2, (void*)"LootFilterProfilePanelMessage", (void*)29)))
    {
        void* pLocal3 = &pArg1->n1C0;
        void* pLocal4 = sub_0000000140699710(&pArg2->n88);
        Object_143F15C80_3 tLocal5;
        sub_0000000143F1DF90(pLocal3, &tLocal5, &pLocal4);
        void* pLocal6 = &pArg1->n1C0;
        Object_143F15C80_4 tLocal7;
        if (sub_0000000143F1C1F0(&tLocal5, sub_0000000143F1DF00(pLocal6, &tLocal7)))
        {
            void* pLocal8 = &((Object_143F15C80_5*)sub_0000000143F1C240(&tLocal5))->n08;
            sub_0000000143F1CB10(pLocal8, pArg2);
        }
        else
        {
#line 79 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterProfilePanel.cpp"
            BC_ASSERT_HAND(false, (&c0 = *(const Reported*)pArg2), "false", "\"Unknown loot filter panel message %ul\"", sub_0000000143F1A010, "Unknown loot filter panel message %ul", &c0.n88);
        }
        return;
    }
    OnMessage((Widget*)pArg1, pArg2);
}

// 0x0000000143F15DE0
void* sub_0000000143F15DE0(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    Object_143F15DE0 tLocal2;
    Object_143F15DE0_1 tLocal3;
    sub_0000000143F19A00(&tLocal2, sub_0000000143F1B190(&tLocal3, &pLocal1), 0);
    sub_0000000141633360(pArg2, &tLocal2);
    sub_0000000140366F00(&tLocal2);
    sub_0000000143F1C040(&tLocal3);
    return pArg2;
}

// 0x0000000143F15E50
void sub_0000000143F15E50(Object_14038FF10* pArg1, void* pArg2)
{
    Object_143F15E50* pLocal1 = (Object_143F15E50*)sub_0000000143F1A140(pArg1, sub_0000000141633C00(pArg2));
    if (pLocal1)
    {
        if (pLocal1->n10 > -1)
        {
            void* pLocal2 = pArg1->p190;
            ((void*(*)(void*, int, unsigned char, int))sub_00000001416872D0)(pLocal2, pLocal1->n10, 0, 2);
        }
        else if (sub_000000014038FF10(pArg1))
            sub_00000001415B5F80((D2UIWidgetStrc*)pArg1);
    }
    sub_0000000140366F00(pArg2);
}

// 0x0000000143F16120
void sub_0000000143F16120(Object_143F16120* pArg1)
{
#line 214 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterProfilePanel.cpp"
    if (BC_VERIFY_VALUE(pArg1->p190 && pArg1->p188, "m_rulesList && m_noRulesTextWidget"))
    {
        int nLocal1 = sub_0000000141614900((Object_141614900*)pArg1->p190);
        ((Interface_143F16120*)pArg1->p190)->vf23();
        int nLocal2 = sub_0000000143FAB1A0((Object_143FAB1A0*)(&pArg1->n168));
        if (pArg1->p1B8)
        {
            if ((unsigned long long)(long long)nLocal2 >= 32)
            {
                sub_00000001415DAAE0((Object_1415DAAE0*)pArg1->p1B8);
            }
            else
            {
                sub_00000001415DAB10((D2ButtonWidgetStrc*)pArg1->p1B8);
            }
        }
        if (nLocal2 > 0)
        {
            ((Object_143F16B60*)pArg1)->sub_0000000143F16B60(1, 1);
            int nLocal3 = 0;
            for (; nLocal3 < nLocal2; ++nLocal3)
            {
                ((Interface_143F16120*)pArg1->p190)->vf20(nLocal3);
            }
            void* pLocal4 = pArg1->p190;
            sub_00000001416872D0((Object_1416872D0*)pLocal4, nLocal1, 0, 2);
            sub_0000000141687270((Object_141687270*)pArg1->p190);
            return;
        }
        unsigned char nLocal5 = sub_0000000143F1D4A0(&pArg1->n168) ? true : false;
        ((Object_143F16B60*)pArg1)->sub_0000000143F16B60(nLocal5, 0);
        unsigned char nLocal7;
        Object_143F16120_1 tLocal6;
        ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal6, nLocal5 ? ((void*(*)(Object_140384160_in16120))StrGetStringByKey)(Object_140384160_in16120((void*)"ProfileNoRules")) : ((void*(*)(Object_140384160_in16120))StrGetStringByKey)(Object_140384160_in16120((void*)"NoProfileSelected")), (unsigned long long)sub_0000000140335370(&nLocal7));
        void* pLocal8 = pArg1->p188;
        Object_143F16120_2 tLocal9;
        ((sub_00000001403C03E0_Pair*)(&tLocal6))->Make(&tLocal9);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal8, &tLocal9);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal6));
    }
}

// 0x0000000143F16810
void sub_0000000143F16810(Object_143F16810_8* pArg1)
{
    void* pLocal1 = sub_00000001406A2C30(pArg1, (void*)"EnableAll");
    Object_143F16810_2 tLocal4;
    if (pLocal1)
    {
        unsigned char nLocal2 = 1;
        Object_143F16810_1 tLocal3;
        *(Object_143F16810*)(&tLocal4.n28) = *(Object_143F16810*)sub_000000014035B680_Arg(&tLocal3, (void*)"ToggleAllRules", (void*)14);
        Object_143F16810_3 tLocal5;
        *(Object_143F16810*)(&tLocal4.nB0) = *(Object_143F16810*)sub_000000014035B680_Arg(&tLocal5, (void*)"LootFilterProfilePanelMessage", (void*)29);
        *(Object_143F16810*)(&tLocal4.n140) = *(Object_143F16810*)(&tLocal4.n28);
        *(Object_143F16810*)(&tLocal4.n1D0) = *(Object_143F16810*)(&tLocal4.nB0);
        Object_143F16810_4 tLocal6;
        sub_00000001406A3DF0((Object_1406A3DF0*)pLocal1, sub_0000000143ECF230(&tLocal6, &tLocal4.n1D0, &tLocal4.n140, &nLocal2));
        sub_0000000140356B90((Object_140356B90*)(&tLocal6));
    }
    void* pLocal7 = sub_00000001406A2C30(pArg1, (void*)"DisableAll");
    if (pLocal7)
    {
        unsigned char nLocal8 = 0;
        Object_143F16810_5 tLocal9;
        *(Object_143F16810*)(&tLocal4.n260) = *(Object_143F16810*)sub_000000014035B680_Arg(&tLocal9, (void*)"ToggleAllRules", (void*)14);
        Object_143F16810_6 tLocal10;
        *(Object_143F16810*)(&tLocal4.n2E8) = *(Object_143F16810*)sub_000000014035B680_Arg(&tLocal10, (void*)"LootFilterProfilePanelMessage", (void*)29);
        *(Object_143F16810*)(&tLocal4.n370) = *(Object_143F16810*)(&tLocal4.n260);
        *(Object_143F16810*)(&tLocal4.n400) = *(Object_143F16810*)(&tLocal4.n2E8);
        Object_143F16810_7 tLocal11;
        sub_00000001406A3DF0((Object_1406A3DF0*)pLocal7, sub_0000000143ECF230(&tLocal11, &tLocal4.n400, &tLocal4.n370, &nLocal8));
        sub_0000000140356B90((Object_140356B90*)(&tLocal11));
    }
    Object_143F16810_9 tLocal15 = {};
    void* pLocal12 = pArg1->p190;
    void* pLocal13 = &tLocal4;
    void* pLocal14 = sub_0000000143F19CB0(pLocal13, tLocal15.n00);
    sub_00000001415A32F0(pLocal12, pLocal14);
    if (sub_0000000140336790())
    {
        sub_00000001415B61E0((Object_1415B61E0*)pArg1, pArg1->p178);
    }
    if (sub_0000000140336690() && pArg1->p1B0)
    {
        ((Interface_143F16810*)pArg1->p1B0)->vf9(0);
        ((Interface_143F16810*)pArg1->p1B0)->vf10(0);
    }
}

// 0x0000000143F16D50
int sub_0000000143F16D50(Object_143F16D50* pArg1, int nArg2)
{
    int nLocal1 = sub_0000000141614900(pArg1->p190);
    int nLocal2 = nArg2 == 0 ? nLocal1 - 1 : nLocal1 + 1;
    Object_143FACA80* pLocal3 = (Object_143FACA80*)(&pArg1->n168);
    if (sub_0000000143FABC80(pLocal3, (unsigned char)nLocal1, (unsigned char)nLocal2))
    {
        pArg1->p190->Slot21(nLocal1);
        pArg1->p190->Slot21(nLocal2);
        if (sub_0000000140336790())
        {
            Object_141614900* pLocal4 = pArg1->p190;
            return sub_00000001416872D0(pLocal4, nLocal2, 0, 2);
        }
    }
}

// 0x0000000143F16FB0
void sub_0000000143F16FB0(Object_143F16FB0* pArg1, void* pArg2)
{
#line 310 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterProfilePanel.cpp"
    if (BC_VERIFY_VALUE(pArg1->p180, "m_profileOptionsButton"))
    {
        void* pLocal1 = pArg1->p180;
        Object_143F16FB0_1 tLocal3;
        void* pLocal2 = sub_000000014069E3F0(pLocal1, &tLocal3);
        void* pLocal4;
        sub_00000001415A2DF0((Object_1415A2DF0_1*)pLocal2, (Object_1415A2DF0*)(&pLocal4));
        Object_143F16FB0_2 tLocal5;
        sub_0000000141635E90(&tLocal5);
        unsigned char nLocal7;
        void* pLocal6 = sub_0000000140335370(&nLocal7);
        Object_143F16FB0_3 tLocal9;
        void* pLocal8 = &tLocal9;
        void* pLocal10 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal8, (void*)"RenameProfile"));
        Object_143F16FB0_4 tLocal11;
        ((void*(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal11, pLocal10, (unsigned long long)pLocal6);
        Object_143F16FB0_7 tLocal13;
        Object_143F16FB0_6 tLocal12;
        *(Object_143F16FB0_5*)(&tLocal13.nC0) = *(Object_143F16FB0_5*)sub_000000014035B680_Arg(&tLocal12, (void*)"OpenRenameProfileDialog", (void*)23);
        Object_143F16FB0_8 tLocal14;
        *(Object_143F16FB0_5*)(&tLocal13.n148) = *(Object_143F16FB0_5*)sub_000000014035B680_Arg(&tLocal14, (void*)"LootFilterProfilePanelMessage", (void*)29);
        *(Object_143F16FB0_5*)(&tLocal13.n30) = *(Object_143F16FB0_5*)(&tLocal13.nC0);
        *(Object_143F16FB0_5*)(&tLocal13.n1D0) = *(Object_143F16FB0_5*)(&tLocal13.n148);
        Object_143F16FB0_9 tLocal15;
        sub_0000000141692740((Object_141692740*)(&tLocal5), &tLocal11, ((void*(*)(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*))sub_0000000140355A80)((Object_140355A80*)(&tLocal15), (Object_140355A80_3*)(&tLocal13.n1D0), (Object_140355A80_4*)(&tLocal13.n30)));
        sub_0000000140356B90((Object_140356B90*)(&tLocal15));
        if (!sub_0000000140336690())
        {
            unsigned char nLocal17;
            void* pLocal16 = sub_0000000140335370(&nLocal17);
            Object_143F16FB0_10 tLocal19;
            void* pLocal18 = &tLocal19;
            void* pLocal20 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal18, (void*)"ShareProfile"));
            Object_143F16FB0_11 tLocal21;
            ((void*(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal21, pLocal20, (unsigned long long)pLocal16);
            Object_143F16FB0_12 tLocal22;
            *(Object_143F16FB0_5*)(&tLocal13.n260) = *(Object_143F16FB0_5*)sub_000000014035B680_Arg(&tLocal22, (void*)"OpenShareProfileDialog", (void*)22);
            Object_143F16FB0_13 tLocal23;
            *(Object_143F16FB0_5*)(&tLocal13.n2E8) = *(Object_143F16FB0_5*)sub_000000014035B680_Arg(&tLocal23, (void*)"LootFilterProfilePanelMessage", (void*)29);
            *(Object_143F16FB0_5*)(&tLocal13.n370) = *(Object_143F16FB0_5*)(&tLocal13.n260);
            *(Object_143F16FB0_5*)(&tLocal13.n400) = *(Object_143F16FB0_5*)(&tLocal13.n2E8);
            Object_143F16FB0_14 tLocal24;
            sub_0000000141692740((Object_141692740*)(&tLocal5), &tLocal21, ((void*(*)(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*))sub_0000000140355A80)((Object_140355A80*)(&tLocal24), (Object_140355A80_3*)(&tLocal13.n400), (Object_140355A80_4*)(&tLocal13.n370)));
            sub_0000000140356B90((Object_140356B90*)(&tLocal24));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal21));
        }
        unsigned char nLocal26;
        void* pLocal25 = sub_0000000140335370(&nLocal26);
        Object_143F16FB0_15 tLocal28;
        void* pLocal27 = &tLocal28;
        void* pLocal29 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal27, (void*)"DeleteProfile"));
        Object_143F16FB0_16 tLocal30;
        ((void*(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal30, pLocal29, (unsigned long long)pLocal25);
        Object_143F16FB0_17 tLocal31;
        *(Object_143F16FB0_5*)(&tLocal13.n490) = *(Object_143F16FB0_5*)sub_000000014035B680_Arg(&tLocal31, (void*)"OpenDeleteProfileDialog", (void*)23);
        Object_143F16FB0_18 tLocal32;
        *(Object_143F16FB0_5*)(&tLocal13.n518) = *(Object_143F16FB0_5*)sub_000000014035B680_Arg(&tLocal32, (void*)"LootFilterProfilePanelMessage", (void*)29);
        *(Object_143F16FB0_5*)(&tLocal13.n5A0) = *(Object_143F16FB0_5*)(&tLocal13.n490);
        *(Object_143F16FB0_5*)(&tLocal13.n630) = *(Object_143F16FB0_5*)(&tLocal13.n518);
        Object_143F16FB0_19 tLocal33;
        sub_0000000141692740((Object_141692740*)(&tLocal5), &tLocal30, ((void*(*)(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*))sub_0000000140355A80)((Object_140355A80*)(&tLocal33), (Object_140355A80_3*)(&tLocal13.n630), (Object_140355A80_4*)(&tLocal13.n5A0)));
        sub_0000000140356B90((Object_140356B90*)(&tLocal33));
        void* pLocal34 = pLocal4;
        void* pLocal35 = &tLocal13;
        int nLocal37;
        void* pLocal36 = ((void*(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(pLocal35, g_00000001489BDF36, (unsigned long long)sub_0000000140335370(&nLocal37));
        sub_0000000141590B40(pLocal36, &tLocal5, pLocal34, 1);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal30));
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal11));
        sub_00000001415A09F0(&tLocal5);
    }
}

// 0x0000000143F174C0
void sub_0000000143F174C0(void* pArg1, void* pArg2)
{
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
    UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"LootFilterRenameProfileModal"));
    sub_0000000140356B90(&tLocal1);
}

// 0x0000000143F17A60
void sub_0000000143F17A60(Object_143F17A60* pArg1, void* pArg2)
{
    sub_0000000143FABD40((Object_143FABD40*)(&pArg1->n168));
}

// 0x0000000143F17A90
void sub_0000000143F17A90(Object_143F17A90* pArg1, void* pArg2)
{
    if (sub_0000000143F1D4A0(&pArg1->n168))
    {
        unsigned char nLocal1 = *(unsigned char*)sub_000000014040CA40(pArg2);
        void* pLocal2 = &pArg1->n168;
        sub_0000000143FABF30(pLocal2, nLocal1);
        void* pLocal3;
        sub_0000000143F1B340(&pLocal3, &nLocal1);
        void* pLocal4 = pArg1->p190;
        Object_143F17A90_1 tLocal5;
        Object_143F17A90_1* pLocal6 = &tLocal5;
        void* pLocal7 = sub_0000000143F19BB0(pLocal6, pLocal3);
        sub_0000000141687750(pLocal4, pLocal7);
    }
}

// 0x0000000143F17B60
void sub_0000000143F17B60(Object_143F17B60* pArg1, void* pArg2)
{
    Object_1415A2C20* pLocal1 = (Object_1415A2C20*)sub_000000014168BDA0(pArg1->p190);
    if (pLocal1)
    {
        Object_14074C0B0* pLocal2 = (Object_14074C0B0*)sub_000000014074ADB0(pLocal1, (void*)"EnableRuleToggle");
        if (pLocal2)
        {
            unsigned char nLocal3 = sub_00000001415A2C20(pLocal1);
            bool bLocal4 = sub_000000014074C0B0(pLocal2);
            void* pLocal5 = &pArg1->n168;
            sub_0000000143FABBD0((Object_143FACA80*)pLocal5, nLocal3, bLocal4);
        }
    }
}

// 0x0000000143F17C30
int sub_0000000143F17C30(void* pArg1, void* pArg2)
{
    return sub_0000000143F16D50((Object_143F16D50*)pArg1, 1);
}

// 0x0000000143F17C60
void sub_0000000143F17C60(Object_143F17C60* pArg1, void* pArg2)
{
    void* pLocal1 = ((void*(*)(Object_14168BDA0*))sub_000000014168BDA0)((Object_14168BDA0*)pArg1->p190);
    if (pLocal1)
    {
        void* pLocal2 = FindDescendant((Widget*)pLocal1, "RuleOptions");
        void* pLocal5;
        if (pLocal2)
        {
            Object_143F17C60_1 tLocal4;
            void* pLocal3 = sub_000000014069E3F0(pLocal2, &tLocal4);
            void* pLocal6;
            pLocal5 = sub_00000001415A2DF0((Object_1415A2DF0_1*)pLocal3, (Object_1415A2DF0*)(&pLocal6));
        }
        else
        {
            Object_143F17C60_2 tLocal8;
            void* pLocal7 = sub_000000014069E3F0(pLocal1, &tLocal8);
            void* pLocal9;
            pLocal5 = sub_00000001415A2DF0((Object_1415A2DF0_1*)pLocal7, (Object_1415A2DF0*)(&pLocal9));
        }
        Object_143F17C60_3* pLocal10 = (Object_143F17C60_3*)pLocal5;
        void* pLocal11 = pLocal10->p00;
        Object_143F17C60_4 tLocal12;
        sub_0000000141635E90(&tLocal12);
        if (!sub_0000000140336790())
        {
            unsigned char nLocal14;
            void* pLocal13 = sub_0000000140335370(&nLocal14);
            void* pLocal15 = ((void*(*)(Object_140384160_in17C60))StrGetStringByKey)(Object_140384160_in17C60((void*)"EditRule"));
            Object_143F17C60_5 tLocal16;
            ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal16, pLocal15, (unsigned long long)pLocal13);
            int nLocal17 = sub_00000001415A2C20((Object_1415A2C20*)pLocal1);
            Object_143F17C60_7 tLocal18;
            ((void(*)(Object_141692740*, void*, void*))sub_0000000141692740)((Object_141692740*)(&tLocal12), &tLocal16, ((void*(*)(void*, Object_143F17C60_6, Object_143F17C60_6, void*))sub_0000000143F148C0)(&tLocal18, By_17C60::sub_000000014035B680_Arg((void*)"LootFilterProfilePanelMessage", (void*)29), By_17C60::sub_000000014035B680_Arg((void*)"OpenEditRulePanel", (void*)17), &nLocal17));
            ((void(*)(Object_140356B90*))sub_0000000140356B90)((Object_140356B90*)(&tLocal18));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal16));
        }
        unsigned char nLocal20;
        void* pLocal19 = sub_0000000140335370(&nLocal20);
        void* pLocal21 = ((void*(*)(Object_140384160_in17C60))StrGetStringByKey)(Object_140384160_in17C60((void*)"RenameRule"));
        Object_143F17C60_8 tLocal22;
        ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal22, pLocal21, (unsigned long long)pLocal19);
        int nLocal23 = sub_00000001415A2C20((Object_1415A2C20*)pLocal1);
        Object_143F17C60_9 tLocal24;
        ((void(*)(Object_141692740*, void*, void*))sub_0000000141692740)((Object_141692740*)(&tLocal12), &tLocal22, ((void*(*)(void*, Object_143F17C60_6, Object_143F17C60_6, void*))sub_0000000143F148C0)(&tLocal24, By_17C60::sub_000000014035B680_Arg((void*)"LootFilterProfilePanelMessage", (void*)29), By_17C60::sub_000000014035B680_Arg((void*)"OpenRenameRuleDialog", (void*)20), &nLocal23));
        ((void(*)(Object_140356B90*))sub_0000000140356B90)((Object_140356B90*)(&tLocal24));
        unsigned char nLocal26;
        void* pLocal25 = sub_0000000140335370(&nLocal26);
        void* pLocal27 = ((void*(*)(Object_140384160_in17C60))StrGetStringByKey)(Object_140384160_in17C60((void*)"CopyRule"));
        Object_143F17C60_10 tLocal28;
        ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal28, pLocal27, (unsigned long long)pLocal25);
        int nLocal29 = sub_00000001415A2C20((Object_1415A2C20*)pLocal1);
        Object_143F17C60_11 tLocal30;
        ((void(*)(Object_141692740*, void*, void*))sub_0000000141692740)((Object_141692740*)(&tLocal12), &tLocal28, ((void*(*)(void*, Object_143F17C60_6, Object_143F17C60_6, void*))sub_0000000143F148C0)(&tLocal30, By_17C60::sub_000000014035B680_Arg((void*)"LootFilterProfilePanelMessage", (void*)29), By_17C60::sub_000000014035B680_Arg((void*)"OpenCopyRuleDialog", (void*)18), &nLocal29));
        ((void(*)(Object_140356B90*))sub_0000000140356B90)((Object_140356B90*)(&tLocal30));
        unsigned char nLocal32;
        void* pLocal31 = sub_0000000140335370(&nLocal32);
        void* pLocal33 = ((void*(*)(Object_140384160_in17C60))StrGetStringByKey)(Object_140384160_in17C60((void*)"DeleteRule"));
        Object_143F17C60_12 tLocal34;
        ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal34, pLocal33, (unsigned long long)pLocal31);
        int nLocal35 = sub_00000001415A2C20((Object_1415A2C20*)pLocal1);
        Object_143F17C60_13 tLocal36;
        ((void(*)(Object_141692740*, void*, void*))sub_0000000141692740)((Object_141692740*)(&tLocal12), &tLocal34, ((void*(*)(void*, Object_143F17C60_6, Object_143F17C60_6, void*))sub_0000000143F148C0)(&tLocal36, By_17C60::sub_000000014035B680_Arg((void*)"LootFilterProfilePanelMessage", (void*)29), By_17C60::sub_000000014035B680_Arg((void*)"OpenDeleteRuleDialog", (void*)20), &nLocal35));
        ((void(*)(Object_140356B90*))sub_0000000140356B90)((Object_140356B90*)(&tLocal36));
        unsigned char nLocal37;
        ((void(*)(Object_1403353E0, void*, void*, int))sub_0000000141590B40)(Object_1403353E0(g_00000001489BDF37, (unsigned long long)sub_0000000140335370(&nLocal37)), &tLocal12, pLocal11, 1);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal34));
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal28));
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal22));
        sub_00000001415A09F0(&tLocal12);
    }
}

// 0x0000000143F18350
void sub_0000000143F18350(Object_143F18350* pArg1, void* pArg2)
{
    unsigned char nLocal1 = *(unsigned char*)sub_0000000143EEB550(pArg2);
    void* pLocal2 = &pArg1->n168;
    sub_0000000143FABFC0((Object_143FACA80*)pLocal2, nLocal1);
}

// 0x0000000143F183A0
void sub_0000000143F183A0(void* pArg1, void* pArg2)
{
    PropertyStore* pLocal1 = UISystem::GetPropertyStore();
    void* pLocal2 = sub_00000001404C5B80(pArg2);
    sub_00000001408AEBB0(pLocal1, (void*)0x51F42ADB06DE3BB9, pLocal2);
    Object_140356B90 tLocal3;
    void* pLocal4 = sub_0000000140355A80(&tLocal3, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
    UISystem::Broadcast(sub_0000000140390D80(pLocal4, (void*)"LootFilterRenameRuleModal"));
    sub_0000000140356B90(&tLocal3);
}

// 0x0000000143F187C0
void* sub_0000000143F187C0(Object_143F187C0* pArg1, Object_143F187C0_1* pArg2)
{
    sub_0000000141633680(pArg1, pArg2->Slot11());
    pArg1->p00 = g_00000001489BE7A8;
    pArg1->n10 = -1;
    if (pArg2 && pArg2->p190)
        pArg1->n10 = sub_0000000141614900(pArg2->p190);
    return pArg1;
}

// 0x0000000143F198D0
void* sub_0000000143F198D0(Object_143F198D0* pThis, void* pArg2)
{
    sub_0000000140345250(pThis);
    pThis->pVtable = g_00000001489BECF8;
    void* pObject = operator new(0x18, pThis->aObject);
    void* pFrom = *sub_0000000143F1AFE0(pArg2);
    sub_0000000143F187C0((Object_143F187C0*)pObject, (Object_143F187C0_1*)pFrom);
    return pThis;
}

// 0x0000000143F19A70
void* sub_0000000143F19A70(Object_143F19A70* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = sub_0000000140699710(sub_0000000143F1AFF0(pArg2));
    void* pLocal1 = &pArg1->n08;
    Object_143F19A70_1 tLocal2;
    Object_143F19A70_1* pLocal3 = &tLocal2;
    sub_0000000143F19DC0(pLocal1, sub_0000000143F1B5B0(pLocal3, sub_0000000143F1B000(pArg3)));
    return pArg1;
}

// 0x0000000143F1BBC0
void* sub_0000000143F1BBC0(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489BE7B8;
    sub_0000000143F1BD10(&pArg1->n168);
    pArg1->p178 = nullptr;
    pArg1->p180 = nullptr;
    pArg1->p188 = nullptr;
    pArg1->p190 = nullptr;
    pArg1->p198 = nullptr;
    pArg1->p1A0 = nullptr;
    pArg1->p1A8 = nullptr;
    pArg1->p1B0 = nullptr;
    pArg1->p1B8 = nullptr;
    sub_0000000143F1BB70(&pArg1->n1C0);
    pArg1->n8C = 1;
    return pArg1;
}

// 0x0000000143F1C0A0
float sub_0000000143F1C0A0(Object_143F1C0A0* pArg1)
{
    sub_0000000143F1C080(&pArg1->n1C0);
    return sub_00000001415B5CC0(pArg1);
}

// 0x0000000143F1C540
void sub_0000000143F1C540(Object_143F1C540_1* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000143F1A1A0(pArg2);
    if (pLocal1)
    {
        sub_0000000143F14460(pLocal1, pArg1->p00->n00);
    }
}

// 0x0000000143F1C7F0
void sub_0000000143F1C7F0(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = sub_0000000140479BC0(sub_0000000140641D70(sub_00000001403A8980(sub_0000000140642760())));
    if (!sub_0000000143F1DEC0(pLocal1) && nArg3 >= 0 && (unsigned long long)(long long)nArg3 < (unsigned long long)sub_0000000140480FC0(pLocal1))
    {
        void* pLocal2 = sub_0000000143F1A1A0(pArg2);
        if (pLocal2)
            sub_0000000143F14270((Object_143F14270*)pLocal2, sub_0000000140477A50(pLocal1, (void*)(long long)nArg3));
    }
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F15EF0, 0x0000000143F16520, 0x0000000143F16B60, 0x0000000143F16E80
