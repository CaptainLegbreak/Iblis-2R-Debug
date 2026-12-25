// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_000000014034D340(D2AssertSite*, const char*, ...);   // 0x000000014034D340
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014034D340(&site, message); }() && (__debugbreak(), 0))))

struct Object_140892B50;
struct Object_140892B50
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
    virtual void* Slot25(void*);
};

class InventoryItemManager
{
public:
    static void* GetItemInCursor();   // 0x000000014054CA80
};
bool sub_00000001406984E0(void*);   // 0x00000001406984E0

// 0x0000000140892B50
bool sub_0000000140892B50(Object_140892B50* pArg1, void* pArg2)
{
#line 64 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ImbueSocketWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->Slot25(pArg2), "GetItem(elementIndex)", "Can only pick up an imbue item if it has already been inserted into the socket.");
    return sub_00000001406984E0(InventoryItemManager::GetItemInCursor());
}
