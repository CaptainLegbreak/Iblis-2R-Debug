// Source/D2Client/UI/Widgets/HUDMessagePanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 7 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2UI/UISystem.h"
#include "D2UI/Widgets.h"
#include "D2Assert.h"
#include "D2Client/WidgetsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140608A10(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Interface_143F90AC0;
struct Object_14040D610;
struct Object_140895690;
struct Object_1415B0990;
struct Object_1415B0990_2;
struct Object_1415B0A30;
struct Object_1415B16D0;
struct Object_1415B5BF0;
struct Object_141618520;
struct Object_143F6CE10;
struct Object_143F90810;
struct Object_143F90810_1;
struct Object_143F908A0;
struct Object_143F908A0_1;
struct Object_143F908A0_2;
struct Object_143F90AC0_1;
struct Object_143F90AC0_2;
struct Object_143F90AC0_3;
struct Object_143F90AC0_4;
struct Object_143F90AC0_5;
struct Object_143F90AC0_6;
struct Object_143F90AC0_8;
struct Object_143F90E30;
struct Object_143F90E30_1;
struct Widget_in90E30;


struct Interface_143F90AC0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
};
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    void* p168;                             // 0x168
    void* p170;                             // 0x170
    void* p178;                             // 0x178
    int n180;                               // 0x180
    int n184;                               // 0x184
    int n188;                               // 0x188
    int n18C;                               // 0x18C
    int n190;                               // 0x190
};
struct Object_143F6CE10
{
    char _unk0x00[0x8];
};
struct Object_143F90810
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
struct Object_143F90810_1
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
struct Object_143F908A0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143F908A0_1
{
    char _unk0x00[0x90];
};
struct Object_143F908A0_2
{
    char _unk0x00[0x90];
};
struct Object_143F90AC0_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_143F90AC0_2
{
    void* _unk0x00[2];
};
struct Object_143F90AC0_3
{
    Object_143F90AC0_3() = default; Object_143F90AC0_3(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int _unk0x0C;
};
struct Object_143F90AC0_4
{
    void* _unk0x00[2];
};
struct Object_143F90AC0_5
{
    void* _unk0x00[2];
};
struct Object_143F90AC0_6
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[1];
};
struct Object_143F90AC0_8
{
    void* _unk0x00[1];
    int n08;                            // 0x08
    int _unk0x0C;
};
struct Object_143F90E30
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
struct Object_143F90E30_1
{
    void* _unk0x00[2];
};
struct Widget_in90E30
{
    char _unk0x00[0x168];
    Object_140895690* p168;                 // 0x168
    char _unk0x170[0x8];
    Object_143F90E30* p178;                 // 0x178
    char _unk0x180[0x58];
    int n1D8;                               // 0x1D8
    char _unk0x1DC[0xC4];
    Object_143F6CE10 t2A0;                  // 0x2A0
    Widget_in90E30* p2A8;                           // 0x2A8
    Object_141618520* p2B0;                 // 0x2B0
};

extern char g_00000001489D4908[];   // 0x00000001489D4908





// 0x0000000143F90740
void sub_0000000143F90740(HUDMessagePanel* pThis)
{
    pThis->m_globalMessagesContainer = sub_0000000143F91210(pThis, (void*)"GlobalChatListContainer");
#line 18 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HUDMessagePanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(pThis->m_globalMessagesContainer, "m_globalMessagesContainer", "Missing global message list in HUD message panel");
    pThis->p170 = sub_0000000143F91210(pThis, (void*)"QuickChatListContainer");
    pThis->p178 = FindDescendant(pThis, "MessageBackground");
    if (!UISystem::GetRenderingToHD())
    {
        sub_0000000143F90AC0(pThis);
    }
    sub_00000001415B01F0(pThis);
}

// 0x0000000143F90810
void sub_0000000143F90810(HUDMessagePanel* pThis)
{
    if ((*(Object_143F90810**)&pThis->m_globalMessagesContainer))
        (*(Object_143F90810**)&pThis->m_globalMessagesContainer)->Slot24();
    if ((*(Object_143F90810_1**)&pThis->p170))
        (*(Object_143F90810_1**)&pThis->p170)->Slot24();
    sub_0000000143F90E30(pThis);
    OnOpened(pThis);
}

// 0x0000000143F908A0
void sub_0000000143F908A0(HUDMessagePanel* pThis, Object_143F908A0* pArg2)
{
    Object_143F908A0* pLocal1 = pArg2;
    Object_143F908A0_1 tLocal2;
    Object_143F908A0_2 tLocal3;
    void* pLocal4;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal3, (void*)"SystemMessage", (void*)13)) && (pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680_Arg(&tLocal2, (void*)"ResolutionChanged", (void*)17))) && !UISystem::GetRenderingToHD())
        sub_0000000143F90AC0(pThis);
    pThis->OnMessage(pArg2);
}

// 0x0000000143F90990
void sub_0000000143F90990(HUDMessagePanel* pThis)
{
    if (!UISystem::GetRenderingToHD())
    {
        sub_0000000143F90AC0(pThis);
    }
    sub_0000000143F90E30(pThis);
    Update_1415B02A0(pThis);
}

// 0x0000000143F90AC0
void sub_0000000143F90AC0(HUDMessagePanel* pThis)
{
    void* pLocal1 = pThis->m_globalMessagesContainer;
    Object_143F90AC0_2 tLocal3;
    bool nLocal2 = ((Object_143F90AC0_1*)GetRect((Object_1415B0990*)pLocal1, (Object_1415B0990_2*)(&tLocal3)))->n08 == pThis->n180;
    int nLocal4 = pThis->n184;
    int nLocal5 = pThis->n188;
    int nLocal6 = pThis->n180;
    int nLocal7 = sub_00000001403487C0();
    Object_143F90AC0_3 tLocal8;
    sub_000000014040D610((Object_14040D610*)(&tLocal8), nLocal4, nLocal5, nLocal6, nLocal7);
    void* pLocal10;
    if (pThis->p170)
    {
        void* pLocal9 = pThis->p170;
        Object_143F90AC0_4 tLocal11;
        pLocal10 = GetRect((Object_1415B0990*)pLocal9, (Object_1415B0990_2*)(&tLocal11));
    }
    else
    {
        Object_143F90AC0_5 tLocal12 = {};
        pLocal10 = sub_000000014041BE00(&tLocal12);
    }
    void* pLocal13 = pLocal10;
    Object_143F90AC0_6 tLocal14;
    tLocal14 = *(Object_143F90AC0_6*)pLocal13;
    int nLocal15 = sub_00000001403F2ED0();
    if (nLocal15 == 2)
    {
        tLocal8.n00 = sub_0000000140348780() / 2 + pThis->n184;
        tLocal8.n08 = pThis->n180 / 2;
    }
    else
    {
        if (nLocal15 == 1)
        {
            tLocal8.n08 = pThis->n180 / 2;
        }
    }
    if (sub_00000001404032B0(18))
    {
        tLocal8.n04 = pThis->n18C;
    }
    void* pLocal16 = pThis->m_globalMessagesContainer;
    sub_00000001415B0A30((Object_1415B0A30*)pLocal16, &tLocal8);
    bool nLocal17 = tLocal8.n08 == pThis->n180;
    if (nLocal2 != nLocal17)
    {
        void* pLocal18 = pThis->m_globalMessagesContainer;
        void* pLocal19 = sub_00000001415B16D0((Object_1415B16D0*)pLocal18, (void*)"ChatEntryTemplate");
        if (pLocal19)
        {
            Object_143F90AC0_8 tLocal20;
            GetRect((Object_1415B0990*)pLocal19, (Object_1415B0990_2*)(&tLocal20));
            tLocal20.n08 = tLocal8.n08 - pThis->m_horizontalPadding;
            sub_00000001415B0A30((Object_1415B0A30*)pLocal19, &tLocal20);
            ((Interface_143F90AC0*)pThis->m_globalMessagesContainer)->vf24();
        }
    }
    tLocal14.n00 = pThis->n184;
    if (sub_00000001404032B0(6) || sub_00000001404032B0(16))
    {
        tLocal14.n00 += 85;
    }
    if (pThis->p170)
    {
        void* pLocal21 = pThis->p170;
        sub_00000001415B0A30((Object_1415B0A30*)pLocal21, &tLocal14);
    }
}

// 0x0000000143F90E30
void sub_0000000143F90E30(HUDMessagePanel* pThis)
{
    if (((Widget_in90E30*)pThis)->p178)
    {
        ((Widget_in90E30*)pThis)->p178->Slot9(sub_0000000142A47E70(sub_0000000140452D80()) ? true : false);
        ((Widget_in90E30*)pThis)->p178->Slot10(sub_0000000142A47E70(sub_0000000140452D80()) ? true : false);
        if (sub_000000014040F370(((Widget_in90E30*)pThis)->p178))
        {
            Widget_in90E30* pLocal1 = ((Widget_in90E30*)FindDescendant((Widget*)((Widget_in90E30*)pThis), (char const*)"Container"));
            if (pLocal1)
            {
                Object_143F90E30* pLocal2 = ((Widget_in90E30*)pThis)->p178;
                Object_143F90E30_1 tLocal3;
                void* pLocal4 = GetRect(pLocal1, &tLocal3);
                sub_00000001415B0A30(pLocal2, pLocal4);
            }
        }
    }
}

// 0x0000000143F91250
void* sub_0000000143F91250(HUDMessagePanel* pThis, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pThis, pArg2, pArg3);
    (void*&)pThis->pVTable = g_00000001489D4908;
    pThis->m_globalMessagesContainer = nullptr;
    pThis->p170 = nullptr;
    pThis->p178 = nullptr;
    pThis->n180 = 600;
    pThis->n184 = 15;
    pThis->n188 = 20;
    pThis->n18C = 78;
    pThis->m_horizontalPadding = 0;
    return (Object_1415B5BF0*)pThis;
}

