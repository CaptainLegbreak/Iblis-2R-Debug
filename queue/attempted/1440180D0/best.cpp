// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140558560(D2AssertSite*, const char*, ...);   // 0x0000000140558560
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140558560(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1415DAAE0;
struct Widget;
struct sub_00000001415F2B80_Object;
struct Object_1440180D0;
struct Object_1440180D0_1;
struct Object_1440180D0
{
    char _unk0x00[0x168];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x1F];
    void* p188;                         // 0x188
    void* p190;                         // 0x190
    void* p198;                         // 0x198
    void* p1A0;                         // 0x1A0
    void* p1A8;                         // 0x1A8
    void* p1B0;                         // 0x1B0
    void* p1B8;                         // 0x1B8
    void* p1C0;                         // 0x1C0
    void* p1C8;                         // 0x1C8
    void* p1D0;                         // 0x1D0
    void* p1D8;                         // 0x1D8
    void* p1E0;                         // 0x1E0
    void* p1E8;                         // 0x1E8
};
struct Object_1440180D0_1
{
    void* p00;                          // 0x00
};

void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void* sub_000000014074ADB0(void*, void*);   // 0x000000014074ADB0
void* sub_000000014082CE60(void*, void*);   // 0x000000014082CE60
void* sub_0000000140FC0630(void*, void*);   // 0x0000000140FC0630
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_000000014401A0C0(Widget*);   // 0x000000014401A0C0
void* sub_000000014401C270(void*, void*);   // 0x000000014401C270

// 0x00000001440180D0
void sub_00000001440180D0(Object_1440180D0* pArg1)
{
    pArg1->p188 = sub_00000001406A2C30(pArg1, (void*)"CreateGameButton");
#line 44 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\CreateGamePanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->p188, "m_createGameButton", "Missing create game button in create game panel");
    sub_00000001415DAAE0((Object_1415DAAE0*)pArg1->p188);
    pArg1->p190 = sub_000000014069D660(pArg1, (void*)"GameName");
    pArg1->p198 = sub_000000014082CE60(pArg1, (void*)"GameNameInput");
    pArg1->p1A0 = sub_000000014069D660(pArg1, (void*)"Password");
    pArg1->p1A8 = sub_000000014082CE60(pArg1, (void*)"PasswordInput");
    pArg1->p1B0 = sub_000000014069D660(pArg1, (void*)"GameDescription");
    pArg1->p1B8 = sub_000000014082CE60(pArg1, (void*)"DescriptionInput");
    pArg1->p1C0 = sub_0000000140FC0630(pArg1, (void*)"MaxPlayersInput");
    pArg1->p1C8 = sub_0000000140FC0630(pArg1, (void*)"MaxLevelDifferenceInput");
    pArg1->p1D0 = sub_000000014074ADB0(pArg1, (void*)"CharacterDifferenceToggle");
    pArg1->p1E0 = sub_000000014074ADB0(pArg1, (void*)"AllowBnetFriendsJoinCheckbox");
    pArg1->p1D8 = sub_000000014074ADB0(pArg1, (void*)"ItemSpacingCheckbox");
    pArg1->p1E8 = sub_000000014074ADB0(pArg1, (void*)"DesecratedZonesCheckbox");
    void* pLocal1 = sub_00000001406A2C30(pArg1, (void*)"DifficultyNormal");
    void* pLocal2 = &pArg1->n168;
    ((Object_1440180D0_1*)sub_000000014401C270(pLocal2, 0))->p00 = pLocal1;
    void* pLocal3 = sub_00000001406A2C30(pArg1, (void*)"DifficultyNightmare");
    void* pLocal4 = &pArg1->n168;
    ((Object_1440180D0_1*)sub_000000014401C270(pLocal4, (void*)1))->p00 = pLocal3;
    void* pLocal5 = sub_00000001406A2C30(pArg1, (void*)"DifficultyHell");
    void* pLocal6 = &pArg1->n168;
    ((Object_1440180D0_1*)sub_000000014401C270(pLocal6, (void*)2))->p00 = pLocal5;
    sub_000000014401A0C0((Widget*)pArg1);
    sub_00000001415B01F0((sub_00000001415F2B80_Object*)pArg1);
}
