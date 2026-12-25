// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140558560(D2AssertSite*, const char*, ...);   // 0x0000000140558560
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140558560(&site, message); }() && (__debugbreak(), 0))))

struct Object_1408CF460;
struct Object_1408CF460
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

void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void* sub_00000001408CEC60();   // 0x00000001408CEC60
void* sub_00000001408D9F50(void*);   // 0x00000001408D9F50

// 0x00000001408CF460
void sub_00000001408CF460()
{
    void* pLocal1 = sub_00000001408CEC60();
    if (pLocal1)
    {
        void* pLocal2 = sub_00000001408D9F50(pLocal1);
        Object_1408CF460* pLocal3 = (Object_1408CF460*)sub_00000001406A2C30(pLocal2, (void*)"QuickPlayButton");
        if (pLocal3)
        {
            pLocal3->Slot24();
            return;
        }
#line 214 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\CharacterCreationUtility.cpp"
        D2_ASSERT_MESSAGE(false, "Could not find QuickPlayButton, was it renamed?");
    }
}
