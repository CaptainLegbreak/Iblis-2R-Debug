// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001403B2FD0(D2AssertSite*, const char*, ...);   // 0x00000001403B2FD0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403B2FD0(&site, message); }() && (__debugbreak(), 0))))

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141999C20;
struct Object_14199E570;
struct Object_1419A6640;
struct Object_1419CFB90;
struct Object_1419FAD60;
struct Object_14199E570
{
    char _unk0x00[0x310];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000140940CE0(void*, void*, void*);   // 0x0000000140940CE0
unsigned char sub_0000000141999C20(Object_141999C20*, void*);   // 0x0000000141999C20
int sub_00000001419A6640(Object_1419A6640*);   // 0x00000001419A6640
void* sub_00000001419A6660(void*);   // 0x00000001419A6660
void* sub_00000001419CF9F0();   // 0x00000001419CF9F0
bool sub_00000001419CFB90(Object_1419CFB90*);   // 0x00000001419CFB90
void* Get();   // 0x00000001419D0F70
void* sub_00000001419FA770(void*);   // 0x00000001419FA770
void sub_00000001419FAD60(Object_1419FAD60*, int);   // 0x00000001419FAD60
int sub_0000000143790790(void*);   // 0x0000000143790790

// 0x000000014199E570
int sub_000000014199E570(Object_1419FAD60* pArg1, Object_1419A6640* pArg2)
{
    Get();
#line 741 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\PlatformServicesCom.cpp"
    D2_ASSERT_TEXT_MESSAGE(!sub_00000001419CFB90((Object_1419CFB90*)sub_00000001419CF9F0()), "!SaveSystem::Get().GetInstance().HasShutdown()", "Save System has already shutdown");
#line 742 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\PlatformServicesCom.cpp"
    D2_ASSERT_TEXT(sub_00000001419A6640(pArg2) != 1, "container->GetMountMode() != SaveSystem::Container::None");
    void* pLocal1 = sub_000000014033DC20(sub_00000001419FA770(pArg1));
    void* pLocal2 = sub_000000014033DC20(sub_00000001419A6660(pArg2));
    Object_14199E570 tLocal3;
    sub_0000000140940CE0(&tLocal3, pLocal2, pLocal1);
    int nLocal4 = sub_0000000143790790(&tLocal3);
    sub_00000001419FAD60(pArg1, 3);
    sub_0000000141999C20((Object_141999C20*)pArg2, pArg1);
    return 0;
}
