// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001406990C0(D2AssertSite*, const char*, ...);   // 0x00000001406990C0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406990C0(&site, message); }() && (__debugbreak(), 0))))

struct Object_14038FF10;
struct Object_14082F510;
struct Object_14082F510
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
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
};
struct Object_14038FF10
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
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
};

extern void* g_00000001499868E0;   // 0x00000001499868E0
bool sub_0000000140336690();   // 0x0000000140336690
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void sub_00000001408CF2C0(void*);   // 0x00000001408CF2C0
void* sub_000000014158F760(void*);   // 0x000000014158F760

// 0x000000014082F510
void sub_000000014082F510(void* pArg1)
{
    sub_00000001408CF2C0(g_00000001499868E0);
    if (!sub_0000000140336690())
    {
        void* pLocal1 = sub_000000014158F760((void*)"MainMenuPanel");
        Object_14038FF10* pLocal2 = (Object_14038FF10*)sub_00000001406A2C30(pLocal1, (void*)"SecondaryContextButton");
#line 102 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
        D2_ASSERT_TEXT_MESSAGE(pLocal2 && sub_000000014038FF10(pLocal2), "lobbyButton && lobbyButton->GetVisible()", "Lobby button does not exist");
        pLocal2->Slot24();
        return;
    }
    void* pLocal3 = sub_000000014158F760((void*)"MainMenuButtonRibbon");
    Object_14082F510* pLocal4 = (Object_14082F510*)sub_00000001406A2C30(pLocal3, (void*)"QuickPlayButton");
    pLocal4->Slot24();
}
