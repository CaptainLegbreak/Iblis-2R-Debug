// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001406088E0(D2AssertSite*, const char*, ...);   // 0x00000001406088E0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406088E0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct D2UIWidgetStrc;
struct Object_1408F4AB0;
struct Object_1408F4B10_1;
struct Object_1415BC0A0;
struct Object_1415E7330;
struct Object_141603830_1;
struct Object_141603B20;
struct Object_1416171B0;
struct Object_141617480;
struct Object_141618470;
struct Object_141618FE0;
struct Object_144017210;
struct Object_1440174A0;
struct Widget;
struct Object_144016550;
struct Object_144016550_1;
struct Object_144016550_2;
struct Object_144016550_3;
struct Object_144016550_4;
struct Object_144016550_5;
struct Object_144016550_6;
struct Object_144016550_7;
struct Object_144016550_8;
struct Object_144016550_9;
struct Object_144016550_10;
struct Object_144016550_11;
struct Object_144016550_12;
struct Object_144016550_13;
struct Object_144016550_14;
struct Object_144016550
{
    long long _unk0x00[18];
};
struct Object_144016550_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_144016550_2
{
    char _unk0x00[0x168];
    int n168;                           // 0x168
    char _unk0x16C[0x4];
    void* p170;                         // 0x170
};
struct Object_144016550_3
{
    int n00;                            // 0x00
};
struct Object_144016550_4
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_144016550_5
{
    long long _unk0x00[18];
};
struct Object_144016550_6
{
    void* _unk0x00[2];
};
struct Object_144016550_7
{
    void* _unk0x00[2];
};
struct Object_144016550_8
{
    long long _unk0x00[18];
};
struct Object_144016550_9
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_144016550_10
{
    long long _unk0x00[18];
};
struct Object_144016550_11
{
    long long _unk0x00[18];
};
struct Object_144016550_12
{
    long long _unk0x00[18];
};
struct Object_144016550_13
{
    long long _unk0x00[18];
};
struct Object_144016550_14
{
    long long _unk0x00[18];
};

struct Object_1408F46A0
{
    void* sub_00000001408F46A0(unsigned long long);   // 0x00000001408F46A0
    void* _unk0x00[1];
};
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
extern bool g_0000000149C99449;   // 0x0000000149C99449
extern void* g_000000014B84D760;   // 0x000000014B84D760
bool sub_0000000140336690();   // 0x0000000140336690
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699710(void*);   // 0x0000000140699710
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void* sub_00000001408F4370(void*);   // 0x00000001408F4370
void* sub_00000001408F4AB0(Object_1408F4AB0*);   // 0x00000001408F4AB0
void sub_00000001408F4B10(Object_1408F4B10_1*);   // 0x00000001408F4B10
void* sub_00000001408F4C60(void*);   // 0x00000001408F4C60
void* sub_0000000140FAE990(void*, void*);   // 0x0000000140FAE990
bool sub_000000014158EA50();   // 0x000000014158EA50
void* GetPanel(void*);   // 0x000000014158F760
void sub_000000014158F900();   // 0x000000014158F900
void OnMessage(Widget*, void*);   // 0x00000001415B04B0
bool sub_00000001415B5DE0(void*);   // 0x00000001415B5DE0
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
float sub_00000001415BC0A0(Object_1415BC0A0*, unsigned char);   // 0x00000001415BC0A0
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0
void sub_00000001415E7330(Object_1415E7330**);   // 0x00000001415E7330
void sub_0000000141603830(Object_141603830_1*, void*);   // 0x0000000141603830
void sub_0000000141603B20(Object_141603B20*);   // 0x0000000141603B20
void sub_00000001416172B0(Object_1416171B0*, float, unsigned char);   // 0x00000001416172B0
bool sub_0000000141617480(Object_141618470*, Object_141617480*);   // 0x0000000141617480
bool sub_0000000141618E50(void*);   // 0x0000000141618E50
void sub_0000000141618E90(Widget*, unsigned char);   // 0x0000000141618E90
void sub_0000000141618FE0(Object_141618FE0*);   // 0x0000000141618FE0
int sub_00000001436F0B20_IsKeyDown(int);   // 0x00000001436F0B20
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void sub_0000000144017210(Object_144017210*);   // 0x0000000144017210
void sub_00000001440174A0(Object_1440174A0*);   // 0x00000001440174A0

// 0x0000000144016550
void sub_0000000144016550(Object_144016550_2* pArg1, Object_144016550_4* pArg2)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = pArg2;
    Object_144016550 tLocal3;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680_Arg(&tLocal3, (void*)"InputMessage", (void*)12)))
    {
        unsigned char nLocal4 = 0;
        Object_144016550_3* pLocal5 = (Object_144016550_3*)(&((Object_144016550_1*)sub_0000000140699530(pArg2))->n10);
        void* pLocal6 = sub_00000001408F4370(pArg1->p170);
        if (pLocal6)
        {
            if (pLocal5->n00 == 13)
            {
                sub_0000000141618FE0((Object_141618FE0*)pLocal6);
                sub_0000000141618E90((Widget*)pLocal6, 0);
            }
            nLocal4 = (unsigned char)sub_0000000141618E50(pLocal6);
        }
        void* pLocal7 = &pArg2->n88;
        Object_144016550_5 tLocal8;
        if (sub_00000001403670A0(pLocal7, sub_000000014035B680_Arg(&tLocal8, (void*)"KeyDown", (void*)7)) && !sub_000000014158EA50() && !nLocal4)
        {
            void* pLocal9 = sub_00000001408F4AB0((Object_1408F4AB0*)sub_00000001415BA5F0());
            switch (pLocal5->n00)
            {
            case 38:
            {
                if (sub_00000001408F4C60(pLocal9) > (void*)0)
                {
#line 143 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\LobbyChatPanel.cpp"
                    D2_ASSERT_TEXT_MESSAGE(pArg1->n168 >= 0 && (void*)(long long)pArg1->n168 < sub_00000001408F4C60(pLocal9), "m_currentStoredMessageIndex >= 0 && m_currentStoredMessageIndex < recentlySentMessages.size()", "Recently sent message index out of range");
                    void* pLocal10 = pArg1->p170;
                    void* pLocal11 = ((Object_1408F46A0*)pLocal9)->sub_00000001408F46A0((long long)pArg1->n168);
                        Object_144016550_6 tLocal12;
                    ((sub_00000001403C03E0_Pair*)pLocal11)->Make(&tLocal12);
                    sub_0000000141603830((Object_141603830_1*)pLocal10, &tLocal12);
                    sub_00000001408F4B10((Object_1408F4B10_1*)pArg1->p170);
                    sub_0000000141603B20((Object_141603B20*)pArg1->p170);
                    --pArg1->n168;
                    if (pArg1->n168 < 0)
                    {
                        pArg1->n168 = (int)(long long)((char*)sub_00000001408F4C60(pLocal9) - 1);
                    }
                }
                nLocal1 = 1;
                break;
            }
            case 40:
            {
                if (sub_00000001408F4C60(pLocal9) > (void*)0)
                {
                    ++pArg1->n168;
                    if ((void*)(long long)pArg1->n168 >= sub_00000001408F4C60(pLocal9))
                    {
                        pArg1->n168 = 0;
                    }
#line 168 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\LobbyChatPanel.cpp"
                    D2_ASSERT_TEXT_MESSAGE(pArg1->n168 >= 0 && (void*)(long long)pArg1->n168 < sub_00000001408F4C60(pLocal9), "m_currentStoredMessageIndex >= 0 && m_currentStoredMessageIndex < recentlySentMessages.size()", "Recently sent message index out of range");
                    void* pLocal13 = pArg1->p170;
                    void* pLocal14 = ((Object_1408F46A0*)pLocal9)->sub_00000001408F46A0((long long)pArg1->n168);
                        Object_144016550_7 tLocal15;
                    ((sub_00000001403C03E0_Pair*)pLocal14)->Make(&tLocal15);
                    sub_0000000141603830((Object_141603830_1*)pLocal13, &tLocal15);
                    sub_00000001408F4B10((Object_1408F4B10_1*)pArg1->p170);
                    sub_0000000141603B20((Object_141603B20*)pArg1->p170);
                }
                nLocal1 = 1;
                break;
            }
            case 13:
            {
                sub_00000001440174A0((Object_1440174A0*)pArg1);
                void* pLocal16 = sub_0000000140FAE990(pArg1, (void*)"ChatHistoryScrollBar");
                if (pLocal16)
                {
                    sub_00000001416172B0((Object_1416171B0*)pLocal16, 1.0f, 1);
                }
                nLocal1 = 1;
                break;
            }
            case 9:
            {
                if (pArg1->p170 && !sub_0000000141618E50(pArg1->p170) && sub_00000001415E72F0((D2UIWidgetStrc*)pArg1->p170))
                {
                    void* pLocal17 = sub_00000001415BA5F0();
                    sub_00000001415BC0A0((Object_1415BC0A0*)pLocal17, sub_00000001436F0B20_IsKeyDown(16) ? true : false);
                    nLocal1 = 1;
                }
            }
            }
        }
        else
        {
            void* pLocal18 = &pArg2->n88;
            Object_144016550_8 tLocal19;
            if (sub_00000001403670A0(pLocal18, sub_000000014035B680_Arg(&tLocal19, (void*)"ControllerActionBegin", (void*)21)) && !sub_000000014158EA50() && !sub_0000000140336690() && sub_00000001415B5DE0(pArg1))
            {
                Object_144016550_9* pLocal20 = (Object_144016550_9*)sub_0000000140699530(pArg2);
                switch (pLocal20->n10)
                {
                case 22:
                {
                    void* pLocal21 = GetPanel((void*)"LobbyBackgroundPanel");
                        void* pLocal22;
                    if (pLocal21 && (pLocal22 = sub_00000001406A2C30(pLocal21, (void*)"LargeLeftArrow"), pLocal22))
                    {
                        sub_00000001415E7330((Object_1415E7330**)pLocal22);
                        nLocal1 = 1;
                    }
                    break;
                }
                case 6:
                {
                    void* pLocal23 = GetPanel((void*)"LobbyBackgroundPanel");
                        void* pLocal24;
                    if (pLocal23 && (pLocal24 = sub_00000001406A2C30(pLocal23, (void*)"ChatGem"), pLocal24))
                    {
                        sub_00000001415E7330((Object_1415E7330**)pLocal24);
                        nLocal1 = 1;
                    }
                    break;
                }
                default:
                {
                        void* pLocal25;
                    if (pLocal20->n14 == 3 && (pLocal25 = sub_0000000140FAE990(pArg1, (void*)"ChatHistoryScrollBar"), pLocal25))
                    {
                        nLocal1 = (unsigned char)sub_0000000141617480((Object_141618470*)pLocal25, (Object_141617480*)pLocal20);
                    }
                }
                }
            }
        }
    }
    else
    {
        void* pLocal26 = pArg2;
        void* pLocal28;
        Object_144016550_10 tLocal27;
        Object_144016550_11 tLocal29;
        if (sub_00000001403670A0(pLocal26, sub_000000014035B680_Arg(&tLocal27, (void*)"Lobby", (void*)5)) && (pLocal28 = &pArg2->n88, sub_00000001403670A0(pLocal28, sub_000000014035B680_Arg(&tLocal29, (void*)"SendBNetMessage", (void*)15))))
        {
            sub_00000001440174A0((Object_1440174A0*)pArg1);
        }
        else
        {
            void* pLocal30 = pArg2;
            Object_144016550_12 tLocal31;
            void* pLocal32;
            Object_144016550_13 tLocal33;
            if (sub_00000001403670A0(pLocal30, sub_000000014035B680_Arg(&tLocal31, (void*)"ChatChannelsMessage", (void*)19)) && (pLocal32 = &pArg2->n88, sub_00000001403670A0(pLocal32, sub_000000014035B680_Arg(&tLocal33, (void*)"ChannelChanged", (void*)14))))
            {
                sub_0000000144017210((Object_144017210*)pArg1);
            }
            else
            {
                void* pLocal34 = pArg2;
                Object_144016550_14 tLocal35;
                if (sub_00000001403670A0(pLocal34, sub_000000014035B680_Arg(&tLocal35, (void*)"SystemMessage", (void*)13)))
                {
                    switch ((long long)sub_0000000140699710(&pArg2->n88))
                    {
                    case 66143278229106366:
                        g_0000000149C99449 = 0;
                        break;
                    case 8386452181411550207:
                    {
                        void* pLocal36 = (void*)TIME_GetNanoseconds();
                        g_000000014B84D760 = pLocal36;
                    }
                    }
                }
            }
        }
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    OnMessage((Widget*)pArg1, pArg2);
}
