// Source/D2Client/UI/Widgets/LootFilterImportProfileModal.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 7 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Client/WidgetsPrivate.h"
#include "blz/string_view.h"
#include "D2UI/Widgets.h"
#include "D2Client/Types.h"


struct Buffer;
struct D2ButtonWidgetStrc;
struct D2Record1403C3FE0Strc;
struct LootFilterString;
struct Object_140476C20;
struct Object_1415DAAE0;
struct Object_143F38800;
struct Object_143F3BA50_1;
struct Object_143F3BDD0_2;
struct Object_143F3BDD0_4;
struct sub_0000000140384160_Arg;
struct sub_00000001403C03E0_Pair;


struct Buffer
{
    char _unk0x00[0x28];
};
struct LootFilterString
{
    char _unk0x00[0x28];
};
struct Object_140476C20
{
    char _unk0x00[0x40];
};
struct Object_143F3BA50_1
{
    void* _unk0x00[2];
};
struct Object_143F3BDD0_2
{
    void* _unk0x00[2];
};
struct Object_143F3BDD0_4
{
    void* _unk0x00[2];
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

extern char g_00000001489C2F73[];   // 0x00000001489C2F73
extern char g_00000001489C3198[];   // 0x00000001489C3198


struct Object_143F15EF0;
struct Object_143F15EF0
{
};

// 0x0000000143F3B980
void LootFilterImportProfileModal::sub_0000000143F3B980()
{
    sub_0000000143F385F0((LootFilterBaseModal*)this);
    m_profileCodeTextBox = sub_000000014069D660(this, (void*)"ProfileCodeTextBox");
    m_confirmButton = sub_00000001406A2C30(this, (void*)"Confirm");
#line 24 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterImportProfileModal.cpp"
    BC_ASSERT(m_profileCodeTextBox);
#line 25 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterImportProfileModal.cpp"
    BC_ASSERT(m_confirmButton);
}

// 0x0000000143F3BA50
void sub_0000000143F3BA50(LootFilterImportProfileModal* pThis)
{
    sub_00000001415F20C0(pThis);
    sub_00000001403965F0(&pThis->n2B0);
    void* pLocal1 = pThis->m_profileCodeTextBox;
    void* pLocal2 = &pThis->n2B0;
    Object_143F3BA50_1 tLocal3;
    ((sub_00000001403C03E0_Pair*)pLocal2)->Make(&tLocal3);
    sub_00000001415D8460((TextBoxWidget*)pLocal1, &tLocal3);
    sub_0000000143F3BF50(pThis);
}

// 0x0000000143F3BAD0
void sub_0000000143F3BAD0(LootFilterImportProfileModal* pThis, Object_143F3B270* pArg2)
{
    void* pLocal1 = pArg2;
    Object_140365B90 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal2, (void*)"LootFilterModalMessage", (void*)22)))
    {
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case 163338120958851425:
            pThis->sub_0000000143F3BCB0();
            break;
        case -6720687153583564586:
            sub_0000000143F3BDD0(pThis);
        }
        return;
    }
    sub_0000000143F38800(pThis, (Object_143F38800*)pArg2);
}

// 0x0000000143F3BCB0
void LootFilterImportProfileModal::sub_0000000143F3BCB0()
{
    Object_140476C20 tLocal1;
    sub_0000000140476C20(&tLocal1);
    unsigned char nLocal2 = 0;
    if (sub_00000001406F3B50(&n2B0, &tLocal1))
    {
        void* pLocal3 = m_viewModel;
        nLocal2 = sub_0000000143FAB880((void**)pLocal3, (D2Record1403C3FE0Strc*)(&tLocal1));
    }
    if (nLocal2)
    {
#line 67 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterImportProfileModal.cpp"
        if (BC_VERIFY(m_parent))
        {
            ((LootFilterProfilePanel*)m_parent)->sub_0000000143F15EF0();
            sub_0000000143F38C30((LootFilterBaseModal*)this);
        }
    }
    sub_00000001403965F0(&n2B0);
    sub_0000000140477470(&tLocal1);
}

// 0x0000000143F3BDD0
void sub_0000000143F3BDD0(LootFilterImportProfileModal* pThis)
{
    void* pLocal1 = sub_00000001437122E0();
    if (pLocal1)
    {
        sub_0000000140387B90((LootFilterString*)(&pThis->n2B0), pLocal1);
        D2StringStrc tLocal2;
        D2Value1414FAA90Strc(&tLocal2, &pThis->n2B0);
        Object_143F3BDD0_2 tLocal4;
        void* pLocal3 = &tLocal4;
        void* pLocal5 = &pThis->n2B0;
        void* pLocal6 = sub_0000000140F4DA10(((sub_00000001403C03E0_Pair*)pLocal5)->Make(pLocal3), 0x5DC);
        if (pLocal6 < sub_000000014033EFC0(&tLocal2))
        {
            void* pLocal7 = &pThis->n2B0;
            D2StringStrc tLocal8;
            String_000000014005D040(&tLocal2, ((void*(*)(void*, void*, void*, void*))substr)(pLocal7, &tLocal8, 0, pLocal6));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal8));
            sub_000000014033D8E0(&tLocal2, (void*)"\n. . . ");
        }
        void* pLocal9 = pThis->m_profileCodeTextBox;
        Object_143F3BDD0_4 tLocal10;
        ((sub_00000001403C03E0_Pair*)(&tLocal2))->Make(&tLocal10);
        sub_00000001415D8460((TextBoxWidget*)pLocal9, &tLocal10);
        sub_0000000143F3BF50(pThis);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal2));
    }
}

// 0x0000000143F3BF50
void sub_0000000143F3BF50(LootFilterImportProfileModal* pThis)
{
    if (sub_00000001403975D0(&pThis->n2B0))
    {
        sub_00000001415DAAE0((Widget*)pThis->m_confirmButton);
        Object_1415DAAE0* pLocal1 = (Object_1415DAAE0*)pThis->m_confirmButton;
        Buffer tLocal2;
        unsigned char nLocal3;
        ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal2, (void const*)g_00000001489C2F73, (unsigned long long)sub_0000000140335370(&nLocal3));
        sub_000000014072C2D0((Widget*)pLocal1, &tLocal2);
        ((void(*)(Buffer&))FreeBuffer)(tLocal2);
        return;
    }
    Object_140476C20 tLocal4;
    sub_0000000140476C20(&tLocal4);
    LootFilterString tLocal5;
    sub_0000000140339830(&tLocal5);
    bool bLocal6 = sub_00000001406F3B50(&pThis->n2B0, &tLocal4);
    if (!bLocal6)
        sub_0000000140387B90(&tLocal5, StrGetStringByKey(blz::string_view("LootFilterInvalidJsonTooltip")));
    else
    {
        void* pLocal7 = sub_0000000140479AF0((D2Record1403C3FE0Strc*)(&tLocal4));
        void* pLocal8 = pThis->m_viewModel;
        if (sub_0000000143FAB160(pLocal8, pLocal7))
        {
            sub_00000001404109E0(&tLocal5, StrGetStringByKey(blz::string_view("LootFilterProfileNameDuplicate")), c_str(pLocal7));
            bLocal6 = false;
        }
    }
    if (bLocal6)
        sub_00000001415DAB10((D2ButtonWidgetStrc*)(Widget*)pThis->m_confirmButton);
    else
    {
        Object_1415DAAE0* pLocal9 = (Object_1415DAAE0*)pThis->m_confirmButton;
        sub_000000014072C2D0((Widget*)pLocal9, &tLocal5);
        sub_00000001415DAAE0((Widget*)pThis->m_confirmButton);
    }
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal5));
    sub_0000000140477470(&tLocal4);
}

// 0x0000000143F3C390
void* sub_0000000143F3C390(LootFilterImportProfileModal* pThis, void* pArg2, void* pArg3)
{
    sub_0000000143F38FE0(pThis, pArg2, pArg3);
    (void*&)pThis->pVTable = g_00000001489C3198;
    sub_0000000140339830(&pThis->n2B0);
    pThis->m_profileCodeTextBox = nullptr;
    pThis->m_confirmButton = nullptr;
    return pThis;
}
