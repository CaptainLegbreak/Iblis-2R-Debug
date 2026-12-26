// iblis: std:c++17
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssertMessage(&site, message); }() && (__debugbreak(), 0))))

bool sub_00000001403AE7B0(D2AssertSite*, const char*, ...);   // 0x00000001403AE7B0
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001403AE7B0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403AE7B0(&site, message); }() && (__debugbreak(), 0))))

struct ZoneScoped
{
    ZoneScoped(void*, bool);   // 0x000000014033A3B0
    ~ZoneScoped();   // 0x000000014033AAB0
    void* a00[2];
};
struct Str_14035B680
{
    Str_14035B680(const char*, unsigned long long);   // 0x000000014035B680
    bool Equals(const Str_14035B680&) const;   // 0x00000001403670A0
    long long a[17];
};
struct Allocator
{
    Allocator();   // 0x0000000140335370
};
struct StringView
{
    StringView(const char*);   // 0x0000000140384160
    const char* p;
    unsigned long long n;
};
struct KeyView
{
    KeyView(const char*);   // 0x0000000140384160
    KeyView(const KeyView&);
    const char* p;
    unsigned long long n;
};
struct TextView
{
    const char* p;
    unsigned long long n;
};
struct String
{
    String();   // 0x0000000140339830
    String(const char*, const Allocator& = Allocator());   // 0x00000001403353E0
    ~String();   // 0x0000000140335510
    void Format(const char*, ...);   // 0x00000001404109E0
    String& operator+=(const String&);   // 0x00000001403C2910
    String& Append(const char*);   // 0x000000014033D8E0
    TextView Make() const;   // 0x00000001403C03E0
    char* m_data;
    unsigned long long m_size;
    unsigned long long m_capacity;
    char m_buffer[16];
};
struct AccountName
{
    AccountName(const char*, const Allocator& = Allocator());   // 0x000000014162A850
    ~AccountName();   // 0x00000001415A0560
    void* m_data;
    unsigned long long m_size;
    unsigned long long m_capacity;
    char m_buffer[56];
};
const char* StrGetStringByKey(KeyView);   // 0x0000000140F44630
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct KeyEvent
{
    void* _unk00[2];
    int nKey;
};
struct MessageId
{
    unsigned long long sub_0000000140699710() const;   // 0x0000000140699710
    unsigned long long n;
};
struct Message
{
    const KeyEvent* sub_0000000140699530() const;   // 0x0000000140699530
    const char* GetString() const;   // 0x0000000140F86460
    const void* sub_0000000141627FA0() const;   // 0x0000000141627FA0
    const unsigned long long& sub_0000000141627FD0() const;   // 0x0000000141627FD0
    MessageId tId;
    char _unk08[0x80];
    Str_14035B680 tVerb;
};
struct Msg_140355A80
{
    Msg_140355A80(Str_14035B680, Str_14035B680);   // 0x0000000140355A80
    ~Msg_140355A80();   // 0x0000000140356B90
    Msg_140355A80& sub_0000000140390D80(const char*);   // 0x0000000140390D80
    long long a[36];
};
struct TextBox
{
    void sub_00000001416039B0(bool);   // 0x00000001416039B0
    void sub_0000000141603830(const TextView&);   // 0x0000000141603830
    void sub_00000001408F4B10();   // 0x00000001408F4B10
    void sub_00000001415E7330();   // 0x00000001415E7330
};
struct Widget
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void OnMessageV(const Message&);
    void OnMessage(const Message&);   // 0x00000001415B04B0
    bool sub_000000014040F370() const;   // 0x000000014040F370
    void* sub_0000000141596850();   // 0x0000000141596850
    TextBox* sub_000000014082CE60(const char*);   // 0x000000014082CE60
};
struct PropertyStore
{
    void sub_000000014162D6F0();   // 0x000000014162D6F0
};
namespace UISystem
{
    struct Panel : Widget
    {
        bool GetVisible() const;   // 0x000000014038FF10
    };
    Panel* GetPanel(const char*);   // 0x000000014158F760
    PropertyStore* GetPropertyStore();   // 0x000000014158F860
    bool InFrontEnd();   // 0x000000014158F9C0
    void Broadcast(const Msg_140355A80&);   // 0x000000014158E890
}
using UISystem::Panel;
struct WidgetPtr
{
    Widget* sub_000000014072C410() const;   // 0x000000014072C410
    void* p;
};
struct ChildIterator
{
    WidgetPtr* sub_00000001415D65B0() const;   // 0x00000001415D65B0
    ChildIterator& operator++();   // 0x00000001415B3E30
    bool operator!=(const ChildIterator&) const;   // 0x00000001415B2D20
    void* p;
};
struct ChildVector
{
    ChildIterator begin();   // 0x00000001415B5960
    ChildIterator end();   // 0x00000001415B5A30
    void* a[3];
};
struct FocusWidget
{
    bool sub_000000014162DE30() const;   // 0x000000014162DE30
    bool sub_00000001408D9F70() const;   // 0x00000001408D9F70
};
struct FocusManager
{
    void sub_00000001415CCEB0(const Message&);   // 0x00000001415CCEB0
};
struct GameSettings
{
    void sub_000000014054C410();   // 0x000000014054C410
};
struct BugPanel
{
    void sub_000000014169B9A0(const void*);   // 0x000000014169B9A0
};
struct GameInvite
{
    virtual void Accept();
};
struct QuickJoinResult
{
    ~QuickJoinResult();   // 0x0000000140F82080
    bool sub_000000014162B6A0() const;   // 0x000000014162B6A0
    void* sub_000000014162B730();   // 0x000000014162B730
    void* a[1];
    char _unk08[264];
};
struct Social
{
    void sub_000000014168CF40();   // 0x000000014168CF40
    GameInvite* sub_000000014168CA60(const StringView&);   // 0x000000014168CA60
    QuickJoinResult sub_000000014168CC20(const StringView&);   // 0x000000014168CC20
};
struct ConsoleLobbyPanel;
struct LobbyBackgroundPanel;
struct LadderPanel
{
    void sub_0000000143FE0760(unsigned long long, int);   // 0x0000000143FE0760
};
struct Localization;
struct OptionalText
{
    OptionalText();   // 0x00000001404AAC00
    OptionalText(const OptionalText&);
    void* a[2];
};
struct OptionalContent
{
    OptionalContent(const Localization&);   // 0x00000001404AAC70
    OptionalContent(const OptionalContent&);
    void* a[6];
};
struct Notifications
{
    const Localization& sub_000000014055F7C0();   // 0x000000014055F7C0
    void sub_00000001415BA7C0(const String&, int, int, OptionalContent, OptionalText = OptionalText(), OptionalText = OptionalText(), OptionalText = OptionalText(), OptionalText = OptionalText(), bool = false);   // 0x00000001415BA7C0
};
bool sub_0000000140336690();   // 0x0000000140336690
bool sub_00000001404032B0(int);   // 0x00000001404032B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000140403610(int, bool);   // 0x0000000140403610
bool sub_0000000140404390();   // 0x0000000140404390
GameSettings* sub_000000014054C390();   // 0x000000014054C390
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000140746740();   // 0x0000000140746740
void sub_000000014103E300();   // 0x000000014103E300
void sub_0000000141041810();   // 0x0000000141041810
void sub_0000000141418A30();   // 0x0000000141418A30
void sub_0000000141418A60();   // 0x0000000141418A60
bool sub_000000014158FCE0();   // 0x000000014158FCE0
Notifications* sub_00000001415BA5F0();   // 0x00000001415BA5F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
BugPanel* sub_0000000141628000(const char*);   // 0x0000000141628000
ConsoleLobbyPanel* sub_0000000141628030(const char*);   // 0x0000000141628030
LobbyBackgroundPanel* sub_0000000141628060(const char*);   // 0x0000000141628060
void* sub_000000014162A110(void*);   // 0x000000014162A110
Social* sub_000000014168C990();   // 0x000000014168C990
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_0000000143C52E70(const String&);   // 0x0000000143C52E70
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000143C52EF0(const String&);   // 0x0000000143C52EF0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000143C52FF0(const String&);   // 0x0000000143C52FF0
void sub_0000000143C53390(const String&);   // 0x0000000143C53390
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000143C64BF0(void*);   // 0x0000000143C64BF0
void sub_0000000143C66DF0(const AccountName&, bool);   // 0x0000000143C66DF0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000143C66E30(const AccountName&);   // 0x0000000143C66E30
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int sub_0000000143C66E70(const AccountName&);   // 0x0000000143C66E70
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000143FDE0D0(ConsoleLobbyPanel*, int);   // 0x0000000143FDE0D0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000143FD70C0(LobbyBackgroundPanel*, int);   // 0x0000000143FD70C0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern char g_0000000145FB2A18[];   // 0x0000000145FB2A18

struct PanelManager : Widget
{
    Panel* GetChildPanel(const char*);   // 0x0000000141621B80
    bool sub_0000000141598540() const;   // 0x0000000141598540
    void sub_0000000141622040(const Message&);   // 0x0000000141622040
    FocusWidget* sub_0000000141627E50();   // 0x0000000141627E50
    LadderPanel* sub_0000000141627E10(const char*);   // 0x0000000141627E10
    void OnMessage(const Message& message);

    char _unk008[0x50];
    ChildVector children;
    char _unk070[0x48];
    bool bHandled;
    char _unkB9[0x17];
    FocusManager* pFocusManager;
    bool bInFrontEnd;
    bool bEnteringGame;
    bool bDA;
    bool bDB;
};

// 0x0000000141620700
void PanelManager::OnMessage(const Message& message)
{
    ZoneScoped zone(g_0000000145FB2A18, true);
    switch (message.tId.sub_0000000140699710())
    {
    case 0x7127A406E0B6452Cull:
        sub_0000000141622040(message);
        break;
    case 0x4AE067C6248B6042ull:
    {
        if (sub_000000014158FCE0())
        {
            Panel* pBlockingPanel = UISystem::GetPanel("BlockingPanel");
            if (pBlockingPanel && pBlockingPanel->GetVisible())
                pBlockingPanel->OnMessageV(message);
            break;
        }
        if (sub_0000000140404390())
        {
            Panel* pMoviePanel = GetChildPanel("InGameMoviePlayerPanel");
            if (pMoviePanel && pMoviePanel->sub_000000014040F370())
                pMoviePanel->OnMessageV(message);
            if (!sub_0000000141598540())
            {
                Panel* pLoadPanel = GetChildPanel("LoadScreenPanel");
                if (pLoadPanel && pLoadPanel->sub_000000014040F370())
                    pLoadPanel->OnMessageV(message);
            }
            break;
        }
        bHandled = false;
        bool bMoveFocus = true;
        if (message.tVerb.Equals(Str_14035B680("KeyDown", 7)))
        {
            const KeyEvent* pKey = message.sub_0000000140699530();
            if (pKey->nKey == 0x25 || pKey->nKey == 0x27)
            {
                FocusWidget* pFocus = sub_0000000141627E50();
                if (pFocus && pFocus->sub_000000014162DE30() && pFocus->sub_00000001408D9F70())
                    bMoveFocus = false;
            }
        }
        if (bMoveFocus)
            pFocusManager->sub_00000001415CCEB0(message);
        if (bHandled)
            break;
        for (ChildIterator it = children.begin(); it != children.end(); ++it)
        {
            Widget* pChild = it.sub_00000001415D65B0()->sub_000000014072C410();
            if (pChild->sub_000000014040F370())
            {
                pChild->OnMessageV(message);
                if (pChild->sub_0000000141596850())
                    break;
            }
        }
        break;
    }
    case 0x598177B50745BA0Bull:
        if (message.tVerb.Equals(Str_14035B680("ToGame", 6)) && bInFrontEnd)
        {
            bInFrontEnd = false;
            bEnteringGame = true;
            UISystem::GetPropertyStore()->sub_000000014162D6F0();
            sub_0000000140746740();
            sub_0000000141041810();
            sub_000000014103E300();
            sub_0000000141418A30();
            sub_000000014054C390()->sub_000000014054C410();
        }
        else if (message.tVerb.Equals(Str_14035B680("ToFrontEnd", 10)) && !bInFrontEnd)
        {
            bDA = false;
            bDB = false;
            bInFrontEnd = true;
            bEnteringGame = false;
            UISystem::GetPropertyStore()->sub_000000014162D6F0();
            sub_0000000141418A60();
            sub_000000014054C390()->sub_000000014054C410();
        }
        Widget::OnMessage(message);
        break;
    case 0x037B2FF3459BD642ull:
        if (message.tVerb.Equals(Str_14035B680("StartReport", 11)))
        {
            UISystem::Broadcast(Msg_140355A80(Str_14035B680("PanelManager", 12), Str_14035B680("OpenPanel", 9)).sub_0000000140390D80("BugPanel"));
            BugPanel* reportPanel = sub_0000000141628000("BugPanel");
#line 717 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\PanelManager.cpp"
            if (BC_VERIFY_VALUE(reportPanel, "reportPanel"))
                reportPanel->sub_000000014169B9A0(message.sub_0000000141627FA0());
        }
        else
        {
            Widget::OnMessage(message);
        }
        break;
    case 0x3C2CF5CB75CB80B6ull:
        if (message.tVerb.Equals(Str_14035B680("MuteOrUnmute", 12)))
        {
            if (!sub_0000000140336690())
            {
#line 734
                D2_ASSERT_TEXT_MESSAGE(message.GetString() != nullptr, "message.GetString() != nullptr", "Selected friend's display name needs to be passed through this message.");
                if (message.GetString())
                {
                    AccountName name(message.GetString());
                    int nState = sub_0000000143C66E70(name);
                    if (nState == 1)
                        sub_0000000143C66DF0(name, false);
                    else if (nState == 2)
                        sub_0000000143C66E30(name);
                }
            }
        }
        else if (message.tVerb.Equals(Str_14035B680("AddOrRemoveFriend", 17)))
        {
            if (!sub_0000000140336690())
            {
#line 755
                D2_ASSERT_TEXT_MESSAGE(message.GetString() != nullptr, "message.GetString() != nullptr", "Selected friend's display name needs to be passed through this message.");
                if (message.GetString())
                {
                    if (sub_0000000143C52E70(message.GetString()))
                        sub_0000000143C52FF0(message.GetString());
                    else if (message.GetString())
                        sub_0000000143C52EF0(message.GetString());
                }
            }
        }
        else if (message.tVerb.Equals(Str_14035B680("InviteToGame", 12)))
        {
            sub_000000014168C990()->sub_000000014168CF40();
#line 777
            D2_ASSERT_TEXT_MESSAGE(message.GetString() != nullptr, "message.GetString() != nullptr", "Selected friend's display name needs to be passed through this message.");
            GameInvite* pInvite = sub_000000014168C990()->sub_000000014168CA60(message.GetString());
            if (pInvite)
                pInvite->Accept();
            else
                sub_0000000143C53390(message.GetString());
        }
        else if (message.tVerb.Equals(Str_14035B680("QuickJoin", 9)))
        {
#line 851
            D2_ASSERT_TEXT_MESSAGE(message.GetString() != nullptr, "message.GetString() != nullptr", "Selected friend's display name needs to be passed through this message.");
            QuickJoinResult result = sub_000000014168C990()->sub_000000014168CC20(message.GetString());
            if (result.sub_000000014162B6A0())
                sub_0000000143C64BF0(sub_000000014162A110(result.sub_000000014162B730()));
        }
        else if (message.tVerb.Equals(Str_14035B680("Whisper", 7)))
        {
            if (message.GetString() && !sub_0000000140336690())
            {
                String sText;
                sText.Format("/%s ", StrGetStringByKey("D2CommandsWhisper"));
                String sName(message.GetString());
                sText += sName;
                sText.Append(StrGetStringByKey("space"));
                const char* szPanel = UISystem::InFrontEnd() ? "LobbyChatPanel" : "ChatPanel";
                if (!UISystem::InFrontEnd() && !sub_00000001404032B0(5))
                    sub_0000000140403610(5, false);
                Panel* pChatPanel = UISystem::GetPanel(szPanel);
                if (pChatPanel)
                {
                    TextBox* pInput = pChatPanel->sub_000000014082CE60("InputBox");
                    if (pInput)
                    {
                        pInput->sub_00000001416039B0(true);
                        TextView tText = sText.Make();
                        pInput->sub_0000000141603830(tText);
                        pInput->sub_00000001408F4B10();
                        pInput->sub_00000001415E7330();
                    }
                }
            }
        }
        else if (message.tVerb.Equals(Str_14035B680("ShowGlobalRank", 14)) || message.tVerb.Equals(Str_14035B680("ShowClassRank", 13)) || message.tVerb.Equals(Str_14035B680("ShowInLadder", 12)))
        {
#line 893
            D2_ASSERT_TEXT_MESSAGE_sub_00000001403AE7B0(message.sub_0000000141627FD0() != -1, "message.GetData<uint64>() != -1", "Selected friend's Game Account ID needs to be passed through this message.");
            if (sub_0000000140336690())
            {
                ConsoleLobbyPanel* pLobby = sub_0000000141628030("ConsoleLobbyPanel");
                if (pLobby)
                    sub_0000000143FDE0D0(pLobby, 2);
            }
            else
            {
                LobbyBackgroundPanel* pLobby = sub_0000000141628060("LobbyBackgroundPanel");
                if (pLobby)
                    sub_0000000143FD70C0(pLobby, 2);
            }
            LadderPanel* pLadder = sub_0000000141627E10("LadderPanel");
            if (pLadder)
            {
                int nMode = 0;
                if (message.tVerb.Equals(Str_14035B680("ShowClassRank", 13)))
                    nMode = 1;
                else if (message.tVerb.Equals(Str_14035B680("ShowInLadder", 12)))
                    nMode = 2;
                pLadder->sub_0000000143FE0760(message.sub_0000000141627FD0(), nMode);
            }
        }
        Widget::OnMessage(message);
        break;
    case 0xD106C9EABF113DA5ull:
        if (message.tVerb.Equals(Str_14035B680("UpdateMessageOfTheDay", 21)))
        {
            Notifications* pNotifications = sub_00000001415BA5F0();
            sub_00000001415BA5F0()->sub_00000001415BA7C0(message.GetString(), 4, 0, pNotifications->sub_000000014055F7C0());
        }
        Widget::OnMessage(message);
        break;
    default:
        Widget::OnMessage(message);
        break;
    }
}
