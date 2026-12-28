// Source/D2Client/UI/Widgets/MessageLogPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 4 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2UI/UISystem.h"
#include "D2Client/WidgetsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014040C4B0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct D2RLoadingStrc;
struct D2UIWidgetStrc;
struct Object_14038FF10;
struct Object_14069E520;
struct Object_14074C0B0;
struct Object_1408C77A0_3;
struct Object_1415B01F0;
struct Object_143EF3760;
struct Object_143F915A0;
struct Object_143F91620;
struct Object_143F91620_1;
struct Object_143F91730;
struct Object_143F91D80;
struct Object_143F91D80_1;
struct Object_143F91D80_2;
struct Owner_00000001413418C0;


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
struct Object_143F915A0
{
    char _unk0x00[0x168];
    void* p168;                         // 0x168
};
struct Object_143F91620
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
struct Object_143F91620_1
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
};
struct Object_143F91730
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
struct Object_143F91D80
{
    char _unk0x00[0x10];
};
struct Object_143F91D80_1
{
    void* _unk0x00[2];
};
struct Object_143F91D80_2
{
    char _unk0x00[0x8];
    Object_143F91D80 t08;                   // 0x08
};






// 0x0000000143F915A0
void sub_0000000143F915A0(Object_143F915A0* pArg1)
{
    pArg1->p168 = sub_0000000143F921C0(pArg1, (void*)"ListContainer");
#line 17 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\MessageLogPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->p168, "m_messageBox", "Missing message list in message log panel");
    sub_00000001415B01F0((Object_1415B01F0*)pArg1);
}

// 0x0000000143F91620
void sub_0000000143F91620(D2UIWidgetStrc* pArg1)
{
    if (sub_0000000140336790())
    {
        Object_14038FF10* pLocal1 = (Object_14038FF10*)UISystem::GetPanel("UISwitcher");
        if (pLocal1 && sub_000000014038FF10(pLocal1))
        {
            sub_00000001404035E0(9, 0);
            sub_00000001415B5F80(pArg1);
        }
    }
    Object_143F91620* pLocal2 = (Object_143F91620*)UISystem::GetPanel("HUDMessagePanel");
    if (pLocal2)
    {
        pLocal2->Slot9(0);
        pLocal2->Slot10(0);
    }
    (*(Object_143F91620_1**)&pArg1->n168)->Slot24();
    OnOpened((D2RLoadingStrc*)pArg1);
    void* pLocal3 = sub_0000000140FAE990(pArg1, (void*)"ScrollBar");
    if (pLocal3)
        sub_00000001416172B0(pLocal3, 1.0f, 1);
}

// 0x0000000143F91730
void sub_0000000143F91730(D2UIWidgetStrc* pArg1)
{
    Object_143F91730* pLocal1 = (Object_143F91730*)UISystem::GetPanel("HUDMessagePanel");
    if (pLocal1)
    {
        pLocal1->Slot9(true);
        pLocal1->Slot10(true);
    }
    if (sub_0000000140336790())
        sub_00000001415B5FB0(pArg1);
    OnClosed(pArg1);
}

// 0x0000000143F91D80
void sub_0000000143F91D80(Owner_00000001413418C0* pArg1)
{
    void* pLocal1 = sub_000000014072BA60(pArg1, (void*)"CancelButton");
    if (pLocal1)
    {
        Object_14069E520* pLocal2 = (Object_14069E520*)sub_0000000143F8F700(pLocal1, 0);
        if (pLocal2)
        {
            int nLocal3 = sub_00000001415E72B0(pLocal1) ? 3 : 0;
            Object_143F91D80 tLocal4;
            Object_143F91D80_1 tLocal5;
            tLocal4 = *(Object_143F91D80*)((void*(*)(void*, int, int))sub_00000001416D5F80)(&tLocal5, nLocal3, 5);
            ((Object_143F91D80_2*)sub_000000014069E520(pLocal2))->t08 = tLocal4;
        }
    }
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F917C0
