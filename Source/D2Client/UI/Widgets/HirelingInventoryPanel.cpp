// Source/D2Client/UI/Widgets/HirelingInventoryPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 17 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <intrin.h>
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2UI/UISystem.h"
#include "D2R/Records.h"
#include "D2Client/WidgetsPrivate.h"

#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140727450(&site, message); }() && (__debugbreak(), 0))))
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssertMessage(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct D2ClientEntryStrc;
struct D2RLoadingStrc;
struct D2UIWidgetStrc;
struct Entry24_8p_8p_4_4;
struct Handler_1406013D0;
struct Interface_143F86750;
struct Interface_143F86750_1;
struct Interface_143F86990;
struct Interface_143F86990_1;
struct Interface_143F86990_2;
struct Interface_143F86990_3;
struct Interface_143F86990_4;
struct Interface_143F86990_5;
struct Interface_143F86990_6;
struct Interface_143F86990_7;
struct Interface_143F86990_8;
struct Interface_143F86990_9;
struct Obj140C6BF10;
struct Object_140356B90;
struct Object_140384160_in84AC0;
struct Object_14040D610;
struct Object_14069E520;
struct Object_1409D5AE0;
struct Object_1415B16D0;
struct Object_1415B5BF0;
struct Object_1415D8460_1;
struct Object_143F52FE0;
struct Object_143F53000;
struct Object_143F83F70;
struct Object_143F83F70_1;
struct Object_143F83F70_2;
struct Object_143F83F70_3;
struct Object_143F83F70_4;
struct Object_143F841D0;
struct Object_143F841D0_1;
struct Object_143F84AC0;
struct Object_143F84AC0_10;
struct Object_143F84AC0_11;
struct Object_143F84AC0_12;
struct Object_143F84AC0_13;
struct Object_143F84AC0_14;
struct Object_143F84AC0_15;
struct Object_143F84AC0_16;
struct Object_143F84AC0_1;
struct Object_143F84AC0_2;
struct Object_143F84AC0_3;
struct Object_143F84AC0_4;
struct Object_143F84AC0_5;
struct Object_143F84AC0_6;
struct Object_143F84AC0_7;
struct Object_143F84AC0_8;
struct Object_143F84AC0_9;
struct Object_143F86570;
struct Object_143F86570_1;
struct Object_143F86750;
struct Object_143F86750_1;
struct Object_143F86750_2;
struct Object_143F86990;
struct Object_143F86990_10;
struct Object_143F86990_11;
struct Object_143F86990_12;
struct Object_143F86990_1;
struct Object_143F86990_2;
struct Object_143F86990_3;
struct Object_143F86990_4;
struct Object_143F86990_5;
struct Object_143F86990_6;
struct Object_143F86990_7;
struct Object_143F86990_8;
struct Object_143F86990_9;
struct Object_143F87090;
struct Object_143F87130;
struct Object_143F88340;
struct Object_143F88500;
struct StringView_1406013D0;
struct TypeField;
struct Widget;
struct sub_0000000140384160_Arg;
struct sub_00000001403C03E0_Pair;


struct D2ClientEntryStrc
{
    char _unk0x00[0x6];
    unsigned short n06;                     // 0x06
};
struct Entry24_8p_8p_4_4
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Interface_143F86750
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
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37(void*);
    virtual void vf38(int);
};
struct Interface_143F86750_1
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
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37(void*);
    virtual void vf38(int);
};
struct Interface_143F86990
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8(void*);
};
struct Interface_143F86990_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8(void*);
};
struct Interface_143F86990_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8(void*);
};
struct Interface_143F86990_3
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8(void*);
};
struct Interface_143F86990_4
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8(void*);
};
struct Interface_143F86990_5
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8(void*);
};
struct Interface_143F86990_6
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8(void*);
};
struct Interface_143F86990_7
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8(void*);
};
struct Interface_143F86990_8
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8(void*);
};
struct Interface_143F86990_9
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8(void*);
};
struct Obj140C6BF10
{
    int n0;                                 // 0x00
    int n4;                                 // 0x04
    int n8;                                 // 0x08
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_140384160_in84AC0
{
    Object_140384160_in84AC0(void*);   // 0x0000000140384160
    Object_140384160_in84AC0(const Object_140384160_in84AC0&);
    void* _unk0x00[2];
};
struct Object_143F83F70
{
    char _unk0x00[0x90];
};
struct Object_143F83F70_1
{
    char _unk0x00[0x90];
};
struct Object_143F83F70_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
};
struct Object_143F83F70_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x87];
    unsigned char n88;                      // 0x88
};
struct Object_143F83F70_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143F841D0
{
    char _unk0x00[0x10];
};
struct Object_143F841D0_1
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
    virtual void Slot9(int);
    virtual void Slot10(int);
};
struct Object_143F84AC0
{
    ~Object_143F84AC0();   // 0x0000000140335510
    long long _unk0x00[5];
};
struct Object_143F84AC0_1
{
    void* _unk0x00[2];
};
struct Object_143F84AC0_10
{
    void* _unk0x00[2];
};
struct Object_143F84AC0_11
{
    long long _unk0x00[2];
};
struct Object_143F84AC0_12
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143F84AC0_13
{
    void* _unk0x00[2];
};
struct Object_143F84AC0_14
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
};
struct Object_143F84AC0_15
{
    ~Object_143F84AC0_15();   // 0x0000000140335510
    long long _unk0x00[5];
};
struct Object_143F84AC0_16
{
    void* _unk0x00[2];
};
struct Object_143F84AC0_2
{
    int n00;                            // 0x00
};
struct Object_143F84AC0_3
{
    int n00;                            // 0x00
};
struct Object_143F84AC0_4
{
    char _unk0x00[0x90];
    unsigned short a90[1];
};
struct Object_143F84AC0_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_143F84AC0_6
{
    void* _unk0x00[2];
};
struct Object_143F84AC0_7
{
    void* _unk0x00[2];
};
struct Object_143F84AC0_8
{
    void* _unk0x00[2];
};
struct Object_143F84AC0_9
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F86570
{
    char _unk0x00[0x10];
};
struct Object_143F86570_1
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
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};
struct Object_143F86750_1
{
    int _unk0x00[3];
};
struct Object_143F86750
{
    char _unk0x00[0x168];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x27];
    Object_143F86750_1 a190[20];
    int n280;                           // 0x280
};
struct Object_143F86750_2
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
};
struct Object_143F86990
{
    char _unk0x00[0x288];
    unsigned char n288;                 // 0x288
    char _unk0x289[0x27];
    unsigned char n2B0;                 // 0x2B0
};
struct Object_143F86990_1
{
    void* _unk0x00[2];
};
struct Object_143F86990_10
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_143F86990_11
{
    void* _unk0x00[2];
};
struct Object_143F86990_12
{
    void* _unk0x00[5];
};
struct Object_143F86990_2
{
    long long _unk0x00[2];
};
struct Object_143F86990_3
{
    void* _unk0x00[2];
};
struct Object_143F86990_4
{
    void* _unk0x00[2];
};
struct Object_143F86990_5
{
    void* _unk0x00[2];
};
struct Object_143F86990_6
{
    void* _unk0x00[2];
};
struct Object_143F86990_7
{
    void* _unk0x00[5];
};
struct Object_143F86990_8
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
};
struct Object_143F86990_9
{
    char _unk0x00[0x18];
};
struct Object_143F87090
{
    char _unk0x00[0x7];
    unsigned char n07;                      // 0x07
};
struct Object_143F87130
{
    char _unk0x00[0x90];
    int an90[1];                            // 0x90
};
struct Object_143F88340
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x27];
    unsigned char n190;                     // 0x190
    char _unk0x191[0xEF];
    int n280;                               // 0x280
    char _unk0x284[0x4];
    unsigned char n288;                     // 0x288
    char _unk0x289[0x27];
    unsigned char n2B0;                     // 0x2B0
};
struct Object_143F88500
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x11F];
    unsigned char n288;                     // 0x288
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
struct sub_0000000143F884A0
{
    sub_0000000143F884A0(void*);   // 0x0000000143F884A0
    ~sub_0000000143F884A0();   // 0x0000000143F88550
    void* _unk0x00[1];
};

extern char g_00000001489D0E71[];   // 0x00000001489D0E71
extern char g_00000001489D0E72[];   // 0x00000001489D0E72
extern char g_00000001489D0E73[];   // 0x00000001489D0E73
extern char g_0000000149C94370[];   // 0x0000000149C94370
extern char g_00000001489D1B18[];   // 0x00000001489D1B18

namespace By_84AC0
{
Object_143F84AC0_11 sub_00000001416D5F80(int, int);   // 0x00000001416D5F80
// iblis: differs it returns the record by value
}

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950



// 0x0000000143F83F70
void sub_0000000143F83F70(D2UIWidgetStrc* pArg1, Object_143F83F70_3* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_143F83F70 tLocal2;
    Object_143F83F70_1 tLocal3;
    void* pLocal4;
    void* pLocal5;
    Object_143F83F70_2* pLocal6;
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n00))
    {
    case 0x652FAC79878E85D8ULL:
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case 0x5E8250FB85D64C23ULL:
            sub_0000000140403610(30, false);
            nLocal1 = 1;
            break;
        case 0x97C0052892BFCBC6ULL:
            sub_0000000143F7F440(sub_0000000143F849E0(pArg1));
            break;
        default:
#line 120 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HirelingInventoryPanel.cpp"
            D2_ASSERT_MESSAGE(false, "Unknown hireable message");
        }
        break;
    case 0x4AE067C6248B6042ULL:
        pLocal6 = (Object_143F83F70_2*)sub_0000000140699530(pArg2);
        pLocal5 = &pArg2->n88;
        if (sub_00000001403670A0(pLocal5, sub_000000014035B680_Arg(&tLocal3, (void*)"MouseMove", (void*)9)))
        {
            Object_143F83F70_4 tLocal7;
            tLocal7.n00 = pLocal6->n04;
            tLocal7.n04 = pLocal6->n08;
            sub_0000000143F86990((Object_143F86990*)pArg1, (void*)*(long long*)&tLocal7);
            break;
        }
        pLocal4 = &pArg2->n88;
        if (sub_00000001403670A0(pLocal4, sub_000000014035B680_Arg(&tLocal2, (void*)"ControllerActionBegin", (void*)21)) && !sub_000000014158EA50())
        {
            switch (pLocal6->n10)
            {
            case 5:
                sub_00000001415B5F80(pArg1);
                nLocal1 = 1;
                break;
            case 10:
                sub_0000000143F7F440(sub_0000000143F849E0(pArg1));
                nLocal1 = 1;
            }
        }
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    ((Widget*)pArg1)->OnMessage(pArg2);
}

// 0x0000000143F841D0
void sub_0000000143F841D0(D2RLoadingStrc* pArg1)
{
    UNIT* pLocal1 = (UNIT*)sub_0000000143F849E0(pArg1);
    if (pLocal1)
    {
        for (int nLocal2 = 0; nLocal2 < 6; ++nLocal2)
        {
            Object_143F841D0 tLocal3;
            sub_0000000140380FD0(&tLocal3, (void*)"Skill%d", nLocal2);
            Object_143F841D0_1* pLocal4 = (Object_143F841D0_1*)sub_0000000143F88240(pArg1, &tLocal3);
            if (pLocal4)
            {
                pLocal4->Slot9(0);
                pLocal4->Slot10(0);
            }
        }
        sub_0000000143F84930(pArg1, pLocal1);
        D2ClientEntryStrc* pLocal5 = sub_0000000140510ED0(pLocal1->dwUnitId);
        if (pLocal5)
        {
            unsigned char nLocal6 = UnitGetGameVersion((UNIT const*)pLocal1);
            int nLocal7 = StatsGetCurrentStat(pLocal1, 12, 0);
            void* pLocal8 = sub_0000000140A8CB10(nLocal6, !sub_000000014036B040() ? 1 : 0, pLocal5->n06, nLocal7);
            if (pLocal8)
                sub_0000000143F86570(pArg1, pLocal8, nLocal7);
        }
        sub_0000000143F86750((Object_143F86750*)pArg1);
        if (sub_0000000140336790())
        {
            sub_00000001404035B0(1, 0);
            sub_0000000143F84830(pArg1);
        }
        OnOpened(pArg1);
        return;
    }
    sub_00000001404035E0(30, 0);
}

// 0x0000000143F843C0
void sub_0000000143F843C0(void* pArg1)
{
    sub_0000000143F84930(pArg1, nullptr);
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("ClosePanel", 10));
    UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"AdvancedStatsPanel"));
    sub_0000000140356B90(&tLocal1);
    if (sub_0000000140336790())
    {
        Object_140356B90 tLocal3;
        UISystem::Broadcast(sub_0000000140355A80(&tLocal3, D2UINameStrc("PlayerInventoryPanelMessage", 27), D2UINameStrc("Close", 5)));
        sub_0000000140356B90(&tLocal3);
        sub_0000000143F848F0(pArg1);
    }
    OnClosed(pArg1);
}

// 0x0000000143F845E0
void* sub_0000000143F845E0()
{
#line 43 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HirelingInventoryPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(("Panel")[0] == '\0' || sub_00000001415A73B0((void*)"Panel"), "(\"Panel\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"Panel\")", "TypeDesc for base type '" "Panel" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "slotBackgroundFilename", TYPE_NONE(3), 360, nullptr, 40, -1, -1 },
        { "slotBackgroundOverrides", 4, 400, TYPE_OF("HirelingSlotBackgroundOverride"), 12, 20, 640 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000143F884A0 s_tType((void*)s_aFields);
    return &s_tType;
}

// 0x0000000143F84830
void sub_0000000143F84830(void* pArg1)
{
    Handler_1406013D0* pLocal1 = (Handler_1406013D0*)sub_00000001406B4530();
    if (pLocal1)
    {
        StringView_1406013D0 tLocal2;
        unsigned char nLocal3;
        ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal2, (void const*)((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"ControllerPromptViewAdvancedStats")), (unsigned long long)sub_0000000140335370(&nLocal3));
        sub_00000001415DE3C0(pLocal1, 10, (StringView_1406013D0 const*)(&tLocal2));
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal2));
    }
}

// 0x0000000143F848F0
void sub_0000000143F848F0(void* pArg1)
{
    void* pLocal1 = sub_00000001406B4530();
    if (pLocal1)
        sub_00000001415DE6A0(pLocal1, 10);
}

// 0x0000000143F849E0
void* sub_0000000143F849E0(void* pArg1)
{
    int nLocal1 = ROSTERPETS_FindPetIdByOwner((UNIT*)(UnitGetControl(UnitGetControlIndex())), 7, 0);
    return nLocal1 != -1 ? UnitGetFromId(nLocal1, 1) : nullptr;
}

#undef D2_ASSERT_MESSAGE
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_000000014037A990(&site, message); }() && (__debugbreak(), 0))))
// 0x0000000143F84A40
void* sub_0000000143F84A40(void* pArg1, unsigned char nArg2, int nArg3)
{
    D2MonStatsTxt* ptMonster = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(nArg2, nArg3));
#line 743 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HirelingInventoryPanel.cpp"
    D2_ASSERT_MESSAGE(ptMonster, "No monster stats for hireable!");
    if (ptMonster)
        return StrGetStringById((*(short*)&ptMonster->wNameStr));
    return nullptr;
}
#undef D2_ASSERT_MESSAGE
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140727450(&site, message); }() && (__debugbreak(), 0))))

#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014048B790(&site, message); }() && (__debugbreak(), 0))))
// 0x0000000143F84AC0
void sub_0000000143F84AC0(void* pArg1, void* pArg2, Object_143F84AC0_14* pArg3)
{
    unsigned char nLocal2;
    void* pLocal1 = sub_0000000140335370(&nLocal2);
    void* pLocal3 = CUNIT_GetUnitName((UNIT*)pArg2);
    Object_143F84AC0 tLocal4;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal4, pLocal3, (unsigned long long)pLocal1);
    void* pLocal5 = sub_00000001406994F0(pArg1, (void*)"CharacterName");
    if (pLocal5)
    {
        Object_143F84AC0_1 tLocal6;
        ((sub_00000001403C03E0_Pair*)(&tLocal4))->Make(&tLocal6);
        ((void(*)(Object_1415D8460_1*, void*))sub_00000001415D8460)((Object_1415D8460_1*)pLocal5, &tLocal6);
    }
    int nLocal7 = 0;
    int nLocal8 = 0;
    char aLocal17[128] = "";
    unsigned char nLocal9 = UnitGetGameVersion((UNIT const*)pArg2);
    int nLocal10 = 0;
    for (; (void*)(long long)nLocal10 < sub_0000000143F888F0(g_0000000149C94370); ++nLocal10)
    {
        void* pLocal11 = 0;
        void* pLocal12 = 0;
        int aLocal15[] = { 0, 0 };
        char aLocal16[128] = "";
        char aLocal72[128] = "";
        int nLocal13 = StatsGetCurrentStat((UNIT*)pArg2, ((Object_143F84AC0_2*)sub_0000000143F88580(g_0000000149C94370, (void*)(long long)nLocal10))->n00, 0);
        int nLocal14;
        if (nLocal13 > (nLocal14 = STATLIST_GetUnitBaseStat((UNIT*)pArg2, ((Object_143F84AC0_2*)sub_0000000143F88580(g_0000000149C94370, (void*)(long long)nLocal10))->n00, 0)))
        {
            aLocal15[0] = 3;
        }
        else
        {
            if (nLocal13 < nLocal14)
            {
                aLocal15[0] = 1;
            }
        }
        switch (((Object_143F84AC0_2*)sub_0000000143F88580(g_0000000149C94370, (void*)(long long)nLocal10))->n00)
        {
        case 13:
        {
            nLocal7 = nLocal13;
            sub_0000000140F44C50((unsigned long long)aLocal16, nLocal13, 128);
            pLocal11 = sub_00000001406994F0(pArg1, (void*)"CurrentXP");
            break;
        }
        case 12:
        {
            sub_0000000140F44C50((unsigned long long)aLocal16, nLocal13, 128);
            sub_0000000140366AB0(aLocal17, aLocal16);
            pLocal11 = sub_00000001406994F0(pArg1, (void*)"Level");
            break;
        }
        case 30:
        {
            nLocal8 = nLocal13;
            sub_0000000140F44C50((unsigned long long)aLocal16, nLocal13, 128);
            pLocal11 = sub_00000001406994F0(pArg1, (void*)"NextLevelXP");
            break;
        }
        case 0:
        {
            sub_0000000140F44C50((unsigned long long)aLocal16, nLocal13, 128);
            pLocal11 = sub_00000001406994F0(pArg1, (void*)"StrengthStat");
            break;
        }
        case 2:
        {
            sub_0000000140F44C50((unsigned long long)aLocal16, nLocal13, 128);
            pLocal11 = sub_00000001406994F0(pArg1, (void*)"DexStat");
            break;
        }
            char aLocal19[128];
        case 6:
        {
            int nLocal18 = StatsGetCurrentMaxHP((UNIT*)pArg2) >> 8;
            nLocal13 = sub_0000000140511370(UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HirelingInventoryPanel.cpp", 332)) * nLocal18 / 100;
            if (!UnitIsDead((UNIT*)pArg2) && nLocal13 < 0)
            {
                nLocal13 = 1;
            }
            bcSPrintf(aLocal19, (void*)128, (void*)"%d / %d", nLocal13, nLocal18);
            sub_0000000140366AB0(aLocal16, aLocal19);
            int nLocal20 = STATLIST_GetUnitBaseStat((UNIT*)pArg2, 7, 0) >> 8;
            if (nLocal20 < nLocal18)
            {
                aLocal15[0] = 3;
            }
            pLocal11 = sub_00000001406994F0(pArg1, (void*)"HPStat");
            break;
        }
        case 21:
        {
            int aLocal64[] = { 0, 0 };
            int aLocal65[] = { 0, 0 };
            void* pLocal21 = ((void*(*)(UNIT*, void*, int))UnitGetInventoryEx)((UNIT*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HirelingInventoryPanel.cpp", 353);
            void* pLocal22 = 0;
            void* pLocal23 = 0;
            if (pLocal21)
            {
                pLocal22 = INVENTORY_GetCompositItem(pLocal21, 5);
                pLocal23 = INVENTORY_GetCompositItem(pLocal21, 6);
                if (!ITEMS_CanBeEquipped(pLocal22) || !ITEMSIsA((UNIT*)pLocal22, 45))
                {
                    pLocal22 = 0;
                }
                if (!ITEMS_CanBeEquipped(pLocal23) || !ITEMSIsA((UNIT*)pLocal23, 45))
                {
                    pLocal23 = 0;
                }
                if (pLocal23 && !pLocal22 && ITEMS_CheckWeaponIfTwoHanded(pLocal23))
                {
                    pLocal22 = pLocal23;
                    pLocal23 = 0;
                }
            }
            bool nLocal24 = sub_00000001409FF520(pArg2) && (pLocal22 || pLocal23);
            sub_0000000140A00380((UNIT*)pArg2);
            void* pLocal25 = pLocal22;
            void* pLocal26 = pLocal23;
            int nLocal27 = 0;
            for (; nLocal27 < 2; ++nLocal27)
            {
                aLocal15[nLocal27] = 0;
                if (nLocal24)
                {
                    unsigned char nLocal28 = 1;
                    if (pLocal25 && sub_0000000140913120((UNIT*)pLocal25, 0))
                    {
                        sub_0000000140912FC0((UNIT*)pArg2, (UNIT*)pLocal25, 1);
                    }
                    if (pLocal26 && sub_0000000140913120((UNIT*)pLocal26, 0))
                    {
                        sub_0000000140912FC0((UNIT*)pArg2, (UNIT*)pLocal26, 0);
                    }
                }
                int nLocal29 = 0;
                int nLocal30 = 0;
                if (pLocal25)
                {
                    if (ITEMS_CheckWeaponIfTwoHanded(pLocal25))
                    {
                        nLocal29 = StatsGetCurrentStat((UNIT*)pArg2, 23, 0);
                        nLocal30 = StatsGetCurrentStat((UNIT*)pArg2, 24, 0);
                    }
                    else
                    {
                        nLocal29 = StatsGetCurrentStat((UNIT*)pArg2, 21, 0);
                        nLocal30 = StatsGetCurrentStat((UNIT*)pArg2, 22, 0);
                    }
                }
                else
                {
                    nLocal29 = StatsGetCurrentStat((UNIT*)pArg2, 21, 0);
                    nLocal30 = StatsGetCurrentStat((UNIT*)pArg2, 22, 0);
                    int nLocal31 = 1;
                    nLocal29 = ((Object_143F84AC0_3*)bcMax(&nLocal29, &nLocal31))->n00;
                    int nLocal32 = 2;
                    nLocal30 = ((Object_143F84AC0_3*)bcMax(&nLocal30, &nLocal32))->n00;
                }
                int nLocal33 = sub_0000000140912590((UNIT*)pArg2, 111, 0);
                nLocal29 += nLocal33;
                nLocal30 += nLocal33;
                int nLocal34 = StatsGetCurrentStat((UNIT*)pArg2, 25, 0);
                int nLocal35 = StatsGetCurrentStat((UNIT*)pArg2, 18, 0);
                int nLocal36 = StatsGetCurrentStat((UNIT*)pArg2, 17, 0);
                if (nLocal35 + nLocal33 > 0)
                {
                    aLocal15[nLocal27] = 3;
                }
                else
                {
                    if (nLocal35 + nLocal33 < 0)
                    {
                        aLocal15[nLocal27] = 1;
                    }
                }
                int nLocal37 = StatsGetCurrentStat((UNIT*)pArg2, 185, 0);
                int nLocal38 = StatsGetCurrentStat((UNIT*)pArg2, 186, 0);
                nLocal29 += nLocal37;
                nLocal30 += nLocal38;
                int nLocal39 = 1;
                nLocal29 = ((Object_143F84AC0_3*)bcMax(&nLocal29, &nLocal39))->n00;
                int nLocal40 = nLocal29 + 1;
                nLocal30 = ((Object_143F84AC0_3*)bcMax(&nLocal30, &nLocal40))->n00;
                if (pLocal25)
                {
                    int nLocal41 = (short)ITEMS_GetStrengthBonus((UNIT*)pLocal25);
                    if (nLocal41)
                    {
                        int nLocal42 = StatsGetCurrentStat((UNIT*)pArg2, 0, 0) * nLocal41 / 100;
                        int nLocal43 = nLocal34;
                        nLocal34 = nLocal43 + nLocal42;
                    }
                    nLocal41 = (short)ITEMS_GetDexBonus((UNIT*)pLocal25);
                    if (nLocal41)
                    {
                        int nLocal44 = StatsGetCurrentStat((UNIT*)pArg2, 2, 0) * nLocal41 / 100;
                        int nLocal45 = nLocal34;
                        nLocal34 = nLocal45 + nLocal44;
                    }
                    int nLocal46 = SKILLS_GetWeaponMasteryBonus(pArg2, pLocal25, 0, 1);
                    int nLocal47 = nLocal34;
                    nLocal34 = nLocal47 + nLocal46;
                }
                else
                {
                    Object_143F84AC0_4* pLocal48 = (Object_143F84AC0_4*)((void*(*)(unsigned char, int))DATATBLS_GetMonStatsTxtRecord)(nLocal9, UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HirelingInventoryPanel.cpp", 471));
                    if (pLocal48 && (short)pLocal48->a90[(unsigned int)sub_000000014036AEC0()] == 1)
                    {
                        int nLocal49 = StatsGetCurrentStat((UNIT*)pArg2, 2, 0);
                        int nLocal50 = nLocal34;
                        nLocal34 = nLocal50 + nLocal49;
                    }
                    else
                    {
                        int nLocal51 = StatsGetCurrentStat((UNIT*)pArg2, 0, 0);
                        int nLocal52 = nLocal34;
                        nLocal34 = nLocal52 + nLocal51;
                    }
                }
                int nLocal53 = -90;
                nLocal34 = ((Object_143F84AC0_3*)bcMax(&nLocal34, &nLocal53))->n00;
                nLocal35 += nLocal34;
                nLocal36 += nLocal34;
                int nLocal54 = ((int(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal29, nLocal35, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HirelingInventoryPanel.cpp", 486);
                int nLocal55 = nLocal29;
                nLocal29 = nLocal55 + nLocal54;
                int nLocal56 = ((int(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal30, nLocal36, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HirelingInventoryPanel.cpp", 487);
                int nLocal57 = nLocal30;
                nLocal30 = nLocal57 + nLocal56;
                    Object_143F84AC0_5 aLocal58[4];
                *(int*)((char*)&aLocal58 + 0) = 48;
                *(int*)((char*)&aLocal58 + 4) = 49;
                *(int*)((char*)&aLocal58 + 8) = 1;
                *(int*)((char*)&aLocal58 + 12) = 50;
                *(int*)((char*)&aLocal58 + 16) = 51;
                *(int*)((char*)&aLocal58 + 20) = 9;
                *(int*)((char*)&aLocal58 + 24) = 52;
                *(int*)((char*)&aLocal58 + 28) = 53;
                *(int*)((char*)&aLocal58 + 32) = 3;
                *(int*)((char*)&aLocal58 + 36) = 54;
                *(int*)((char*)&aLocal58 + 40) = 55;
                *(int*)((char*)&aLocal58 + 44) = 3;
                int nLocal59 = 0;
                    int nLocal60;
                    int nLocal61;
                for (; nLocal59 < 4; ++nLocal59)
                {
                    nLocal60 = StatsGetCurrentStat((UNIT*)pArg2, aLocal58[nLocal59].n00, 0);
                    nLocal61 = StatsGetCurrentStat((UNIT*)pArg2, aLocal58[nLocal59].n04, 0);
                    if (nLocal60 || nLocal61)
                    {
                        aLocal15[nLocal27] = aLocal58[nLocal59].n08;
                    }
                    nLocal29 += nLocal60;
                    nLocal30 += nLocal61;
                }
                nLocal60 = StatsGetCurrentStat((UNIT*)pArg2, 57, 0);
                nLocal61 = StatsGetCurrentStat((UNIT*)pArg2, 58, 0);
                if (nLocal60 || nLocal61)
                {
                    int nLocal62 = StatsGetCurrentStat((UNIT*)pArg2, 101, 0);
                    if (nLocal62 <= 0)
                    {
                        int nLocal63 = StatsGetCurrentStat((UNIT*)pArg2, 326, 0);
                        if (nLocal63 < 1)
                        {
                            nLocal63 = 1;
                        }
                        nLocal62 = StatsGetCurrentStat((UNIT*)pArg2, 59, 0) / nLocal63;
                    }
                    nLocal60 = nLocal60 * nLocal62 >> 8;
                    nLocal61 = nLocal61 * nLocal62 >> 8;
                    aLocal15[nLocal27] = 2;
                    nLocal29 += nLocal60;
                    nLocal30 += nLocal61;
                }
                aLocal64[nLocal27] = nLocal29;
                aLocal65[nLocal27] = nLocal30;
                pLocal25 = pLocal23;
                pLocal26 = pLocal22;
                if (!nLocal24)
                {
                    break;
                }
            }
            if (nLocal24)
            {
                sub_0000000140A00380((UNIT*)pArg2);
            }
            void* pLocal66 = sub_000000014074AE70(pArg1, (void*)"Damage");
            void* pLocal67 = sub_00000001406994F0(pLocal66, (void*)"DamageStatTop");
            void* pLocal68 = sub_000000014074AE70(pArg1, (void*)"Damage");
            void* pLocal69 = sub_00000001406994F0(pLocal68, (void*)"DamageStatBottom");
            void* pLocal70 = sub_000000014074AE70(pArg1, (void*)"Damage");
            void* pLocal71 = sub_00000001406994F0(pLocal70, (void*)"DamageStat");
            if (nLocal24)
            {
                pLocal11 = pLocal67;
                pLocal12 = pLocal69;
                bcSPrintf(aLocal19, (void*)128, (void*)"%d-%d", aLocal64[0], aLocal65[0]);
                sub_0000000140366AB0(aLocal16, aLocal19);
                bcSPrintf(aLocal19, (void*)128, (void*)"%d-%d", aLocal64[1], aLocal65[1]);
                sub_0000000140366AB0(aLocal72, aLocal19);
                    Object_143F84AC0_6 tLocal73;
                ((void*(*)(Object_140384160_in84AC0*, void*))sub_0000000140384160)((Object_140384160_in84AC0*)(&tLocal73), g_00000001489D0E71);
                ((void(*)(Object_1415D8460_1*, void*))sub_00000001415D8460)((Object_1415D8460_1*)pLocal71, &tLocal73);
            }
            else
            {
                void* pLocal74 = sub_000000014074AE70(pArg1, (void*)"Damage");
                pLocal11 = sub_00000001406994F0(pLocal74, (void*)"DamageStat");
                bcSPrintf(aLocal19, (void*)128, (void*)"%d-%d", aLocal64[0], aLocal65[0]);
                sub_0000000140366AB0(aLocal16, aLocal19);
                    Object_143F84AC0_7 tLocal75;
                ((void*(*)(Object_140384160_in84AC0*, void*))sub_0000000140384160)((Object_140384160_in84AC0*)(&tLocal75), g_00000001489D0E72);
                ((void(*)(Object_1415D8460_1*, void*))sub_00000001415D8460)((Object_1415D8460_1*)pLocal67, &tLocal75);
                    Object_143F84AC0_8 tLocal76;
                ((void*(*)(Object_140384160_in84AC0*, void*))sub_0000000140384160)((Object_140384160_in84AC0*)(&tLocal76), g_00000001489D0E73);
                ((void(*)(Object_1415D8460_1*, void*))sub_00000001415D8460)((Object_1415D8460_1*)pLocal69, &tLocal76);
            }
            break;
        }
        case 31:
        {
            nLocal13 = UNITS_GetDefense(pArg2);
            if (sub_00000001409D28E0(pArg2))
            {
                aLocal15[0] = 3;
            }
            sub_0000000140F44C50((unsigned long long)aLocal16, nLocal13, 128);
            pLocal11 = sub_00000001406994F0(pArg1, (void*)"ArmorClass");
            break;
        }
        case 39:
        case 41:
        case 43:
        case 45:
        {
            Object_143F84AC0_9* pLocal77 = (Object_143F84AC0_9*)DATATBLS_GetDifficultyLevelsTxtRecord(nLocal9, sub_000000014036AEC0());
            int nLocal78 = 0;
            switch (((Object_143F84AC0_2*)sub_0000000143F88580(g_0000000149C94370, (void*)(long long)nLocal10))->n00)
            {
            case 39:
            {
                if (sub_00000001409D2930(pArg2))
                {
                    aLocal15[0] = 3;
                }
                if (sub_00000001409D2B60(pArg2))
                {
                    aLocal15[0] = 1;
                }
                nLocal78 = StatsGetCurrentStat((UNIT*)pArg2, 40, 0);
                pLocal11 = sub_00000001406994F0(pArg1, (void*)"FireText");
                break;
            }
            case 41:
            {
                if (sub_00000001409D29D0(pArg2))
                {
                    aLocal15[0] = 3;
                }
                if (sub_00000001409D2C00(pArg2))
                {
                    aLocal15[0] = 1;
                }
                nLocal78 = StatsGetCurrentStat((UNIT*)pArg2, 42, 0);
                pLocal11 = sub_00000001406994F0(pArg1, (void*)"LightningText");
                break;
            }
            case 43:
            {
                if (sub_00000001409D2980(pArg2))
                {
                    aLocal15[0] = 3;
                }
                if (sub_00000001409D2BB0(pArg2))
                {
                    aLocal15[0] = 1;
                }
                nLocal78 = StatsGetCurrentStat((UNIT*)pArg2, 44, 0);
                pLocal11 = sub_00000001406994F0(pArg1, (void*)"ColdText");
                break;
            }
            case 45:
            {
                if (sub_00000001409D2A20(pArg2))
                {
                    aLocal15[0] = 3;
                }
                if (sub_00000001409D2C50(pArg2))
                {
                    aLocal15[0] = 1;
                }
                nLocal78 = StatsGetCurrentStat((UNIT*)pArg2, 46, 0);
                pLocal11 = sub_00000001406994F0(pArg1, (void*)"PoisonText");
            }
            }
            if (!sub_000000014036B040())
            {
                nLocal13 += pLocal77->n00;
            }
            else
            {
                nLocal13 += pLocal77->n04;
            }
            nLocal78 = nLocal78 + 75 < 95 ? nLocal78 + 75 : 95;
            nLocal13 = (nLocal13 > -100 ? nLocal13 : -100) < nLocal78 ? (nLocal13 > -100 ? nLocal13 : -100) : nLocal78;
            if (nLocal13 >= nLocal78)
            {
                nLocal13 = nLocal78;
                aLocal15[0] = 4;
            }
            else
            {
                if (nLocal13 < 0)
                {
                    aLocal15[0] = 1;
                }
            }
            if (UISystem::GetRenderingToHD())
            {
                sub_0000000140BC0310(aLocal16, ((void*(*)(Object_140384160_in84AC0))StrGetStringByKey)(Object_140384160_in84AC0((void*)"CharacterSheetResistanceStat")), nLocal13);
            }
            else
            {
                sub_0000000140F44C50((unsigned long long)aLocal16, nLocal13, 128);
            }
            break;
        }
        default:
#line 696 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HirelingInventoryPanel.cpp"
            D2_ASSERT_TEXT_MESSAGE(false, "false", "Unknown hireable stats field");
        }
        if (pLocal11)
        {
            Object_143F84AC0_10 tLocal79;
            ((void*(*)(Object_140384160_in84AC0*, void*))sub_0000000140384160)((Object_140384160_in84AC0*)(&tLocal79), aLocal16);
            ((void(*)(Object_1415D8460_1*, void*))sub_00000001415D8460)((Object_1415D8460_1*)pLocal11, &tLocal79);
            *(Object_143F84AC0_11*)(&((Object_143F84AC0_12*)sub_000000014069E520((Object_14069E520*)pLocal11))->n08) = By_84AC0::sub_00000001416D5F80(aLocal15[0], 5);
        }
        if (pLocal12)
        {
            Object_143F84AC0_13 tLocal80;
            ((void*(*)(Object_140384160_in84AC0*, void*))sub_0000000140384160)((Object_140384160_in84AC0*)(&tLocal80), aLocal72);
            ((void(*)(Object_1415D8460_1*, void*))sub_00000001415D8460)((Object_1415D8460_1*)pLocal12, &tLocal80);
            *(Object_143F84AC0_11*)(&((Object_143F84AC0_12*)sub_000000014069E520((Object_14069E520*)pLocal12))->n08) = By_84AC0::sub_00000001416D5F80(aLocal15[1], 5);
        }
    }
    void* pLocal81 = sub_0000000143F88200(pArg1, (void*)"XpProgress");
    if (pLocal81)
    {
        int nLocal82 = 0;
        if (pArg3)
        {
            int nLocal83 = pArg3->n20;
            int nLocal84 = StatsGetCurrentStat((UNIT*)pArg2, 12, 0);
            nLocal82 = sub_0000000140B007E0(nLocal84, nLocal83);
        }
        sub_0000000143F52FE0((Object_143F52FE0*)pLocal81, nLocal7);
        sub_0000000143F53000((Object_143F53000*)pLocal81, nLocal8);
        sub_00000001403667D0(pLocal81, nLocal7 - nLocal82, nLocal8 - nLocal82);
    }
    void* pLocal85 = sub_00000001406994F0(pArg1, (void*)"HireTypeText");
    if (pLocal85)
    {
        unsigned char nLocal87;
        void* pLocal86 = sub_0000000140335370(&nLocal87);
        void* pLocal88 = ((void*(*)(Object_140384160_in84AC0))StrGetStringByKey)(Object_140384160_in84AC0((void*)"strchrlvl"));
        Object_143F84AC0_15 tLocal89;
        ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal89, pLocal88, (unsigned long long)pLocal86);
        sub_000000014033D8E0(&tLocal89, ((void*(*)(Object_140384160_in84AC0))StrGetStringByKey)(Object_140384160_in84AC0((void*)"space")));
        sub_000000014033D8E0(&tLocal89, aLocal17);
        sub_000000014033D8E0(&tLocal89, ((void*(*)(Object_140384160_in84AC0))StrGetStringByKey)(Object_140384160_in84AC0((void*)"space")));
        int nLocal90 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HirelingInventoryPanel.cpp", 732);
        unsigned char nLocal91 = UnitGetGameVersion((UNIT const*)pArg2);
        void* pLocal92 = sub_0000000143F84A40(pArg1, nLocal91, nLocal90);
        if (pLocal92)
        {
            sub_000000014033D8E0(&tLocal89, sub_00000001404D02D0(pLocal92));
        }
        Object_143F84AC0_16 tLocal93;
        ((sub_00000001403C03E0_Pair*)(&tLocal89))->Make(&tLocal93);
        ((void(*)(Object_1415D8460_1*, void*))sub_00000001415D8460)((Object_1415D8460_1*)pLocal85, &tLocal93);
    }
}
#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssertMessage(&site, message); }() && (__debugbreak(), 0))))

// 0x0000000143F86570
void sub_0000000143F86570(void* pArg1, void* pArg2, int nArg3)
{
    UNIT* pLocal1 = (UNIT*)sub_0000000143F849E0(pArg1);
    if (pLocal1)
    {
        int nLocal2 = 0;
        D2SkillListStrc* pLocal3 = UNITS_GetSkillList(pLocal1);
        if (pLocal3)
        {
            Object_1409D5AE0* pLocal4 = (Object_1409D5AE0*)SKILLS_GetLeftSkillFromSkillList(pLocal3);
            while (pLocal4)
            {
                int nLocal5 = sub_00000001409D54B0(pLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HirelingInventoryPanel.cpp", 764);
                int nLocal6 = SkillsGetLevel(pLocal1, pLocal4, 1, 0);
                if (((bool(*)(void*, void*, int))sub_0000000143F87130)(pArg1, pArg2, nLocal5) && sub_0000000143F87090(pArg1, UnitGetGameVersion((UNIT const*)pLocal1), nLocal5))
                {
                    Object_143F86570 tLocal7;
                    sub_0000000140380FD0(&tLocal7, (void*)"Skill%d", nLocal2);
                    Object_143F86570_1* pLocal8 = (Object_143F86570_1*)sub_0000000143F88240(pArg1, &tLocal7);
                    if (pLocal8)
                    {
                        sub_0000000143F83560((Object_143F83560*)pLocal8, pLocal1, nLocal5, nLocal6, nArg3);
                        pLocal8->Slot9(true);
                        pLocal8->Slot10(true);
                        ++nLocal2;
                    }
                }
                pLocal4 = (Object_1409D5AE0*)SKILLS_GetNextSkill((D2SkillStrc*)pLocal4);
            }
        }
    }
}

// 0x0000000143F86750
void sub_0000000143F86750(Object_143F86750* pArg1)
{
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = 0;
    void* pLocal3 = sub_0000000143F849E0(pArg1);
    if (pLocal3)
    {
        int nLocal4 = UnitGetClassEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HirelingInventoryPanel.cpp", 792);
        int nLocal5 = 0;
        for (; nLocal5 < pArg1->n280; ++nLocal5)
        {
            Object_143F86750_2* pLocal6 = (Object_143F86750_2*)(&pArg1->a190[nLocal5]);
            if (pLocal6->n00 == nLocal4)
            {
                nLocal1 = pLocal6->n04;
                nLocal2 = pLocal6->n08;
                break;
            }
        }
    }
    void* pLocal7 = sub_0000000143F88280(pArg1, (void*)"slot_right_arm");
    if (pLocal7 && !sub_00000001403975D0(&pArg1->n168))
    {
        ((Interface_143F86750*)pLocal7)->vf37(c_str(&pArg1->n168));
        ((Interface_143F86750*)pLocal7)->vf38(nLocal1);
        ((Interface_143F86750*)pLocal7)->vf1();
    }
    void* pLocal8 = sub_0000000143F88280(pArg1, (void*)"slot_left_arm");
    if (pLocal8 && !sub_00000001403975D0(&pArg1->n168))
    {
        ((Interface_143F86750_1*)pLocal8)->vf37(c_str(&pArg1->n168));
        ((Interface_143F86750_1*)pLocal8)->vf38(nLocal2);
        ((Interface_143F86750_1*)pLocal8)->vf1();
    }
}

// 0x0000000143F86990
void sub_0000000143F86990(Object_143F86990* pArg1, void* pArg2)
{
    sub_00000001403965F0(&pArg1->n288);
    void* pLocal1 = sub_0000000143F849E0(pArg1);
    if (pLocal1 && UISystem::GetRenderingToHD())
    {
        int nLocal2 = -1;
        Object_143F86990_1 tLocal3;
        sub_000000014040D610((Object_14040D610*)(&tLocal3), 0, 0, 0, 0);
        void* pLocal4 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"StrengthTitle");
        void* pLocal5;
        if (((Interface_143F86990*)pLocal4)->vf8(pArg2) || (pLocal5 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"StrengthStat"), ((Interface_143F86990_1*)pLocal5)->vf8(pArg2)))
        {
            void* pLocal6 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"StrengthTitle");
            Object_143F86990_3 tLocal7;
            *(Object_143F86990_2*)(&tLocal3) = *(Object_143F86990_2*)sub_000000014069E3F0(pLocal6, &tLocal7);
            nLocal2 = 0;
        }
        else
        {
            void* pLocal8 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"DexTitle");
            void* pLocal9;
            if (((Interface_143F86990_2*)pLocal8)->vf8(pArg2) || (pLocal9 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"DexStat"), ((Interface_143F86990_3*)pLocal9)->vf8(pArg2)))
            {
                void* pLocal10 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"DexTitle");
                Object_143F86990_4 tLocal11;
                *(Object_143F86990_2*)(&tLocal3) = *(Object_143F86990_2*)sub_000000014069E3F0(pLocal10, &tLocal11);
                nLocal2 = 2;
            }
            else
            {
                void* pLocal12 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"HPTitle");
                void* pLocal13;
                if (((Interface_143F86990_4*)pLocal12)->vf8(pArg2) || (pLocal13 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"HPStat"), ((Interface_143F86990_5*)pLocal13)->vf8(pArg2)))
                {
                    void* pLocal14 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"HPTitle");
                    Object_143F86990_5 tLocal15;
                    *(Object_143F86990_2*)(&tLocal3) = *(Object_143F86990_2*)sub_000000014069E3F0(pLocal14, &tLocal15);
                    nLocal2 = 7;
                }
            }
        }
        void* pLocal16 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"ArmorClassTitle");
        void* pLocal17;
        if (((Interface_143F86990_6*)pLocal16)->vf8(pArg2) || (pLocal17 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"ArmorClass"), ((Interface_143F86990_7*)pLocal17)->vf8(pArg2)))
        {
            void* pLocal18 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"ArmorClassTitle");
            Object_143F86990_6 tLocal19;
            *(Object_143F86990_2*)(&tLocal3) = *(Object_143F86990_2*)sub_000000014069E3F0(pLocal18, &tLocal19);
            nLocal2 = 31;
        }
        if (nLocal2 != -1)
        {
            *(Object_143F86990_2*)(&pArg1->n2B0) = *(Object_143F86990_2*)(&tLocal3);
            Object_143F86990_7 tLocal20;
            String_000000014005D040(&pArg1->n288, sub_00000001404050E0(&tLocal20, (UNIT*)pLocal1, nLocal2));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal20));
        }
        Entry24_8p_8p_4_4 aLocal22[] = 
    {
        {(void*)"FireResistanceTitle", (void*)"FireText", 39, 40},
        {(void*)"ColdResistanceTitle", (void*)"ColdText", 43, 44},
        {(void*)"LightningResistanceTitle", (void*)"LightningText", 41, 42},
        {(void*)"PoisonResistanceTitle", (void*)"PoisonText", 45, 46}
    };
        Object_143F86990_8* pLocal21 = (Object_143F86990_8*)aLocal22;
        Object_143F86990_9* pLocal23 = (Object_143F86990_9*)pLocal21;
        void* pLocal24 = &pLocal21->n60;
        for (; pLocal23 != pLocal24; pLocal23 = pLocal23 + 1)
        {
            Object_143F86990_10* pLocal25 = (Object_143F86990_10*)pLocal23;
            void* pLocal26 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, pLocal25->p00);
            void* pLocal27;
            if (pLocal26 && (((Interface_143F86990_8*)pLocal26)->vf8(pArg2) || (pLocal27 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, pLocal25->p08), ((Interface_143F86990_9*)pLocal27)->vf8(pArg2))))
            {
                Object_143F86990_11 tLocal28;
                *(Object_143F86990_2*)(&pArg1->n2B0) = *(Object_143F86990_2*)sub_000000014069E3F0(pLocal26, &tLocal28);
                Object_143F86990_12 tLocal29;
                String_000000014005D040(&pArg1->n288, sub_0000000140405290(&tLocal29, (UNIT*)pLocal1, pLocal25->n10, pLocal25->n14));
                ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal29));
            }
        }
    }
}

// 0x0000000143F87090
bool sub_0000000143F87090(void* pArg1, unsigned char nArg2, int nArg3)
{
    Object_143F87090* pLocal1 = (Object_143F87090*)sub_000000014038E6C0(nArg2, nArg3);
#line 890 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HirelingInventoryPanel.cpp"
    D2_ASSERT_ARGS(pLocal1, "skillDesc", "\"Skill has no associated description!\"", sub_0000000143F88030, "Skill has no associated description!", nArg3);
    bool bLocal2 = false;
    if (pLocal1)
        bLocal2 = pLocal1->n07 >= 0;
    return bLocal2;
}

#undef D2_ASSERT_MESSAGE
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_000000014040C380(&site, message); }() && (__debugbreak(), 0))))
// 0x0000000143F87130
unsigned char sub_0000000143F87130(void* pArg1, Object_143F87130* stats, int nArg3)
{
#line 902 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HirelingInventoryPanel.cpp"
    D2_ASSERT_MESSAGE(stats, "No stats for hireling!");
    if (stats)
    {
        for (int nLocal1 = 0; nLocal1 < 6; ++nLocal1)
        {
            int nLocal2 = stats->an90[nLocal1];
            if (nLocal2 != -1 && nLocal2 == nArg3)
                return 1;
        }
    }
    return 0;
}
#undef D2_ASSERT_MESSAGE
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140727450(&site, message); }() && (__debugbreak(), 0))))

// 0x0000000143F88340
void* sub_0000000143F88340(Object_143F88340* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0((Object_1415B5BF0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489D1B18;
    sub_0000000140339830(&pArg1->n168);
    __stosb((unsigned char*)(&pArg1->n190), 0, 240);
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n190, 12, 20, (void(*)(void*))sub_0000000143F88460);
    pArg1->n280 = 0;
    sub_0000000140339830(&pArg1->n288);
    __stosb((unsigned char*)(&pArg1->n2B0), 0, 16);
    sub_000000014041BE00(&pArg1->n2B0);
    return pArg1;
}

// 0x0000000143F88460
Obj140C6BF10* sub_0000000143F88460(Obj140C6BF10* pThis)
{
    pThis->n0 = -1;
    pThis->n4 = 0;
    pThis->n8 = 0;
    return pThis;
}

// 0x0000000143F88500
float sub_0000000143F88500(Object_143F88500* pArg1)
{
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n288));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n168));
    return sub_00000001415B5CC0(pArg1);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F83E70
