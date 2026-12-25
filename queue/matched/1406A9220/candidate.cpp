// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140355A80;
struct Object_140356B90;
struct Unk_14010F420_UI;
struct Object_1406A9220;
struct Object_1406A9220_1;
struct Object_1406A9220
{
    Object_1406A9220() = default;
    Object_1406A9220(int, int, int);
    long long _unk0x00[17];
};
struct Object_1406A9220_1
{
    long long _unk0x00[36];
};

void* sub_0000000140355A80(Object_140355A80*, Object_1406A9220, Object_1406A9220);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_1406A9220 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
bool sub_00000001404035B0(int, unsigned char);   // 0x00000001404035B0
// iblis: differs the result is used here
bool sub_00000001404037D0(int);   // 0x00000001404037D0
void* sub_00000001404A9F60(void*, void*, void*);   // 0x00000001404A9F60
void sub_00000001406A5DD0();   // 0x00000001406A5DD0
void* sub_00000001406A6090(unsigned char);   // 0x00000001406A6090
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}

// 0x00000001406A9220
void sub_00000001406A9220()
{
    Object_1406A9220_1 tLocal2;
    void* pLocal1 = sub_0000000140355A80((Object_140355A80*)(&tLocal2), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
    UISystem::Broadcast(sub_0000000140390D80(pLocal1, (void*)"FriendsListPanel"));
    sub_0000000140356B90((Object_140356B90*)(&tLocal2));
#line 948 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
    D2_ASSERT_TEXT(!sub_00000001404032B0(22), "!UIVisible(UI::Trade)");
#line 949 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
    D2_ASSERT_TEXT(sub_00000001404037D0(22), "UICanShow(UI::Trade)");
#line 950 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
    BC_VERIFY_TEXT(sub_00000001404035B0(22, 0), "UIShow(UI::Trade)");
    void* pLocal3 = UISystem::GetPropertyStore();
    unsigned char nLocal4 = 0;
    sub_00000001404A9F60(pLocal3, (void*)0x92290AB1A63553B9ULL, &nLocal4);
    sub_00000001406A6090(0);
    sub_00000001406A5DD0();
}
