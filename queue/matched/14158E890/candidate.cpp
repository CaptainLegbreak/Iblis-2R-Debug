// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140727450(D2AssertSite*, const char*, ...);   // 0x0000000140727450
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140727450(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000141596430(D2AssertSite*, const char*, ...);   // 0x0000000141596430
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000141596430(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000141596430(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_14033A3B0;
struct Object_14158E890;
struct alignas(8) Object_14158E890_1;
struct Object_14158E890_2;
struct Object_14158E890
{
    void* _unk0x00[2];
};
struct alignas(8) Object_14158E890_1
{
    void* _unk0x00[17];
};
struct Object_14158E890_2
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Interface_14158E890
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void* vf6(Object_14158E890_1);
};
struct Interface_14158E890_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void* vf6(Object_14158E890_1);
};
struct Interface_14158E890_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

extern char g_0000000145F9CA20[];   // 0x0000000145F9CA20
extern void* g_0000000145F9EFF8;   // 0x0000000145F9EFF8
extern unsigned char g_0000000149A104D9;   // 0x0000000149A104D9
extern void* g_000000014AAE1FC8;   // 0x000000014AAE1FC8
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001415A73B0(void*);   // 0x00000001415A73B0

namespace UISystem { void Broadcast(Object_14158E890_2* pArg1); }
// 0x000000014158E890
void UISystem::Broadcast(Object_14158E890_2* pArg1)
{
    Object_14158E890 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145F9CA20, 1);
    if (g_0000000149A104D9 && g_000000014AAE1FC8)
    {
        void* pLocal2 = sub_00000001415A73B0(g_0000000145F9EFF8);
        void* messageName = ((Interface_14158E890*)pLocal2)->vf6(Object_14158E890_1(*(Object_14158E890_1*)pArg1));
#line 607 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\UISystem.cpp"
        D2_ASSERT_TEXT_MESSAGE(messageName, "messageName != nullptr", "Unknown message channel.");
        if (messageName)
        {
            void* pLocal4 = sub_00000001415A73B0(messageName);
#line 610 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\UISystem.cpp"
            D2_ASSERT_TEXT_MESSAGE_sub_0000000141596430(((Interface_14158E890_1*)pLocal4)->vf6(Object_14158E890_1(*(Object_14158E890_1*)(&pArg1->n88))), "TypeDesc::GetTypeDesc(messageName)->GetHashName(message.event) != nullptr", "Unknown message.");
        }
        ((Interface_14158E890_2*)g_000000014AAE1FC8)->vf4(pArg1);
    }
    sub_000000014033AAB0(&tLocal1);
}
