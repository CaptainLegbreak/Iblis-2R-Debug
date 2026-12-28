// Source/D2Client/UI/Widgets/ChatPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 14 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "bc/assert.h"
#include "D2UI/UISystem.h"
#include "D2UI/Widgets.h"
#include "D2Client/WidgetsPrivate.h"


struct Buffer;
struct Group_1408F3A80_11;
struct Object_14033E540;
struct Object_140356B90;
struct Object_14038FF10;
struct Object_14055F7C0;
struct Object_14069E330;
struct Object_14069E570;
struct Object_14069E570_1;
struct Object_1408F26B0;
struct Object_1408F26B0_1;
struct Object_1408F26B0_2;
struct Object_1408F26B0_3;
struct Object_1408F26B0_4;
struct Object_1408F26B0_5;
struct Object_1408F26B0_6;
struct Object_1408F26B0_7;
struct Object_1408F26B0_8;
struct Object_1408F26B0_9;
struct Object_1408F2D70;
struct Object_1408F2EB0;
struct Object_1408F38A0_1;
struct Object_1408F38A0_2;
struct Object_1408F38A0_3;
struct Object_1408F3A80;
struct Object_1408F3A80_1;
struct Object_1408F3A80_2;
struct Object_1408F3A80_3;
struct Object_1408F3A80_4;
struct Object_1408F3A80_5;
struct Object_1408F3A80_7;
struct Object_1408F3A80_8;
struct Object_1408F4480;
struct Object_1408F4520;
struct Object_1408F4520_1;
struct Object_1408F4630;
struct Object_1408F4840;
struct Object_1408F4840_1;
struct Object_1408F4AB0;
struct Object_1408F4AD0;
struct Object_1415B0BC0;
struct Object_1415B0C80;
struct Object_1415D8460_1;
struct Object_1415D84B0_1;
struct Object_141603AA0;
struct Object_141603AA0_1;
struct Object_141603D20;
struct Owner_00000001413418C0;
struct sub_00000001403C03E0_Pair;
struct sub_00000001415F2B80_Object;


struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_1408F3A80_4
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0xB];
};
struct Object_1408F3A80_5
{
    long long _unk0x00[5];
};
struct Group_1408F3A80_11
{
    Object_1408F3A80_4 tLocal11;
    Object_1408F3A80_5 tLocal12;
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_1408F26B0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_1408F26B0_1
{
    char _unk0x00[0x90];
};
struct Object_1408F26B0_2
{
    char _unk0x00[0x90];
};
struct Object_1408F26B0_3
{
    char _unk0x00[0x90];
};
struct Object_1408F26B0_4
{
    char _unk0x00[0x90];
};
struct Object_1408F26B0_5
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_1408F26B0_6
{
    char _unk0x00[0x90];
};
struct Object_1408F26B0_7
{
    char _unk0x00[0x90];
};
struct Object_1408F26B0_8
{
    char _unk0x00[0x90];
};
struct Object_1408F26B0_9
{
    char _unk0x00[0x90];
};
struct Object_1408F2D70
{
    char _unk0x00[0x170];
    void* p170;                         // 0x170
};
struct Object_1408F2EB0
{
    char sz00[257];
};
struct Object_1408F38A0_1
{
    long long _unk0x00[5];
};
struct Object_1408F38A0_2
{
    void* _unk0x00[2];
};
struct Object_1408F38A0_3
{
    void* _unk0x00[1];
    int n08;                            // 0x08
    int _unk0x0C;
};
struct Object_1408F3A80
{
    int _unk0x00[9];
};
struct Object_1408F3A80_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_1408F3A80_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1408F3A80_3
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1408F3A80_7
{
    void* _unk0x00[2];
};
struct Object_1408F3A80_8
{
    void* _unk0x00[2];
};
struct Object_1408F4480
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    int n168;                               // 0x168
    char _unk0x16C[0x4];
    void* p170;                             // 0x170
    void* p178;                             // 0x178
    int n180;                               // 0x180
};
struct Object_1408F4520
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0xB];
    unsigned char n10;                      // 0x10
};
struct Object_1408F4520_1
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0xB];
    unsigned char n10;                      // 0x10
};
struct Object_1408F4630
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
    char _unk0x05[0xB];
    unsigned char n10;                      // 0x10
};
struct Object_1408F4840
{
    void* p00;                          // 0x00
    Object_1408F4840_1* p08;            // 0x08
};
struct Object_1408F4840_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_141603AA0_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x98];
};
struct Owner_00000001413418C0
{
    char _unk0x00[0x170];
    void* p170;                             // 0x170
};
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct sub_00000001415F2B80_Object
{
    char _unk0x00[0x170];
    void* p170;                             // 0x170
    void* p178;                             // 0x178
    int n180;                               // 0x180
};

extern void* g_0000000145C83470;   // 0x0000000145C83470
extern char g_0000000145CB6860[];   // 0x0000000145CB6860
extern char g_000000014998FDC0[];   // 0x000000014998FDC0





// 0x00000001408F24B0
void sub_00000001408F24B0(ChatPanel* pThis)
{
    pThis->m_inputTextbox = sub_000000014082CE60(pThis, (void*)"InputBox");
#line 30 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChatPanel.cpp"
    BC_ASSERT_TEXT(pThis->m_inputTextbox, "m_inputTextbox", "Missing input widget for chat.");
    pThis->p178 = sub_00000001406994F0(pThis, (void*)"ChannelName");
    pThis->n180 = sub_0000000140847840(pThis->m_inputTextbox);
    if (pThis->p178)
    {
        int nLocal1 = sub_0000000140847840(pThis->p178);
        int nLocal2 = pThis->n180;
        pThis->n180 = nLocal2 + nLocal1;
    }
    sub_00000001415B01F0(pThis);
}

// 0x00000001408F25B0
void sub_00000001408F25B0(ChatPanel* pThis)
{
    if (sub_0000000140368D00())
        sub_00000001404035E0(5, 0);
    Object_14038FF10* pLocal1 = (Object_14038FF10*)UISystem::GetPanel("FriendsListPanel");
    Object_14038FF10* pLocal2 = (Object_14038FF10*)UISystem::GetPanel("BugPanel");
    bool bLocal3 = pLocal1 && sub_000000014038FF10(pLocal1);
    bool bLocal4 = pLocal2 && sub_000000014038FF10(pLocal2);
    void* pLocal5 = pThis->m_inputTextbox;
    sub_0000000141603AD0(pLocal5, !bLocal3 && !bLocal4 ? true : false);
    Update_1415B02A0(pThis);
}

// 0x00000001408F26B0
void sub_00000001408F26B0(ChatPanel* pThis, Object_1408F26B0* pArg2)
{
    unsigned char nLocal1 = 1;
    Object_1408F26B0* pLocal2 = pArg2;
    Object_1408F26B0_1 tLocal3;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680_Arg(&tLocal3, (void*)"InputMessage", (void*)12)))
    {
        Object_1408F26B0_2 tLocal4;
        Object_1408F26B0_3 tLocal5;
        void* pLocal6;
        void* pLocal7;
        if ((pLocal7 = &pArg2->n88, sub_00000001403670A0(pLocal7, sub_000000014035B680_Arg(&tLocal5, (void*)"CharacterTyped", (void*)14))) || (pLocal6 = &pArg2->n88, sub_00000001403670A0(pLocal6, sub_000000014035B680_Arg(&tLocal4, (void*)"KeyDown", (void*)7))))
        {
            sub_00000001408F30D0(pThis, (Object_1408F30D0_3*)pArg2);
            nLocal1 = 0;
        }
        else
        {
            void* pLocal8 = &pArg2->n88;
            Object_1408F26B0_4 tLocal9;
            if (sub_00000001403670A0(pLocal8, sub_000000014035B680_Arg(&tLocal9, (void*)"ControllerActionBegin", (void*)21)) && !sub_000000014158EA50())
            {
                Object_1408F26B0_5* pLocal10 = (Object_1408F26B0_5*)sub_0000000140699530(pArg2);
                switch (pLocal10->n10)
                {
                case 23:
                    sub_00000001404035E0(5, 0);
                    sub_000000014158F900();
                    nLocal1 = 0;
                    break;
                case 19:
                case 20:
                    sub_000000014158F900();
                    nLocal1 = 0;
                }
            }
        }
    }
    else
    {
        Object_1408F26B0* pLocal11 = pArg2;
        Object_1408F26B0_6 tLocal12;
        Object_1408F26B0_7 tLocal13;
        void* pLocal14;
        if (sub_00000001403670A0(pLocal11, sub_000000014035B680_Arg(&tLocal13, (void*)"SystemMessage", (void*)13)) && (pLocal14 = &pArg2->n88, sub_00000001403670A0(pLocal14, sub_000000014035B680_Arg(&tLocal12, (void*)"RenderingToHDChanged", (void*)20))))
            sub_00000001404035E0(5, 0);
        else
        {
            Object_1408F26B0* pLocal15 = pArg2;
            Object_1408F26B0_8 tLocal16;
            Object_1408F26B0_9 tLocal17;
            void* pLocal18;
            if (sub_00000001403670A0(pLocal15, sub_000000014035B680_Arg(&tLocal17, (void*)"ChatChannelsMessage", (void*)19)) && (pLocal18 = &pArg2->n88, sub_00000001403670A0(pLocal18, sub_000000014035B680_Arg(&tLocal16, (void*)"ChannelChanged", (void*)14))))
                sub_00000001408F38A0(pThis);
        }
    }
    if (nLocal1)
        pThis->OnMessage(pArg2);
}

// 0x00000001408F29B0
void sub_00000001408F29B0(ChatPanel* pThis)
{
    void* pLocal1 = sub_00000001408F4AB0((Object_1408F4AB0*)sub_00000001415BA5F0());
    pThis->n168 = (int)((char*)sub_00000001408F4C60(pLocal1) - 1);
    if (UISystem::GetRenderingToHD())
    {
        Object_141603AA0_1 tLocal2;
        tLocal2 = *(Object_141603AA0_1*)sub_00000001408F4AD0((*(Object_1408F4AD0**)&pThis->m_inputTextbox));
        void* pLocal3 = sub_000000014158F810();
        int nLocal4 = sub_0000000142A47E70(sub_0000000140451970());
        tLocal2.n04 = sub_00000001408F4A50(pLocal3, nLocal4);
        Object_1408F4AD0* pLocal5 = (*(Object_1408F4AD0**)&pThis->m_inputTextbox);
        sub_0000000141603AA0((Object_141603AA0*)pLocal5, &tLocal2);
        if ((*(Object_14069E570**)&pThis->p178))
        {
            Object_14069E570* pLocal6 = (*(Object_14069E570**)&pThis->p178);
            sub_000000014069E570(pLocal6, (Object_14069E570_1*)(&tLocal2));
        }
        Object_140356B90 tLocal7;
        void* pLocal8 = sub_0000000140355A80(&tLocal7, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
        void* pLocal9 = sub_00000001404032D0(23);
        UISystem::Broadcast(sub_0000000140390D80(pLocal8, pLocal9));
        sub_0000000140356B90(&tLocal7);
    }
    sub_00000001408F38A0(pThis);
    OnOpened(pThis);
}

// 0x00000001408F2BF0
void sub_00000001408F2BF0(ChatPanel* pThis)
{
    if (UISystem::GetRenderingToHD())
        sub_00000001404035E0(23, 0);
    void* pLocal1 = UISystem::GetPanel("FriendsListPanel");
    if (pLocal1)
    {
        Object_140356B90 tLocal2;
        void* pLocal3 = sub_0000000140355A80(&tLocal2, D2UINameStrc("PanelManager", 12), D2UINameStrc("ClosePanel", 10));
        UISystem::Broadcast(sub_0000000140390D80(pLocal3, (void*)"FriendsListPanel"));
        sub_0000000140356B90(&tLocal2);
    }
    void* pLocal4 = pThis->m_inputTextbox;
    sub_00000001416039B0(pLocal4, 1);
    OnClosed(pThis);
}

// 0x00000001408F2D70
void sub_00000001408F2D70(Object_1408F2D70* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1->p170;
    sub_0000000141603BB0(pLocal1, pArg2, pArg3);
}

// 0x00000001408F2EB0
void sub_00000001408F2EB0(ChatPanel* pThis, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    while (sub_0000000140363840(pArg2) > nullptr && bcIsWhitespace(*(char*)sub_000000014047EDF0(pArg2)))
    {
        ((void*(*)(void*, void*, void*))sub_00000001403C2E50)(pArg2, nullptr, (void*)1);
    }
    if (!sub_0000000140363840(pArg2))
    {
        sub_000000014158F900();
        sub_00000001404035E0(5, 0);
        return;
    }
    void* pLocal2 = sub_00000001415BA5F0();
    sub_00000001415BA750(pLocal2, pArg2);
    Object_1408F2EB0 tLocal3 = { "" };
    int nLocal4 = sub_00000001404E41B0(sub_00000001404E41B0(1, 4), 8);
    void* pLocal5 = (void*)(unsigned long long)(unsigned int)sub_00000001408F43F0(&tLocal3);
    void* pLocal6 = c_str(pArg2);
    int nLocal7 = sub_00000001406004C0(pLocal6, nullptr, &tLocal3, pLocal5, nullptr, nLocal4);
    if (nLocal7 == 2)
    {
        Buffer tLocal8;
        unsigned char nLocal9;
        ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal8, (void const*)(&tLocal3), (unsigned long long)sub_0000000140335370(&nLocal9));
        void* pLocal10 = (void*)(unsigned long long)(unsigned int)sub_00000001408F43F0(&tLocal3);
        void* pLocal11 = c_str(&tLocal8);
        sub_00000001406004C0(pLocal11, nullptr, &tLocal3, pLocal10, nullptr, nLocal4);
        ((void(*)(Buffer&))FreeBuffer)(tLocal8);
    }
    CHAT_HandleChatCommand(c_str(pArg2), &tLocal3, pArg3, nLocal1);
}

struct Object_140355A80;
struct Object_14039A230;
struct Object_14040CB30;
struct Object_14158E890_2;
struct Object_1408F30D0;
struct Object_1408F30D0_2;
struct Object_1408F30D0_4;
struct Object_1408F30D0_5;
struct Object_1408F30D0_6;
struct Object_1408F30D0_6;
struct Object_1408F30D0_8;
struct Object_1408F30D0_9;
struct Object_1408F30D0_10;
struct Object_1408F30D0_11;
struct Object_1408F30D0_12;
struct Object_1408F30D0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1408F30D0_1
{
    char _unk0x00[0x168];
    int n168;                           // 0x168
    char _unk0x16C[0x4];
    void* p170;                         // 0x170
};
struct Object_1408F30D0_2
{
    int n00;                            // 0x00
};
struct Object_1408F30D0_3
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_1408F30D0_4
{
    void* _unk0x00[17];
};
struct Object_1408F30D0_5 : Object_1408F30D0_4
{
    char _more[8];
};
struct Object_1408F30D0_6
{
    void* _unk0x00[7];
};
struct Object_1408F30D0_8
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0xB];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x27];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x27];
};
struct Object_1408F30D0_9
{
    long long _unk0x00[36];
};
struct Object_1408F30D0_10
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_1408F30D0_11
{
    long long _unk0x00[36];
};
struct Object_1408F30D0_12
{
    int n00;                            // 0x00
};
struct Object_1408F46A0
{
    void* sub_00000001408F46A0(unsigned long long);   // 0x00000001408F46A0
    void* _unk0x00[1];
};
struct Class_1403BD260
{
    void* _unk0x00[1];
};
struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000140386330
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140355A80(Object_140355A80*, Object_1408F30D0_4, Object_1408F30D0_4);   // 0x0000000140355A80
// iblis: differs its types are the ones of the function below
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_1408F30D0_5 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs its types are the ones of the function below
void* substr(Object_14039A230*, void*, unsigned long long, void*);   // 0x000000014039A230
void* sub_000000014040CB30(Object_14040CB30*, void*);   // 0x000000014040CB30
void* sub_000000014055F7C0(Object_14055F7C0*);   // 0x000000014055F7C0
void* SOUNDINST_PlaySound(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void sub_00000001408F2EB0(void*, void*, void*);   // 0x00000001408F2EB0
void sub_00000001408F3A80(Object_1408F3A80_6*, void*);   // 0x00000001408F3A80
void* sub_00000001408F4520(Object_1408F4520*, Object_1408F4520_1*);   // 0x00000001408F4520
void sub_00000001408F4630(Object_1408F4630*);   // 0x00000001408F4630
namespace UISystem { 
}

void OnMessage(Widget*, void*);   // 0x00000001415B04B0
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0
bool operator==(const Class_1403BD260&, const char*);   // 0x00000001403BD260
// iblis: differs its types are the ones of the function below

void * substr(void *,void *,void *,void *);   // 0x000000014039A230
// iblis: differs its types are the ones of the function below
// 0x00000001408F30D0
void sub_00000001408F30D0(Object_1408F30D0_1* pArg1, Object_1408F30D0_3* pArg2)
{
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = 0;
    Object_1408F30D0_2* pLocal3 = (Object_1408F30D0_2*)(&((Object_1408F30D0*)sub_0000000140699530(pArg2))->n10);
    void* pLocal4 = sub_00000001408F4370(pArg1->p170);
    if (pLocal4)
    {
        if (pLocal3->n00 == 13)
        {
            sub_0000000141618FE0((Object_141618FE0*)pLocal4);
            sub_0000000141618E90((Widget*)pLocal4, 0);
        }
        nLocal2 = (unsigned char)sub_0000000141618E50(pLocal4);
    }
    void* pLocal5 = sub_00000001408F4AB0((Object_1408F4AB0*)sub_00000001415BA5F0());
    void* pLocal6 = &pArg2->n88;
    if (sub_00000001403670A0(pLocal6, (void*)&(const Object_1408F30D0_5&)sub_000000014035B680_Arg((void*)"KeyDown", (void*)7)) && !sub_000000014158EA50() && !nLocal2)
    {
        switch (pLocal3->n00)
        {
        case 27:
        {
            sub_00000001404035E0(5, 0);
            nLocal1 = 1;
            break;
        }
        case 38:
        {
            if (sub_00000001408F4C60(pLocal5) > (void*)0)
            {
#line 232 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChatPanel.cpp"
                BC_ASSERT_TEXT(pArg1->n168 >= 0 && (void*)(long long)pArg1->n168 < sub_00000001408F4C60(pLocal5), "m_currentStoredMessageIndex >= 0 && m_currentStoredMessageIndex < recentlySentMessages.size()", "Recently sent message index out of range");
                sub_00000001408F3A80((Object_1408F3A80_6*)pArg1, ((Object_1408F46A0*)pLocal5)->sub_00000001408F46A0((long long)pArg1->n168));
                sub_00000001408F4B10((Object_1408F4B10_1*)pArg1->p170);
                sub_0000000141603B20((Object_141603B20*)pArg1->p170);
                --pArg1->n168;
                if (pArg1->n168 < 0)
                {
                    pArg1->n168 = (int)(long long)((char*)sub_00000001408F4C60(pLocal5) - 1);
                }
            }
            nLocal1 = 1;
            break;
        }
        case 40:
        {
            if (sub_00000001408F4C60(pLocal5) > (void*)0)
            {
                ++pArg1->n168;
                if ((void*)(long long)pArg1->n168 >= sub_00000001408F4C60(pLocal5))
                {
                    pArg1->n168 = 0;
                }
#line 258 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChatPanel.cpp"
                BC_ASSERT_TEXT(pArg1->n168 >= 0 && (void*)(long long)pArg1->n168 < sub_00000001408F4C60(pLocal5), "m_currentStoredMessageIndex >= 0 && m_currentStoredMessageIndex < recentlySentMessages.size()", "Recently sent message index out of range");
                sub_00000001408F3A80((Object_1408F3A80_6*)pArg1, ((Object_1408F46A0*)pLocal5)->sub_00000001408F46A0((long long)pArg1->n168));
                sub_00000001408F4B10((Object_1408F4B10_1*)pArg1->p170);
                sub_0000000141603B20((Object_141603B20*)pArg1->p170);
            }
            nLocal1 = 1;
            break;
        }
        case 13:
        {
                Object_1408F30D0_6 tLocal7;
            tLocal7 = *(Object_1408F30D0_6*)sub_0000000140699530(pArg2);
                Object_1408F30D0_8 tLocal8;
            D2Value1414FAA90Strc(&tLocal8, sub_00000001408F4AF0(pArg1->p170));
            unsigned char nLocal9 = (unsigned char)(*(const Class_1403BD260*)substr((Object_14039A230*)(&tLocal8), &tLocal8.n88, 0, (void*)5) == "spam ");
            FreeBuffer(*(Buffer*)(&tLocal8.n88));
            if (nLocal9)
            {
                substr((Object_14039A230*)(&tLocal8), &tLocal8.n60, 5, sub_0000000140363840(&tLocal8));
                int nLocal10 = sub_0000000143A6B4B0((char const*)c_str(&tLocal8.n60));
                    Object_1408F30D0_9 tLocal12;
                void* pLocal11 = sub_0000000140355A80((Object_140355A80*)(&tLocal12), static_cast<const Object_1408F30D0_4&>(sub_000000014035B680_Arg((void*)"ChatListWidgetMessage", (void*)21)), static_cast<const Object_1408F30D0_4&>(sub_000000014035B680_Arg((void*)"SpamList", (void*)8)));
                UISystem::Broadcast((Object_14158E890_2*)sub_000000014040CB30((Object_14040CB30*)pLocal11, &nLocal10));
                sub_0000000140356B90((Object_140356B90*)(&tLocal12));
                FreeBuffer(*(Buffer*)(&tLocal8.n60));
            }
            if (sub_00000001408F4C40(&((Object_1408F30D0_10*)sub_0000000141603D60((Object_141603D60*)pArg1->p170))->n04) && sub_0000000143C63550((int*)sub_000000014055F7C0((Object_14055F7C0*)sub_00000001415BA5F0())))
            {
                    Object_1408F30D0_11 tLocal13;
                sub_00000001403BE870(&tLocal13, &tLocal8);
                sub_00000001408F4520((Object_1408F4520*)(&tLocal8.n28), (Object_1408F4520_1*)sub_0000000141603D60((Object_141603D60*)pArg1->p170));
                void* pLocal14 = c_str(&tLocal8.n38);
                int nLocal15 = ((Object_1408F30D0_12*)sub_00000001408F4C80(&tLocal8.n2C))->n00;
                void* pLocal16 = g_0000000145C83470;
                sub_000000014033DA40(&tLocal13, (void*)"%s%d.%d.%s", pLocal16, tLocal8.n28, nLocal15, pLocal14);
                if (sub_000000014033EFC0(&tLocal13) < (void*)256)
                {
                    Erase(&tLocal8, &tLocal13);
                }
                sub_00000001408F4630((Object_1408F4630*)(&tLocal8.n28));
                ((Inner_141321170*)(&tLocal13))->Inner_141321170::~Inner_141321170();
            }
            sub_00000001404035E0(5, 0);
            sub_00000001408F2EB0(pArg1, &tLocal8, &tLocal7);
            SOUNDINST_PlaySound(6, (UNIT*)0, 0, 0, (unsigned char)0);
            nLocal1 = 1;
            FreeBuffer(*(Buffer*)(&tLocal8));
            break;
            FreeBuffer(*(Buffer*)(&tLocal8));
        }
        case 9:
        {
            if (pArg1->p170)
            {
                void* pLocal17 = sub_00000001408F4370(pArg1->p170);
                if (pLocal17 && !sub_0000000141618E50(pLocal17))
                {
                    void* pLocal18 = sub_00000001415BA5F0();
                    sub_00000001415BC0A0((Object_1415BC0A0*)pLocal18, OsInputIsKeyDown(16) ? true : false);
                    nLocal1 = 1;
                }
            }
        }
        }
    }
    if (nLocal1)
    {
        ((void(*)())sub_000000014158F900)();
        return;
    }
    OnMessage((Widget*)pArg1, pArg2);
}

// 0x00000001408F38A0
void sub_00000001408F38A0(ChatPanel* pThis)
{
    if (pThis->p178)
    {
        void* pLocal1 = pThis->p178;
        void* pLocal2 = sub_00000001415BA5F0();
        Object_1408F38A0_1 tLocal4;
        void* pLocal3 = sub_0000000140583050(sub_00000001415BBFC0((Object_14055F7C0*)pLocal2, &tLocal4), (void*)" ");
        Object_1408F38A0_2 tLocal5;
        ((sub_00000001403C03E0_Pair*)pLocal3)->Make(&tLocal5);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal1, &tLocal5);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal4));
        void* pLocal6 = pThis->p178;
        Object_1408F38A0_3 tLocal7;
        sub_00000001415D84B0((Object_1415D84B0_1*)pLocal6, &tLocal7);
        void* pLocal8 = pThis->p178;
        int nLocal9 = (int)((float)tLocal7.n08 / sub_000000014069E380((Object_14069E330*)pThis));
        sub_00000001415B0C80((Object_1415B0C80*)pLocal8, nLocal9);
        void* pLocal10 = pThis->m_inputTextbox;
        int nLocal11 = sub_00000001406BBDB0(pThis->p178) + sub_0000000140847840(pThis->p178);
        sub_00000001415B0BC0((Object_1415B0BC0*)pLocal10, nLocal11);
        void* pLocal12 = pThis->m_inputTextbox;
        int nLocal13 = pThis->n180 - sub_0000000140847840(pThis->p178);
        sub_00000001415B0C80((Object_1415B0C80*)pLocal12, nLocal13);
    }
}

// 0x00000001408F3A80
void sub_00000001408F3A80(ChatPanel* pThis, void* pArg2)
{
    Object_1408F3A80_1* pLocal1 = (Object_1408F3A80_1*)sub_000000014033E540((Object_14033E540*)pArg2, g_0000000145C83470, 0);
    if (pLocal1 != (void*)-1)
    {
        Object_1408F3A80 tLocal2;
        ((void*(*)(void*, void*, void*, void*))substr)(pArg2, &tLocal2, &pLocal1->n02, (void*)0xFFFFFFFFFFFFFFFFULL);
        Object_1408F3A80_2* pLocal3 = (Object_1408F3A80_2*)sub_000000014033E540((Object_14033E540*)(&tLocal2), (void*)".", 0);
        char aLocal5[40];
        int nLocal4 = sub_000000014376F4A0(((void*(*)(void*, void*, void*, void*))substr)(&tLocal2, aLocal5, 0, pLocal3), 0, 10);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)aLocal5);
        char aLocal6[40];
        String_000000014005D040(&tLocal2, ((void*(*)(void*, void*, void*, void*))substr)(&tLocal2, aLocal6, &pLocal3->n01, (void*)0xFFFFFFFFFFFFFFFFULL));
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)aLocal6);
        Object_1408F3A80_3* pLocal7 = (Object_1408F3A80_3*)sub_000000014033E540((Object_14033E540*)(&tLocal2), (void*)".", 0);
        char aLocal9[40];
        int nLocal8 = sub_000000014376F4A0(((void*(*)(void*, void*, void*, void*))substr)(&tLocal2, aLocal9, 0, pLocal7), 0, 10);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)aLocal9);
        char aLocal10[40];
        ((void*(*)(void*, void*, void*, void*))substr)(&tLocal2, aLocal10, &pLocal7->n01, (void*)0xFFFFFFFFFFFFFFFFULL);
        Group_1408F3A80_11 tGroup11;

        tGroup11.tLocal11.n00 = nLocal4;
        sub_0000000140867C90(&tGroup11.tLocal11.n04, &nLocal8);
        D2Value1414FAA90Strc(&tGroup11.tLocal12, aLocal10);
        void* pLocal13 = pThis->m_inputTextbox;
        sub_0000000141603D20((Object_141603D20*)pLocal13, &tGroup11.tLocal11);
        void* pLocal14 = pThis->m_inputTextbox;
        char aLocal16[40];
        void* pLocal15 = ((void*(*)(void*, void*, void*, void*))substr)(pArg2, aLocal16, 0, pLocal1);
        Object_1408F3A80_7 tLocal17;
        ((sub_00000001403C03E0_Pair*)pLocal15)->Make(&tLocal17);
        sub_0000000141603830(pLocal14, &tLocal17);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)aLocal16);
        sub_00000001408F4630((Object_1408F4630*)(&tGroup11.tLocal11));
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)aLocal10);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal2));
        return;
    }
    void* pLocal18 = pThis->m_inputTextbox;
    Object_1408F3A80_8 tLocal19;
    ((sub_00000001403C03E0_Pair*)pArg2)->Make(&tLocal19);
    sub_0000000141603830(pLocal18, &tLocal19);
}

// 0x00000001408F43F0
int sub_00000001408F43F0(void* pArg1)
{
    return 257;
}

// 0x00000001408F4480
void* sub_00000001408F4480(ChatPanel* pThis, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pThis, pArg2, pArg3);
    (void*&)pThis->pVTable = g_0000000145CB6860;
    pThis->n168 = 0;
    pThis->m_inputTextbox = nullptr;
    pThis->p178 = nullptr;
    pThis->n180 = 0;
    return (Object_1408F4480*)pThis;
}

// 0x00000001408F4520
void* sub_00000001408F4520(Object_1408F4520* pArg1, Object_1408F4520_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    void* pLocal1 = &pArg1->n04;
    sub_000000014086B230(pLocal1, &pArg2->n04);
    void* pLocal2 = &pArg1->n10;
    D2Value1414FAA90Strc(pLocal2, &pArg2->n10);
    return pArg1;
}

// 0x00000001408F4630
void sub_00000001408F4630(Object_1408F4630* pArg1)
{
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n10));
    sub_0000000140678E30(&pArg1->n04);
}

// 0x00000001408F4840
bool sub_00000001408F4840(Object_1408F4840* pArg1, ...)
{
    return sub_0000000140334FE0((bcErrorRecord*)g_000000014998FDC0, (const unsigned long long&)(*(void*const*)pArg1->p00), (const unsigned long long&)(*(void*const*)(&pArg1->p08->n18)));
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x00000001408F46A0, 0x00000001408F4920
