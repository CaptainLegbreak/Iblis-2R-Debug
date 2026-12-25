// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14038FF10;
struct Object_14076ADB0;
struct Object_14076ADB0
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

extern void* g_0000000149E8DCF8;   // 0x0000000149E8DCF8
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
bool PrismCutsceneIsPlaying();   // 0x000000014103C9A0
void* sub_000000014158F760(void*);   // 0x000000014158F760

// 0x000000014076ADB0
void sub_000000014076ADB0(void* pArg1)
{
    g_0000000149E8DCF8 = sub_000000014158F760((void*)"CinematicsModal");
#line 358 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DCF8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DCF8), "currPanel && currPanel->GetVisible()");
#line 360 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT(!PrismCutsceneIsPlaying());
    Object_14076ADB0* pLocal1 = (Object_14076ADB0*)sub_00000001406A2C30(g_0000000149E8DCF8, (void*)"Option0");
    pLocal1->Slot24();
}
