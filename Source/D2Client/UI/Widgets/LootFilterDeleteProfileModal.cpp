// Source/D2Client/UI/Widgets/LootFilterDeleteProfileModal.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 6 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "bc/assert.h"
#include "D2Client/WidgetsPrivate.h"
#include "D2UI/Widgets.h"
#include "D2Client/Types.h"


struct Buffer;
struct Object_140384160_in3B100;
struct Object_143F3B100_3;
struct sub_00000001403C03E0_Pair;


struct Object_140384160_in3B100
{
    Object_140384160_in3B100(void*);   // 0x0000000140384160
    Object_140384160_in3B100(const Object_140384160_in3B100&);
    short _unk0x00[5];
};
struct Object_143F3B100_3
{
    void* _unk0x00[2];
};
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};

extern char g_00000001489C2D18[];   // 0x00000001489C2D18


struct Object_143F15EF0;
struct Object_143F15EF0
{
};

// 0x0000000143F3B080
void LootFilterDeleteProfileModal::sub_0000000143F3B080()
{
    sub_0000000143F385F0((LootFilterBaseModal*)this);
    m_labelTextBox = sub_000000014069D660(this, (void*)"DeleteProfileLabel");
#line 21 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterDeleteProfileModal.cpp"
    BC_ASSERT(m_labelTextBox);
}

// 0x0000000143F3B100
void sub_0000000143F3B100(LootFilterDeleteProfileModal* pThis)
{
    sub_00000001415F20C0(pThis);
    D2StringStrc tLocal1;
    String_000000014005D040(&pThis->n2B8, sub_0000000143F38B10(pThis, &tLocal1));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal1));
#line 30 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterDeleteProfileModal.cpp"
    if (BC_VERIFY_TEXT(pThis->m_labelTextBox, "m_labelTextBox"))
    {
        D2StringStrc tLocal2;
        sub_0000000140339830(&tLocal2);
        void* pLocal3 = c_str(&pThis->n2B8);
        void* pLocal4 = ((void*(*)(Object_140384160_in3B100))StrGetStringByKey)(Object_140384160_in3B100((void*)"DeleteProfileWarning"));
        sub_00000001404109E0(&tLocal2, pLocal4, pLocal3);
        void* pLocal5 = pThis->m_labelTextBox;
        Object_143F3B100_3 tLocal6;
        ((sub_00000001403C03E0_Pair*)(&tLocal2))->Make(&tLocal6);
        sub_00000001415D8460((TextBoxWidget*)pLocal5, &tLocal6);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal2));
    }
}

// 0x0000000143F3B270
void sub_0000000143F3B270(LootFilterDeleteProfileModal* pThis, Object_143F3B270* pArg2)
{
    Object_143F3B270* pLocal1 = pArg2;
    Object_140365B90 tLocal2;
    Object_140365B90 tLocal3;
    void* pLocal4;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal3, (void*)"LootFilterModalMessage", (void*)22)) && (pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680_Arg(&tLocal2, (void*)"DeleteProfile", (void*)13))))
    {
        pThis->sub_0000000143F3B450();
        sub_0000000143F38C30(pThis);
        return;
    }
    sub_0000000143F38800(pThis, (Object_143F38800*)pArg2);
}

// 0x0000000143F3B450
void LootFilterDeleteProfileModal::sub_0000000143F3B450()
{
    void* pLocal1 = m_viewModel;
    unsigned char nLocal2 = sub_0000000143FABB80((void**)pLocal1, &n2B8);
    if (nLocal2)
    {
#line 56 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterDeleteProfileModal.cpp"
        if (BC_VERIFY(m_parent))
            ((LootFilterProfilePanel*)m_parent)->sub_0000000143F15EF0();
    }
}

// 0x0000000143F3B600
void* sub_0000000143F3B600(LootFilterDeleteProfileModal* pThis, void* pArg2, void* pArg3)
{
    sub_0000000143F38FE0(pThis, pArg2, pArg3);
    (void*&)pThis->pVTable = g_00000001489C2D18;
    pThis->m_labelTextBox = 0;
    sub_0000000140339830(&pThis->n2B8);
    return pThis;
}

// 0x0000000143F3B6E0
float sub_0000000143F3B6E0(LootFilterDeleteProfileModal* pThis)
{
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pThis->n2B8));
    return sub_0000000143F390C0(pThis);
}
