// Source/D2Client/UI/Widgets/ControllerOverlayPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 19 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
void* operator new(size_t nSize, void* pWhere) noexcept;   // 0x0000000140335550
// iblis: differs the placement form of <new>, by its own signature
#include <intrin.h>
#include "bc/assert.h"
#include "D2UI/UISystem.h"
#include "D2UI/Widgets.h"
#include "blz/string_view.h"
#include "D2Client/WidgetsPrivate.h"

#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)

struct Buffer;
struct D2InventoryStrc;
struct Handler_1406013D0;
struct Object_14038FF10;
struct Object_140533650;
struct Object_1406A3D40;
struct Object_1406A3DD0;
struct Object_1406A3E30;
struct Object_1406B40B0;
struct Object_1406B40B0_1;
struct Object_1406B4530;
struct Object_1406B4580;
struct Object_1406B4580_1;
struct Object_1406B46A0;
struct Object_1406B46A0_1;
struct Object_1406B46A0_2;
struct Object_1406B4850;
struct Object_1406B48F0;
struct Object_1406B49D0;
struct Object_1406B4A40;
struct Object_1406B4A40_1;
struct Object_1406B4A40_2;
struct Object_1406B4A40_3;
struct Object_1406B4A40_inB4BC0;
struct Object_1406B4BC0;
struct Object_1406B4BC0_1;
struct Object_1406B4BC0_2;
struct Object_1406B4BC0_3;
struct Object_1406B4BC0_4;
struct Object_1406B4BC0_5;
struct Object_1406B5950;
struct Object_1406B5950_1;
struct Object_1406B5FD0;
struct Object_1406B5FD0_1;
struct Object_1406B5FD0_2;
struct Object_1406B5FD0_3;
struct Object_1406B5FD0_4;
struct Object_1406B62F0;
struct Object_1406B62F0_1;
struct Object_1406B62F0_2;
struct Object_1406B62F0_3;
struct Object_1406B62F0_4;
struct Object_1406B7CA0;
struct Object_1406B7CA0_1;
struct Object_1415B5BF0;
struct Object_1415B7850;
struct Object_1415DE930_1;
struct Object_1415EBAC0;
struct Object_1415EC9C0;
struct StringView_1406013D0;
struct TypeField;
struct sub_0000000140384160_Arg;
struct sub_0000000149E89E20_Static;
struct sub_0000000149E89E30_Static;


struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_1406B40B0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};
struct Object_1406B40B0_1
{
    void* _unk0x00[3];
};
struct Object_1406B4530
{
    char _unk0x00[0x440];
    void* p440;                         // 0x440
};
struct Object_1406B4580_1
{
    char _unk0x00[0x28];
};
struct Object_1406B4580
{
    char _unk0x00[0x168];
    int an168[1];                           // 0x168
    char _unk0x16C[0x44];
    Object_1406B4580_1 at1B0[1];            // 0x1B0
};
struct Object_1406B46A0
{
    char _unk0x00[0x458];
    unsigned char n458;                     // 0x458
    char _unk0x459[0x1F];
    unsigned char n478;                     // 0x478
};
struct Object_1406B46A0_1
{
    void* _unk0x00[4];
};
struct Object_1406B46A0_2
{
    void* _unk0x00[5];
};
struct Object_1406B4850
{
    char _unk0x00[0x458];
    unsigned char n458;                     // 0x458
    char _unk0x459[0x1F];
    unsigned char n478;                     // 0x478
};
struct Object_1406B48F0
{
    void* _unk0x00[4];
};
struct Object_1406B49D0
{
    char _unk0x00[0x448];
    void* p448;                         // 0x448
    void* p450;                         // 0x450
};
struct Object_1406B4A40
{
    char _unk0x00[0x448];
    Object_1406B4A40_1* p448;               // 0x448
    Object_1406B4A40_2* p450;               // 0x450
};
struct Object_1406B4A40_1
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
struct Object_1406B4A40_2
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
struct Object_1406B4A40_3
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
struct Object_1406B4A40_inB4BC0
{
    char _unk0x00[0x450];
    Object_1415EC9C0* p450;                 // 0x450
    unsigned char n458;                     // 0x458
    char _unk0x459[0x1F];
    unsigned char n478;                     // 0x478
};
struct Object_1406B4BC0
{
    void* _unk0x00[3];
};
struct Object_1406B4BC0_1
{
    void* _unk0x00[3];
};
struct Object_1406B4BC0_2
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_1406B4BC0_3
{
    void* _unk0x00[3];
};
struct Object_1406B4BC0_4
{
    void* _unk0x00[3];
};
struct Object_1406B4BC0_5
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_1406B5950
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};
struct Object_1406B5950_1
{
    int n00;                            // 0x00
};
struct Object_1406B5FD0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};
struct Object_1406B5FD0_1
{
    Object_1406B5FD0_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1406B5FD0_2
{
    Object_1406B5FD0_1* p00;                // 0x00
};
struct Object_1406B5FD0_3
{
    void* _unk0x00[3];
};
struct Object_1406B5FD0_4
{
    void* _unk0x00[3];
};
struct Object_1406B62F0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};
struct Object_1406B62F0_1
{
    Object_1406B62F0_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1406B62F0_2
{
    Object_1406B62F0_1* p00;                // 0x00
};
struct Object_1406B62F0_3
{
    void* _unk0x00[3];
};
struct Object_1406B62F0_4
{
    void* _unk0x00[3];
};
struct Object_1406B7CA0
{
    char _unk0x00[0x8];
};
#pragma pack(push, 1)
struct Object_1406B7CA0_1
{
    char _unk0x00[0x544];
    Object_1406B7CA0 t544;                  // 0x544
};
#pragma pack(pop)
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x3F];
    int n1A8;                               // 0x1A8
    char _unk0x1AC[0x4];
    unsigned char n1B0;                     // 0x1B0
    char _unk0x1B1[0x27F];
    int n430;                               // 0x430
    int n434;                               // 0x434
    int n438;                               // 0x438
    char _unk0x43C[0x4];
    void* p440;                             // 0x440
    void* p448;                             // 0x448
    void* p450;                             // 0x450
    unsigned char n458;                     // 0x458
    char _unk0x459[0x1F];
    unsigned char n478;                     // 0x478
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
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct sub_00000001406B72E0
{
    sub_00000001406B72E0(void*);   // 0x00000001406B72E0
    ~sub_00000001406B72E0();   // 0x00000001406B74A0
    void* _unk0x00[1];
};
struct sub_0000000149E89E20_Static
{
    sub_0000000149E89E20_Static();   // 0x00000001406B7010
    ~sub_0000000149E89E20_Static();   // 0x00000001406B73D0
    void* _unk0x00[1];
};
struct sub_0000000149E89E30_Static
{
    ~sub_0000000149E89E30_Static();   // 0x00000001403A6F00
    sub_0000000149E89E30_Static();   // 0x0000000140600F20
    void* _unk0x00[6];
};

extern unsigned char g_0000000145C72ACF;   // 0x0000000145C72ACF
extern char g_0000000149E89DB8[];   // 0x0000000149E89DB8
extern char g_0000000145C72D28[];   // 0x0000000145C72D28


void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950



// 0x00000001406B40B0
void sub_00000001406B40B0(ControllerOverlayPanel* pThis)
{
    sub_0000000140513140(sub_0000000140512880());
    sub_0000000140536DD0(0);
    sub_00000001406B4850((Object_1406B4850*)pThis);
    sub_00000001406A3E30((Object_1406A3E30*)pThis);
    if (!sub_000000014036ADE0())
    {
        Object_1406B40B0 tLocal1;
        tLocal1.n01 = 0;
        UNIT* pLocal2 = UnitGetControl(UnitGetControlIndex());
        UNIT* pLocal3 = INVENTORYGetHandItem((D2InventoryStrc*)(UnitGetInventoryEx(pLocal2, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ControllerOverlayPanel.cpp"), 209)));
        Object_1406B40B0_1 tLocal4;
        void* pLocal5;
        void* pLocal6;
        Object_1406B40B0_1* pLocal7;
        void* pLocal8;
        if (pLocal3 && (!sub_0000000140551150(0, pLocal3, (pLocal8 = &pLocal5, sub_000000014055CEF0(pLocal8, g_0000000145C72ACF))) || !(pLocal6 = (pLocal7 = &tLocal4, sub_000000014055D020(pLocal7, g_0000000145C72ACF)), (tLocal1.n00 = ItemGetInvPage(pLocal3), sub_0000000140551310(pLocal3, pLocal2, 0, tLocal1.n00, 0, pLocal6)))))
            sub_000000014054CAE0();
    }
    if (sub_0000000140536D40() == 5)
        sub_0000000140403D60();
    OnClosed(pThis);
    if (sub_0000000140481490())
        sub_0000000140481860();
}

// 0x00000001406B4210
void* sub_00000001406B4210()
{
#line 33 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ControllerOverlayPanel.cpp"
    BC_ASSERT_TEXT(("Panel")[0] == '\0' || sub_00000001415A73B0((void*)"Panel"), "(\"Panel\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"Panel\")", "TypeDesc for base type '" "Panel" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "panels", 5, 360, TYPE_OF("UI"), 4, 16, 424 },
        { "tabNames", TYPE_NONE(3), 432, nullptr, 40, 16, 1072 },
        { "singlePanelBackgroundFrame", TYPE_NONE(0), 1076, nullptr, 4, -1, -1 },
        { "dualPanelBackgroundFrame", TYPE_NONE(0), 1080, nullptr, 4, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_00000001406B72E0 s_tType((void*)s_aFields);
    return &s_tType;
}

// 0x00000001406B4530
void* sub_00000001406B4530()
{
    void* pLocal1 = 0;
    Object_1406B4530* pLocal2 = (Object_1406B4530*)sub_0000000140699590((void*)"ControllerOverlay");
    if (pLocal2)
    {
        pLocal1 = pLocal2->p440;
    }
    return pLocal1;
}

// 0x00000001406B4580
void sub_00000001406B4580(Object_1406B4580* pArg1, int nArg2)
{
    for (int nLocal1 = 0; nLocal1 < 16; ++nLocal1)
    {
        if (pArg1->an168[nLocal1] == nArg2)
        {
            void* pLocal2;
            void* pLocal3 = &pLocal2;
            void* pLocal4 = sub_00000001406B7030(pLocal3, &nArg2);
            int nLocal5;
            void* pLocal6 = sub_0000000140335370(&nLocal5);
            void* pLocal7 = sub_00000001404032D0(nArg2);
            Buffer tLocal8;
            ((void*(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal8, (void const*)pLocal7, (unsigned long long)pLocal6);
            sub_00000001406B46A0((Object_1406B46A0*)pArg1, &tLocal8, &pArg1->at1B0[nLocal1], pLocal4);
            ((void(*)(Buffer&))FreeBuffer)(tLocal8);
            break;
        }
    }
}

// 0x00000001406B46A0
void sub_00000001406B46A0(Object_1406B46A0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1406A3DD0* pLocal1 = (Object_1406A3DD0*)sub_00000001406B49D0((Object_1406B49D0*)pArg1);
    if (pLocal1 && (unsigned long long)sub_00000001406BAB00(&pArg1->n458) <= (unsigned long long)(long long)sub_00000001406A3DD0(pLocal1))
    {
        int nLocal2 = (int)sub_00000001406BAB00(&pArg1->n458);
        sub_00000001415EB530(pLocal1, nLocal2, 1);
        sub_00000001415EB980(pLocal1, nLocal2, pArg3);
        void* pLocal3 = &pArg1->n458;
        Object_1406B46A0_1 tLocal4;
        sub_00000001406B62F0((Object_1406B62F0*)pLocal3, &tLocal4, pArg2, &nLocal2);
        if (sub_00000001406B75C0(pArg4))
        {
            void* pLocal5 = &pArg1->n478;
            Object_1406B46A0_2 tLocal6;
            sub_00000001406B5FD0((Object_1406B5FD0*)pLocal5, &tLocal6, &nLocal2, sub_00000001406B7660(pArg4));
        }
        sub_00000001406B4BC0((Object_1406B4A40*)pArg1);
    }
    sub_00000001406B73F0(pArg4);
}

// 0x00000001406B4800
void sub_00000001406B4800(void* pArg1, int nArg2, unsigned char nArg3)
{
    void* pLocal1 = sub_00000001406B49D0((Object_1406B49D0*)pArg1);
    if (pLocal1)
        sub_00000001415EB530(pLocal1, nArg2, nArg3);
}

// 0x00000001406B4850
void sub_00000001406B4850(Object_1406B4850* pArg1)
{
    Object_1406A3DD0* pLocal1 = (Object_1406A3DD0*)sub_00000001406B49D0((Object_1406B49D0*)pArg1);
    if (pLocal1)
    {
        for (int nLocal2 = 0; nLocal2 < sub_00000001406A3DD0(pLocal1); ++nLocal2)
        {
            sub_00000001415EB530(pLocal1, nLocal2, 0);
        }
        sub_00000001415EB2B0(pLocal1, -1, 0);
    }
    sub_00000001406B8A60(&pArg1->n458);
    sub_00000001406B8960(&pArg1->n478);
}

// 0x00000001406B48F0
void* sub_00000001406B48F0(int nArg1)
{
    Object_1406B48F0 tLocal1;
    return sub_00000001406B66A0(g_0000000149E89DB8, &tLocal1, &nArg1);
}

// 0x00000001406B4920
bool sub_00000001406B4920()
{
    return sub_00000001406BAB20(g_0000000149E89DB8) > nullptr;
}

// 0x00000001406B4980
void sub_00000001406B4980(void* pArg1, int nArg2)
{
    void* pLocal1 = FindTile_140496060((Widget*)pArg1, "Background");
    if (pLocal1)
    {
        sub_00000001415B7850((Object_1415B7850*)pLocal1, nArg2);
    }
}

// 0x00000001406B49D0
void* sub_00000001406B49D0(Object_1406B49D0* pArg1)
{
    void* pLocal1 = UISystem::GetPanel("UISwitcher");
    return pLocal1 && sub_000000014038FF10((Object_14038FF10*)pLocal1) ? pArg1->p450 : pArg1->p448;
}

// 0x00000001406B4A40
void sub_00000001406B4A40(Object_1406B4A40* pArg1)
{
    if (pArg1->p448)
    {
        pArg1->p448->Slot9(0);
        pArg1->p448->Slot10(0);
    }
    if (pArg1->p450)
    {
        pArg1->p450->Slot9(0);
        pArg1->p450->Slot10(0);
    }
    Object_1406B4A40_3* pLocal1 = (Object_1406B4A40_3*)sub_00000001406B49D0((Object_1406B49D0*)pArg1);
    if (pLocal1)
    {
        pLocal1->Slot9(true);
        pLocal1->Slot10(true);
    }
}

// 0x00000001406B4BC0
void sub_00000001406B4BC0(Object_1406B4A40* pArg1)
{
    sub_00000001406B4A40((Object_1406B4A40*)((Object_1406B4A40_inB4BC0*)pArg1));
    Object_14038FF10* pLocal1 = (Object_14038FF10*)sub_00000001405B0EA0((void*)"UISwitcher");
    if (pLocal1 && sub_000000014038FF10(pLocal1) && ((Object_1406B4A40_inB4BC0*)pArg1)->p450)
    {
        void* pLocal2 = &((Object_1406B4A40_inB4BC0*)pArg1)->n458;
        unsigned char nLocal3;
        void* pLocal4 = sub_0000000140335370(&nLocal3);
        void* pLocal5 = sub_0000000140699950(sub_00000001408457E0((Object_1408457E0*)pLocal1));
        Buffer tLocal6;
        ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal6, (void const*)pLocal5, (unsigned long long)pLocal4);
        Object_1406B4BC0 tLocal7;
        sub_00000001406B9780(pLocal2, &tLocal7, &tLocal6);
        ((void(*)(Buffer&))FreeBuffer)(tLocal6);
        void* pLocal8 = &((Object_1406B4A40_inB4BC0*)pArg1)->n458;
        Object_1406B4BC0_1 tLocal9;
        if (sub_00000001406B7520(&tLocal7, sub_00000001406B8ED0(pLocal8, &tLocal9)))
        {
            int nLocal10 = ((Object_1406B4BC0_2*)sub_00000001406B7610(&tLocal7))->n28;
            Object_1415EC9C0* pLocal11 = ((Object_1406B4A40_inB4BC0*)pArg1)->p450;
            sub_00000001415EB2B0(pLocal11, nLocal10, 1);
            Object_1415EC9C0* pLocal12 = ((Object_1406B4A40_inB4BC0*)pArg1)->p450;
            sub_00000001415EBAC0((Object_1415EBAC0*)pLocal12, nLocal10, 0);
            void* pLocal13 = &((Object_1406B4A40_inB4BC0*)pArg1)->n478;
            Object_1406B4BC0_3 tLocal14;
            sub_00000001406B9620(pLocal13, &tLocal14, &nLocal10);
            void* pLocal15 = &((Object_1406B4A40_inB4BC0*)pArg1)->n478;
            Object_1406B4BC0_4 tLocal16;
            if (sub_00000001406B74D0(&tLocal14, sub_00000001406B8E60(pLocal15, &tLocal16)))
                sub_00000001406B93C0(g_0000000149E89DB8, &((Object_1406B4BC0_5*)sub_00000001406B75E0(&tLocal14))->n04);
        }
    }
}

// 0x00000001406B4DF0
void sub_00000001406B4DF0(ControllerOverlayPanel* pThis)
{
    static sub_0000000149E89E20_Static s_t149E89E20;
    static sub_0000000149E89E30_Static s_t149E89E30;
    Handler_1406013D0* pLocal1 = (Handler_1406013D0*)sub_00000001406B4530();
    if (pLocal1)
    {
        void* pLocal2 = sub_0000000140533650((Object_140533650*)sub_000000014158F8B0());
        if (pLocal2 && !sub_00000001403975D0(sub_00000001406B7C80(pLocal2)) && (!sub_00000001406991F0(pLocal2) || !sub_00000001406A3D40((Object_1406A3D40*)sub_00000001406991F0(pLocal2))))
        {
            StringView_1406013D0* pLocal3 = (StringView_1406013D0*)sub_00000001406B7C80(pLocal2);
            int nLocal4 = *(int*)sub_00000001406B7C60(pLocal2);
            sub_00000001415DE3C0(pLocal1, nLocal4, (StringView_1406013D0 const*)pLocal3);
            sub_00000001406B5CF0(&s_t149E89E20, sub_00000001406B7C60(pLocal2));
            sub_00000001406B5C60(&s_t149E89E30, sub_00000001406B7C80(pLocal2));
        }
        else if (sub_00000001406B9A70(&s_t149E89E20) && sub_00000001406B9A50(&s_t149E89E30))
        {
            void* pLocal5 = sub_00000001406BAC60(&s_t149E89E30);
            int nLocal6 = *(int*)sub_00000001406BACD0(&s_t149E89E20);
            sub_00000001415DE930((Object_1415DE930_1*)pLocal1, nLocal6, pLocal5);
            sub_00000001406BAA80(&s_t149E89E20);
            sub_00000001403A95E0(&s_t149E89E30);
        }
        if (pLocal2 && !sub_00000001403975D0(sub_00000001406B7CD0(pLocal2)))
        {
            sub_00000001415DE3C0(pLocal1, 23, (StringView_1406013D0 const*)sub_00000001406B7CD0(pLocal2));
            return;
        }
        if (sub_0000000140536D40() == 5)
        {
            StringView_1406013D0 tLocal7;
            unsigned char nLocal8;
            ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal7, (void const*)StrGetStringByKey(blz::string_view("ControllerPromptSpellCancel")), (unsigned long long)sub_0000000140335370(&nLocal8));
            sub_00000001415DE3C0(pLocal1, 23, (StringView_1406013D0 const*)(&tLocal7));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal7));
            return;
        }
        StringView_1406013D0 tLocal9;
        unsigned char nLocal10;
        ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal9, (void const*)StrGetStringByKey(blz::string_view("ControllerPromptCloseMenu")), (unsigned long long)sub_0000000140335370(&nLocal10));
        sub_00000001415DE3C0(pLocal1, 23, (StringView_1406013D0 const*)(&tLocal9));
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal9));
    }
}

// 0x00000001406B5950
void* sub_00000001406B5950(Object_1406B5950* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, sub_00000001403BE2C0(pArg2));
    pArg1->n28 = ((Object_1406B5950_1*)sub_00000001405038E0(pArg3))->n00;
    return pArg1;
}

// 0x00000001406B5FD0
void* sub_00000001406B5FD0(Object_1406B5FD0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    sub_000000014059C1B0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001406B5A70(&nLocal3, sub_00000001406B7CF0(pArg1, &nLocal2));
    sub_00000001406B8660(pArg1);
    Object_1406B5FD0_1* pLocal4 = (Object_1406B5FD0_1*)sub_00000001406B8840(&nLocal3, (void*)1);
    void* pLocal5 = operator new(16, pLocal4);
    void* pLocal6 = sub_00000001406B6630(pArg4);
    void* pLocal7 = sub_00000001405038E0(pArg3);
    sub_00000001406B5800(pLocal5, nullptr, pLocal7, pLocal6);
    void* pLocal8 = sub_00000001406B8490(pArg1, sub_0000000140564F50(&nLocal1, sub_00000001406B6680(&pLocal4->n08)));
    Object_1406B5FD0_2* pLocal9 = (Object_1406B5FD0_2*)sub_00000001406B8250(pArg1, pLocal8, sub_00000001406B6680(&pLocal4->n08));
    Object_1406B5FD0_1* pLocal10 = pLocal9->p00;
    if (pLocal10 && 0 != 1)
    {
        sub_00000001406B8D70(&nLocal3, pLocal4);
        unsigned char nLocal11 = 0;
        Object_1406B5FD0_3 tLocal12;
        sub_00000001406B5B40(pArg2, sub_00000001406B6F10(&tLocal12, pLocal10, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal11);
        return pArg2;
    }
    pLocal4->p00 = pLocal10;
    pLocal9->p00 = pLocal4;
    ++pArg1->n10;
    if (sub_00000001406B7D80(pArg1))
        pLocal8 = sub_00000001406B8490(pArg1, sub_0000000140564F50(&nLocal1, sub_00000001406B6680(&pLocal4->n08)));
    unsigned char nLocal13 = 1;
    Object_1406B5FD0_4 tLocal14;
    sub_00000001406B5B40(pArg2, sub_00000001406B6F10(&tLocal14, pLocal4, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal13);
    return pArg2;
}

// 0x00000001406B62F0
void* sub_00000001406B62F0(Object_1406B62F0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    sub_0000000140361260(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001406B5AB0(&nLocal3, sub_00000001406B7D20(pArg1, &nLocal2));
    sub_00000001406B86A0(pArg1);
    Object_1406B62F0_1* pLocal4 = (Object_1406B62F0_1*)sub_00000001406B88A0(&nLocal3, (void*)1);
    void* pLocal5 = operator new(56, pLocal4);
    void* pLocal6 = sub_00000001405038E0(pArg4);
    void* pLocal7 = sub_00000001403BE2C0(pArg3);
    sub_00000001406B59C0(pLocal5, nullptr, pLocal7, pLocal6);
    void* pLocal8 = sub_00000001406B8520(pArg1, sub_000000014035A7E0(&nLocal1, sub_00000001406B6690(&pLocal4->n08)));
    Object_1406B62F0_2* pLocal9 = (Object_1406B62F0_2*)sub_00000001406B8310(pArg1, pLocal8, sub_00000001406B6690(&pLocal4->n08));
    Object_1406B62F0_1* pLocal10 = pLocal9->p00;
    if (pLocal10 && 0 != 1)
    {
        sub_00000001406B7AE0(pLocal4, 0);
        sub_00000001406B8DC0(&nLocal3, pLocal4);
        unsigned char nLocal11 = 0;
        Object_1406B62F0_3 tLocal12;
        sub_00000001406B5BB0(pArg2, sub_00000001406B6F60(&tLocal12, pLocal10, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal11);
        return pArg2;
    }
    pLocal4->p00 = pLocal10;
    pLocal9->p00 = pLocal4;
    ++pArg1->n10;
    if (sub_00000001406B7DE0(pArg1))
        pLocal8 = sub_00000001406B8520(pArg1, sub_000000014035A7E0(&nLocal1, sub_00000001406B6690(&pLocal4->n08)));
    unsigned char nLocal13 = 1;
    Object_1406B62F0_4 tLocal14;
    sub_00000001406B5BB0(pArg2, sub_00000001406B6F60(&tLocal14, pLocal4, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal13);
    return pArg2;
}

// 0x00000001406B7180
void* sub_00000001406B7180(ControllerOverlayPanel* pThis, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pThis, pArg2, pArg3);
    (void*&)pThis->pVTable = g_0000000145C72D28;
    __stosb((unsigned char*)(&pThis->m_panels), 0, 64);
    (int&)pThis->m_panelsCount = 0;
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)((unsigned char*)&pThis->m_tabNames, 40, 16, (void(*)(void*))(void*)sub_0000000140339830);
    (int&)pThis->m_tabNamesCount = 0;
    pThis->m_singlePanelBackgroundFrame = 0;
    pThis->m_dualPanelBackgroundFrame = 0;
    pThis->p440 = nullptr;
    pThis->p448 = nullptr;
    pThis->p450 = nullptr;
    sub_00000001406B70E0(&pThis->n458);
    sub_00000001406B7090(&pThis->n478);
    return (Object_1415B5BF0*)pThis;
}

struct Object_1406B7BF0
{
    char aData[0x498];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_1406B7BF0(void* pFirst, void* pSecond);   // 0x00000001406B7180
};

// 0x00000001406B7BF0
Object_1406B7BF0* sub_00000001406B7BF0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_1406B7BF0(pFirst, pSecond);
}

// 0x00000001406B7CA0
void* sub_00000001406B7CA0(Object_1406B7CA0_1* pArg1, Object_1406B7CA0* pArg2)
{
    *pArg2 = pArg1->t544;
    return pArg2;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x00000001406B7B30, 0x00000001406B7BF0
