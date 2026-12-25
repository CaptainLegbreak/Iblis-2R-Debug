// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014082B430(D2AssertSite*, const char*, ...);   // 0x000000014082B430
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014082B430(&site, message); }() && (__debugbreak(), 0))))

bool sub_000000014040C4B0(D2AssertSite*, const char*);   // 0x000000014040C4B0
#define D2_ASSERT_TEXT_MESSAGE_sub_000000014040C4B0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014040C4B0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_14038FF10;
struct Object_1415EC9C0;
struct Interface_14082FCB0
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

bool sub_0000000140336690();   // 0x0000000140336690
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void* sub_00000001406B5E40(void*, void*);   // 0x00000001406B5E40
void* GetPanel(void*);   // 0x000000014158F760
void sub_00000001415EB2B0(Object_1415EC9C0*, int, unsigned char);   // 0x00000001415EB2B0

// 0x000000014082FCB0
void sub_000000014082FCB0(void* pArg1)
{
    if (!sub_0000000140336690())
    {
        void* pLocal1 = GetPanel((void*)"LobbyBackgroundPanel");
#line 118 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
        D2_ASSERT_TEXT_MESSAGE(pLocal1 && sub_000000014038FF10((Object_14038FF10*)pLocal1), "lobbyBackgroundPanel && lobbyBackgroundPanel->GetVisible()", "We are not on the lobby screen when we expected to be");
        void* pLocal2 = sub_00000001406B5E40(pLocal1, (void*)"LobbyTabs");
        sub_00000001415EB2B0((Object_1415EC9C0*)pLocal2, 0, 0);
        return;
    }
    void* pLocal3 = GetPanel((void*)"PlayPanel");
#line 126 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_000000014040C4B0(pLocal3 && sub_000000014038FF10((Object_14038FF10*)pLocal3), "playPanel && playPanel->GetVisible()", "PlayPanel doesn't exist or isn't visible.");
    void* pLocal4 = sub_00000001406A2C30(pLocal3, (void*)"SoloPlay");
    ((Interface_14082FCB0*)pLocal4)->vf24();
}
