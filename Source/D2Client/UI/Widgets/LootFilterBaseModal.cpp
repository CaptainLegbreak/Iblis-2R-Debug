// Source/D2Client/UI/Widgets/LootFilterBaseModal.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 6 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2UI/UISystem.h"
#include "D2Client/WidgetsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2Record1403C3FE0Strc;
struct Object_140356B90;
struct Object_1406BCAF0;
struct Object_143F385F0;
struct Object_143F38800;
struct Object_143F38800_1;
struct Object_143F38800_2;
struct Object_143F38800_3;
struct Object_143F38800_4;
struct Object_143F38800_5;
struct Object_143F38800_6;
struct Object_143F38800_7;
struct Object_143F38B10;
struct Object_143F38FE0;
struct PropertyStore;
struct Temp_140335510;
struct sub_00000001415F2B80_Object;


struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_143F385F0
{
    char _unk0x00[0x2A0];
    void* p2A0;                         // 0x2A0
    void* p2A8;                         // 0x2A8
};
struct Object_143F38800
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143F38800_1
{
    char _unk0x00[0x90];
};
struct Object_143F38800_2
{
    char _unk0x00[0x90];
};
struct Object_143F38800_3
{
    char _unk0x00[0x90];
};
struct Object_143F38800_4
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_143F38800_5
{
    char _unk0x00[0x90];
};
struct Object_143F38800_6
{
    char _unk0x00[0x90];
};
struct Object_143F38800_7
{
    char _unk0x00[0x90];
};
struct Object_143F38B10
{
    char _unk0x00[0x2A8];
    void* p2A8;                         // 0x2A8
};
struct Object_143F38FE0
{
    void* p00;                          // 0x00
    char _unk0x08[0x298];
    void* p2A0;                         // 0x2A0
    void* p2A8;                         // 0x2A8
};
struct Temp_140335510
{
    Temp_140335510(void*);   // 0x0000000140339790
    // iblis: differs a constructor
    ~Temp_140335510();   // 0x0000000140335510
    alignas(8) char aData[40];
};

extern char g_00000001489C21F8[];   // 0x00000001489C21F8

namespace By_38B10
{
Temp_140335510 sub_0000000140339830();   // 0x0000000140339830
// iblis: differs it returns the record by value
}




// 0x0000000143F385F0
void sub_0000000143F385F0(Object_143F385F0* pArg1)
{
    sub_00000001415B01F0((Object_1415B01F0*)((sub_00000001415F2B80_Object*)pArg1));
    pArg1->p2A0 = sub_0000000143F38FB0((void*)"LootFilterProfilePanel");
#line 20 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterBaseModal.cpp"
    D2_ASSERT_TEXT(pArg1->p2A0, "m_parent");
    pArg1->p2A8 = sub_0000000143F392C0(pArg1->p2A0);
    if (!sub_0000000140336790())
    {
        sub_00000001415B6180(pArg1);
    }
}

// 0x0000000143F38690
void sub_0000000143F38690(void* pArg1)
{
    sub_00000001415B5F10(pArg1, nullptr);
    sub_00000001415F2180(pArg1);
    PropertyStore* pLocal1 = UISystem::GetPropertyStore();
    sub_000000014055F4C0(pLocal1, (void*)0x51F42ADB06DE3BB9);
    Object_140356B90 tLocal2;
    void* pLocal3 = sub_0000000140355A80(&tLocal2, D2UINameStrc("PanelManager", 12), D2UINameStrc("UnloadPanel", 11));
    void* pLocal4 = sub_0000000140699950(pArg1);
    UISystem::Broadcast(sub_0000000140390D80(pLocal3, pLocal4));
    sub_0000000140356B90(&tLocal2);
}

// 0x0000000143F38800
void sub_0000000143F38800(void* pArg1, Object_143F38800* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_143F38800* pLocal2 = pArg2;
    Object_143F38800_1 tLocal3;
    Object_143F38800_2 tLocal4;
    void* pLocal5;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680_Arg(&tLocal4, (void*)"ModalMessage", (void*)12)) && (pLocal5 = &pArg2->n88, sub_00000001403670A0(pLocal5, sub_000000014035B680_Arg(&tLocal3, (void*)"Dismiss", (void*)7))))
        nLocal1 = 1;
    Object_143F38800* pLocal6 = pArg2;
    Object_143F38800_3 tLocal7;
    if (sub_00000001403670A0(pLocal6, sub_000000014035B680_Arg(&tLocal7, (void*)"InputMessage", (void*)12)))
    {
        Object_143F38800_4* pLocal8 = (Object_143F38800_4*)sub_0000000140699530(pArg2);
        void* pLocal9 = &pArg2->n88;
        Object_143F38800_5 tLocal10;
        if (sub_00000001403670A0(pLocal9, sub_000000014035B680_Arg(&tLocal10, (void*)"ControllerActionBegin", (void*)21)) && pLocal8->n10 == 23)
            nLocal1 = 1;
    }
    Object_143F38800* pLocal11 = pArg2;
    Object_143F38800_6 tLocal12;
    Object_143F38800_7 tLocal13;
    void* pLocal14;
    if (sub_00000001403670A0(pLocal11, sub_000000014035B680_Arg(&tLocal13, (void*)"SystemMessage", (void*)13)) && (pLocal14 = &pArg2->n88, sub_00000001403670A0(pLocal14, sub_000000014035B680_Arg(&tLocal12, (void*)"InputMethodChanged", (void*)18))))
    {
        sub_0000000143F38C30(pArg1);
        return;
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        sub_0000000143F38C30(pArg1);
        return;
    }
    sub_00000001415F1B70(pArg1, pArg2);
}

// 0x0000000143F38B10
void* sub_0000000143F38B10(Object_143F38B10* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p2A8 ? sub_0000000143F1D4A0(pArg1->p2A8) : 0;
    D2Value1414FAA90Strc(pArg2, (void*)&(const Temp_140335510&)(pLocal1 ? Temp_140335510(sub_0000000140479AF0((D2Record1403C3FE0Strc*)pLocal1)) : By_38B10::sub_0000000140339830()));
    return pArg2;
}

// 0x0000000143F38C30
void sub_0000000143F38C30(void* pArg1)
{
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("ClosePanel", 10));
    void* pLocal3 = sub_0000000140699950(pArg1);
    UISystem::Broadcast(sub_0000000140390D80(pLocal2, pLocal3));
    sub_0000000140356B90(&tLocal1);
}

// 0x0000000143F38FE0
void* sub_0000000143F38FE0(Object_143F38FE0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001406BCAF0((Object_1406BCAF0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C21F8;
    pArg1->p2A0 = 0;
    pArg1->p2A8 = 0;
    return pArg1;
}

