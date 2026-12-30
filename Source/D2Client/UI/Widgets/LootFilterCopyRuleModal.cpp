// Source/D2Client/UI/Widgets/LootFilterCopyRuleModal.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 5 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2UI/UISystem.h"
#include "D2UI/Widgets.h"
#include "bc/assert.h"
#include "D2Client/WidgetsPrivate.h"
#include "D2Client/Types.h"


struct Buffer;
struct D2ButtonWidgetStrc;
struct Object_140384160_in3DEC0;
struct Object_1415DAAE0;
struct Object_14169F850;
struct Object_143F38800;
struct Object_143F3DEC0_3;
struct Object_143F3E630_1;
struct sub_00000001403C03E0_Pair;


struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_140384160_in3DEC0
{
    Object_140384160_in3DEC0(void*);   // 0x0000000140384160
    Object_140384160_in3DEC0(const Object_140384160_in3DEC0&);
    short _unk0x00[5];
};
struct Object_143F3DEC0_3
{
    void* _unk0x00[2];
};
struct Object_143F3E630_1
{
    Object_14046E160* p00;                  // 0x00
    Object_143F3E630_1* p08;                // 0x08
};
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};


struct DynArray;
struct Object_1403363A0_in3E4B0;
struct Object_143FAB360;
struct Object_1403363A0_in3E4B0
{
    void* _unk0x00[3];
};
struct Object_143FAB360
{
    void sub_0000000143FAB360(Object_1403363A0_in3E4B0*, unsigned char*);   // 0x0000000143FAB360
};

// 0x0000000143F3DEC0
void sub_0000000143F3DEC0(LootFilterCopyRuleModal* pThis)
{
    sub_00000001415F20C0(pThis);
    void* pLocal1 = UISystem::GetPropertyStore();
    pThis->p2C8 = sub_0000000143F3D890(sub_00000001404C59E0(pLocal1, (void*)0x51F42ADB06DE3BB9ULL));
    void* pLocal2 = pThis->m_viewModel;
    D2StringStrc tLocal3;
    sub_0000000143FAB260(pLocal2, &tLocal3, pThis->p2C8);
#line 38 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterCopyRuleModal.cpp"
    BC_ASSERT_TEXT(!sub_00000001403975D0(&tLocal3), "!ruleName.empty()", "Unable to find loot filter rule to copy!");
#line 41 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterCopyRuleModal.cpp"
    if (BC_VERIFY_TEXT(pThis->m_labelTextBox, "m_labelTextBox"))
    {
        D2StringStrc tLocal4;
        sub_0000000140339830(&tLocal4);
        void* pLocal5 = c_str(&tLocal3);
        void* pLocal6 = ((void*(*)(Object_140384160_in3DEC0))StrGetStringByKey)(Object_140384160_in3DEC0((void*)"LootFilterCopyRuleLabel"));
        sub_00000001404109E0(&tLocal4, pLocal6, pLocal5);
        void* pLocal7 = pThis->m_labelTextBox;
        Object_143F3DEC0_3 tLocal8;
        ((sub_00000001403C03E0_Pair*)(&tLocal4))->Make(&tLocal8);
        sub_00000001415D8460((TextBoxWidget*)pLocal7, &tLocal8);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal4));
    }
    pThis->sub_0000000143F3E4B0();
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal3));
}

// 0x0000000143F3E0A0
void sub_0000000143F3E0A0(LootFilterCopyRuleModal* pThis, Object_143F3B270* pArg2)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = pArg2;
    Object_140365B90 tLocal3;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680_Arg(&tLocal3, (void*)"LootFilterModalMessage", (void*)22)))
    {
        switch ((long long)sub_0000000140699710(&pArg2->n88))
        {
        case 7170591948902418202:
        {
            sub_0000000143F3E2A0(pThis);
            sub_0000000143F38C30(pThis);
            nLocal1 = 1;
            break;
        }
        case 7413144188498722374:
        {
            sub_0000000143F3E630(pThis);
            nLocal1 = 1;
        }
        }
    }
    if (!nLocal1)
    {
        sub_0000000143F38800(pThis, (Object_143F38800*)pArg2);
    }
}

// 0x0000000143F3E2A0
void sub_0000000143F3E2A0(LootFilterCopyRuleModal* pThis)
{
    void* pLocal1 = 0;
#line 79 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterCopyRuleModal.cpp"
    if (BC_VERIFY_TEXT(pThis->m_profileDropdownWidget, "m_profileDropdownWidget") && BC_VERIFY_TEXT(pThis->m_viewModel, "m_viewModel"))
    {
        void* pLocal2 = pThis->m_profileDropdownWidget;
        D2StringStrc tLocal3;
        sub_000000014169F850((Widget*)pLocal2, &tLocal3);
        void* pLocal4 = &tLocal3;
        void* pLocal5 = pThis->m_viewModel;
        pLocal1 = sub_0000000143FAB160(pLocal5, pLocal4);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal3));
    }
    if (!pLocal1)
    {
        return;
    }
    void* pLocal6 = pThis->m_viewModel;
    void* ruleToCopy = sub_0000000143FAB1F0((Object_143FAB1A0*)pLocal6, pThis->p2C8);
#line 91 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterCopyRuleModal.cpp"
    BC_ASSERT(ruleToCopy);
    Object_143FAF950 tLocal8;
    sub_0000000140476E50(&tLocal8, ruleToCopy);
    sub_0000000140641800(pLocal1, &tLocal8);
#line 95 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterCopyRuleModal.cpp"
    if (BC_VERIFY_TEXT(pThis->m_parent, "m_parent"))
    {
        sub_0000000143F16120((LootFilterProfilePanel*)(pThis->m_parent));
    }
    sub_00000001404774B0((Object_140471D70*)(&tLocal8));
}

// 0x0000000143F3E4B0
void LootFilterCopyRuleModal::sub_0000000143F3E4B0()
{
#line 104 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterCopyRuleModal.cpp"
    if (BC_VERIFY(m_profileDropdownWidget))
    {
#line 104 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterCopyRuleModal.cpp"
        if (BC_VERIFY(m_viewModel))
        {
            Object_1403363A0_in3E4B0 tLocal1;
            Array_14107D940(&tLocal1);
            unsigned char nLocal2 = 0;
            Object_143FAB360* pLocal3 = (Object_143FAB360*)m_viewModel;
            pLocal3->sub_0000000143FAB360(&tLocal1, &nLocal2);
#line 109 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterCopyRuleModal.cpp"
            BC_ASSERT_TEXT(!sub_00000001403C2DA0(&tLocal1) && nLocal2 >= 0 && (unsigned long long)(unsigned int)nLocal2 < (unsigned long long)sub_00000001403B8000(&tLocal1), "!profiles.empty() && selectedIndex >= 0 && selectedIndex < profiles.size()");
            Object_1416B4AB0* pLocal4 = (Object_1416B4AB0*)m_profileDropdownWidget;
            sub_00000001416B4AB0((DropdownListWidget*)pLocal4, &tLocal1);
            Object_1416B4AB0* pLocal5 = (Object_1416B4AB0*)m_profileDropdownWidget;
            sub_00000001416B4890(pLocal5, nLocal2);
            sub_0000000143F3E630(this);
            sub_0000000140335530((DynArray*)(&tLocal1));
        }
    }
}

// 0x0000000143F3E630
void sub_0000000143F3E630(LootFilterCopyRuleModal* pThis)
{
    if ((Object_1415DAAE0*)pThis->p2C0 && (Object_14169F850*)pThis->m_profileDropdownWidget)
    {
        void* pLocal1 = pThis->m_viewModel;
        Object_14169F850* pLocal2 = (Object_14169F850*)pThis->m_profileDropdownWidget;
        Buffer tLocal3;
        void* pLocal4 = sub_000000014169F850((Widget*)pLocal2, &tLocal3);
        Object_143F3E630_1 tLocal5;
        tLocal5.p00 = (Object_14046E160*)sub_0000000143FAB160(pLocal1, pLocal4);
        Object_143F3E630_1* pLocal6 = &tLocal5;
        tLocal5.p08 = pLocal6;
        ((void(*)(Buffer&))FreeBuffer)(tLocal3);
        if (pLocal6->p00)
        {
            if (sub_0000000140646270(pLocal6->p00))
            {
                sub_00000001415DAAE0((Widget*)pThis->p2C0);
                return;
            }
            sub_00000001415DAB10((D2ButtonWidgetStrc*)(Widget*)pThis->p2C0);
        }
    }
}
