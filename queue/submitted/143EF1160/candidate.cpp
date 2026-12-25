// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140A111A0(D2AssertSite*, const char*, ...);   // 0x0000000140A111A0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140A111A0(&site, message); }() && (__debugbreak(), 0))))

bool sub_00000001403EA500(D2AssertSite*, const char*, ...);   // 0x00000001403EA500
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001403EA500(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403EA500(&site, message); }() && (__debugbreak(), 0))))

bool sub_000000014034D0B0(D2AssertSite*, const char*, ...);   // 0x000000014034D0B0
#define D2_ASSERT_TEXT_MESSAGE_sub_000000014034D0B0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014034D0B0(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct Object_140384160;
struct Object_1415B01F0;
struct Object_143EF37A0;
struct Widget;
struct Object_143EF1160;
struct Object_143EF1160_1;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    int _unk0x00[3];
};
struct Object_143EF1160
{
    char _unk0x00[0x568];
    void* p568;                         // 0x568
    void* p570;                         // 0x570
    void* p578;                         // 0x578
    void* p580;                         // 0x580
    void* p588;                         // 0x588
};
struct Object_143EF1160_1
{
    long long _unk0x00[5];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
Widget* FindTile_140496060(Widget*, char const*);   // 0x00000001406A2C70
void* sub_000000014074ADB0(void*, void*);   // 0x000000014074ADB0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void sub_00000001415B01F0(Object_1415B01F0*);   // 0x00000001415B01F0
void* sub_0000000143EEB510(void*, void*);   // 0x0000000143EEB510
void* sub_0000000143EF26E0(void*, void*);   // 0x0000000143EF26E0
void* sub_0000000143EF37A0(Object_143EF37A0*, void*);   // 0x0000000143EF37A0

// 0x0000000143EF1160
void sub_0000000143EF1160(Object_143EF1160* pArg1)
{
    sub_00000001415B01F0((Object_1415B01F0*)pArg1);
    pArg1->p588 = sub_000000014074ADB0(pArg1, (void*)"ToggleSkillCheck");
    pArg1->p568 = sub_0000000143EEB510(pArg1, (void*)"EntryCompletionProgressBar");
    pArg1->p570 = sub_000000014069D660(pArg1, (void*)"EntryCompletionText");
    pArg1->p578 = FindTile_140496060((Widget*)pArg1, "EntrySlot");
    pArg1->p580 = sub_0000000143EF26E0(pArg1, (void*)"RewardAnimation");
#line 30 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleRewardsPanelEntry.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->p588, "m_skillSelectedCheckbox", "Chronicle Reward Entry is missing skill selected checkbox");
#line 31 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleRewardsPanelEntry.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_00000001403EA500(pArg1->p568, "m_progressBar", "Chronicle Reward Entry is missing completion progressbar");
#line 32 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleRewardsPanelEntry.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_000000014034D0B0(pArg1->p570, "m_completionText", "Chronicle Reward Entry is missing completion text");
#line 33 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleRewardsPanelEntry.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_00000001403EA500(pArg1->p578, "m_rewardSpriteSlot", "Chronicle Reward Entry is missing skill sprite container");
#line 34 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleRewardsPanelEntry.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_000000014034D0B0(pArg1->p580, "m_rewardAnimation", "Chronicle Reward Entry is missing skill animation");
    unsigned char nLocal2;
    void* pLocal1 = Allocator_143E5C680(&nLocal2);
    void* pLocal3 = StrGetStringByKey(Object_140384160((void*)"ChronicleRewardsReturnToChronicle"));
    Object_143EF1160_1 tLocal4;
    String_143E5C680(&tLocal4, pLocal3, (unsigned long long)pLocal1);
    sub_0000000143EF37A0((Object_143EF37A0*)pArg1, &tLocal4);
    FreeBuffer(*(Buffer*)(&tLocal4));
}
