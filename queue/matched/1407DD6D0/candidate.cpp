// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14038FF10;
struct Object_1407DD6D0;
struct UNIT;
struct Object_1407DD6D0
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

extern UNIT* player;   // 0x0000000149E8DFC8
extern Object_14038FF10* g_0000000149E8E0A8;   // 0x0000000149E8E0A8
bool sub_0000000140336690();   // 0x0000000140336690
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_000000014059D650(int);   // 0x000000014059D650
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void* sub_000000014158F7B0(int);   // 0x000000014158F7B0

// 0x00000001407DD6D0
void sub_00000001407DD6D0(void* pArg1)
{
    player = sub_000000014039CEC0(sub_0000000140367E00());
    if (sub_0000000140336690())
    {
        sub_000000014059D650(2);
        return;
    }
    g_0000000149E8E0A8 = (Object_14038FF10*)sub_000000014158F7B0(0);
#line 269 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8E0A8 && sub_000000014038FF10(g_0000000149E8E0A8), "currPanel && currPanel->GetVisible()");
    Object_1407DD6D0* pLocal1 = (Object_1407DD6D0*)sub_00000001406A2C30(g_0000000149E8E0A8, (void*)"MiniMenuCharacter");
    pLocal1->Slot24();
}
