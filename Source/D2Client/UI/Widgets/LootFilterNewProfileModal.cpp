// Source/D2Client/UI/Widgets/LootFilterNewProfileModal.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 5 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "bc/assert.h"
#include "D2Client/WidgetsPrivate.h"
#include "blz/string_view.h"
#include "D2UI/Widgets.h"
#include "D2Client/Types.h"


struct Buffer;
struct D2ButtonWidgetStrc;
struct Object_140FC36C0;
struct Object_1415DAAE0;
struct Object_14169F850;
struct Object_143F15EF0;
struct Object_143F38800;
struct Object_143F39890_1;


struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_143F15EF0
{
};
struct Object_143F38800
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143F39890_1
{
    char _unk0x00[0x30];
};
extern char g_00000001489C24D8[];   // 0x00000001489C24D8


struct DynArray;
struct Object_1403363A0_in39A30;
struct Object_143FAB360;
struct Object_1403363A0_in39A30
{
    void* _unk0x00[3];
};
struct Object_143FAB360
{
    void sub_0000000143FAB360(Object_1403363A0_in39A30*, unsigned char*);   // 0x0000000143FAB360
};

// 0x0000000143F392E0
void LootFilterNewProfileModal::sub_0000000143F392E0()
{
    sub_0000000143F385F0((LootFilterBaseModal*)this);
    m_profileDropdownWidget = sub_000000014169D6C0(this, (void*)"ProfileDropdown");
    m_profileNameTextBox = sub_000000014082CE60(this, (void*)"ProfileNameInput");
    m_confirmButton = sub_00000001406A2C30(this, (void*)"Confirm");
#line 24 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterNewProfileModal.cpp"
    BC_ASSERT(m_profileDropdownWidget);
#line 25 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterNewProfileModal.cpp"
    BC_ASSERT(m_profileNameTextBox);
#line 26 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterNewProfileModal.cpp"
    BC_ASSERT(m_confirmButton);
}

// 0x0000000143F39400
void sub_0000000143F39400(LootFilterNewProfileModal* pThis)
{
    sub_00000001415F20C0(pThis);
    if ((Object_140FC36C0*)pThis->m_profileNameTextBox)
    {
        Object_140FC36C0* pLocal1 = (Object_140FC36C0*)pThis->m_profileNameTextBox;
        Object_143F2D300_1 tLocal2;
        sub_0000000143F2F740(&tLocal2, (void*)sub_0000000140C555F0);
        sub_0000000140FC36C0((Widget*)pLocal1, &tLocal2);
        DestroyHeld(&tLocal2);
    }
    sub_0000000143F39890(pThis);
    pThis->sub_0000000143F39A30();
}

// 0x0000000143F394A0
void sub_0000000143F394A0(LootFilterNewProfileModal* pThis, Object_143F38800* pArg2)
{
    Object_143F38800* pLocal1 = pArg2;
    Object_140365B90 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal2, (void*)"LootFilterModalMessage", (void*)22)))
    {
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case 0xF9EA0C257FC66C81ULL:
            sub_0000000143F39680(pThis);
            break;
        case 0xAC35B2F154A4BCB9ULL:
            sub_0000000143F39890(pThis);
        }
        return;
    }
    sub_0000000143F38800(pThis, pArg2);
}

// 0x0000000143F39680
void sub_0000000143F39680(LootFilterNewProfileModal* pThis)
{
    if (!
#line 62 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterNewProfileModal.cpp"
        BC_VERIFY_TEXT(pThis->m_profileNameTextBox, "m_profileNameTextBox") || sub_00000001403975D0(sub_00000001408F4AF0(pThis->m_profileNameTextBox)))
        return;
    void* pLocal1 = sub_00000001408F4AF0(pThis->m_profileNameTextBox);
    unsigned char nLocal2 = 0;
    if (
#line 70 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterNewProfileModal.cpp"
        BC_VERIFY_TEXT((Object_14169F8A0*)pThis->m_profileDropdownWidget, "m_profileDropdownWidget") && sub_000000014169F8A0((Widget*)pThis->m_profileDropdownWidget))
    {
        Object_14169F8A0* pLocal3 = (Object_14169F8A0*)pThis->m_profileDropdownWidget;
        Buffer tLocal4;
        sub_000000014169F850((Widget*)pLocal3, &tLocal4);
        Buffer* pLocal5 = &tLocal4;
        void* pLocal6 = pThis->m_viewModel;
        nLocal2 = sub_0000000143FABA30((void**)pLocal6, pLocal1, pLocal5);
        ((void(*)(Buffer&))FreeBuffer)(tLocal4);
    }
    else
    {
        void* pLocal7 = pThis->m_viewModel;
        nLocal2 = sub_0000000143FAB800(pLocal7, pLocal1);
    }
    if (nLocal2 && 
#line 80 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterNewProfileModal.cpp"
        BC_VERIFY_TEXT((Object_143F15EF0*)pThis->m_parent, "m_parent"))
    {
        ((LootFilterProfilePanel*)pThis->m_parent)->sub_0000000143F15EF0();
        sub_0000000143F38C30(pThis);
    }
}

// 0x0000000143F39890
void sub_0000000143F39890(LootFilterNewProfileModal* pThis)
{
    void* pLocal1 = sub_00000001408F4AF0(pThis->m_profileNameTextBox);
    Object_143F39890_1 tLocal2;
    sub_0000000140641A30(&tLocal2, pLocal1);
    void* pLocal3;
    if (!sub_00000001406B9A50(&tLocal2) && (pLocal3 = pThis->m_viewModel, sub_0000000143FAB160(pLocal3, pLocal1)))
    {
        Buffer tLocal4;
        sub_0000000140339830(&tLocal4);
        void* pLocal5 = c_str(pLocal1);
        void* pLocal8 = StrGetStringByKey(blz::string_view("LootFilterProfileNameDuplicate"));
        sub_00000001404109E0(&tLocal4, pLocal8, pLocal5);
        sub_00000001406436F0(&tLocal2, &tLocal4);
        ((void(*)(Buffer&))FreeBuffer)(tLocal4);
    }
    if (!sub_00000001406B9A50(&tLocal2))
        sub_00000001415DAB10((D2ButtonWidgetStrc*)pThis->m_confirmButton);
    else
    {
        sub_00000001415DAAE0((Widget*)(D2ButtonWidgetStrc*)pThis->m_confirmButton);
        D2ButtonWidgetStrc* pLocal9 = (D2ButtonWidgetStrc*)pThis->m_confirmButton;
        void* pLocal10 = sub_00000001406BAC60(&tLocal2);
        sub_000000014072C2D0((Widget*)pLocal9, pLocal10);
    }
    sub_00000001403A6F00(&tLocal2);
}

// 0x0000000143F39A30
void LootFilterNewProfileModal::sub_0000000143F39A30()
{
#line 115 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterNewProfileModal.cpp"
    if (BC_VERIFY(m_profileDropdownWidget))
    {
#line 115 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterNewProfileModal.cpp"
        if (BC_VERIFY(m_viewModel))
        {
            Object_1403363A0_in39A30 tLocal1;
            Array_14107D940(&tLocal1);
            unsigned char nLocal2 = 0;
            Object_143FAB360* pLocal3 = (Object_143FAB360*)m_viewModel;
            pLocal3->sub_0000000143FAB360(&tLocal1, &nLocal2);
#line 120 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterNewProfileModal.cpp"
            BC_ASSERT_TEXT(!sub_00000001403C2DA0(&tLocal1) && nLocal2 >= 0 && (unsigned long long)(unsigned int)nLocal2 < (unsigned long long)sub_00000001403B8000(&tLocal1), "!profiles.empty() && selectedIndex >= 0 && selectedIndex < profiles.size()");
            Object_1416B4AB0* pLocal4 = (Object_1416B4AB0*)m_profileDropdownWidget;
            sub_00000001416B4AB0((DropdownListWidget*)pLocal4, &tLocal1);
            Object_1416B4AB0* pLocal5 = (Object_1416B4AB0*)m_profileDropdownWidget;
            sub_00000001416B4890(pLocal5, 0);
            sub_0000000140335530((DynArray*)(&tLocal1));
        }
    }
}

// 0x0000000143F39DD0
void* sub_0000000143F39DD0(LootFilterNewProfileModal* pThis, void* pArg2, void* pArg3)
{
    sub_0000000143F38FE0(pThis, pArg2, pArg3);
    (void*&)pThis->pVTable = g_00000001489C24D8;
    pThis->m_profileDropdownWidget = nullptr;
    pThis->m_profileNameTextBox = nullptr;
    pThis->m_confirmButton = nullptr;
    return pThis;
}
