// Source/D2Client/UI/Widgets/NpcDialogPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 12 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2UI/UISystem.h"
#include "D2UI/Widgets.h"
#include "bc/assert.h"
#include "D2Client/WidgetsPrivate.h"
#include "D2Client/Types.h"

#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)

struct D2UIManagerStrc;
struct D2UIWidgetStrc;
struct Object_140356B90;
struct Object_14038FF10;
struct Object_14069E330;
struct Object_1407BC9C0;
struct Object_1408AD0A0;
struct Object_1408AD570;
struct Object_1408AD6C0;
struct Object_1408AD6C0_1;
struct Object_1408AD6C0_2;
struct Object_1408AD6C0_4;
struct Object_1408AD6C0_5;
struct Object_1408ADD70;
struct Object_1408ADE60;
struct Object_1408ADE60_2;
struct Object_1408AE020;
struct Object_1408AE020_1;
struct Object_1408AF210;
struct Object_1408C77A0_3;
struct Object_1415B00B0;
struct Object_1415B5BF0;
struct Object_143EF3760;
struct PropertyStore;
struct TypeField;
struct sub_00000001408AD040_Property;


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
struct Object_14038FF10
{
    char _unk0x00[0x178];
    void* p178;                             // 0x178
    char _unk0x180[0xB4];
    int n234;                               // 0x234
    char _unk0x238[0x1];
    unsigned char n239;                     // 0x239
    char _unk0x23A[0xE];
    Object_1408AF210* p248;                 // 0x248
    Object_14038FF10* p250;                 // 0x250
};
struct Object_1408AD0A0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};
struct Object_1408AD570
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_1408AD6C0_2
{
    long long _unk0x00[18];
};
struct Object_1408AD6C0
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
    char _unk0x20[0x10];
    Object_1408AD6C0_2 a30[1];
};
struct Object_1408AD6C0_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1408AD6C0_4
{
    int n00;                            // 0x00
};
struct Object_1408AD6C0_5
{
    int n00;                            // 0x00
};
struct Object_1408ADD70
{
    Object_1408ADD70() = default; Object_1408ADD70(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1408ADE60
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
struct Object_1408ADE60_2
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
struct Object_1408AE020
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual bool Slot8(void*);
};
struct Object_1408AE020_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual bool Slot8(void*);
};
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                     // 0x168
    char _unk0x169[0xF];
    void* p178;                             // 0x178
    unsigned char n180;                     // 0x180
    char _unk0x181[0x9F];
    int n220;                               // 0x220
    int n224;                               // 0x224
    int n228;                               // 0x228
    int n22C;                               // 0x22C
    int n230;                               // 0x230
    int n234;                               // 0x234
    unsigned char n238;                     // 0x238
    unsigned char n239;                     // 0x239
    char _unk0x23A[0x6];
    void* p240;                             // 0x240
    void* p248;                             // 0x248
    void* p250;                             // 0x250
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
struct sub_00000001408AD040_Property
{
    char _unk0x00[0x8];
    bool bValue;                                     // +0x08
};
struct sub_00000001408AEF20
{
    sub_00000001408AEF20(void*);   // 0x00000001408AEF20
    ~sub_00000001408AEF20();   // 0x00000001408AEF80
    void* _unk0x00[1];
};

extern char g_0000000145CA6960[];   // 0x0000000145CA6960


struct Object_1408ACA70;
struct Unk_14010F420_UI;
struct Object_1408ACA70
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

struct Object_1408AD810;
struct Object_1408AD810_1;
struct Object_1408AD810_10;
struct Object_1408AD810_11;
struct Object_1408AD810_2;
struct Object_1408AD810_3;
struct Object_1408AD810_4;
struct Object_1408AD810_5;
struct Object_1408AD810_6;
struct Object_1408AD810_7;
struct Object_1408AD810_8;
struct Object_1408AD810_9;
struct Object_1416D5F80_4;
struct Object_1408AD810_11
{
    void* _unk0x00[2];
};
struct Object_1408AD810_9
{
    char _unk0x00[0x10];
};
struct Object_1408AD810_10
{
    char _unk0x00[0x8];
    Object_1408AD810_9 t08;                 // 0x08
};
struct Object_1408AD810_8
{
    void* _unk0x00[1];
};
struct Object_1408AD810_7
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1408AD810_6
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1408AD810_5
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1408AD810_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1408AD810_3
{
    void* _unk0x00[2];
};
struct Object_1408AD810_2
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x8];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x5F];
};
struct Object_1408AD810_1
{
    char _unk0x00[0x48];
    long long n48;                          // 0x48
    char _unk0x50[0x118];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x3];
    int n16C;                               // 0x16C
    char _unk0x170[0xB0];
    int n220;                               // 0x220
    int n224;                               // 0x224
    char _unk0x228[0x10];
    unsigned char n238;                     // 0x238
    char _unk0x239[0x7];
    void* p240;                             // 0x240
    void* m_listBox;                        // 0x248
};
struct Object_1408AD810
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_14041E630_1
{
    void* _unk0x00[1];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_14041E630
{
    void* _unk0x00[1];
};
struct Object_1416D5F80_4
{
    void* _unk0x00[2];
};
struct Object_14069E520
{
    virtual void Slot0();
    virtual void Slot1();
};

// 0x00000001408ACA70
void NpcDialogPanel::sub_00000001408ACA70()
{
    sub_0000000140513110((Object_140513110*)sub_0000000140512880());
    m_templates = (Object_1408ACA70*)sub_00000001415B16D0(this, (void*)"Templates");
#line 39 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\NpcDialogPanel.cpp"
    BC_ASSERT(m_templates);
    ((Object_1408ACA70*)m_templates)->Slot9(0);
    ((Object_1408ACA70*)m_templates)->Slot10(0);
    sub_00000001408ADE60(this, 0);
    Unk_14010F420_UI* pLocal1 = (Unk_14010F420_UI*)UISystem::GetPropertyStore();
    sub_00000001408AD040_Property* pLocal2 = sub_00000001408AEA30((PropertyStore*)pLocal1, (void*)-9054039927353462482LL);
    if (pLocal2)
        sub_00000001408AD0A0(this, (Object_1408AD0A0*)pLocal2);
    sub_00000001415B5F80((D2UIWidgetStrc*)this);
    OnOpened((Widget*)this);
}

// 0x00000001408ACBB0
void sub_00000001408ACBB0(NpcDialogPanel* pThis)
{
    sub_0000000140513140(sub_0000000140512880());
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("ClosePanel", 10));
    UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"HireMenuPanel"));
    sub_0000000140356B90(&tLocal1);
    sub_00000001408ADF80(pThis);
    OnClosed(pThis);
}

// 0x00000001408ACD00
void* sub_00000001408ACD00()
{
#line 24 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\NpcDialogPanel.cpp"
    BC_ASSERT_TEXT(("Panel")[0] == '\0' || sub_00000001415A73B0((void*)"Panel"), "(\"Panel\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"Panel\")", "TypeDesc for base type '" "Panel" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "verticalOffset", TYPE_NONE(0), 552, nullptr, 4, -1, -1 },
        { "listEntryPadding", 4, 556, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "padding", 4, 360, TYPE_OF("IntRectMargin"), 16, -1, -1 },
        { "listStyle", 4, 384, TYPE_OF("D2WinFontStyle"), 160, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_00000001408AEF20 s_tType((void*)s_aFields);
    return &s_tType;
}

// 0x00000001408AD040
bool sub_00000001408AD040()
{
    PropertyStore* pStore = UISystem::GetPropertyStore();
    sub_00000001408AD040_Property* pProperty = ((sub_00000001408AD040_Property*(*)(PropertyStore*, unsigned long long))sub_00000001408AEA30)(pStore, 0x825996A80BE4B12E);
    return pProperty && pProperty->bValue;
}

// 0x00000001408AD0A0
void sub_00000001408AD0A0(NpcDialogPanel* pThis, Object_1408AD0A0* pArg2)
{
    pThis->m_listBox = nullptr;
    sub_00000001415B1930(pThis, (void*)"ActiveElements");
    Object_1415B00B0* pLocal1 = (Object_1415B00B0*)((void*(*)(unsigned long long))sub_0000000140367000)(136);
    void* pLocal2 = pLocal1 ? Base_14064A530((Widget*)pLocal1, (void*)"ActiveElements", pThis) : nullptr;
    sub_00000001415B1300(pThis, pLocal2);
    pThis->n239 = 1;
    pThis->sub_00000001408AD810((Object_1408AD810_2*)pArg2);
    sub_00000001408ADE60(pThis, 1);
    void* pLocal3 = sub_00000001415B16D0(pThis, (void*)"ClickCatcher");
    void* pLocal4;
    void* pLocal5 = sub_000000014069E4D0(pThis, &pLocal4);
    sub_00000001415B0B50(pLocal3, pLocal5);
    pThis->p178 = pArg2->p20 ? pArg2->p20 : pArg2->p28;
    pThis->n234 = pArg2->n0C;
    Object_14038FF10* pLocal6 = (Object_14038FF10*)sub_00000001408AF1E0(sub_000000014158F8B0());
    if (pLocal6 && pLocal6 != (Object_14038FF10*)pThis && sub_000000014038FF10(pLocal6))
        pThis->p250 = pLocal6;
    if (pThis->n239)
    {
        if ((Object_1408AF210*)pThis->m_listBox && sub_00000001408AF210((Widget*)pThis->m_listBox) > 0)
        {
            ListWidget* pLocal7 = (ListWidget*)pThis->m_listBox;
            sub_00000001415E7330(sub_00000001407BC9C0(pLocal7, 0));
        }
    }
    else
    {
        void* pLocal8 = sub_00000001408AEB00(pLocal2, 0);
        if (pLocal8)
            sub_00000001415E7330(pLocal8);
    }
    D2UIManagerStrc* pLocal9 = sub_000000014158F8B0();
    sub_00000001415CD220(pLocal9, 1);
    if ((Object_1408AF210*)pThis->m_listBox)
    {
        ListWidget* pLocal10 = (ListWidget*)pThis->m_listBox;
        sub_0000000141600C40(pLocal10, 0);
    }
    Object_14038FF10* pLocal11 = (Object_14038FF10*)UISystem::GetPanel("ControllerReconnectPanel");
    if (pLocal11 && sub_000000014040F370(pLocal11) && sub_000000014038FF10(pLocal11))
    {
        Object_140356B90 tLocal12;
        void* pLocal13 = sub_0000000140355A80(&tLocal12, D2UINameStrc("PanelManager", 12), D2UINameStrc("ClosePanel", 10));
        UISystem::Broadcast(sub_0000000140390D80(pLocal13, (void*)"ControllerReconnectPanel"));
        sub_0000000140356B90(&tLocal12);
        Object_140356B90 tLocal14;
        void* pLocal15 = sub_0000000140355A80(&tLocal14, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
        UISystem::Broadcast(sub_0000000140390D80(pLocal15, (void*)"ControllerReconnectPanel"));
        sub_0000000140356B90(&tLocal14);
    }
}

// 0x00000001408AD570
void sub_00000001408AD570(NpcDialogPanel* pThis)
{
    Object_1408AD570 tLocal1;
    GetRect(pThis, (D2RectStrc*)(&tLocal1.n08));
    tLocal1.n08 = pThis->n220;
    tLocal1.n0C = pThis->n224 - pThis->m_verticalOffset;
    if (UISystem::GetRenderingToHD())
    {
        if (!pThis->n238)
        {
            sub_00000001404058A0(&tLocal1.n08, &tLocal1.n0C);
        }
        tLocal1.p00 = sub_000000014158F130();
        tLocal1.n08 -= *(int*)((char*)&tLocal1 + 0);
        tLocal1.n0C -= *(int*)((char*)&tLocal1 + 4);
        float fLocal2 = (float)tLocal1.n08;
        tLocal1.n08 = (int)(fLocal2 / GetScale_14019F160());
        float fLocal3 = (float)tLocal1.n0C;
        tLocal1.n0C = (int)(fLocal3 / GetScale_14019F160());
    }
    tLocal1.n08 -= tLocal1.n10 / 2;
    if (pThis->n238)
    {
        tLocal1.n0C -= tLocal1.n14 / 2;
    }
    sub_00000001415B0A30(pThis, &tLocal1.n08);
    sub_00000001408ADD70(pThis);
}

// 0x00000001408AD6C0
void sub_00000001408AD6C0(NpcDialogPanel* pThis, Object_1408AD6C0_4* pArg2, Object_1408AD6C0_5* pArg3, Object_1408AD6C0* pArg4)
{
    float fLocal1 = sub_000000014069E380((Object_14069E330*)pThis);
    int nLocal2 = 0;
    for (; nLocal2 < pArg4->n1C; ++nLocal2)
    {
        Object_1408AD6C0_1 tLocal3;
        tLocal3.n08 = 0x7FFFFFFF;
        tLocal3.n0C = 0x7FFFFFFF;
        tLocal3.p00 = sub_00000001416D2A00(&pArg4->a30[nLocal2], &pThis->m_listStyle.fontFace, fLocal1, &tLocal3.n08);
        float fLocal4 = (float)(*(int*)((char*)&tLocal3 + 0));
        *(int*)((char*)&tLocal3 + 0) = (int)(fLocal4 / GetScale_14019F160());
        float fLocal5 = (float)(*(int*)((char*)&tLocal3 + 4));
        *(int*)((char*)&tLocal3 + 4) = (int)(fLocal5 / GetScale_14019F160());
        if (*(int*)((char*)&tLocal3 + 0) > pArg2->n00)
        {
            pArg2->n00 = *(int*)((char*)&tLocal3 + 0) + pThis->m_listEntryPadding.x;
        }
        if (*(int*)((char*)&tLocal3 + 4) > pArg3->n00)
        {
            pArg3->n00 = *(int*)((char*)&tLocal3 + 4) + pThis->m_listEntryPadding.y;
        }
    }
}

// 0x00000001408AD810
void NpcDialogPanel::sub_00000001408AD810(Object_1408AD810_2* pArg2)
{
    Object_1408AD810 tLocal1;
    tLocal1.f00 = 0.0f;
    tLocal1.f04 = 0.0f;
    ((Object_1408AD810_1*)this)->n48 = *(long long*)&tLocal1;
    n238 = pArg2->n00 != 0 ? true : false;
    int nLocal2 = 0;
    int nLocal3 = 0;
    n220 = pArg2->n10;
    n224 = pArg2->n14;
    sub_00000001408AD6C0(this, (Object_1408AD6C0_4*)&nLocal2, (Object_1408AD6C0_5*)&nLocal3, (Object_1408AD6C0*)pArg2);
    Object_14041E630_1 tLocal4;
    GetRect(this, &tLocal4);
    tLocal4.n08 = nLocal2;
    tLocal4.n0C = nLocal3 * pArg2->n1C;
    Object_1408AD810_3 tLocal5;
    tLocal4 = *(Object_14041E630_1*)sub_000000014041E320(&tLocal5, &tLocal4, &m_padding);
    sub_00000001415B0A30(this, &tLocal4);
    void* pLocal6 = sub_00000001415B16D0(this, (void*)"DialogBorder");
    if (pLocal6)
    {
        Object_14041E630 tLocal7;
        sub_00000001415B0B50(pLocal6, sub_000000014041E630(&tLocal4, &tLocal7));
    }
    void* pLocal8 = m_templates;
    Object_1408AF2F0* pLocal9 = (Object_1408AF2F0*)sub_00000001408AEB40(pLocal8, (void*)"ListTemplate");
    Object_1408AD810_4 tLocal10;
    tLocal10.n00 = tLocal4.n08;
    tLocal10.n04 = nLocal3 * pArg2->n18;
    sub_00000001415B0B50(pLocal9, &tLocal10);
    Object_1408AD810_5 tLocal11;
    tLocal11.n00 = tLocal4.n08;
    tLocal11.n04 = nLocal3;
    sub_00000001408AF2F0(pLocal9, &tLocal11);
    void* pLocal12 = m_templates;
    void* pLocal13 = sub_00000001406994F0(pLocal12, (void*)"TextTemplate");
    Object_1408AD810_6 tLocal14;
    tLocal14.n00 = tLocal4.n08;
    tLocal14.n04 = nLocal3;
    sub_00000001415B0B50(pLocal13, &tLocal14);
    void* pLocal15 = sub_00000001415B16D0(this, (void*)"ActiveElements");
    for (int nLocal16 = 0; nLocal16 < pArg2->n1C; ++nLocal16)
    {
        int nLocal17 = nLocal16 - (pArg2->n1C - pArg2->n18);
        Object_1408AD810_7 tLocal18;
        tLocal18.n00 = 0;
        tLocal18.n04 = nLocal3 * nLocal16 + ((Object_1408AD810_1*)this)->n16C;
        Object_14069E520* pLocal19 = nullptr;
        if (nLocal17 >= 0)
        {
#line 435 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\NpcDialogPanel.cpp"
            BC_ASSERT_TEXT((&pArg2[nLocal16] + 1)->n28 != 0, "dialogData->Line[i].bSelectable", "Encountered a non-selectable dialog line after a selectable one.");
            if (nLocal17 == 0)
            {
#line 439 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\NpcDialogPanel.cpp"
                BC_ASSERT(m_listBox == nullptr);
                m_listBox = sub_00000001408AE970(pLocal15, pLocal9, (void*)"List");
                void* pLocal20 = m_listBox;
                sub_00000001415B0AE0(pLocal20, &tLocal18);
            }
            void* pLocal21 = sub_00000001408AE9B0(sub_0000000141600200(m_listBox));
            if (pLocal21)
            {
                pLocal19 = (Object_14069E520*)sub_00000001408AF260(pLocal21);
                Object_1408AD810_8 tLocal22;
                sub_00000001415B0B50(pLocal19, sub_000000014069E4D0(pLocal21, &tLocal22));
            }
        }
        else
        {
            pLocal19 = (Object_14069E520*)sub_0000000140727640(pLocal15, pLocal13, (void*)"DialogText");
            Object_1408AD810_9 tLocal23;
            Object_1416D5F80_4 tLocal24;
            tLocal23 = *(Object_1408AD810_9*)((void*(*)(Object_1416D5F80_4*, int, int))sub_00000001416D5F80)(&tLocal24, (&pArg2[nLocal16] + 1)->n1C, 5);
            ((Object_1408AD810_10*)sub_000000014069E520((TextBoxWidget*)pLocal19))->t08 = tLocal23;
            sub_00000001415B0AE0(pLocal19, &tLocal18);
        }
        Object_1408AD810_11 tLocal25;
        sub_0000000140384160((Object_140384160*)&tLocal25, &pArg2[nLocal16].n30);
        sub_00000001415D8460(pLocal19, &tLocal25);
        pLocal19->Slot1();
    }
    sub_00000001408AD570(this);
}

// 0x00000001408ADD70
void sub_00000001408ADD70(NpcDialogPanel* pThis)
{
    float fLocal1 = (float)sub_0000000140348780();
    int nLocal2 = (int)(fLocal1 / GetScale_14019F160());
    float fLocal3 = (float)sub_00000001403487C0();
    int nLocal4 = (int)(fLocal3 / GetScale_14019F160());
    Object_1408ADD70 tLocal5;
    GetRect(pThis, (D2RectStrc*)(&tLocal5));
    int nLocal6 = nLocal2 - tLocal5.n08;
    int nLocal7 = 0;
    tLocal5.n00 = ((Object_140578E70*)sub_0000000140352A80(&tLocal5, &nLocal7, &nLocal6))->n00;
    int nLocal8 = nLocal4 - tLocal5.n0C;
    int nLocal9 = 0;
    tLocal5.n04 = ((Object_140578E70*)sub_0000000140352A80(&tLocal5.n04, &nLocal9, &nLocal8))->n00;
    sub_00000001415B0A30(pThis, &tLocal5);
}

// 0x00000001408ADE60
void sub_00000001408ADE60(NpcDialogPanel* pThis, unsigned char nArg2)
{
    Object_1408ADE60* pLocal1 = (Object_1408ADE60*)sub_00000001415B16D0(pThis, (void*)"ClickCatcher");
    if (pLocal1)
    {
        pLocal1->Slot9(*(bool*)&nArg2);
        pLocal1->Slot10(*(bool*)&nArg2);
    }
    Object_1408ADE60_2* pLocal2 = (Object_1408ADE60_2*)sub_00000001415B16D0(pThis, (void*)"DialogBorder");
    if (pLocal2)
    {
        pLocal2->Slot9(nArg2 && pThis->n239 ? true : false);
        pLocal2->Slot10(nArg2 && pThis->n239 ? true : false);
    }
}

// 0x00000001408ADF80
void sub_00000001408ADF80(NpcDialogPanel* pThis)
{
    sub_00000001415B5FB0((D2UIWidgetStrc*)pThis);
    if ((Object_14038FF10*)pThis->p250)
    {
        if (sub_000000014038FF10((Object_14038FF10*)pThis->p250))
        {
            D2UIManagerStrc* pLocal1 = sub_000000014158F8B0();
            Object_14038FF10* pLocal2 = (Object_14038FF10*)pThis->p250;
            sub_00000001415CD9E0(pLocal1, (D2UIWidgetStrc*)pLocal2);
        }
        pThis->p250 = nullptr;
    }
    D2UIManagerStrc* pLocal3 = sub_000000014158F8B0();
    sub_00000001415CD220(pLocal3, 1);
}

// 0x00000001408AE020
bool sub_00000001408AE020(NpcDialogPanel* pThis, void** pArg2)
{
    bool bLocal1 = false;
    if (UISystem::GetRenderingToHD())
    {
        void* pLocal2 = UISystem::GetPanel("HUDPanel");
        Object_1408AE020* pLocal3 = pLocal2 ? (Object_1408AE020*)sub_00000001415B16D0(pLocal2, (void*)"MiniMenu") : nullptr;
        bLocal1 = pLocal3 && pLocal3->Slot8(*pArg2);
    }
    else
    {
        void* pLocal4 = UISystem::GetPanel("MiniMenuPanel");
        Object_1408AE020_1* pLocal5 = pLocal4 ? (Object_1408AE020_1*)sub_00000001415B16D0(pLocal4, (void*)"MiniBackground") : nullptr;
        bLocal1 = pLocal4 && pLocal5->Slot8(*pArg2);
    }
    return bLocal1;
}

// 0x00000001408AEA30
sub_00000001408AD040_Property* sub_00000001408AEA30(PropertyStore* pArg1, void* pArg2)
{
    PropertyStore* pLocal1 = pArg1;
    void* pLocal2 = pArg2;
    Object_14040C970 tLocal3;
    sub_0000000140410880(pLocal1, &tLocal3, &pLocal2);
    PropertyStore* pLocal4 = pArg1;
    Object_14040C970_1 tLocal5;
    return (sub_00000001408AD040_Property*)(sub_000000014040E4E0(&tLocal3, sub_00000001404106D0(pLocal4, &tLocal5)) ? *(void**)sub_00000001408AEB80(sub_000000014040E6D0(&((Object_14040C970_2*)sub_000000014040E6A0(&tLocal3))->n08)) : nullptr);
}

// 0x00000001408AEDC0
void* sub_00000001408AEDC0(NpcDialogPanel* pThis, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pThis, pArg2, pArg3);
    (void*&)pThis->pVTable = g_0000000145CA6960;
    sub_000000014040D6D0((D2RectStrc*)(&pThis->m_padding.left));
    pThis->p178 = nullptr;
    sub_000000014040DB70((Object_14040DB70*)(&pThis->m_listStyle.fontFace));
    pThis->n220 = 0;
    pThis->n224 = 0;
    pThis->m_verticalOffset = 0;
    pThis->m_listEntryPadding.x = 0;
    pThis->m_listEntryPadding.y = 0;
    pThis->n234 = 0;
    pThis->n238 = 0;
    pThis->n239 = 0;
    pThis->m_templates = nullptr;
    pThis->m_listBox = nullptr;
    pThis->p250 = nullptr;
    return pThis;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x00000001408AF0B0
