// Source/D2Client/UI/Widgets/HoradricCubePanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 17 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2UI/UISystem.h"
#include "D2UI/Widgets.h"
#include "bc/assert.h"
#include "blz/string_view.h"
#include "D2Client/WidgetsPrivate.h"


struct Buffer;
struct D2InventoryStrc;
struct D2UIWidgetStrc;
struct Handler_1406013D0;
struct Interface_1408C7140;
struct Object_140356B90;
struct Object_14055B8A0;
struct Object_1406999A0;
struct Object_14074C0D0;
struct Object_14088DC80_2;
struct Object_1408C7230;
struct Object_1408C7230_1;
struct Object_1408C7230_2;
struct Object_1408C76E0;
struct Object_1408C7A70;
struct Object_1408C7FE0;
struct Object_1408C7FE0_1;
struct Object_1408C7FE0_2;
struct Object_1408C7FE0_3;
struct Object_1408C8EB0;
struct Object_1408C8EB0_1;
struct Object_1408C94D0;
struct Object_1408C9840;
struct Object_1408C9840_1;
struct Object_1408C9840_2;
struct Object_1408C9900;
struct Object_1408C9CD0;
struct Object_1415B7850;
struct PropertyStore;
struct Reported;
struct Result_140335510;
struct StringView_1406013D0;
struct sub_0000000140384160_Arg;


struct Interface_1408C7140
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_14055B8A0
{
    char _unk0x00[0x80];
};
struct Object_1408C7230
{
    char _unk0x00[0x80];
};
struct Object_1408C7230_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1408C7230_2
{
    unsigned char n00;                      // 0x00
};
struct Object_1408C76E0
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_1408C7A70
{
    char _unk0x00;
};
struct Object_1408C7FE0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1408C7FE0_1
{
    int n00;                            // 0x00
};
struct Object_1408C7FE0_2
{
    int n00;                            // 0x00
};
struct Object_1408C7FE0_3
{
    int _unk0x00[1];
};
struct Object_1408C8EB0
{
    char _unk0x00[0x8];
};
struct Object_1408C8EB0_1
{
    char _unk0x00[0x8];
};
struct Object_1408C94D0
{
    char _unk0x00[0x8];
};
struct Object_1408C9840_2
{
    char _unk0x00[0x4];
};
struct Object_1408C9840
{
    int n00;                                // 0x00
    Object_1408C9840_2 t04;                 // 0x04
};
struct Object_1408C9840_1
{
    int n00;                                // 0x00
    Object_1408C9840_2 t04;                 // 0x04
};
struct Object_1408C9900
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned short _unk0x02;
};
struct Object_1408C9CD0
{
    char _unk0x00[0x140];
    float f140;                             // 0x140
};
struct Object_1415B7850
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
struct Reported
{
    char n00;                               // 0x00
    char _unk0x01[0x87];
    char n88;                               // 0x88
    char _unk0x89[0x47F];
    char n508;                              // 0x508
    char _unk0x509[0x32F];
    char n838;                              // 0x838
    char aUnknown839[7];                    // 0x839
    char n840;                              // 0x840
    char _unk0x841[0x51B];
    char nD5C;                              // 0xD5C
};
struct Result_140335510
{
    ~Result_140335510();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct StringView_1406013D0
{
    char _unk0x00[0x28];
};
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};




static void* sub_00000001408C81A0(void* pArg1, void* pArg2, UNIT** pArg3);
static void* sub_00000001408C94D0(void** pArg1, Object_1408C94D0* pArg2, Object_1408C94D0* pArg3, void* pArg4, void* pArg5);
static bool sub_00000001408C9900(void* pArg1, void* pArg2);


// 0x00000001408C6BD0
void sub_00000001408C6BD0(HoradricCubePanel* pThis)
{
    sub_000000014036ADF0();
    sub_00000001408C7670(pThis, UnitGetControl(UnitGetControlIndex()));
    sub_00000001408C79D0(pThis, 0);
    sub_00000001404035B0(1, 0);
    if (sub_0000000140336790())
    {
        Object_140356B90 tLocal1;
        void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
        UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"ControllerOverlay"));
        sub_0000000140356B90(&tLocal1);
        Object_1406999A0* pLocal3 = (Object_1406999A0*)sub_0000000140699590((void*)"ControllerOverlay");
        if (pLocal3)
        {
            sub_00000001406999A0(pLocal3);
            sub_00000001406B4850((Object_1406B4850*)pLocal3);
            sub_00000001406B4580((Object_1406B4580*)pLocal3, 25);
            sub_00000001406B4580((Object_1406B4580*)pLocal3, 1);
        }
        sub_00000001415B5F80((D2UIWidgetStrc*)pThis);
        sub_00000001408C7560(pThis);
    }
    OnOpened(pThis);
}

// 0x00000001408C6DB0
void sub_00000001408C6DB0(HoradricCubePanel* pThis)
{
    sub_00000001408C7670(pThis, nullptr);
    sub_00000001408C79D0(pThis, 0);
    if (sub_0000000140336790())
    {
        sub_00000001408C7630(pThis);
        sub_00000001415B5FB0((D2UIWidgetStrc*)pThis);
        PropertyStore* pLocal1 = UISystem::GetPropertyStore();
        if (sub_000000014040C970(pLocal1, (void*)0x56E7D51BC75D3895))
        {
            Object_140356B90 tLocal2;
            void* pLocal3 = sub_0000000140355A80(&tLocal2, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
            UISystem::Broadcast(sub_0000000140390D80(pLocal3, (void*)"UISwitcher"));
            sub_0000000140356B90(&tLocal2);
        }
        else if (!sub_00000001405524A0())
        {
            Object_140356B90 tLocal4;
            void* pLocal5 = sub_0000000140355A80(&tLocal4, D2UINameStrc("PanelManager", 12), D2UINameStrc("ClosePanel", 10));
            UISystem::Broadcast(sub_0000000140390D80(pLocal5, (void*)"ControllerOverlay"));
            sub_0000000140356B90(&tLocal4);
            sub_00000001404035E0(1, 0);
        }
    }
    else if (!sub_00000001405524A0())
    {
        Object_140356B90 tLocal6;
        UISystem::Broadcast(sub_0000000140355A80(&tLocal6, D2UINameStrc("PlayerInventoryPanelMessage", 27), D2UINameStrc("Close", 5)));
        sub_0000000140356B90(&tLocal6);
    }
    sub_000000014074C0D0((Object_14074C0D0*)sub_00000001408C7B20());
    OnClosed(pThis);
}

// 0x00000001408C7140
void sub_00000001408C7140()
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (pLocal1)
    {
        void* pLocal2 = sub_00000001408C7B20();
        void* pLocal3 = sub_00000001404B6F50(pLocal2);
        ((Interface_1408C7140*)pLocal3)->vf3();
        void* pLocal4 = sub_00000001408CA1C0(pLocal3);
        void* pLocal5 = UnitGetInventoryEx((UNIT*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HoradricCubePanel.cpp", 174);
        void* pLocal6 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal5);
        while (pLocal6)
        {
            void* pLocal7 = INVENTORY_UnitIsItem((UNIT*)pLocal6);
            if (pLocal7 && ItemGetInvPage((UNIT*)pLocal7) == 3)
            {
                sub_0000000143E87F60(sub_00000001408C9C40(pLocal4), pLocal1, pLocal7);
            }
            pLocal6 = ItemGetNextItem((UNIT*)pLocal6);
        }
    }
}

// 0x00000001408C7230
void sub_00000001408C7230()
{
    Object_14055B8A0 tLocal1;
    sub_000000014055CCD0(&tLocal1);
    UNIT* pLocal2 = nullptr;
    for (UNIT* pLocal3 = INVENTORY_GetFirstItem((D2InventoryStrc const*)UnitGetInventoryEx(UnitGetControl(UnitGetControlIndex()), (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HoradricCubePanel.cpp"), 223)); pLocal3; pLocal3 = (UNIT*)ItemGetNextItem(pLocal3))
    {
        if (!UnitGetMode((UNIT const*)pLocal3) && ItemGetInvPage(pLocal3) == 3)
            sub_000000014055B8A0(&tLocal1, &pLocal3);
        if (UnitGetItemCode(pLocal3) == 0x20786F62)
            pLocal2 = pLocal3;
    }
    if (!sub_000000014068AC30(&tLocal1) && pLocal2)
    {
        Object_1408C7230 tLocal4;
        sub_00000001408C9640(&tLocal4);
        Object_1408C7230_1 tLocal5 = {};
        unsigned char nLocal6 = tLocal5.n00;
        unsigned char nLocal7 = nLocal6;
        void* pLocal8 = sub_000000014055BB70(&tLocal1);
        void* pLocal9 = sub_000000014055B880(&tLocal1);
        sub_00000001408C9490(pLocal9, pLocal8, nLocal7);
        Object_1408C7230_2 tLocal10 = {};
        unsigned char nLocal11 = tLocal10.n00;
        unsigned char nLocal12 = nLocal11;
        unsigned char nLocal13 = nLocal12;
        void* pLocal14;
        void* pLocal15 = *(void**)sub_00000001408C8F90(&pLocal14, &tLocal4);
        void* pLocal16 = pLocal15;
        void* pLocal17 = pLocal16;
        void* pLocal18 = sub_000000014055BB70(&tLocal1);
        void* pLocal19 = sub_000000014055B880(&tLocal1);
        void* pLocal20;
        ((void*(*)(void*, void*, void*, void*, unsigned char))sub_00000001408C94D0)(&pLocal20, pLocal19, pLocal18, pLocal17, nLocal13);
        int nLocal21 = sub_00000001409F7610(pLocal2);
        void* pLocal22 = sub_00000001408CA410(&tLocal4);
        void* pLocal23 = sub_00000001408CA130(&tLocal4);
        void* pLocal24 = sub_00000001408C9460(pLocal23, pLocal22);
        void* pLocal25 = sub_00000001408CA130(&tLocal4);
        int nLocal26 = nLocal21;
        int nLocal27 = nLocal26;
        int nLocal28 = nLocal27;
        int nLocal29 = nLocal28;
        int nLocal30 = ItemGetInvPage(pLocal2);
        int nLocal31 = UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HoradricCubePanel.cpp", 239);
        sub_00000001404826E0(nLocal31, nLocal30, (int)nLocal29, pLocal25, pLocal24);
        sub_00000001408C9750(&tLocal4);
    }
    sub_000000014055D640(&tLocal1);
}

// 0x00000001408C7560
void sub_00000001408C7560(HoradricCubePanel* pThis)
{
    Handler_1406013D0* pLocal1 = (Handler_1406013D0*)sub_00000001406B4530();
    if (pLocal1 && !sub_00000001408C7A70(pThis))
    {
        StringView_1406013D0 tLocal2;
        unsigned char nLocal3;
        ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal2, (void const*)StrGetStringByKey(blz::string_view("strUiMenu2")), (unsigned long long)sub_0000000140335370(&nLocal3));
        sub_00000001415DE3C0(pLocal1, 2, (StringView_1406013D0 const*)(&tLocal2));
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal2));
    }
}

// 0x00000001408C7630
void sub_00000001408C7630(HoradricCubePanel* pThis)
{
    void* pLocal1 = sub_00000001406B4530();
    if (pLocal1)
        sub_00000001415DE6A0(pLocal1, 2);
}

// 0x00000001408C7670
void sub_00000001408C7670(HoradricCubePanel* pThis, void* pArg2)
{
    void* pLocal1 = sub_000000014072BAE0(pThis, (void*)"grid");
    if (pLocal1)
    {
        sub_000000014088DB70((Object_14088DB70*)pLocal1, (UNIT*)pArg2);
        sub_000000014072C310(pLocal1, pArg2);
        sub_000000014072C270((Object_14072C270*)pLocal1, 3);
    }
}

// 0x00000001408C76E0
bool sub_00000001408C76E0(HoradricCubePanel* pThis, Object_1408C76E0* pArg2)
{
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case -428861903092069992:
        sub_00000001408C7140();
        return ((bool(*)())sub_00000001408C7230)();
    case 6810094627750038563:
        sub_00000001404035E0(25, 0);
        return sub_000000014158F900();
    case -2209146576252131593:
        return ((bool(*)(void*, unsigned char))sub_00000001408C79D0)(pThis, 1);
    default:
#line 263 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HoradricCubePanel.cpp"
        BC_ASSERT_HAND(false, (&c0 = *(const Reported*)pArg2), "false", "\"Unknown Horadric Cube panel message %ul\"", sub_00000001408C80D0, "Unknown Horadric Cube panel message %ul", &c0.n88);
    }
}

typedef bool (*Fn_1408C77A0)(void*, void*);
struct Object_1408C77A0;
struct Object_1408C77A0_2;
struct Object_1408C77A0_3;
struct Unk_14010F420_UI;
struct Widget_inC77A0;
struct Object_1408C77A0_3
{
    char _unk0x00[0x40];
    Fn_1408C77A0 p40;                       // 0x40
};
struct Object_1408C77A0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1408C77A0_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_1408C77A0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
};
struct D2UIWidgetStrc
{
    Object_1408C77A0_3* pVTable;            // 0x00
};
struct Widget_inC77A0
{
    void OnMessage(void*);   // 0x00000001415B04B0
};
bool sub_00000001408C7A70(void*);   // 0x00000001408C7A70

struct Interface_1408C77A0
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

// 0x00000001408C77A0
void sub_00000001408C77A0(D2UIWidgetStrc* pArg1, Object_1408C77A0_1* pArg2)
{
    Object_1408C77A0* pLocal1 = (Object_1408C77A0*)sub_0000000140699530(pArg2);
    unsigned char nLocal2 = 0;
    Unk_14010F420_UI* pLocal3;
    Object_1408C77A0_2 tLocal5;
    int nLocal6;
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case 0x2D5172CAC7C938CULL:
        if (((Interface_1408C77A0*)pArg1)->vf8((tLocal5.n00 = pLocal1->n04, tLocal5.n04 = pLocal1->n08, (void*)*(long long*)&tLocal5)))
        {
            UNIT* pLocal7 = UnitGetControl(UnitGetControlIndex());
            if (pLocal7)
                UNITSND_PlayPlayerSpeech(pLocal7, 20);
            nLocal2 = 1;
        }
        break;
    case 0x1E439768F7DD4594ULL:
        if (!sub_000000014158EA50())
        {
            switch (pLocal1->n10)
            {
            case 5:
                sub_00000001415B5F80(pArg1);
                nLocal2 = 1;
                break;
            case 23:
                if (sub_0000000140536D40() != 5)
                {
                    sub_00000001404035E0(25, 0);
                    nLocal2 = 1;
                }
                break;
            case 2:
                sub_00000001408C7140();
                if (!sub_00000001408C7A70(pArg1))
                {
                    sub_00000001408C7230();
                    nLocal2 = 1;
                }
            }
        }
        break;
    case 0x4969A1819CF7201AULL:
        nLocal6 = *(int*)sub_0000000140699560(pArg2);
        if ((nLocal6 == 59 || sub_00000001404D5100(nLocal6)) && (pLocal3 = (Unk_14010F420_UI *)UISystem::GetPropertyStore(), sub_000000014040C970(pLocal3, (void*)0x5C084B9ABBD8DF60)))
        {
            Unk_14010F420_UI* pLocal8 = (Unk_14010F420_UI *)UISystem::GetPropertyStore();
            unsigned char nLocal9 = 0;
            sub_00000001404A9F60(pLocal8, (void*)0x5C084B9ABBD8DF60, &nLocal9);
            sub_00000001404035E0(25, 0);
        }
    }
    if (nLocal2)
    {
        ((void(*)())sub_000000014158F900)();
        return;
    }
    ((Widget_inC77A0*)pArg1)->OnMessage(pArg2);
}

// 0x00000001408C79D0
void sub_00000001408C79D0(HoradricCubePanel* pThis, unsigned char nArg2)
{
    Object_1415B7850* pLocal1 = (Object_1415B7850*)sub_0000000140752B00(pThis, (void*)"flourish");
    if (pLocal1)
    {
        pLocal1->Slot9(*(bool*)&nArg2);
        pLocal1->Slot10(*(bool*)&nArg2);
        sub_00000001415FD260(pLocal1, nArg2);
        if (nArg2)
            sub_00000001415B7850(pLocal1, 0);
    }
}

// 0x00000001408C7A70
bool sub_00000001408C7A70(HoradricCubePanel* pThis)
{
    void* pLocal1 = UISystem::GetPanel("PlayerInventoryExpansionLayout");
    void* pLocal2 = UISystem::GetPanel("PlayerInventoryOriginalLayout");
    Object_1408C7A70 tLocal3 = {};
    return sub_00000001408C9900(&tLocal3, pLocal2) || sub_00000001408C9900(&tLocal3, pLocal1) || sub_00000001408C9900(&tLocal3, pThis);
}

// 0x00000001408C7FE0
void* sub_00000001408C7FE0(Object_1408C7FE0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = ((Object_1408C7FE0_1*)sub_0000000140485570(pArg2))->n00;
    *(Object_1408C7FE0_3*)&pArg1->n04 = *(Object_1408C7FE0_3*)&((Object_1408C7FE0_2*)sub_0000000140485580(pArg3))->n00;
    return pArg1;
}

// 0x00000001408C81A0
static void* sub_00000001408C81A0(void* pArg1, void* pArg2, UNIT** pArg3)
{
    int nLocal1 = sub_00000001409F7610(*pArg3);
    int nLocal2 = UnitGetIdEx(*pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HoradricCubePanel.cpp", 238);
    sub_00000001408C93E0(pArg2, &nLocal2, &nLocal1);
    return pArg2;
}

// 0x00000001408C8EB0
void* sub_00000001408C8EB0(Object_1408C8EB0_1* pArg1, Object_1408C8EB0_1* pArg2, Object_1408C8EB0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        sub_00000001408C9840((Object_1408C9840*)pArg3, (Object_1408C9840_1*)pArg1);
    }
    return pArg3;
}

// 0x00000001408C94D0
static void* sub_00000001408C94D0(void** pArg1, Object_1408C94D0* pArg2, Object_1408C94D0* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_00000001408C9890(&pArg4), ++pArg2)
    {
        void* pLocal1;
        void* pLocal2 = sub_00000001408C81A0(&pArg5, &pLocal1, (UNIT**)pArg2);
        sub_00000001408C97E0(sub_00000001408C9880(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x00000001408C9840
void* sub_00000001408C9840(Object_1408C9840* pArg1, Object_1408C9840_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->t04 = pArg2->t04;
    return pArg1;
}

// 0x00000001408C9900
static bool sub_00000001408C9900(void* pArg1, void* pArg2)
{
    bool nLocal1 = 0;
    if (pArg2)
    {
        void* pLocal2 = sub_000000014072BAE0(pArg2, (void*)"grid");
        if (pLocal2)
        {
            void* pLocal3 = sub_000000014088DC80((Object_14088DC80_2*)pLocal2, 0);
            if (pLocal3)
            {
                Object_1408C9900 tLocal4;
                sub_0000000140A42160((UNIT*)pLocal3, (unsigned char*)(&tLocal4), &tLocal4.n01);
                nLocal1 = ((void*(*)(const Result_140335510&))sub_0000000140363840)(sub_00000001408B1550(tLocal4.n00)) > (void*)0 || ((void*(*)(const Result_140335510&))sub_0000000140363840)(sub_00000001408B1550(tLocal4.n01)) > (void*)0;
            }
        }
    }
    return (bool)nLocal1;
}

// 0x00000001408C9CD0
float sub_00000001408C9CD0(Object_1408C9CD0* pArg1)
{
    return pArg1->f140;
}


void* operator new(size_t nSize);   // 0x00000001437D54F0
struct sub_00000001408C9CF0_Object
{
    sub_00000001408C9CF0_Object();   // 0x0000000143BF9230

    char _unk0x00[0x98];
};

// 0x00000001408C9CF0
sub_00000001408C9CF0_Object* sub_00000001408C9CF0()
{
    return new sub_00000001408C9CF0_Object;
}
