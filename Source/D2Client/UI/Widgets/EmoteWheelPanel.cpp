// Source/D2Client/UI/Widgets/EmoteWheelPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 10 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <intrin.h>
#include "D2Assert.h"
#include "D2Client/WidgetsPrivate.h"

#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssertMessage(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct Object_140512E70_1;
struct Object_140512F00_1;
struct Object_140513110;
struct Object_140895440;
struct Object_1408954B0;
struct Object_1408954B0_1;
struct Object_140895620;
struct Object_140895690;
struct Object_1408957E0;
struct Object_1408957E0_1;
struct Object_1408957E0_in95B70;
struct Object_1408958B0;
struct Object_1408958B0_1;
struct Object_1408958B0_2;
struct Object_1408958B0_3;
struct Object_1408958B0_4;
struct Object_1408958B0_5;
struct Object_140895B70;
struct Object_140895B70_10;
struct Object_140895B70_11;
struct Object_140895B70_12;
struct Object_140895B70_13;
struct Object_140895B70_1;
struct Object_140895B70_2;
struct Object_140895B70_3;
struct Object_140895B70_4;
struct Object_140895B70_5;
struct Object_140895B70_6;
struct Object_140895B70_7;
struct Object_140895B70_8;
struct Object_140895B70_9;
struct Object_140895FD0;
struct Object_140896410;
struct Object_1415B0AE0;
struct Object_1415B7850;
struct Object_1415E7330;
struct Object_141618520;
struct Object_143F6CE10;
struct Object_143F90E30;
struct TypeField;
struct Widget;
struct Widget_in95690;


struct Object_140895440
{
    char _unk0x00[0x168];
    void* p168;                             // 0x168
};
struct Object_1408954B0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_1408954B0_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x5];
    unsigned char n19;                      // 0x19
};
struct Object_140895620
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_140895690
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
struct Object_1408957E0
{
    char _unk0x00[0x168];
    Object_1408957E0_1* p168;               // 0x168
};
struct Object_1408957E0_1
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
struct Object_1408957E0_in95B70
{
    char _unk0x00[0x170];
    void* p170;                             // 0x170
};
struct Object_1408958B0
{
    void* p00;                          // 0x00
};
struct Object_1408958B0_1
{
    void* p00;                          // 0x00
};
struct Object_1408958B0_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1408958B0_3
{
    long long _unk0x00[5];
};
struct Object_1408958B0_5
{
    long long _unk0x00[1];
};
struct Object_1408958B0_4
{
    char _unk0x00[0x170];
    void* p170;                         // 0x170
    Object_1408958B0_5 a178[1];
};
struct Object_140895B70
{
    void* _unk0x00[2];
};
struct Object_140895B70_1
{
    void* _unk0x00[2];
};
struct Object_140895B70_10
{
    void* _unk0x00[2];
};
struct Object_140895B70_11
{
    void* _unk0x00[2];
};
struct Object_140895B70_12
{
    void* _unk0x00[2];
};
struct Object_140895B70_13
{
    void* _unk0x00[3];
};
struct Object_140895B70_2
{
    void* _unk0x00[2];
};
struct Object_140895B70_3
{
    void* _unk0x00[2];
};
struct Object_140895B70_4
{
    void* _unk0x00[2];
};
struct Object_140895B70_5
{
    void* _unk0x00[2];
};
struct Object_140895B70_6
{
    void* _unk0x00[2];
};
struct Object_140895B70_7
{
    void* _unk0x00[2];
};
struct Object_140895B70_8
{
    void* _unk0x00[2];
};
struct Object_140895B70_9
{
    void* _unk0x00[2];
};
struct Object_140895FD0
{
    char _unk0x00[0x170];
    void* p170;                         // 0x170
};
struct Object_140896410
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    void* p168;                             // 0x168
    void* p170;                             // 0x170
    unsigned char n178;                     // 0x178
};
struct Object_1415B0AE0
{
    void sub_00000001415B0AE0(void**);   // 0x00000001415B0AE0
    void* _unk0x00[1];
};
struct Object_143F6CE10
{
    char _unk0x00[0x8];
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
struct Widget
{


    void OnMessage(void*);   // 0x00000001415B04B0
    void Draw_1415B0380();   // 0x00000001415B0380
    void* GetBoundingRectOfChildren(void*);   // 0x00000001415B0740
};
struct Widget_in95690
{
    char _unk0x00[0x168];
    Object_140895690* p168;                 // 0x168
    char _unk0x170[0x8];
    Object_143F90E30* p178;                 // 0x178
    char _unk0x180[0x58];
    int n1D8;                               // 0x1D8
    char _unk0x1DC[0xC4];
    Object_143F6CE10 t2A0;                  // 0x2A0
    Widget_in95690* p2A8;                           // 0x2A8
    Object_141618520* p2B0;                 // 0x2B0
};
struct sub_00000001408964B0
{
    sub_00000001408964B0(void*);   // 0x00000001408964B0
    ~sub_00000001408964B0();   // 0x0000000140896510
    void* _unk0x00[1];
};

extern char g_0000000145CA2C50[];   // 0x0000000145CA2C50




extern "C" float acosf(float);

// 0x0000000140895270
void* sub_0000000140895270()
{
#line 18 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\EmoteWheelPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(("Panel")[0] == '\0' || sub_00000001415A73B0((void*)"Panel"), "(\"Panel\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"Panel\")", "TypeDesc for base type '" "Panel" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "arrowPositions", 4, 376, TYPE_OF("IntPoint"), 8, 12, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_00000001408964B0 s_tType((void*)s_aFields);
    return &s_tType;
}

// 0x0000000140895440
bool sub_0000000140895440(Object_140895440* pArg1)
{
    return pArg1->p168 && sub_000000014038FF10(pArg1->p168) && sub_000000014040F370(pArg1->p168);
}

// 0x00000001408954B0
void sub_00000001408954B0(Object_1408957E0* pArg1, Object_1408954B0* pArg2)
{
    unsigned char nLocal1 = 0;
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case 0x1E439768F7DD4594ULL:
        if (!sub_000000014158EA50())
        {
            Object_1408954B0_1* pLocal2 = (Object_1408954B0_1*)sub_0000000140699530(pArg2);
            switch (pLocal2->n10)
            {
            case 0:
                if (sub_0000000140895440((Object_140895440*)pArg1))
                {
                    sub_0000000140895B70(pArg1);
                    nLocal1 = 1;
                }
                break;
            case 23:
                if (sub_0000000140895440((Object_140895440*)pArg1))
                {
                    sub_00000001408957E0(pArg1);
                    nLocal1 = 1;
                }
                break;
            case 4:
                if (sub_0000000140895440((Object_140895440*)pArg1))
                {
                    if (pLocal2->n19)
                        sub_00000001408957E0(pArg1);
                    else
                        sub_0000000140895B70(pArg1);
                    nLocal1 = 1;
                    break;
                }
                if (pLocal2->n19 && sub_00000001405130C0((char*)sub_0000000140512880()))
                {
                    sub_0000000140895690((Widget*)pArg1);
                    nLocal1 = 1;
                }
            }
        }
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    ((Widget*)pArg1)->OnMessage(pArg2);
}

// 0x0000000140895620
void sub_0000000140895620(void* pArg1, Object_140895620* pArg2)
{
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case 2852870473855560048:
        sub_0000000140895690((Widget*)pArg1);
        return;
    case -762910897824896205:
        sub_00000001408957E0((Object_1408957E0*)pArg1);
    }
}

// 0x0000000140895690
void sub_0000000140895690(Widget* pArg1)
{
    if (((Widget_in95690*)pArg1)->p168 && !sub_0000000140895440((Object_140895440*)((Widget_in95690*)pArg1)))
    {
        ((Widget_in95690*)pArg1)->p168->Slot9(true);
        ((Widget_in95690*)pArg1)->p168->Slot10(true);
        sub_00000001404D6190(0, 1);
        sub_0000000140513110((Object_140513110*)sub_0000000140512880());
        sub_0000000140895FD0((Object_140895FD0*)((Widget_in95690*)pArg1));
        sub_00000001408958B0((Object_1408958B0_4*)((Widget_in95690*)pArg1));
        Widget_in95690* pLocal1 = ((Widget_in95690*)FindTile_140496060((Widget*)((Widget_in95690*)pArg1), (char const*)"Arrow"));
        if (pLocal1 && ((Widget_in95690*)pArg1)->n1D8 >= 0 && ((Widget_in95690*)pArg1)->n1D8 < 12)
        {
            sub_00000001415B7850((Object_1415B7850*)pLocal1, ((Widget_in95690*)pArg1)->n1D8);
            sub_00000001415B0AE0(pLocal1, &((void**)&((Widget_in95690*)pArg1)->p178)[((Widget_in95690*)pArg1)->n1D8]);
        }
    }
}

// 0x00000001408957E0
void sub_00000001408957E0(Object_1408957E0* pArg1)
{
    if (pArg1->p168 && sub_0000000140895440((Object_140895440*)pArg1))
    {
        pArg1->p168->Slot9(0);
        pArg1->p168->Slot10(0);
        sub_00000001404D6190(1, 1);
        sub_0000000140513140(sub_0000000140512880());
        sub_0000000140895FD0((Object_140895FD0*)pArg1);
    }
}

// 0x00000001408958B0
void sub_00000001408958B0(Object_1408958B0_4* pArg1)
{
    if (sub_0000000140895440((Object_140895440*)pArg1))
    {
        unsigned char nLocal1 = 0;
        void* pLocal2 = sub_0000000140512880();
        int nLocal3 = UnitGetControlIndex();
        void* pLocal6;
        if (sub_00000001405198B0(pLocal2, nLocal3))
        {
            void* pLocal4 = sub_0000000140512880();
            unsigned int nLocal5 = UnitGetControlIndex();
            void* pLocal7;
            pLocal6 = ((Object_1408958B0*)sub_0000000140512F00(pLocal4, (Object_140512F00_1*)(&pLocal7), nLocal5))->p00;
            nLocal1 = 1;
        }
        else
        {
            void* pLocal8 = sub_0000000140512880();
            int nLocal9 = UnitGetControlIndex();
            if (sub_0000000140519870(pLocal8, nLocal9))
            {
                void* pLocal10 = sub_0000000140512880();
                unsigned int nLocal11 = UnitGetControlIndex();
                void* pLocal12;
                pLocal6 = ((Object_1408958B0_1*)sub_0000000140512E70(pLocal10, (Object_140512E70_1*)(&pLocal12), nLocal11))->p00;
                nLocal1 = 1;
            }
        }
        if (nLocal1 && sub_00000001405349A0(&pLocal6))
        {
            double fLocal13;
            *(void**)&fLocal13 = sub_0000000140534B10((Object_140534B10*)(&pLocal6));
            Object_1408958B0_2 tLocal14;
            tLocal14.f00 = 0.0f;
            tLocal14.f04 = 1.0f;
            float fLocal15 = sub_0000000140896700(acosf(sub_0000000140508DE0((Object_140508DE0*)(&fLocal13), (Object_140508DE0_1*)(&tLocal14))));
            if (*(float*)((char*)&fLocal13 + 0) > 0.0f)
            {
                fLocal15 = 360.0f - fLocal15;
            }
            int nLocal16 = 12;
            int nLocal17 = 12 - (int)(fLocal15 / 30.0f);
            Object_1408958B0_3 tLocal19;
            void* pLocal18 = sub_00000001406A2C30(pArg1, c_str(sub_000000014376CC50(&tLocal19, (void*)"Emote%d", nLocal17)));
            void* pLocal20 = pLocal18;
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal19));
            if (pLocal18)
            {
                sub_00000001415E7330((Object_1415E7330**)pLocal18);
                pArg1->p170 = pLocal18;
            }
            void* pLocal21 = FindTile_140496060((Widget*)pArg1, "Arrow");
            if (pLocal21)
            {
                int nLocal22 = nLocal17 - 1;
                if (nLocal22 >= 0 && nLocal22 < 12)
                {
                    sub_00000001415B7850((Object_1415B7850*)pLocal21, nLocal22);
                    ((Object_1415B0AE0*)pLocal21)->sub_00000001415B0AE0((void**)(&pArg1->a178[nLocal22]));
                }
            }
        }
    }
}

// 0x0000000140895B70
void sub_0000000140895B70(Object_1408957E0* pArg1)
{
    if (((Object_1408957E0_in95B70*)pArg1)->p170)
    {
        void* pLocal1 = c_str(sub_00000001408966D0(((Object_1408957E0_in95B70*)pArg1)->p170));
        Object_140895B70 tLocal2;
        Object_140895B70* pLocal3 = &tLocal2;
        if (!bcStrCmp(pLocal1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal3, (void*)"EmoteHelp"))))
            MSG_SendWord(61, 26);
        else
        {
            Object_140895B70_1 tLocal4;
            Object_140895B70_1* pLocal5 = &tLocal4;
            if (!bcStrCmp(pLocal1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal5, (void*)"EmoteFollowMe"))))
                MSG_SendWord(61, 27);
            else
            {
                Object_140895B70_2 tLocal6;
                Object_140895B70_2* pLocal7 = &tLocal6;
                if (!bcStrCmp(pLocal1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal7, (void*)"EmoteForYou"))))
                    MSG_SendWord(61, 28);
                else
                {
                    Object_140895B70_3 tLocal8;
                    Object_140895B70_3* pLocal9 = &tLocal8;
                    if (!bcStrCmp(pLocal1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal9, (void*)"EmoteThanks"))))
                        MSG_SendWord(61, 29);
                    else
                    {
                        Object_140895B70_4 tLocal10;
                        Object_140895B70_4* pLocal11 = &tLocal10;
                        if (!bcStrCmp(pLocal1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal11, (void*)"EmoteSorry"))))
                            MSG_SendWord(61, 30);
                        else
                        {
                            Object_140895B70_5 tLocal12;
                            Object_140895B70_5* pLocal13 = &tLocal12;
                            if (!bcStrCmp(pLocal1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal13, (void*)"EmoteBye"))))
                                MSG_SendWord(61, 31);
                            else
                            {
                                Object_140895B70_6 tLocal14;
                                Object_140895B70_6* pLocal15 = &tLocal14;
                                if (!bcStrCmp(pLocal1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal15, (void*)"EmoteDie"))))
                                    MSG_SendWord(61, 32);
                                else
                                {
                                    Object_140895B70_7 tLocal16;
                                    Object_140895B70_7* pLocal17 = &tLocal16;
                                    if (!bcStrCmp(pLocal1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal17, (void*)"EmoteRun"))))
                                        MSG_SendWord(61, 33);
                                    else
                                    {
                                        Object_140895B70_8 tLocal18;
                                        Object_140895B70_8* pLocal19 = &tLocal18;
                                        if (!bcStrCmp(pLocal1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal19, (void*)"EmoteNotEnough"))))
                                            MSG_SendWord(61, 34);
                                        else
                                        {
                                            Object_140895B70_9 tLocal20;
                                            Object_140895B70_9* pLocal21 = &tLocal20;
                                            if (!bcStrCmp(pLocal1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal21, (void*)"EmoteNeedToTP"))))
                                                MSG_SendWord(61, 35);
                                            else
                                            {
                                                Object_140895B70_10 tLocal22;
                                                Object_140895B70_10* pLocal23 = &tLocal22;
                                                if (!bcStrCmp(pLocal1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal23, (void*)"EmoteBagFull"))))
                                                    MSG_SendWord(61, 36);
                                                else
                                                {
                                                    Object_140895B70_11 tLocal24;
                                                    Object_140895B70_11* pLocal25 = &tLocal24;
                                                    if (!bcStrCmp(pLocal1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal25, (void*)"EmoteNeedThat"))))
                                                        MSG_SendWord(61, 37);
                                                    else
                                                    {
                                                        Object_140895B70_12 tLocal26;
                                                        Object_140895B70_12* pLocal27 = &tLocal26;
                                                        if (!bcStrCmp(pLocal1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal27, (void*)"EmoteSelling"))))
                                                            MSG_SendWord(61, 38);
                                                        else
                                                        {
                                                            Object_140895B70_13 tLocal28;
                                                            Object_140895B70_13* pLocal29 = &tLocal28;
                                                            if (!bcStrCmp(pLocal1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal29, (void*)"EmoteGG"))))
                                                                MSG_SendWord(61, 39);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        sub_0000000140895FD0((Object_140895FD0*)((Object_1408957E0_in95B70*)pArg1));
    }
    sub_00000001408957E0((Object_1408957E0*)((Object_1408957E0_in95B70*)pArg1));
}

// 0x0000000140895FD0
void sub_0000000140895FD0(Object_140895FD0* pArg1)
{
    if (pArg1->p170)
    {
        sub_00000001415E7380(pArg1->p170);
        pArg1->p170 = 0;
    }
}

// 0x0000000140896410
void* sub_0000000140896410(Object_140896410* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145CA2C50;
    pArg1->p168 = nullptr;
    pArg1->p170 = nullptr;
    __stosb((unsigned char*)(&pArg1->n178), 0, 96);
    return pArg1;
}

