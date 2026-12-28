// Source/D2Client/UI/Widgets/MessageLogPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 4 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "bc/assert.h"
#include "D2UI/UISystem.h"
#include "D2UI/Widgets.h"
#include "D2Client/WidgetsPrivate.h"


struct D2UIWidgetStrc;
struct Object_14038FF10;
struct Object_14069E520;
struct Object_14074C0B0;
struct Object_1408C77A0_3;
struct Object_143EF3760;
struct Object_143F91620;
struct Object_143F91620_1;
struct Object_143F91730;
struct Object_143F91D80;
struct Object_143F91D80_1;
struct Object_143F91D80_2;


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
void sub_0000000143F915A0(MessageLogPanel* pThis)
{
    pThis->m_messageBox = sub_0000000143F921C0(pThis, (void*)"ListContainer");
#line 17 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\MessageLogPanel.cpp"
    BC_ASSERT_TEXT(pThis->m_messageBox, "m_messageBox", "Missing message list in message log panel");
    sub_00000001415B01F0(pThis);
}

// 0x0000000143F91620
void sub_0000000143F91620(MessageLogPanel* pThis)
{
    if (sub_0000000140336790())
    {
        Object_14038FF10* pLocal1 = (Object_14038FF10*)UISystem::GetPanel("UISwitcher");
        if (pLocal1 && sub_000000014038FF10(pLocal1))
        {
            sub_00000001404035E0(9, 0);
            sub_00000001415B5F80((D2UIWidgetStrc*)pThis);
        }
    }
    Object_143F91620* pLocal2 = (Object_143F91620*)UISystem::GetPanel("HUDMessagePanel");
    if (pLocal2)
    {
        pLocal2->Slot9(0);
        pLocal2->Slot10(0);
    }
    (*(Object_143F91620_1**)&pThis->m_messageBox)->Slot24();
    OnOpened(pThis);
    void* pLocal3 = sub_0000000140FAE990(pThis, (void*)"ScrollBar");
    if (pLocal3)
        sub_00000001416172B0(pLocal3, 1.0f, 1);
}

// 0x0000000143F91730
void sub_0000000143F91730(MessageLogPanel* pThis)
{
    Object_143F91730* pLocal1 = (Object_143F91730*)UISystem::GetPanel("HUDMessagePanel");
    if (pLocal1)
    {
        pLocal1->Slot9(true);
        pLocal1->Slot10(true);
    }
    if (sub_0000000140336790())
        sub_00000001415B5FB0((D2UIWidgetStrc*)pThis);
    OnClosed(pThis);
}

typedef bool (*Fn_143F917C0)(void*, void*);
struct Object_140356B90;
struct Object_143F917C0_1;
struct Object_143F917C0_2;
struct Object_143F917C0_3;
struct Object_143F917C0_4;
struct Object_143F917C0_5;
struct Object_143F917C0_6;
struct Object_143F917C0_7;
struct Pair_0000000143F917C0;
struct Widget_in917C0;
struct Name_14035B680;
struct Name_14035B680_Base
{
    void* _unk0x00[17];
};
struct Name_14035B680 : Name_14035B680_Base
{
    Name_14035B680(void*, void*);   // 0x000000014035B680
    char _unk0x88[0x8];
};
struct Pair_0000000143F917C0
{
    int n00;
    int n04;
};
struct Object_143F917C0_7
{
    char _unk0x00[0x90];
};
struct Object_143F917C0_6
{
    char _unk0x00[0x90];
};
struct Object_143F917C0_5
{
    char _unk0x00[0x90];
};
struct Object_143F917C0_4
{
    char _unk0x00[0x90];
};
struct Object_143F917C0_3
{
    char _unk0x00[0x90];
};
struct Object_143F917C0_2
{
    char _unk0x00[0x40];
    Fn_143F917C0 p40;                       // 0x40
};
struct Object_143F917C0_1
{
    char _unk0x00[0x90];
};
struct Object_143F917C0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Widget_in917C0
{
    void OnMessage(void*);   // 0x00000001415B04B0
    Object_143F917C0_2* p00;                // 0x00
};
struct Object_141617480
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    int n14;                                // 0x14
};
void* sub_0000000140355A80(void*, Name_14035B680_Base, Name_14035B680_Base);   // 0x0000000140355A80
// iblis: differs its types are the ones of the function below
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* Str_14035B680(void*, void*, void*);   // 0x000000014035B680
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10


struct Interface_143F917C0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8(void* pArg1);
};

// 0x0000000143F917C0
void sub_0000000143F917C0(Widget_in917C0* pArg1, Object_143F917C0* pArg2)
{
    bool bLocal1 = false;
    bool bLocal2 = false;
    Object_143F917C0* pLocal3 = pArg2;
    Object_143F917C0_1 tLocal4;
    if (sub_00000001403670A0(pLocal3, Str_14035B680(&tLocal4, (void*)"InputMessage", (void*)12)) && !sub_000000014158EA50())
    {
        Object_141617480* pLocal5 = (Object_141617480*)sub_0000000140699530(pArg2);
        bool bLocal7 = ((Interface_143F917C0*)pArg1)->vf8(*(void**)&static_cast<const Pair_0000000143F917C0&>(Pair_0000000143F917C0{ pLocal5->n04, pLocal5->n08 }));
        Object_14038FF10* pLocal8 = (Object_14038FF10*)UISystem::GetPanel((void*)"UISwitcher");
        bool bLocal9 = pLocal8 && sub_000000014038FF10(pLocal8);
        void* pLocal10 = &pArg2->n88;
        Object_143F917C0_3 tLocal11;
        if (sub_00000001403670A0(pLocal10, Str_14035B680(&tLocal11, (void*)"LeftMouseButtonDown", (void*)19)))
        {
            if (bLocal7)
            {
                void* pLocal12 = sub_000000014072BA60(pArg1, (void*)"CancelButton");
                if (pLocal12)
                {
                    bLocal1 = sub_00000001415E72B0(pLocal12);
                    bLocal2 = bLocal1;
                }
            }
            else if (!UISystem::GetRenderingToHD() || !sub_00000001404032B0(5))
            {
                bLocal1 = true;
                bLocal2 = true;
            }
        }
        else
        {
            void* pLocal13 = &pArg2->n88;
            Object_143F917C0_4 tLocal14;
            if (sub_00000001403670A0(pLocal13, Str_14035B680(&tLocal14, (void*)"ControllerActionBegin", (void*)21)))
            {
                if (pLocal5->n10 == 23)
                {
                    if (sub_0000000140336790() && bLocal9)
                        ((void(*)(int, unsigned char))sub_00000001404035B0)(9, 0);
                    bLocal1 = true;
                    bLocal2 = true;
                }
                else if (pLocal5->n10 == 9)
                {
                    bLocal1 = true;
                    bLocal2 = true;
                    Object_140356B90 tLocal15;
                    void* pLocal16 = sub_0000000140355A80(&tLocal15, static_cast<const Name_14035B680_Base&>(Name_14035B680((void*)"PanelManager", (void*)12)), static_cast<const Name_14035B680_Base&>(Name_14035B680((void*)"ClosePanel", (void*)10)));
                    UISystem::Broadcast(sub_0000000140390D80(pLocal16, (void*)"UISwitcher"));
                    sub_0000000140356B90(&tLocal15);
                }
                else if (pLocal5->n14 == 3)
                {
                    Object_141618470* pLocal17 = (Object_141618470*)sub_0000000140FAE990(pArg1, (void*)"ScrollBar");
                    if (pLocal17)
                        bLocal2 = sub_0000000141617480(pLocal17, pLocal5);
                }
            }
        }
    }
    else
    {
        Object_143F917C0* pLocal18 = pArg2;
        Object_143F917C0_5 tLocal19;
        Object_143F917C0_6 tLocal20;
        Object_143F917C0_7 tLocal21;
        void* pLocal22;
        void* pLocal23;
        if (sub_00000001403670A0(pLocal18, Str_14035B680(&tLocal21, (void*)"SystemMessage", (void*)13)) && ((pLocal23 = &pArg2->n88, sub_00000001403670A0(pLocal23, Str_14035B680(&tLocal20, (void*)"RenderingToHDChanged", (void*)20))) || (pLocal22 = &pArg2->n88, sub_00000001403670A0(pLocal22, Str_14035B680(&tLocal19, (void*)"InputMethodChanged", (void*)18)))))
            bLocal1 = true;
    }
    if (bLocal1)
    {
        if (!sub_0000000140336790())
            sub_00000001404035E0(23, 0);
        else
        {
            Object_140356B90 tLocal24;
            void* pLocal25 = sub_0000000140355A80(&tLocal24, static_cast<const Name_14035B680_Base&>(Name_14035B680((void*)"PanelManager", (void*)12)), static_cast<const Name_14035B680_Base&>(Name_14035B680((void*)"ClosePanel", (void*)10)));
            UISystem::Broadcast(sub_0000000140390D80(pLocal25, (void*)"MessageLogPanel"));
            sub_0000000140356B90(&tLocal24);
        }
    }
    if (bLocal2)
    {
        ((void(*)())sub_000000014158F900)();
        return;
    }
    pArg1->OnMessage(pArg2);
}

// 0x0000000143F91D80
void sub_0000000143F91D80(MessageLogPanel* pThis)
{
    void* pLocal1 = sub_000000014072BA60(pThis, (void*)"CancelButton");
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
    Update_1415B02A0(pThis);
}

